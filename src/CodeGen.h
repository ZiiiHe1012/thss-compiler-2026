#pragma once

#include "IR.h"
#include "SysYParser.h"
#include <unordered_map>

class CodeGen {
  using Tree = antlr4::tree::ParseTree;
  using Shape = std::vector<int>;
  struct Symbol {
    Shape dims;
    ir::Value address;
    bool readOnly = false;
    std::vector<int32_t> constants;
  };
  struct Signature {
    ir::Type result;
    std::vector<Shape> params;
  };

  ir::Module module;
  ir::IRBuilder builder;
  std::vector<std::unordered_map<std::string, Symbol>> scopes{1};
  std::unordered_map<std::string, Signature> functions;
  std::vector<std::pair<int, int>> loops;

  void bind(const std::string &name, Symbol symbol);
  const Symbol &lookup(const std::string &name) const;
  Shape dimensions(const std::vector<SysYParser::ExprContext *> &sizes);
  void declare(SysYParser::DeclContext *decl);
  ir::Value expression(Tree *node, Shape *shape = nullptr);
  ir::Value reference(SysYParser::LValContext *node, bool writing,
                      Shape *shape);
  ir::Value call(SysYParser::UnaryContext *node);
  void function(SysYParser::FuncDefContext *def);
  void block(SysYParser::BlockContext *body);
  void statement(SysYParser::StmtContext *stmt);

public:
  ir::Module generate(SysYParser::CompUnitContext *unit);
};
