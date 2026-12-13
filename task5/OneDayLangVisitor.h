
// Generated from OneDayLang.g4 by ANTLR 4.10.1

#pragma once


#include "antlr4-runtime.h"
#include "OneDayLangParser.h"



/**
 * This class defines an abstract visitor for a parse tree
 * produced by OneDayLangParser.
 */
class  OneDayLangVisitor : public antlr4::tree::AbstractParseTreeVisitor {
public:

  /**
   * Visit parse trees produced by OneDayLangParser.
   */
    virtual std::any visitProgram(OneDayLangParser::ProgramContext *context) = 0;

    virtual std::any visitFuncDecl(OneDayLangParser::FuncDeclContext *context) = 0;

    virtual std::any visitFuncParameters(OneDayLangParser::FuncParametersContext *context) = 0;

    virtual std::any visitFuncParam(OneDayLangParser::FuncParamContext *context) = 0;

    virtual std::any visitStmt(OneDayLangParser::StmtContext *context) = 0;

    virtual std::any visitIfStmt(OneDayLangParser::IfStmtContext *context) = 0;

    virtual std::any visitWhileStmt(OneDayLangParser::WhileStmtContext *context) = 0;

    virtual std::any visitBlockStmt(OneDayLangParser::BlockStmtContext *context) = 0;

    virtual std::any visitVariableDeclStmt(OneDayLangParser::VariableDeclStmtContext *context) = 0;

    virtual std::any visitAssignStmt(OneDayLangParser::AssignStmtContext *context) = 0;

    virtual std::any visitReturnStmt(OneDayLangParser::ReturnStmtContext *context) = 0;

    virtual std::any visitFlushStmt(OneDayLangParser::FlushStmtContext *context) = 0;

    virtual std::any visitPutPixelStmt(OneDayLangParser::PutPixelStmtContext *context) = 0;

    virtual std::any visitExpr(OneDayLangParser::ExprContext *context) = 0;

    virtual std::any visitPrimitiveType(OneDayLangParser::PrimitiveTypeContext *context) = 0;

    virtual std::any visitArrayType(OneDayLangParser::ArrayTypeContext *context) = 0;


};

