#pragma once

#include "OneDayLangLexer.h"
#include "OneDayLangParser.h"
#include "OneDayLangVisitor.h"
#include "antlr4-runtime.h"
#include "llvm/ExecutionEngine/ExecutionEngine.h"
#include "llvm/ExecutionEngine/GenericValue.h"
#include "llvm/IR/IRBuilder.h"
#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/Module.h"
#include "llvm/IR/Verifier.h"
#include "llvm/Support/TargetSelect.h"
#include "llvm/Support/raw_ostream.h"
#include <cstddef>
#include <fstream>
#include <map>
#include <memory>
#include <string>
#include <vector>

using namespace llvm;

struct TreeLLVMWalker : public OneDayLangVisitor {
  std::vector<std::map<std::string, AllocaInst *>> local_vars;
  Function *currFunc;
  LLVMContext *ctxLLVM;
  Module *module;
  IRBuilder<> *builder;
  bool interpretMode;
  Type *int32Type;
  Type *voidType;
  Type *boolType;
  TreeLLVMWalker(LLVMContext *ctxLLVM, IRBuilder<> *builder, Module *module,
                 bool interpretMode)
      : ctxLLVM(ctxLLVM), builder(builder), module(module),
        interpretMode(interpretMode) {
    int32Type = Type::getInt32Ty(*ctxLLVM);
    voidType = Type::getVoidTy(*ctxLLVM);
    boolType = Type::getInt1Ty(*ctxLLVM);
  }

  void regGraphicFuncs() {
    // declare i32 @PUT_PIXEL(i32, i32, i32)
    ArrayRef<Type *> simPutPixelParamTypes = {int32Type, int32Type, int32Type};
    FunctionType *simPutPixelType =
        FunctionType::get(int32Type, simPutPixelParamTypes, false);
    module->getOrInsertFunction("PUT_PIXEL", simPutPixelType);

    // declare i32 @FLUSH()
    FunctionType *simFlushType = FunctionType::get(int32Type, false);
    module->getOrInsertFunction("FLUSH", simFlushType);
  }

  void regGraphicFuncsIntr() {
    // declare void @llvm.sim.putpixel(i32 noundef, i32 noundef, i32 noundef)
    ArrayRef<Type *> simPutPixelParamTypes = {int32Type, int32Type, int32Type};
    FunctionType *simPutPixelIntrType =
        FunctionType::get(voidType, simPutPixelParamTypes, false);
    FunctionCallee simPutPixelIntr =
        module->getOrInsertFunction("simPutPixel", simPutPixelIntrType);

    // define i32 @PUT_PIXEL(i32 %0, i32 %1, i32 %2) {
    FunctionType *simPutPixelType =
        FunctionType::get(int32Type, simPutPixelParamTypes, false);
    Function *simPutPixelFunc = Function::Create(
        simPutPixelType, Function::ExternalLinkage, "PUT_PIXEL", module);
    // entry:
    builder->SetInsertPoint(
        BasicBlock::Create(*ctxLLVM, "entry", simPutPixelFunc));
    // call void @llvm.sim.putpixel(i32 %0, i32 %1, i32 %2)
    builder->CreateCall(simPutPixelIntr,
                        {simPutPixelFunc->getArg(0), simPutPixelFunc->getArg(1),
                         simPutPixelFunc->getArg(2)});
    // ret i32 0
    builder->CreateRet(builder->getInt32(0));

    // declare void @llvm.sim.flush()
    FunctionType *simFlushIntrType = FunctionType::get(voidType, false);
    FunctionCallee simFlushIntr =
        module->getOrInsertFunction("simFlush", simFlushIntrType);

    // define i32 @FLUSH() {
    FunctionType *simFlushType = FunctionType::get(int32Type, false);
    Function *simFlushFunc = Function::Create(
        simFlushType, Function::ExternalLinkage, "FLUSH", module);
    // entry:
    builder->SetInsertPoint(
        BasicBlock::Create(*ctxLLVM, "entry", simFlushFunc));
    // call void @llvm.sim.flush()
    builder->CreateCall(simFlushIntr);
    // ret i32 0
    builder->CreateRet(builder->getInt32(0));
  }

  std::pair<Value*, Value*> castToCommonType(Value* lhs, Value* rhs) const {
    Type* lhsTy = lhs->getType();
    Type* rhsTy = rhs->getType();

    if (lhsTy->isFloatingPointTy() || rhsTy->isFloatingPointTy()) {
      Type* doubleTy = builder->getDoubleTy();
      if (lhsTy->isIntegerTy()) {
        lhs = builder->CreateSIToFP(lhs, doubleTy);
      }
      if (rhsTy->isIntegerTy()) {
        rhs = builder->CreateSIToFP(rhs, doubleTy);
      }
      return {lhs, rhs};
    }

    if (lhsTy->isIntegerTy() && rhsTy->isIntegerTy()) {
      if (lhsTy->getIntegerBitWidth() != rhsTy->getIntegerBitWidth()) {
        unsigned maxBits = std::max(lhsTy->getIntegerBitWidth(), rhsTy->getIntegerBitWidth());
        llvm::Type* targetTy = builder->getIntNTy(maxBits);
        if (lhsTy->getIntegerBitWidth() < maxBits) {
          lhs = builder->CreateSExt(lhs, targetTy); // или ZExt для bool (i1)
        }
        if (rhsTy->getIntegerBitWidth() < maxBits) {
          rhs = builder->CreateSExt(rhs, targetTy);
        }
      }
      return {lhs, rhs};
    }

    throw std::runtime_error("castToCommonType failed because of unsupported types");
  }

  [[nodiscard]] Type* getTypeByName(const std::string& typeName) const {
    if (typeName == "int") {
      return builder->getInt64Ty();
    }
    if (typeName == "double") {
      return builder->getDoubleTy();
    }
    if (typeName == "void") {
      return builder->getVoidTy();
    }
    throw std::runtime_error("getTypeByName failed because of unsupported type");
  }

  antlrcpp::Any visitProgram(OneDayLangParser::ProgramContext *ctx) override {
    outs() << "visitProgram\n";

    if (interpretMode) {
      regGraphicFuncs();
    } else {
      regGraphicFuncsIntr();
    }

    // program : (variableDeclStmt | funcDecl)* EOF;
    for (auto* varCtx : ctx->variableDeclStmt()) {
      visitVariableDeclStmt(varCtx);
    }
    for (auto* funcCtx : ctx->funcDecl()) {
      visitFuncDecl(funcCtx);
    }

    return nullptr;
  }

  antlrcpp::Any visitStmt(OneDayLangParser::StmtContext *ctx) override;

  antlrcpp::Any visitAssignStmt(OneDayLangParser::AssignStmtContext* context) override;

  antlrcpp::Any visitBlockStmt(OneDayLangParser::BlockStmtContext* ctx) override;

  antlrcpp::Any visitWhileStmt(OneDayLangParser::WhileStmtContext* ctx) override;

  std::any visitVariableDeclStmt(OneDayLangParser::VariableDeclStmtContext* ctx) override;

  std::any visitIfStmt(OneDayLangParser::IfStmtContext* ctx) override;

  antlrcpp::Any visitFuncDecl(OneDayLangParser::FuncDeclContext *ctx) override {
    // funcDecl : type ID '(' funcParameters? ')';

    std::string name = ctx->ID()->getText();
    outs() << "visitFuncDecl: " << name << '\n';

    auto paramsCtx = ctx->funcParameters();
    if (paramsCtx != nullptr && !paramsCtx->funcParam().empty()) {
      throw std::runtime_error("Functions with parameters are not implemented");
    }

    std::vector<Type *> funcParamTypes;
    Type* resultType = getTypeByName(ctx->primitiveType()->getText());

    FunctionType *funcType = FunctionType::get(resultType, funcParamTypes, false);
    Function *func = Function::Create(funcType, Function::ExternalLinkage, ctx->ID()->getText(), module);

    // entry:
    BasicBlock *entryBB = BasicBlock::Create(*ctxLLVM, "entry", func);
    builder->SetInsertPoint(entryBB);
    currFunc = func;

    // Add body
    visitBlockStmt(ctx->blockStmt());

    if (builder->GetInsertBlock()->getTerminator() == nullptr) {
      throw std::invalid_argument("No return statement at the and of function");
    }

    return nullptr;
  }

  std::any visitReturnStmt(OneDayLangParser::ReturnStmtContext* context) override;

  std::any visitFlushStmt(OneDayLangParser::FlushStmtContext* context) override;

  std::any visitPutPixelStmt(OneDayLangParser::PutPixelStmtContext* context) override;

  // these should not be visited
  std::any visitArrayType(OneDayLangParser::ArrayTypeContext* context) override {
    throw std::runtime_error("ArrayType should not be visited");
  }
  std::any visitPrimitiveType(OneDayLangParser::PrimitiveTypeContext* context) override {
    throw std::runtime_error("PrimitiveType should not be visited");
  }
  std::any visitFuncParam(OneDayLangParser::FuncParamContext* context) override {
    throw std::runtime_error("FuncParam should not be visited");
  }
  std::any visitFuncParameters(OneDayLangParser::FuncParametersContext* context) override {
    throw std::runtime_error("FuncParameters should not be visited");
  }

  antlrcpp::Any visitExpr(OneDayLangParser::ExprContext *ctx) override;

  AllocaInst *searchVar(const std::string &name) {
    outs() << "searchVar: " << name << '\n';
    for (auto it = local_vars.rbegin(); it != local_vars.rend(); ++it) {
      if (auto find = it->find(name); find != it->end()) {
        return find->second;
      }
    }
    return nullptr;
  }
};