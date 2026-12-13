
// Generated from OneDayLang.g4 by ANTLR 4.10.1

#pragma once


#include "antlr4-runtime.h"
#include "OneDayLangListener.h"


/**
 * This class provides an empty implementation of OneDayLangListener,
 * which can be extended to create a listener which only needs to handle a subset
 * of the available methods.
 */
class  OneDayLangBaseListener : public OneDayLangListener {
public:

  virtual void enterProgram(OneDayLangParser::ProgramContext * /*ctx*/) override { }
  virtual void exitProgram(OneDayLangParser::ProgramContext * /*ctx*/) override { }

  virtual void enterFuncDecl(OneDayLangParser::FuncDeclContext * /*ctx*/) override { }
  virtual void exitFuncDecl(OneDayLangParser::FuncDeclContext * /*ctx*/) override { }

  virtual void enterFuncParameters(OneDayLangParser::FuncParametersContext * /*ctx*/) override { }
  virtual void exitFuncParameters(OneDayLangParser::FuncParametersContext * /*ctx*/) override { }

  virtual void enterFuncParam(OneDayLangParser::FuncParamContext * /*ctx*/) override { }
  virtual void exitFuncParam(OneDayLangParser::FuncParamContext * /*ctx*/) override { }

  virtual void enterStmt(OneDayLangParser::StmtContext * /*ctx*/) override { }
  virtual void exitStmt(OneDayLangParser::StmtContext * /*ctx*/) override { }

  virtual void enterIfStmt(OneDayLangParser::IfStmtContext * /*ctx*/) override { }
  virtual void exitIfStmt(OneDayLangParser::IfStmtContext * /*ctx*/) override { }

  virtual void enterWhileStmt(OneDayLangParser::WhileStmtContext * /*ctx*/) override { }
  virtual void exitWhileStmt(OneDayLangParser::WhileStmtContext * /*ctx*/) override { }

  virtual void enterBlockStmt(OneDayLangParser::BlockStmtContext * /*ctx*/) override { }
  virtual void exitBlockStmt(OneDayLangParser::BlockStmtContext * /*ctx*/) override { }

  virtual void enterVariableDeclStmt(OneDayLangParser::VariableDeclStmtContext * /*ctx*/) override { }
  virtual void exitVariableDeclStmt(OneDayLangParser::VariableDeclStmtContext * /*ctx*/) override { }

  virtual void enterAssignStmt(OneDayLangParser::AssignStmtContext * /*ctx*/) override { }
  virtual void exitAssignStmt(OneDayLangParser::AssignStmtContext * /*ctx*/) override { }

  virtual void enterReturnStmt(OneDayLangParser::ReturnStmtContext * /*ctx*/) override { }
  virtual void exitReturnStmt(OneDayLangParser::ReturnStmtContext * /*ctx*/) override { }

  virtual void enterFlushStmt(OneDayLangParser::FlushStmtContext * /*ctx*/) override { }
  virtual void exitFlushStmt(OneDayLangParser::FlushStmtContext * /*ctx*/) override { }

  virtual void enterPutPixelStmt(OneDayLangParser::PutPixelStmtContext * /*ctx*/) override { }
  virtual void exitPutPixelStmt(OneDayLangParser::PutPixelStmtContext * /*ctx*/) override { }

  virtual void enterExpr(OneDayLangParser::ExprContext * /*ctx*/) override { }
  virtual void exitExpr(OneDayLangParser::ExprContext * /*ctx*/) override { }

  virtual void enterPrimitiveType(OneDayLangParser::PrimitiveTypeContext * /*ctx*/) override { }
  virtual void exitPrimitiveType(OneDayLangParser::PrimitiveTypeContext * /*ctx*/) override { }

  virtual void enterArrayType(OneDayLangParser::ArrayTypeContext * /*ctx*/) override { }
  virtual void exitArrayType(OneDayLangParser::ArrayTypeContext * /*ctx*/) override { }


  virtual void enterEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void exitEveryRule(antlr4::ParserRuleContext * /*ctx*/) override { }
  virtual void visitTerminal(antlr4::tree::TerminalNode * /*node*/) override { }
  virtual void visitErrorNode(antlr4::tree::ErrorNode * /*node*/) override { }

};

