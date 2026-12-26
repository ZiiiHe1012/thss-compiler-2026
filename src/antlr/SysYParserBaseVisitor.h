
// Generated from SysYParser.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "SysYParserVisitor.h"


/**
 * This class provides an empty implementation of SysYParserVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  SysYParserBaseVisitor : public SysYParserVisitor {
public:

  virtual std::any visitCompUnit(SysYParser::CompUnitContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitDecl(SysYParser::DeclContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVarDef(SysYParser::VarDefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitInitVal(SysYParser::InitValContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncDef(SysYParser::FuncDefContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitParam(SysYParser::ParamContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBlock(SysYParser::BlockContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStmt(SysYParser::StmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpr(SysYParser::ExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLand(SysYParser::LandContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitEq(SysYParser::EqContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitRel(SysYParser::RelContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAdd(SysYParser::AddContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitMul(SysYParser::MulContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitUnary(SysYParser::UnaryContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitLVal(SysYParser::LValContext *ctx) override {
    return visitChildren(ctx);
  }


};

