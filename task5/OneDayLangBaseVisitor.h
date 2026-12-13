
// Generated from OneDayLang.g4 by ANTLR 4.10.1

#pragma once


#include "antlr4-runtime.h"
#include "OneDayLangVisitor.h"


/**
 * This class provides an empty implementation of OneDayLangVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class  OneDayLangBaseVisitor : public OneDayLangVisitor {
public:

  virtual std::any visitProgram(OneDayLangParser::ProgramContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncDecl(OneDayLangParser::FuncDeclContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncParameters(OneDayLangParser::FuncParametersContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFuncParam(OneDayLangParser::FuncParamContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitStmt(OneDayLangParser::StmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitIfStmt(OneDayLangParser::IfStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitWhileStmt(OneDayLangParser::WhileStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitBlockStmt(OneDayLangParser::BlockStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitVariableDeclStmt(OneDayLangParser::VariableDeclStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitAssignStmt(OneDayLangParser::AssignStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitReturnStmt(OneDayLangParser::ReturnStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitFlushStmt(OneDayLangParser::FlushStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPutPixelStmt(OneDayLangParser::PutPixelStmtContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitExpr(OneDayLangParser::ExprContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitPrimitiveType(OneDayLangParser::PrimitiveTypeContext *ctx) override {
    return visitChildren(ctx);
  }

  virtual std::any visitArrayType(OneDayLangParser::ArrayTypeContext *ctx) override {
    return visitChildren(ctx);
  }


};

