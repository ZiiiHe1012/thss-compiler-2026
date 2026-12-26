#include "CodeGen.h"
#include <stdexcept>

using namespace ir;

static Value literal(const std::string &text) {
  auto n = std::stoull(text, nullptr, 0);
  if (n > UINT32_MAX)
    throw std::runtime_error("integer literal out of range: " + text);
  return integer(static_cast<int32_t>(n));
}

Value CodeGen::reference(SysYParser::LValContext *node, bool writing,
                         Shape *shape) {
  auto name = node->IDENT()->getText();
  const auto &symbol = lookup(name);
  auto indices = node->expr();
  const auto &dims = symbol.dims;
  if (indices.size() > dims.size())
    throw std::runtime_error("too many subscripts: " + name);
  if (writing && (symbol.readOnly || indices.size() != dims.size()))
    throw std::runtime_error("not a writable integer: " + name);

  Value offset = integer(0);
  for (size_t i = 0; i < dims.size(); ++i) {
    if (i)
      offset = builder.binary("mul", offset, integer(dims[i]));
    if (i < indices.size())
      offset = builder.binary("add", offset, expression(indices[i]));
  }
  if (indices.size() < dims.size()) {
    if (shape)
      shape->assign(dims.begin() + indices.size(), dims.end());
    return builder.offset(symbol.address, offset);
  }
  // An out-of-range read may be on a path skipped by short-circuiting.
  if (symbol.readOnly && offset.isConstant() &&
      static_cast<size_t>(offset.literal) < symbol.constants.size())
    return integer(symbol.constants[offset.literal]);
  auto addr = builder.offset(symbol.address, offset);
  return writing ? addr : builder.load(addr);
}

static std::string decodeString(const std::string &text) {
  std::string result;
  for (size_t i = 1; i + 1 < text.size(); ++i) {
    char c = text[i];
    if (c == '\\') {
      c = text[++i];
      switch (c) {
      case 'n':
        c = '\n';
        break;
      case 't':
        c = '\t';
        break;
      case 'r':
        c = '\r';
        break;
      case '0':
        c = '\0';
        break;
      }
    }
    result += c;
  }
  return result;
}

Value CodeGen::call(SysYParser::UnaryContext *node) {
  std::string name = node->IDENT()->getText();
  std::vector<Value> args;
  if (name == "starttime" || name == "stoptime") {
    if (!node->expr().empty() || node->STRING())
      throw std::runtime_error("expected no arguments: " + name);
    name = "_sysy_" + name;
    args.push_back(integer(node->getStart()->getLine()));
  }

  auto it = functions.find(name);
  if (it == functions.end())
    throw std::runtime_error("unknown function: " + name);
  const auto &sig = it->second;
  bool variadic = name == "putf";
  if (variadic != (node->STRING() != nullptr))
    throw std::runtime_error("invalid format argument: " + name);
  if (variadic) {
    auto text = decodeString(node->STRING()->getText());
    args.push_back({Type::String,
                    "@.str." + std::to_string(module.strings.size()), 0,
                    static_cast<int>(text.size() + 1)});
    module.strings.push_back(std::move(text));
  } else if (args.size() + node->expr().size() != sig.params.size()) {
    throw std::runtime_error("argument count mismatch: " + name);
  }

  for (auto *arg : node->expr()) {
    Shape shape;
    auto value = expression(arg, &shape);
    // Formal array parameters omit the first dimension.
    if (!shape.empty())
      shape.front() = 0;
    if (value.type == Type::Void ||
        (!variadic && shape != sig.params[args.size()]))
      throw std::runtime_error("argument type mismatch: " + name);
    args.push_back(value);
  }
  return builder.call(sig.result, name, std::move(args));
}

Value CodeGen::expression(Tree *node, Shape *shape) {
  if (auto *u = dynamic_cast<SysYParser::UnaryContext *>(node)) {
    if (u->INTEGER_CONST())
      return literal(u->INTEGER_CONST()->getText());
    if (u->lVal())
      return reference(u->lVal(), false, shape);
    if (u->IDENT())
      return call(u);
    if (u->L_PAREN())
      return expression(u->expr(0), shape);
    auto operand = expression(u->unary());
    if (operand.type != Type::I32)
      throw std::runtime_error("expected integer operand");
    if (u->PLUS())
      return operand;
    return builder.binary(u->MINUS() ? "sub" : "eq", integer(0), operand);
  }

  const auto &terms = node->children;
  if (terms.size() == 1)
    return expression(terms[0], shape);
  static const std::unordered_map<std::string, std::string> operators = {
      {"+", "add"},  {"-", "sub"}, {"*", "mul"},  {"/", "sdiv"},
      {"%", "srem"}, {"<", "slt"}, {"<=", "sle"}, {">", "sgt"},
      {">=", "sge"}, {"==", "eq"}, {"!=", "ne"}};

  Value lhs = expression(terms[0]);
  for (size_t i = 1; i < terms.size(); i += 2) {
    auto op = terms[i]->getText();
    auto *rhs = terms[i + 1];
    if (op != "&&" && op != "||") {
      lhs = builder.binary(operators.at(op), lhs, expression(rhs));
      continue;
    }
    bool isOr = op == "||";
    if (lhs.isConstant()) {
      if ((lhs.literal != 0) == isOr)
        return integer(isOr);
      lhs = builder.binary("ne", expression(rhs), integer(0));
      continue;
    }
    // Only the non-short-circuit path evaluates the right operand.
    int left = builder.block(), right = builder.newBlock(),
        join = builder.newBlock();
    builder.branch(lhs, isOr ? join : right, isOr ? right : join);
    builder.setBlock(right);
    auto value = builder.binary("ne", expression(rhs), integer(0));
    int end = builder.block();
    builder.jump(join);
    builder.setBlock(join);
    lhs = builder.phi(integer(isOr), left, value, end);
  }
  return lhs;
}
