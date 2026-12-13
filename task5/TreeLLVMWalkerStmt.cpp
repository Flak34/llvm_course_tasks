#include "TreeLLVMWalker.h"

std::any TreeLLVMWalker::visitVariableDeclStmt(OneDayLangParser::VariableDeclStmtContext* ctx) {
  std::string name = ctx->ID()->getText();
  outs() << "visitVarDeclStmt: " << name << '\n';

  if (searchVar(name) != nullptr) {
    throw std::runtime_error("Duplicate variable: " + name);
  }

  BasicBlock& entryBlock = currFunc->getEntryBlock();
  IRBuilder<> tmpBuilder(&entryBlock, entryBlock.begin());

  Type* varType = nullptr;

  AllocaInst* allocaInst = nullptr;

  if (ctx->arrayType() != nullptr) {
    Type* elemType = getTypeByName(ctx->arrayType()->primitiveType()->getText());
    int64_t numElements = std::stoi(ctx->arrayType()->children[2]->getText());
    varType = ArrayType::get(elemType, numElements);
    allocaInst = tmpBuilder.CreateAlloca(varType, nullptr);
  } else {
    auto val = std::any_cast<Value *>(visitExpr(ctx->expr()));
    varType = getTypeByName(ctx->primitiveType()->getText());
    allocaInst = tmpBuilder.CreateAlloca(varType, nullptr);
    builder->CreateStore(val, allocaInst);
  }

  local_vars.back()[name] = allocaInst;

  return nullptr;
}

antlrcpp::Any TreeLLVMWalker::visitBlockStmt(OneDayLangParser::BlockStmtContext* ctx) {
  outs() << "visitBlockStmt\n";

  local_vars.emplace_back();

  for (const auto stmtCtx : ctx->stmt()) {
    visitStmt(stmtCtx);
  }

  local_vars.pop_back();

  return nullptr;
}

antlrcpp::Any TreeLLVMWalker::visitStmt(OneDayLangParser::StmtContext* ctx) {
  outs() << "visitStmt\n";
  // variableDeclStmt : type ID '=' expr ';';
  if (ctx->variableDeclStmt()) {
    return visitVariableDeclStmt(ctx->variableDeclStmt());
  }
  // assignStmt : ID '=' expr ';';
  if (ctx->assignStmt()) {
    return visitAssignStmt(ctx->assignStmt());
  }
  // blockStmt : '{' stmt* '}';
  if (ctx->blockStmt()) {
    return visitBlockStmt(ctx->blockStmt());
  }
  // whileStmt : 'while' '(' expr ')' stmt;
  if (ctx->whileStmt()) {
    return visitWhileStmt(ctx->whileStmt());
  }
  // ifStmt : 'if' '(' expr ')' stmt;
  if (ctx->ifStmt()) {
    return visitIfStmt(ctx->ifStmt());
  }
  // returnStmt : 'return' expr? ';';
  if (ctx->returnStmt()) {
    return visitReturnStmt(ctx->returnStmt());
  }
  if (ctx->flushStmt()) {
    return visitFlushStmt(ctx->flushStmt());
  }
  if (ctx->putPixelStmt()) {
    return visitPutPixelStmt(ctx->putPixelStmt());
  }

  throw std::invalid_argument("unknown statement");
}

antlrcpp::Any TreeLLVMWalker::visitAssignStmt(OneDayLangParser::AssignStmtContext* ctx) {
  outs() << "visitAssignStmt\n";

  std::string varName = ctx->ID()->getText();
  AllocaInst* allocaInst = searchVar(varName);
  if (allocaInst == nullptr) {
    throw std::invalid_argument("No variable in scope: " + varName);
  }

  Value* val = nullptr;
  Value* ptr = nullptr;

  if (ctx->children[1]->getText() == "[") {
    if (!allocaInst->getAllocatedType()->isArrayTy()) {
      throw std::invalid_argument("Index assignment is available only for arrays");
    }

    Value* zero = builder->getInt64(0);
    auto idx = std::any_cast<Value*>(visitExpr(ctx->expr()[0]));
    val = std::any_cast<Value*>(visitExpr(ctx->expr()[1]));

    ptr = builder->CreateInBoundsGEP(allocaInst->getAllocatedType(), allocaInst, {zero, idx});
  } else {
    if (allocaInst->getAllocatedType()->isArrayTy()) {
      throw std::invalid_argument("Index assignment must be used for arrays");
    }

    ptr = allocaInst;
    val = std::any_cast<Value*>(visitExpr(ctx->expr()[0]));
  }

  builder->CreateStore(val, ptr);

  return nullptr;
}

std::any TreeLLVMWalker::visitReturnStmt(OneDayLangParser::ReturnStmtContext* context) {
  outs() << "visitReturnStmt\n";

  if (context->expr() == nullptr) {
    if (currFunc->getReturnType() != voidType) {
      throw std::runtime_error("Missing return type in func");
    }
    builder->CreateRetVoid();
  }

  Value* val = std::any_cast<Value*>(visitExpr(context->expr()));
  builder->CreateRet(val);

  return nullptr;
}

std::any TreeLLVMWalker::visitIfStmt(OneDayLangParser::IfStmtContext* ctx) {
  outs() << "visitIfStmt\n";

  Value* condExprVal = std::any_cast<Value*>(visitExpr(ctx->expr()));
  if (condExprVal->getType() != boolType) {
    throw std::invalid_argument("Cond must have bool type");
  }

  BasicBlock* trueBB = BasicBlock::Create(*ctxLLVM, "trueBB", currFunc);
  BasicBlock* falseBB = BasicBlock::Create(*ctxLLVM, "falseBB", currFunc);

  builder->CreateCondBr(condExprVal, trueBB, falseBB);

  builder->SetInsertPoint(trueBB);
  visit(ctx->blockStmt());

  if (builder->GetInsertBlock()->getTerminator() == nullptr) {
    builder->CreateBr(falseBB);
  }

  builder->SetInsertPoint(falseBB);

  return nullptr;
}

antlrcpp::Any TreeLLVMWalker::visitWhileStmt(OneDayLangParser::WhileStmtContext* ctx) {
  outs() << "visitWhileStmt\n";

  BasicBlock* condBB = BasicBlock::Create(*ctxLLVM, "condBB", currFunc);
  BasicBlock* bodyBB = BasicBlock::Create(*ctxLLVM, "bodyBB", currFunc);
  BasicBlock* endBB = BasicBlock::Create(*ctxLLVM, "endBB", currFunc);

  builder->CreateBr(condBB);
  builder->SetInsertPoint(condBB);
  Value* condExprVal = std::any_cast<Value*>(visitExpr(ctx->expr()));
  if (condExprVal->getType() != boolType) {
    throw std::invalid_argument("Cond must have bool type");
  }
  builder->CreateCondBr(condExprVal, bodyBB, endBB);

  builder->SetInsertPoint(bodyBB);
  visit(ctx->blockStmt());
  if (builder->GetInsertBlock()->getTerminator() == nullptr) {
    builder->CreateBr(condBB);
  }

  builder->SetInsertPoint(endBB);

  return nullptr;
}

std::any TreeLLVMWalker::visitFlushStmt(OneDayLangParser::FlushStmtContext* context) {
  outs() << "visitFlushStmt\n";

  Function* func = module->getFunction("FLUSH");
  builder->CreateCall(func);

  return nullptr;
}

std::any TreeLLVMWalker::visitPutPixelStmt(OneDayLangParser::PutPixelStmtContext* context) {
  outs() << "visitPutPixelStmt\n";

  Function* func = module->getFunction("PUT_PIXEL");

  AllocaInst* xPtr = searchVar(context->ID()[0]->getText());
  AllocaInst* yPtr = searchVar(context->ID()[1]->getText());
  AllocaInst* argbPtr = searchVar(context->ID()[2]->getText());

  if (xPtr == nullptr || yPtr == nullptr || argbPtr == nullptr) {
    throw std::invalid_argument("Not all arguments were found for PUT_PIXEL");
  }

  if (!xPtr->getAllocatedType()->isIntegerTy() ||
    !yPtr->getAllocatedType()->isIntegerTy() ||
    !argbPtr->getAllocatedType()->isIntegerTy()) {
    throw std::invalid_argument("Arguments for PUT_PIXEL must be integers");
  }

  Value* x = builder->CreateLoad(xPtr->getAllocatedType(), xPtr);
  Value* y = builder->CreateLoad(yPtr->getAllocatedType(), yPtr);
  Value* argb = builder->CreateLoad(argbPtr->getAllocatedType(), argbPtr);

  builder->CreateCall(func, {
    builder->CreateTrunc(x, int32Type),
    builder->CreateTrunc(y, int32Type),
    builder->CreateTrunc(argb, int32Type),
  });

  return nullptr;
}

