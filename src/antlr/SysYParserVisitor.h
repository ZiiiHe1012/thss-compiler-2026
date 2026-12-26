
// Generated from SysYParser.g4 by ANTLR 4.13.1

#pragma once


#include "antlr4-runtime.h"
#include "SysYParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by SysYParser.
 */
class  SysYParserVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by SysYParser.
   */
    virtual std::any visitCompUnit(SysYParser::CompUnitContext *context) = 0;

    virtual std::any visitDecl(SysYParser::DeclContext *context) = 0;

    virtual std::any visitVarDef(SysYParser::VarDefContext *context) = 0;

    virtual std::any visitInitVal(SysYParser::InitValContext *context) = 0;

    virtual std::any visitFuncDef(SysYParser::FuncDefContext *context) = 0;

    virtual std::any visitParam(SysYParser::ParamContext *context) = 0;

    virtual std::any visitBlock(SysYParser::BlockContext *context) = 0;

    virtual std::any visitStmt(SysYParser::StmtContext *context) = 0;

    virtual std::any visitExpr(SysYParser::ExprContext *context) = 0;

    virtual std::any visitLand(SysYParser::LandContext *context) = 0;

    virtual std::any visitEq(SysYParser::EqContext *context) = 0;

    virtual std::any visitRel(SysYParser::RelContext *context) = 0;

    virtual std::any visitAdd(SysYParser::AddContext *context) = 0;

    virtual std::any visitMul(SysYParser::MulContext *context) = 0;

    virtual std::any visitUnary(SysYParser::UnaryContext *context) = 0;

    virtual std::any visitLVal(SysYParser::LValContext *context) = 0;


};

