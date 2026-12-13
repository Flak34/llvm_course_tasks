#include "TreeLLVMWalker.h"

namespace {
  void checkTypes(Value* lhs, Value* rhs) {
    if (lhs->getType() != rhs->getType()) {
      throw std::runtime_error("types are not compatible in expression operation");
    }
    if (!lhs->getType()->isIntegerTy() && !lhs->getType()->isDoubleTy()) {
      throw std::runtime_error("unsupported type for expr operation");
    }
  }

  Value* mulImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    checkTypes(lhs, rhs);
    if (lhs->getType()->isIntegerTy()) {
      return builder->CreateMul(lhs, rhs);
    }
    return builder->CreateFMul(lhs, rhs);
  }
  Value* divImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    checkTypes(lhs, rhs);
    if (lhs->getType()->isIntegerTy()) {
      return builder->CreateSDiv(lhs, rhs);
    }
    return builder->CreateFDiv(lhs, rhs);
  }
  Value* addImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    checkTypes(lhs, rhs);
    if (lhs->getType()->isIntegerTy()) {
      return builder->CreateAdd(lhs, rhs);
    }
    return builder->CreateFAdd(lhs, rhs);
  }
  Value* subImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    checkTypes(lhs, rhs);
    if (lhs->getType()->isIntegerTy()) {
      return builder->CreateSub(lhs, rhs);
    }
    return builder->CreateFSub(lhs, rhs);
  }
  Value* eqImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    checkTypes(lhs, rhs);
    if (lhs->getType()->isIntegerTy()) {
      return builder->CreateICmpEQ(lhs, rhs);
    }
    return builder->CreateFCmpOEQ(lhs, rhs);
  }
  Value* greaterImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    checkTypes(lhs, rhs);
    if (lhs->getType()->isIntegerTy()) {
      return builder->CreateICmpSGT(lhs, rhs);
    }
    return builder->CreateFCmpOGT(lhs, rhs);
  }
  Value* lessImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    checkTypes(lhs, rhs);
    if (lhs->getType()->isIntegerTy()) {
      return builder->CreateICmpSLT(lhs, rhs);
    }
    return builder->CreateFCmpOLT(lhs, rhs);
  }
  Value* orImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    if (!lhs->getType()->isIntegerTy() || !rhs->getType()->isIntegerTy()) {
      throw std::runtime_error("unsupported type for or operation");
    }
    return builder->CreateLogicalOr(lhs, rhs);
  }
  Value* andImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    if (!lhs->getType()->isIntegerTy() || !rhs->getType()->isIntegerTy()) {
      throw std::runtime_error("unsupported type for and operation");
    }
    return builder->CreateLogicalAnd(lhs, rhs);
  }
  Value* remImpl(Value* lhs, Value* rhs, IRBuilder<>* builder) {
    checkTypes(lhs, rhs);
    if (lhs->getType()->isIntegerTy()) {
      return builder->CreateSRem(lhs, rhs);
    }
    return builder->CreateFRem(lhs, rhs);
  }
}

antlrcpp::Any TreeLLVMWalker::visitExpr(OneDayLangParser::ExprContext* ctx) {
  outs() << "visitExpr: ";
  // ID
  if (ctx->ID()) {
    outs() << ctx->ID()->getText() << '\n';
    AllocaInst* allocaInst =  searchVar(ctx->ID()->getText());
    if (allocaInst == nullptr) {
      throw std::runtime_error("variable not found");
    }

    if (ctx->children.size() > 1) {
      if (!allocaInst->getAllocatedType()->isArrayTy()) {
        throw std::invalid_argument("Index assignment is available only for arrays");
      }

      Value* zero = builder->getInt64(0);
      auto idx = std::any_cast<Value*>(visitExpr(ctx->expr()[0]));
      Value* ptr = builder->CreateInBoundsGEP(allocaInst->getAllocatedType(), allocaInst, {zero, idx});

      Type* elemType = allocaInst->getAllocatedType()->getArrayElementType();

      return static_cast<Value*>(builder->CreateLoad(elemType, ptr));
    }

    if (allocaInst->getAllocatedType()->isArrayTy()) {
      throw std::invalid_argument("Index acces must be used for arrays");
    }
    return static_cast<Value*>(builder->CreateLoad(allocaInst->getAllocatedType(), allocaInst));
  }
  // INT
  if (ctx->INT()) {
    outs() << ctx->INT()->getText() << '\n';
    return static_cast<Value*>(builder->getInt64(std::stoi(ctx->INT()->getText())));
  }
  // DOUBLE
  if (ctx->DOUBLE()) {
    outs() << ctx->DOUBLE()->getText() << '\n';
    return static_cast<Value*>(ConstantFP::get(builder->getDoubleTy(), std::stod(ctx->DOUBLE()->getText())));
  }
  // '-' expr
  if (ctx->children.size() == 2 && ctx->children[0]->getText().at(0) == '-') {
    outs() << "neg\n";
    Value* val = std::any_cast<Value *>(visit(ctx->children[1]));
    if (val->getType()->isIntegerTy()) {
      return builder->CreateNeg(val);
    }
    if (val->getType()->isDoubleTy()) {
      return builder->CreateFNeg(val);
    }
    throw std::runtime_error("unsupported type for neg");
  }
  // '(' expr ')'
  if (ctx->children[0]->getText().at(0) == '(' &&
    ctx->children[ctx->children.size() - 1]->getText().at(0) == ')') {
    outs() << "(): " << ctx->expr()[0]->getText() << '\n';
    return visitExpr(ctx->expr()[0]);
  }

  // expr ('*' | '/') expr
  // expr ('+' | '-') expr
  // expr ('==' | '<' | '>') expr
  outs() << ctx->children[1]->getText() << '\n';

  Value *lhs = std::any_cast<Value *>(visit(ctx->children[0]));
  Value *rhs = std::any_cast<Value *>(visit(ctx->children[2]));

  auto casted = castToCommonType(lhs, rhs);
  lhs = casted.first;
  rhs = casted.second;

  std::string op = ctx->children[1]->getText();
  if (op == "*") {
    return mulImpl(lhs, rhs, builder);
  }
  if (op == "/") {
    return divImpl(lhs, rhs, builder);
  }
  if (op == "%") {
    return remImpl(lhs, rhs, builder);
  }
  if (op == "+") {
    return addImpl(lhs, rhs, builder);
  }
  if (op == "-") {
    return subImpl(lhs, rhs, builder);
  }
  if (op == "==") {
    return eqImpl(lhs, rhs, builder);
  }
  if (op == ">") {
    return greaterImpl(lhs, rhs, builder);
  }
  if (op == "<") {
    return lessImpl(lhs, rhs, builder);
  }
  if (op == "&&") {
    return andImpl(lhs, rhs, builder);
  }
  if (op == "||") {
    return orImpl(lhs, rhs, builder);
  }

  throw std::runtime_error("failed to visit expression: unknown operation");
}