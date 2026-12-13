
// Generated from OneDayLang.g4 by ANTLR 4.10.1

#pragma once


#include "antlr4-runtime.h"
#include "OneDayLangParser.h"


/**
 * This interface defines an abstract listener for a parse tree produced by OneDayLangParser.
 */
class  OneDayLangListener : public antlr4::tree::ParseTreeListener {
public:

  virtual void enterProgram(OneDayLangParser::ProgramContext *ctx) = 0;
  virtual void exitProgram(OneDayLangParser::ProgramContext *ctx) = 0;

  virtual void enterFuncDecl(OneDayLangParser::FuncDeclContext *ctx) = 0;
  virtual void exitFuncDecl(OneDayLangParser::FuncDeclContext *ctx) = 0;

  virtual void enterFuncParameters(OneDayLangParser::FuncParametersContext *ctx) = 0;
  virtual void exitFuncParameters(OneDayLangParser::FuncParametersContext *ctx) = 0;

  virtual void enterFuncParam(OneDayLangParser::FuncParamContext *ctx) = 0;
  virtual void exitFuncParam(OneDayLangParser::FuncParamContext *ctx) = 0;

  virtual void enterStmt(OneDayLangParser::StmtContext *ctx) = 0;
  virtual void exitStmt(OneDayLangParser::StmtContext *ctx) = 0;

  virtual void enterIfStmt(OneDayLangParser::IfStmtContext *ctx) = 0;
  virtual void exitIfStmt(OneDayLangParser::IfStmtContext *ctx) = 0;

  virtual void enterWhileStmt(OneDayLangParser::WhileStmtContext *ctx) = 0;
  virtual void exitWhileStmt(OneDayLangParser::WhileStmtContext *ctx) = 0;

  virtual void enterBlockStmt(OneDayLangParser::BlockStmtContext *ctx) = 0;
  virtual void exitBlockStmt(OneDayLangParser::BlockStmtContext *ctx) = 0;

  virtual void enterVariableDeclStmt(OneDayLangParser::VariableDeclStmtContext *ctx) = 0;
  virtual void exitVariableDeclStmt(OneDayLangParser::VariableDeclStmtContext *ctx) = 0;

  virtual void enterAssignStmt(OneDayLangParser::AssignStmtContext *ctx) = 0;
  virtual void exitAssignStmt(OneDayLangParser::AssignStmtContext *ctx) = 0;

  virtual void enterReturnStmt(OneDayLangParser::ReturnStmtContext *ctx) = 0;
  virtual void exitReturnStmt(OneDayLangParser::ReturnStmtContext *ctx) = 0;

  virtual void enterFlushStmt(OneDayLangParser::FlushStmtContext *ctx) = 0;
  virtual void exitFlushStmt(OneDayLangParser::FlushStmtContext *ctx) = 0;

  virtual void enterPutPixelStmt(OneDayLangParser::PutPixelStmtContext *ctx) = 0;
  virtual void exitPutPixelStmt(OneDayLangParser::PutPixelStmtContext *ctx) = 0;

  virtual void enterExpr(OneDayLangParser::ExprContext *ctx) = 0;
  virtual void exitExpr(OneDayLangParser::ExprContext *ctx) = 0;

  virtual void enterPrimitiveType(OneDayLangParser::PrimitiveTypeContext *ctx) = 0;
  virtual void exitPrimitiveType(OneDayLangParser::PrimitiveTypeContext *ctx) = 0;

  virtual void enterArrayType(OneDayLangParser::ArrayTypeContext *ctx) = 0;
  virtual void exitArrayType(OneDayLangParser::ArrayTypeContext *ctx) = 0;


};

