#include "CodeGen.h"
#include <algorithm>
#include <stdexcept>

using namespace ir;

void CodeGen::bind(const std::string &name, Symbol symbol) {
  if (!scopes.back().emplace(name, std::move(symbol)).second)
    throw std::runtime_error("duplicate declaration: " + name);
}

const CodeGen::Symbol &CodeGen::lookup(const std::string &name) const {
  for (auto scope = scopes.rbegin(); scope != scopes.rend(); ++scope) {
    auto it = scope->find(name);
    if (it != scope->end())
      return it->second;
  }
  throw std::runtime_error("undeclared identifier: " + name);
}

CodeGen::Shape
CodeGen::dimensions(const std::vector<SysYParser::ExprContext *> &sizes) {
  Shape dims;
  for (auto *size : sizes) {
    auto n = expression(size);
    if (!n.isConstant() || n.literal < 0)
      throw std::runtime_error("invalid array dimension");
    dims.push_back(n.literal);
  }
  int64_t count = 1;
  for (auto it = dims.rbegin(); it != dims.rend(); ++it) {
    count *= *it;
    if (count > INT32_MAX)
      throw std::runtime_error("array too large");
  }
  return dims;
}

using Initializers = std::vector<std::pair<int, SysYParser::ExprContext *>>;

static void flatten(SysYParser::InitValContext *init,
                    const std::vector<int> &sizes, size_t depth, int start,
                    Initializers &values) {
  if (auto *expr = init->expr()) {
    if (depth + 1 != sizes.size())
      throw std::runtime_error("expected an array initializer");
    values.emplace_back(start, expr);
    return;
  }

  int pos = 0;
  for (auto *child : init->initVal()) {
    if (pos >= sizes[depth])
      throw std::runtime_error("too many initializers");
    size_t level = sizes.size() - 1;
    if (!child->expr()) {
      // Braces initialize the largest subarray starting at this position.
      level = std::min(depth + 1, level);
      while (pos % sizes[level] != 0)
        ++level;
    }
    flatten(child, sizes, level, start + pos, values);
    pos += sizes[level];
  }
}

void CodeGen::declare(SysYParser::DeclContext *decl) {
  bool global = scopes.size() == 1;
  bool readOnly = decl->CONST() != nullptr;
  for (auto *var : decl->varDef()) {
    auto name = var->IDENT()->getText();
    auto dims = dimensions(var->expr());
    auto *init = var->initVal();
    if (readOnly && !init)
      throw std::runtime_error("missing constant initializer: " + name);

    std::vector<int> sizes(dims.size() + 1, 1);
    for (size_t i = dims.size(); i > 0; --i)
      sizes[i - 1] = sizes[i] * dims[i - 1];
    int count = sizes.front();
    Initializers values;
    if (init)
      flatten(init, sizes, 0, 0, values);

    Symbol symbol{dims, {}, readOnly, {}};
    if (global || readOnly) {
      if (readOnly || !values.empty())
        symbol.constants.resize(count);
      for (auto [index, expr] : values) {
        auto value = expression(expr);
        if (!value.isConstant())
          throw std::runtime_error("expected constant initializer: " + name);
        symbol.constants[index] = value.literal;
      }
    }

    if (global) {
      symbol.address = {Type::Ptr, "@g." + name, 0, dims.empty() ? -1 : count};
      Global g{symbol.address, readOnly, {}};
      if (std::any_of(symbol.constants.begin(), symbol.constants.end(),
                      [](int n) { return n != 0; }))
        g.initial = readOnly ? symbol.constants : std::move(symbol.constants);
      module.globals.push_back(std::move(g));
    } else if (!readOnly || !dims.empty()) {
      symbol.address = builder.allocate(count);
    }
    bind(name, std::move(symbol));

    // Later initializers can read elements already stored in this array.
    if (global || !init || (readOnly && dims.empty()))
      continue;
    const auto &local = lookup(name);
    auto addr = local.address;
    if (!dims.empty() && values.size() < static_cast<size_t>(count))
      builder.clear(addr, count);
    if (dims.empty() && values.empty())
      builder.store(integer(0), addr);
    for (auto [index, expr] : values) {
      auto value =
          readOnly ? integer(local.constants[index]) : expression(expr);
      builder.store(value, builder.offset(addr, integer(index)));
    }
  }
}
