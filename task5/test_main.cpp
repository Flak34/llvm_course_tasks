#include "OneDayLangLexer.h"
#include "OneDayLangParser.h"
#include "TreeLLVMWalker.h"
#include "antlr4-runtime.h"
#include "llvm/ExecutionEngine/ExecutionEngine.h"
#include "llvm/ExecutionEngine/GenericValue.h"
#include "llvm/IR/IRBuilder.h"
#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/Module.h"
#include "llvm/IR/Verifier.h"
#include "llvm/Support/TargetSelect.h"

#include <cstdint>
#include <exception>
#include <functional>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>

using namespace llvm;

struct PixelCall {
  int x;
  int y;
  int argb;
};

struct RunResult {
  int64_t returnCode = 0;
  std::vector<PixelCall> pixels;
  int flushCount = 0;
};

static RunResult *currentResult = nullptr;

static void mockPutPixel(int x, int y, int argb) {
  if (currentResult) {
    currentResult->pixels.push_back({x, y, argb});
  }
}

static void mockFlush() {
  if (currentResult) {
    currentResult->flushCount++;
  }
}

class ThrowingErrorListener : public antlr4::BaseErrorListener {
public:
  void syntaxError(antlr4::Recognizer *recognizer,
                   antlr4::Token *offendingSymbol, size_t line,
                   size_t charPositionInLine, const std::string &msg,
                   std::exception_ptr e) override {
    throw std::runtime_error("Syntax error at " + std::to_string(line) + ":" +
                             std::to_string(charPositionInLine) + " - " + msg);
  }
};

RunResult compileAndRun(const std::string &sourceCode) {
  RunResult res;
  currentResult = &res;

  ThrowingErrorListener errListener;

  antlr4::ANTLRInputStream input(sourceCode);
  OneDayLangLexer lexer(&input);
  lexer.removeErrorListeners();
  lexer.addErrorListener(&errListener);

  antlr4::CommonTokenStream tokens(&lexer);
  OneDayLangParser parser(&tokens);
  parser.removeErrorListeners();
  parser.addErrorListener(&errListener);

  LLVMContext context;
  auto module = std::make_unique<Module>("test_module", context);
  IRBuilder<> builder(context);

  TreeLLVMWalker walker(&context, &builder, module.get(), /*interpretMode=*/true);
  walker.visitProgram(parser.program());

  if (verifyModule(*module, &errs())) {
    currentResult = nullptr;
    throw std::runtime_error("Generated LLVM IR verification failed");
  }

  Function *appFunc = module->getFunction("app");
  if (!appFunc) {
    currentResult = nullptr;
    throw std::runtime_error("Function 'app' not found");
  }

  ExecutionEngine *ee = EngineBuilder(std::move(module))
                            .setEngineKind(EngineKind::JIT)
                            .setOptLevel(CodeGenOptLevel::Aggressive)
                            .create();
  if (!ee) {
    currentResult = nullptr;
    throw std::runtime_error("Failed to create ExecutionEngine");
  }

  ee->InstallLazyFunctionCreator([](const std::string &fnName) -> void * {
    if (fnName == "PUT_PIXEL") {
      return reinterpret_cast<void *>(mockPutPixel);
    }
    if (fnName == "FLUSH") {
      return reinterpret_cast<void *>(mockFlush);
    }
    return nullptr;
  });
  ee->finalizeObject();

  GenericValue v = ee->runFunction(appFunc, {});
  res.returnCode = v.IntVal.getSExtValue();

  delete ee;
  currentResult = nullptr;
  return res;
}

#define CHECK_EQ(actual, expected)                                             \
  do {                                                                         \
    auto _act = (actual);                                                      \
    auto _exp = (expected);                                                    \
    if (_act != _exp) {                                                        \
      throw std::runtime_error("Assertion failed at line " +                   \
                               std::to_string(__LINE__) + ": got " +           \
                               std::to_string(_act) + ", expected " +          \
                               std::to_string(_exp));                          \
    }                                                                          \
  } while (0)

#define CHECK_TRUE(cond)                                                       \
  do {                                                                         \
    if (!(cond)) {                                                             \
      throw std::runtime_error("Condition failed at line " +                   \
                               std::to_string(__LINE__) + ": " #cond);         \
    }                                                                          \
  } while (0)

#define CHECK_THROWS(expr)                                                     \
  do {                                                                         \
    bool _threw = false;                                                       \
    try {                                                                      \
      expr;                                                                    \
    } catch (...) {                                                            \
      _threw = true;                                                           \
    }                                                                          \
    if (!_threw) {                                                             \
      throw std::runtime_error("Expected exception at line " +                 \
                               std::to_string(__LINE__));                      \
    }                                                                          \
  } while (0)

struct TestCase {
  std::string name;
  std::function<void()> fn;
};

static std::vector<TestCase> tests;

static void registerTest(const std::string &name, std::function<void()> fn) {
  tests.push_back({name, std::move(fn)});
}

void registerAllTests() {
  registerTest("Arithmetic", []() {
    auto res = compileAndRun(R"(
      int app() {
        int a = 10;
        int b = 3;
        int c = -a + b * 4 - (a % b);
        return c;
      }
    )");
    // -10 + 12 - 1 = 1
    CHECK_EQ(res.returnCode, 1);
  });

  registerTest("ParenthesesAndDivision", []() {
    auto res = compileAndRun(R"(
      int app() {
        double width = 400.0;
        double fx = 300.0;
        double zr = (fx - width / 2.0) * 3.0 / width;
        if (zr > 0.74 && zr < 0.76) {
          return 1;
        }
        return 0;
      }
    )");
    // (300 - 200) * 3 / 400 = 0.75
    CHECK_EQ(res.returnCode, 1);
  });

  registerTest("WhileAndIfConditions", []() {
    auto res = compileAndRun(R"(
      int app() {
        int i = 0;
        int sum = 0;
        while (i < 10) {
          if (i % 2 == 0 && i > 0) {
            sum = sum + i;
          }
          i = i + 1;
        }
        return sum;
      }
    )");
    // 2 + 4 + 6 + 8 = 20
    CHECK_EQ(res.returnCode, 20);
  });

  registerTest("Logicaloperations", []() {
    auto res = compileAndRun(R"(
      int app() {
        int x = 5;
        int flag = 0;
        if (x < 0 || x == 5) {
          flag = 42;
        }
        return flag;
      }
    )");
    CHECK_EQ(res.returnCode, 42);
  });

  registerTest("GraphicsPrimitivesMock", []() {
    auto res = compileAndRun(R"(
      int app() {
        int x = 12;
        int y = 34;
        int color = 255;
        PUT_PIXEL(x, y, color);
        PUT_PIXEL(y, x, color);
        FLUSH();
        return 0;
      }
    )");
    CHECK_EQ(res.returnCode, 0);
    CHECK_EQ(res.pixels.size(), 2u);
    CHECK_EQ(res.pixels[0].x, 12);
    CHECK_EQ(res.pixels[0].y, 34);
    CHECK_EQ(res.pixels[0].argb, 255);
    CHECK_EQ(res.pixels[1].x, 34);
    CHECK_EQ(res.pixels[1].y, 12);
    CHECK_EQ(res.flushCount, 1);
  });

  registerTest("SyntaxErrorOnDigitInIdentifier", []() {
    CHECK_THROWS(compileAndRun(R"(
      int app() {
        int var1 = 10;
        return var1;
      }
    )"));
  });

  registerTest("SyntaxErrorOnMissingSemicolon", []() {
    CHECK_THROWS(compileAndRun(R"(
      int app() {
        int x = 10
        return x;
      }
    )"));
  });

  registerTest("SemanticErrorOnUndeclaredVariable", []() {
    CHECK_THROWS(compileAndRun(R"(
      int app() {
        return unknown_var;
      }
    )"));
  });
}

int main() {
  InitializeNativeTarget();
  InitializeNativeTargetAsmPrinter();

  registerAllTests();

  int passed = 0;
  int failed = 0;

  for (const auto &test : tests) {
    try {
      test.fn();
      std::cout << "[PASS] " << test.name << "\n";
      passed++;
    } catch (const std::exception &ex) {
      std::cout << "[FAIL] " << test.name << ": " << ex.what() << "\n";
      failed++;
    } catch (...) {
      std::cout << "[FAIL] " << test.name << ": unknown exception\n";
      failed++;
    }
  }

  std::cout << "\nSummary: " << passed << " passed, " << failed << " failed.\n";
  return failed == 0 ? 0 : 1;
}
