
// Generated from OneDayLang.g4 by ANTLR 4.10.1


#include "OneDayLangListener.h"
#include "OneDayLangVisitor.h"

#include "OneDayLangParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct OneDayLangParserStaticData final {
  OneDayLangParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  OneDayLangParserStaticData(const OneDayLangParserStaticData&) = delete;
  OneDayLangParserStaticData(OneDayLangParserStaticData&&) = delete;
  OneDayLangParserStaticData& operator=(const OneDayLangParserStaticData&) = delete;
  OneDayLangParserStaticData& operator=(OneDayLangParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

std::once_flag onedaylangParserOnceFlag;
OneDayLangParserStaticData *onedaylangParserStaticData = nullptr;

void onedaylangParserInitialize() {
  assert(onedaylangParserStaticData == nullptr);
  auto staticData = std::make_unique<OneDayLangParserStaticData>(
    std::vector<std::string>{
      "program", "funcDecl", "funcParameters", "funcParam", "stmt", "ifStmt", 
      "whileStmt", "blockStmt", "variableDeclStmt", "assignStmt", "returnStmt", 
      "flushStmt", "putPixelStmt", "expr", "primitiveType", "arrayType"
    },
    std::vector<std::string>{
      "", "'('", "')'", "','", "'if'", "'while'", "'{'", "'}'", "'='", "';'", 
      "'['", "']'", "'return'", "'FLUSH'", "'PUT_PIXEL'", "'-'", "'*'", 
      "'/'", "'%'", "'+'", "'=='", "'<'", "'>'", "'&&'", "'||'", "'int'", 
      "'double'"
    },
    std::vector<std::string>{
      "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", "", 
      "", "", "", "", "", "", "", "", "", "", "ID", "INT", "DOUBLE", "WS"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,30,185,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,1,0,1,0,5,0,35,8,0,10,0,12,0,38,9,0,1,0,1,0,1,1,1,1,1,1,
  	1,1,3,1,46,8,1,1,1,1,1,1,1,1,2,1,2,1,2,5,2,54,8,2,10,2,12,2,57,9,2,1,
  	3,1,3,1,3,1,4,1,4,1,4,1,4,1,4,1,4,1,4,1,4,3,4,70,8,4,1,5,1,5,1,5,1,5,
  	1,5,1,5,1,6,1,6,1,6,1,6,1,6,1,6,1,7,1,7,5,7,86,8,7,10,7,12,7,89,9,7,1,
  	7,1,7,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,1,8,3,8,103,8,8,1,9,1,9,1,9,
  	1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,1,9,3,9,118,8,9,1,10,1,10,3,10,122,
  	8,10,1,10,1,10,1,11,1,11,1,11,1,11,1,11,1,12,1,12,1,12,1,12,1,12,1,12,
  	1,12,1,12,1,12,1,12,1,13,1,13,1,13,1,13,1,13,1,13,1,13,1,13,1,13,1,13,
  	1,13,1,13,1,13,1,13,1,13,3,13,156,8,13,1,13,1,13,1,13,1,13,1,13,1,13,
  	1,13,1,13,1,13,1,13,1,13,1,13,1,13,1,13,1,13,5,13,173,8,13,10,13,12,13,
  	176,9,13,1,14,1,14,1,15,1,15,1,15,1,15,1,15,1,15,0,1,26,16,0,2,4,6,8,
  	10,12,14,16,18,20,22,24,26,28,30,0,4,1,0,16,18,2,0,15,15,19,19,1,0,20,
  	22,1,0,25,26,193,0,36,1,0,0,0,2,41,1,0,0,0,4,50,1,0,0,0,6,58,1,0,0,0,
  	8,69,1,0,0,0,10,71,1,0,0,0,12,77,1,0,0,0,14,83,1,0,0,0,16,102,1,0,0,0,
  	18,117,1,0,0,0,20,119,1,0,0,0,22,125,1,0,0,0,24,130,1,0,0,0,26,155,1,
  	0,0,0,28,177,1,0,0,0,30,179,1,0,0,0,32,35,3,16,8,0,33,35,3,2,1,0,34,32,
  	1,0,0,0,34,33,1,0,0,0,35,38,1,0,0,0,36,34,1,0,0,0,36,37,1,0,0,0,37,39,
  	1,0,0,0,38,36,1,0,0,0,39,40,5,0,0,1,40,1,1,0,0,0,41,42,3,28,14,0,42,43,
  	5,27,0,0,43,45,5,1,0,0,44,46,3,4,2,0,45,44,1,0,0,0,45,46,1,0,0,0,46,47,
  	1,0,0,0,47,48,5,2,0,0,48,49,3,14,7,0,49,3,1,0,0,0,50,55,3,6,3,0,51,52,
  	5,3,0,0,52,54,3,6,3,0,53,51,1,0,0,0,54,57,1,0,0,0,55,53,1,0,0,0,55,56,
  	1,0,0,0,56,5,1,0,0,0,57,55,1,0,0,0,58,59,3,28,14,0,59,60,5,27,0,0,60,
  	7,1,0,0,0,61,70,3,10,5,0,62,70,3,12,6,0,63,70,3,14,7,0,64,70,3,16,8,0,
  	65,70,3,18,9,0,66,70,3,20,10,0,67,70,3,22,11,0,68,70,3,24,12,0,69,61,
  	1,0,0,0,69,62,1,0,0,0,69,63,1,0,0,0,69,64,1,0,0,0,69,65,1,0,0,0,69,66,
  	1,0,0,0,69,67,1,0,0,0,69,68,1,0,0,0,70,9,1,0,0,0,71,72,5,4,0,0,72,73,
  	5,1,0,0,73,74,3,26,13,0,74,75,5,2,0,0,75,76,3,14,7,0,76,11,1,0,0,0,77,
  	78,5,5,0,0,78,79,5,1,0,0,79,80,3,26,13,0,80,81,5,2,0,0,81,82,3,14,7,0,
  	82,13,1,0,0,0,83,87,5,6,0,0,84,86,3,8,4,0,85,84,1,0,0,0,86,89,1,0,0,0,
  	87,85,1,0,0,0,87,88,1,0,0,0,88,90,1,0,0,0,89,87,1,0,0,0,90,91,5,7,0,0,
  	91,15,1,0,0,0,92,93,3,28,14,0,93,94,5,27,0,0,94,95,5,8,0,0,95,96,3,26,
  	13,0,96,97,5,9,0,0,97,103,1,0,0,0,98,99,3,30,15,0,99,100,5,27,0,0,100,
  	101,5,9,0,0,101,103,1,0,0,0,102,92,1,0,0,0,102,98,1,0,0,0,103,17,1,0,
  	0,0,104,105,5,27,0,0,105,106,5,8,0,0,106,107,3,26,13,0,107,108,5,9,0,
  	0,108,118,1,0,0,0,109,110,5,27,0,0,110,111,5,10,0,0,111,112,3,26,13,0,
  	112,113,5,11,0,0,113,114,5,8,0,0,114,115,3,26,13,0,115,116,5,9,0,0,116,
  	118,1,0,0,0,117,104,1,0,0,0,117,109,1,0,0,0,118,19,1,0,0,0,119,121,5,
  	12,0,0,120,122,3,26,13,0,121,120,1,0,0,0,121,122,1,0,0,0,122,123,1,0,
  	0,0,123,124,5,9,0,0,124,21,1,0,0,0,125,126,5,13,0,0,126,127,5,1,0,0,127,
  	128,5,2,0,0,128,129,5,9,0,0,129,23,1,0,0,0,130,131,5,14,0,0,131,132,5,
  	1,0,0,132,133,5,27,0,0,133,134,5,3,0,0,134,135,5,27,0,0,135,136,5,3,0,
  	0,136,137,5,27,0,0,137,138,5,2,0,0,138,139,5,9,0,0,139,25,1,0,0,0,140,
  	141,6,13,-1,0,141,142,5,1,0,0,142,143,3,26,13,0,143,144,5,2,0,0,144,156,
  	1,0,0,0,145,146,5,27,0,0,146,147,5,10,0,0,147,148,3,26,13,0,148,149,5,
  	11,0,0,149,156,1,0,0,0,150,151,5,15,0,0,151,156,3,26,13,9,152,156,5,28,
  	0,0,153,156,5,29,0,0,154,156,5,27,0,0,155,140,1,0,0,0,155,145,1,0,0,0,
  	155,150,1,0,0,0,155,152,1,0,0,0,155,153,1,0,0,0,155,154,1,0,0,0,156,174,
  	1,0,0,0,157,158,10,8,0,0,158,159,7,0,0,0,159,173,3,26,13,9,160,161,10,
  	7,0,0,161,162,7,1,0,0,162,173,3,26,13,8,163,164,10,6,0,0,164,165,7,2,
  	0,0,165,173,3,26,13,7,166,167,10,5,0,0,167,168,5,23,0,0,168,173,3,26,
  	13,6,169,170,10,4,0,0,170,171,5,24,0,0,171,173,3,26,13,5,172,157,1,0,
  	0,0,172,160,1,0,0,0,172,163,1,0,0,0,172,166,1,0,0,0,172,169,1,0,0,0,173,
  	176,1,0,0,0,174,172,1,0,0,0,174,175,1,0,0,0,175,27,1,0,0,0,176,174,1,
  	0,0,0,177,178,7,3,0,0,178,29,1,0,0,0,179,180,3,28,14,0,180,181,5,10,0,
  	0,181,182,5,28,0,0,182,183,5,11,0,0,183,31,1,0,0,0,12,34,36,45,55,69,
  	87,102,117,121,155,172,174
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  onedaylangParserStaticData = staticData.release();
}

}

OneDayLangParser::OneDayLangParser(TokenStream *input) : OneDayLangParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

OneDayLangParser::OneDayLangParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  OneDayLangParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *onedaylangParserStaticData->atn, onedaylangParserStaticData->decisionToDFA, onedaylangParserStaticData->sharedContextCache, options);
}

OneDayLangParser::~OneDayLangParser() {
  delete _interpreter;
}

const atn::ATN& OneDayLangParser::getATN() const {
  return *onedaylangParserStaticData->atn;
}

std::string OneDayLangParser::getGrammarFileName() const {
  return "OneDayLang.g4";
}

const std::vector<std::string>& OneDayLangParser::getRuleNames() const {
  return onedaylangParserStaticData->ruleNames;
}

const dfa::Vocabulary& OneDayLangParser::getVocabulary() const {
  return onedaylangParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView OneDayLangParser::getSerializedATN() const {
  return onedaylangParserStaticData->serializedATN;
}


//----------------- ProgramContext ------------------------------------------------------------------

OneDayLangParser::ProgramContext::ProgramContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* OneDayLangParser::ProgramContext::EOF() {
  return getToken(OneDayLangParser::EOF, 0);
}

std::vector<OneDayLangParser::VariableDeclStmtContext *> OneDayLangParser::ProgramContext::variableDeclStmt() {
  return getRuleContexts<OneDayLangParser::VariableDeclStmtContext>();
}

OneDayLangParser::VariableDeclStmtContext* OneDayLangParser::ProgramContext::variableDeclStmt(size_t i) {
  return getRuleContext<OneDayLangParser::VariableDeclStmtContext>(i);
}

std::vector<OneDayLangParser::FuncDeclContext *> OneDayLangParser::ProgramContext::funcDecl() {
  return getRuleContexts<OneDayLangParser::FuncDeclContext>();
}

OneDayLangParser::FuncDeclContext* OneDayLangParser::ProgramContext::funcDecl(size_t i) {
  return getRuleContext<OneDayLangParser::FuncDeclContext>(i);
}


size_t OneDayLangParser::ProgramContext::getRuleIndex() const {
  return OneDayLangParser::RuleProgram;
}

void OneDayLangParser::ProgramContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterProgram(this);
}

void OneDayLangParser::ProgramContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitProgram(this);
}


std::any OneDayLangParser::ProgramContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitProgram(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::ProgramContext* OneDayLangParser::program() {
  ProgramContext *_localctx = _tracker.createInstance<ProgramContext>(_ctx, getState());
  enterRule(_localctx, 0, OneDayLangParser::RuleProgram);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(36);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == OneDayLangParser::T__24

    || _la == OneDayLangParser::T__25) {
      setState(34);
      _errHandler->sync(this);
      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx)) {
      case 1: {
        setState(32);
        variableDeclStmt();
        break;
      }

      case 2: {
        setState(33);
        funcDecl();
        break;
      }

      default:
        break;
      }
      setState(38);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(39);
    match(OneDayLangParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncDeclContext ------------------------------------------------------------------

OneDayLangParser::FuncDeclContext::FuncDeclContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

OneDayLangParser::PrimitiveTypeContext* OneDayLangParser::FuncDeclContext::primitiveType() {
  return getRuleContext<OneDayLangParser::PrimitiveTypeContext>(0);
}

tree::TerminalNode* OneDayLangParser::FuncDeclContext::ID() {
  return getToken(OneDayLangParser::ID, 0);
}

OneDayLangParser::BlockStmtContext* OneDayLangParser::FuncDeclContext::blockStmt() {
  return getRuleContext<OneDayLangParser::BlockStmtContext>(0);
}

OneDayLangParser::FuncParametersContext* OneDayLangParser::FuncDeclContext::funcParameters() {
  return getRuleContext<OneDayLangParser::FuncParametersContext>(0);
}


size_t OneDayLangParser::FuncDeclContext::getRuleIndex() const {
  return OneDayLangParser::RuleFuncDecl;
}

void OneDayLangParser::FuncDeclContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFuncDecl(this);
}

void OneDayLangParser::FuncDeclContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFuncDecl(this);
}


std::any OneDayLangParser::FuncDeclContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitFuncDecl(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::FuncDeclContext* OneDayLangParser::funcDecl() {
  FuncDeclContext *_localctx = _tracker.createInstance<FuncDeclContext>(_ctx, getState());
  enterRule(_localctx, 2, OneDayLangParser::RuleFuncDecl);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(41);
    primitiveType();
    setState(42);
    match(OneDayLangParser::ID);
    setState(43);
    match(OneDayLangParser::T__0);
    setState(45);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == OneDayLangParser::T__24

    || _la == OneDayLangParser::T__25) {
      setState(44);
      funcParameters();
    }
    setState(47);
    match(OneDayLangParser::T__1);
    setState(48);
    blockStmt();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncParametersContext ------------------------------------------------------------------

OneDayLangParser::FuncParametersContext::FuncParametersContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<OneDayLangParser::FuncParamContext *> OneDayLangParser::FuncParametersContext::funcParam() {
  return getRuleContexts<OneDayLangParser::FuncParamContext>();
}

OneDayLangParser::FuncParamContext* OneDayLangParser::FuncParametersContext::funcParam(size_t i) {
  return getRuleContext<OneDayLangParser::FuncParamContext>(i);
}


size_t OneDayLangParser::FuncParametersContext::getRuleIndex() const {
  return OneDayLangParser::RuleFuncParameters;
}

void OneDayLangParser::FuncParametersContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFuncParameters(this);
}

void OneDayLangParser::FuncParametersContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFuncParameters(this);
}


std::any OneDayLangParser::FuncParametersContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitFuncParameters(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::FuncParametersContext* OneDayLangParser::funcParameters() {
  FuncParametersContext *_localctx = _tracker.createInstance<FuncParametersContext>(_ctx, getState());
  enterRule(_localctx, 4, OneDayLangParser::RuleFuncParameters);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(50);
    funcParam();
    setState(55);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == OneDayLangParser::T__2) {
      setState(51);
      match(OneDayLangParser::T__2);
      setState(52);
      funcParam();
      setState(57);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FuncParamContext ------------------------------------------------------------------

OneDayLangParser::FuncParamContext::FuncParamContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

OneDayLangParser::PrimitiveTypeContext* OneDayLangParser::FuncParamContext::primitiveType() {
  return getRuleContext<OneDayLangParser::PrimitiveTypeContext>(0);
}

tree::TerminalNode* OneDayLangParser::FuncParamContext::ID() {
  return getToken(OneDayLangParser::ID, 0);
}


size_t OneDayLangParser::FuncParamContext::getRuleIndex() const {
  return OneDayLangParser::RuleFuncParam;
}

void OneDayLangParser::FuncParamContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFuncParam(this);
}

void OneDayLangParser::FuncParamContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFuncParam(this);
}


std::any OneDayLangParser::FuncParamContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitFuncParam(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::FuncParamContext* OneDayLangParser::funcParam() {
  FuncParamContext *_localctx = _tracker.createInstance<FuncParamContext>(_ctx, getState());
  enterRule(_localctx, 6, OneDayLangParser::RuleFuncParam);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(58);
    primitiveType();
    setState(59);
    match(OneDayLangParser::ID);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StmtContext ------------------------------------------------------------------

OneDayLangParser::StmtContext::StmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

OneDayLangParser::IfStmtContext* OneDayLangParser::StmtContext::ifStmt() {
  return getRuleContext<OneDayLangParser::IfStmtContext>(0);
}

OneDayLangParser::WhileStmtContext* OneDayLangParser::StmtContext::whileStmt() {
  return getRuleContext<OneDayLangParser::WhileStmtContext>(0);
}

OneDayLangParser::BlockStmtContext* OneDayLangParser::StmtContext::blockStmt() {
  return getRuleContext<OneDayLangParser::BlockStmtContext>(0);
}

OneDayLangParser::VariableDeclStmtContext* OneDayLangParser::StmtContext::variableDeclStmt() {
  return getRuleContext<OneDayLangParser::VariableDeclStmtContext>(0);
}

OneDayLangParser::AssignStmtContext* OneDayLangParser::StmtContext::assignStmt() {
  return getRuleContext<OneDayLangParser::AssignStmtContext>(0);
}

OneDayLangParser::ReturnStmtContext* OneDayLangParser::StmtContext::returnStmt() {
  return getRuleContext<OneDayLangParser::ReturnStmtContext>(0);
}

OneDayLangParser::FlushStmtContext* OneDayLangParser::StmtContext::flushStmt() {
  return getRuleContext<OneDayLangParser::FlushStmtContext>(0);
}

OneDayLangParser::PutPixelStmtContext* OneDayLangParser::StmtContext::putPixelStmt() {
  return getRuleContext<OneDayLangParser::PutPixelStmtContext>(0);
}


size_t OneDayLangParser::StmtContext::getRuleIndex() const {
  return OneDayLangParser::RuleStmt;
}

void OneDayLangParser::StmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterStmt(this);
}

void OneDayLangParser::StmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitStmt(this);
}


std::any OneDayLangParser::StmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::StmtContext* OneDayLangParser::stmt() {
  StmtContext *_localctx = _tracker.createInstance<StmtContext>(_ctx, getState());
  enterRule(_localctx, 8, OneDayLangParser::RuleStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(69);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case OneDayLangParser::T__3: {
        enterOuterAlt(_localctx, 1);
        setState(61);
        ifStmt();
        break;
      }

      case OneDayLangParser::T__4: {
        enterOuterAlt(_localctx, 2);
        setState(62);
        whileStmt();
        break;
      }

      case OneDayLangParser::T__5: {
        enterOuterAlt(_localctx, 3);
        setState(63);
        blockStmt();
        break;
      }

      case OneDayLangParser::T__24:
      case OneDayLangParser::T__25: {
        enterOuterAlt(_localctx, 4);
        setState(64);
        variableDeclStmt();
        break;
      }

      case OneDayLangParser::ID: {
        enterOuterAlt(_localctx, 5);
        setState(65);
        assignStmt();
        break;
      }

      case OneDayLangParser::T__11: {
        enterOuterAlt(_localctx, 6);
        setState(66);
        returnStmt();
        break;
      }

      case OneDayLangParser::T__12: {
        enterOuterAlt(_localctx, 7);
        setState(67);
        flushStmt();
        break;
      }

      case OneDayLangParser::T__13: {
        enterOuterAlt(_localctx, 8);
        setState(68);
        putPixelStmt();
        break;
      }

    default:
      throw NoViableAltException(this);
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- IfStmtContext ------------------------------------------------------------------

OneDayLangParser::IfStmtContext::IfStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

OneDayLangParser::ExprContext* OneDayLangParser::IfStmtContext::expr() {
  return getRuleContext<OneDayLangParser::ExprContext>(0);
}

OneDayLangParser::BlockStmtContext* OneDayLangParser::IfStmtContext::blockStmt() {
  return getRuleContext<OneDayLangParser::BlockStmtContext>(0);
}


size_t OneDayLangParser::IfStmtContext::getRuleIndex() const {
  return OneDayLangParser::RuleIfStmt;
}

void OneDayLangParser::IfStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterIfStmt(this);
}

void OneDayLangParser::IfStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitIfStmt(this);
}


std::any OneDayLangParser::IfStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitIfStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::IfStmtContext* OneDayLangParser::ifStmt() {
  IfStmtContext *_localctx = _tracker.createInstance<IfStmtContext>(_ctx, getState());
  enterRule(_localctx, 10, OneDayLangParser::RuleIfStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(71);
    match(OneDayLangParser::T__3);
    setState(72);
    match(OneDayLangParser::T__0);
    setState(73);
    expr(0);
    setState(74);
    match(OneDayLangParser::T__1);
    setState(75);
    blockStmt();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- WhileStmtContext ------------------------------------------------------------------

OneDayLangParser::WhileStmtContext::WhileStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

OneDayLangParser::ExprContext* OneDayLangParser::WhileStmtContext::expr() {
  return getRuleContext<OneDayLangParser::ExprContext>(0);
}

OneDayLangParser::BlockStmtContext* OneDayLangParser::WhileStmtContext::blockStmt() {
  return getRuleContext<OneDayLangParser::BlockStmtContext>(0);
}


size_t OneDayLangParser::WhileStmtContext::getRuleIndex() const {
  return OneDayLangParser::RuleWhileStmt;
}

void OneDayLangParser::WhileStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterWhileStmt(this);
}

void OneDayLangParser::WhileStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitWhileStmt(this);
}


std::any OneDayLangParser::WhileStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitWhileStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::WhileStmtContext* OneDayLangParser::whileStmt() {
  WhileStmtContext *_localctx = _tracker.createInstance<WhileStmtContext>(_ctx, getState());
  enterRule(_localctx, 12, OneDayLangParser::RuleWhileStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(77);
    match(OneDayLangParser::T__4);
    setState(78);
    match(OneDayLangParser::T__0);
    setState(79);
    expr(0);
    setState(80);
    match(OneDayLangParser::T__1);
    setState(81);
    blockStmt();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BlockStmtContext ------------------------------------------------------------------

OneDayLangParser::BlockStmtContext::BlockStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<OneDayLangParser::StmtContext *> OneDayLangParser::BlockStmtContext::stmt() {
  return getRuleContexts<OneDayLangParser::StmtContext>();
}

OneDayLangParser::StmtContext* OneDayLangParser::BlockStmtContext::stmt(size_t i) {
  return getRuleContext<OneDayLangParser::StmtContext>(i);
}


size_t OneDayLangParser::BlockStmtContext::getRuleIndex() const {
  return OneDayLangParser::RuleBlockStmt;
}

void OneDayLangParser::BlockStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterBlockStmt(this);
}

void OneDayLangParser::BlockStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitBlockStmt(this);
}


std::any OneDayLangParser::BlockStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitBlockStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::BlockStmtContext* OneDayLangParser::blockStmt() {
  BlockStmtContext *_localctx = _tracker.createInstance<BlockStmtContext>(_ctx, getState());
  enterRule(_localctx, 14, OneDayLangParser::RuleBlockStmt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(83);
    match(OneDayLangParser::T__5);
    setState(87);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & ((1ULL << OneDayLangParser::T__3)
      | (1ULL << OneDayLangParser::T__4)
      | (1ULL << OneDayLangParser::T__5)
      | (1ULL << OneDayLangParser::T__11)
      | (1ULL << OneDayLangParser::T__12)
      | (1ULL << OneDayLangParser::T__13)
      | (1ULL << OneDayLangParser::T__24)
      | (1ULL << OneDayLangParser::T__25)
      | (1ULL << OneDayLangParser::ID))) != 0)) {
      setState(84);
      stmt();
      setState(89);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(90);
    match(OneDayLangParser::T__6);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VariableDeclStmtContext ------------------------------------------------------------------

OneDayLangParser::VariableDeclStmtContext::VariableDeclStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

OneDayLangParser::PrimitiveTypeContext* OneDayLangParser::VariableDeclStmtContext::primitiveType() {
  return getRuleContext<OneDayLangParser::PrimitiveTypeContext>(0);
}

tree::TerminalNode* OneDayLangParser::VariableDeclStmtContext::ID() {
  return getToken(OneDayLangParser::ID, 0);
}

OneDayLangParser::ExprContext* OneDayLangParser::VariableDeclStmtContext::expr() {
  return getRuleContext<OneDayLangParser::ExprContext>(0);
}

OneDayLangParser::ArrayTypeContext* OneDayLangParser::VariableDeclStmtContext::arrayType() {
  return getRuleContext<OneDayLangParser::ArrayTypeContext>(0);
}


size_t OneDayLangParser::VariableDeclStmtContext::getRuleIndex() const {
  return OneDayLangParser::RuleVariableDeclStmt;
}

void OneDayLangParser::VariableDeclStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterVariableDeclStmt(this);
}

void OneDayLangParser::VariableDeclStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitVariableDeclStmt(this);
}


std::any OneDayLangParser::VariableDeclStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitVariableDeclStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::VariableDeclStmtContext* OneDayLangParser::variableDeclStmt() {
  VariableDeclStmtContext *_localctx = _tracker.createInstance<VariableDeclStmtContext>(_ctx, getState());
  enterRule(_localctx, 16, OneDayLangParser::RuleVariableDeclStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(102);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 6, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(92);
      primitiveType();
      setState(93);
      match(OneDayLangParser::ID);
      setState(94);
      match(OneDayLangParser::T__7);
      setState(95);
      expr(0);
      setState(96);
      match(OneDayLangParser::T__8);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(98);
      arrayType();
      setState(99);
      match(OneDayLangParser::ID);
      setState(100);
      match(OneDayLangParser::T__8);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- AssignStmtContext ------------------------------------------------------------------

OneDayLangParser::AssignStmtContext::AssignStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* OneDayLangParser::AssignStmtContext::ID() {
  return getToken(OneDayLangParser::ID, 0);
}

std::vector<OneDayLangParser::ExprContext *> OneDayLangParser::AssignStmtContext::expr() {
  return getRuleContexts<OneDayLangParser::ExprContext>();
}

OneDayLangParser::ExprContext* OneDayLangParser::AssignStmtContext::expr(size_t i) {
  return getRuleContext<OneDayLangParser::ExprContext>(i);
}


size_t OneDayLangParser::AssignStmtContext::getRuleIndex() const {
  return OneDayLangParser::RuleAssignStmt;
}

void OneDayLangParser::AssignStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterAssignStmt(this);
}

void OneDayLangParser::AssignStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitAssignStmt(this);
}


std::any OneDayLangParser::AssignStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitAssignStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::AssignStmtContext* OneDayLangParser::assignStmt() {
  AssignStmtContext *_localctx = _tracker.createInstance<AssignStmtContext>(_ctx, getState());
  enterRule(_localctx, 18, OneDayLangParser::RuleAssignStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(117);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 7, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(104);
      match(OneDayLangParser::ID);
      setState(105);
      match(OneDayLangParser::T__7);
      setState(106);
      expr(0);
      setState(107);
      match(OneDayLangParser::T__8);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(109);
      match(OneDayLangParser::ID);
      setState(110);
      match(OneDayLangParser::T__9);
      setState(111);
      expr(0);
      setState(112);
      match(OneDayLangParser::T__10);
      setState(113);
      match(OneDayLangParser::T__7);
      setState(114);
      expr(0);
      setState(115);
      match(OneDayLangParser::T__8);
      break;
    }

    default:
      break;
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ReturnStmtContext ------------------------------------------------------------------

OneDayLangParser::ReturnStmtContext::ReturnStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

OneDayLangParser::ExprContext* OneDayLangParser::ReturnStmtContext::expr() {
  return getRuleContext<OneDayLangParser::ExprContext>(0);
}


size_t OneDayLangParser::ReturnStmtContext::getRuleIndex() const {
  return OneDayLangParser::RuleReturnStmt;
}

void OneDayLangParser::ReturnStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterReturnStmt(this);
}

void OneDayLangParser::ReturnStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitReturnStmt(this);
}


std::any OneDayLangParser::ReturnStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitReturnStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::ReturnStmtContext* OneDayLangParser::returnStmt() {
  ReturnStmtContext *_localctx = _tracker.createInstance<ReturnStmtContext>(_ctx, getState());
  enterRule(_localctx, 20, OneDayLangParser::RuleReturnStmt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(119);
    match(OneDayLangParser::T__11);
    setState(121);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & ((1ULL << OneDayLangParser::T__0)
      | (1ULL << OneDayLangParser::T__14)
      | (1ULL << OneDayLangParser::ID)
      | (1ULL << OneDayLangParser::INT)
      | (1ULL << OneDayLangParser::DOUBLE))) != 0)) {
      setState(120);
      expr(0);
    }
    setState(123);
    match(OneDayLangParser::T__8);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- FlushStmtContext ------------------------------------------------------------------

OneDayLangParser::FlushStmtContext::FlushStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t OneDayLangParser::FlushStmtContext::getRuleIndex() const {
  return OneDayLangParser::RuleFlushStmt;
}

void OneDayLangParser::FlushStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterFlushStmt(this);
}

void OneDayLangParser::FlushStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitFlushStmt(this);
}


std::any OneDayLangParser::FlushStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitFlushStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::FlushStmtContext* OneDayLangParser::flushStmt() {
  FlushStmtContext *_localctx = _tracker.createInstance<FlushStmtContext>(_ctx, getState());
  enterRule(_localctx, 22, OneDayLangParser::RuleFlushStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(125);
    match(OneDayLangParser::T__12);
    setState(126);
    match(OneDayLangParser::T__0);
    setState(127);
    match(OneDayLangParser::T__1);
    setState(128);
    match(OneDayLangParser::T__8);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- PutPixelStmtContext ------------------------------------------------------------------

OneDayLangParser::PutPixelStmtContext::PutPixelStmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<tree::TerminalNode *> OneDayLangParser::PutPixelStmtContext::ID() {
  return getTokens(OneDayLangParser::ID);
}

tree::TerminalNode* OneDayLangParser::PutPixelStmtContext::ID(size_t i) {
  return getToken(OneDayLangParser::ID, i);
}


size_t OneDayLangParser::PutPixelStmtContext::getRuleIndex() const {
  return OneDayLangParser::RulePutPixelStmt;
}

void OneDayLangParser::PutPixelStmtContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPutPixelStmt(this);
}

void OneDayLangParser::PutPixelStmtContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPutPixelStmt(this);
}


std::any OneDayLangParser::PutPixelStmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitPutPixelStmt(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::PutPixelStmtContext* OneDayLangParser::putPixelStmt() {
  PutPixelStmtContext *_localctx = _tracker.createInstance<PutPixelStmtContext>(_ctx, getState());
  enterRule(_localctx, 24, OneDayLangParser::RulePutPixelStmt);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(130);
    match(OneDayLangParser::T__13);
    setState(131);
    match(OneDayLangParser::T__0);
    setState(132);
    match(OneDayLangParser::ID);
    setState(133);
    match(OneDayLangParser::T__2);
    setState(134);
    match(OneDayLangParser::ID);
    setState(135);
    match(OneDayLangParser::T__2);
    setState(136);
    match(OneDayLangParser::ID);
    setState(137);
    match(OneDayLangParser::T__1);
    setState(138);
    match(OneDayLangParser::T__8);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ExprContext ------------------------------------------------------------------

OneDayLangParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<OneDayLangParser::ExprContext *> OneDayLangParser::ExprContext::expr() {
  return getRuleContexts<OneDayLangParser::ExprContext>();
}

OneDayLangParser::ExprContext* OneDayLangParser::ExprContext::expr(size_t i) {
  return getRuleContext<OneDayLangParser::ExprContext>(i);
}

tree::TerminalNode* OneDayLangParser::ExprContext::ID() {
  return getToken(OneDayLangParser::ID, 0);
}

tree::TerminalNode* OneDayLangParser::ExprContext::INT() {
  return getToken(OneDayLangParser::INT, 0);
}

tree::TerminalNode* OneDayLangParser::ExprContext::DOUBLE() {
  return getToken(OneDayLangParser::DOUBLE, 0);
}


size_t OneDayLangParser::ExprContext::getRuleIndex() const {
  return OneDayLangParser::RuleExpr;
}

void OneDayLangParser::ExprContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterExpr(this);
}

void OneDayLangParser::ExprContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitExpr(this);
}


std::any OneDayLangParser::ExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitExpr(this);
  else
    return visitor->visitChildren(this);
}


OneDayLangParser::ExprContext* OneDayLangParser::expr() {
   return expr(0);
}

OneDayLangParser::ExprContext* OneDayLangParser::expr(int precedence) {
  ParserRuleContext *parentContext = _ctx;
  size_t parentState = getState();
  OneDayLangParser::ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, parentState);
  OneDayLangParser::ExprContext *previousContext = _localctx;
  (void)previousContext; // Silence compiler, in case the context is not used by generated code.
  size_t startState = 26;
  enterRecursionRule(_localctx, 26, OneDayLangParser::RuleExpr, precedence);

    size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    unrollRecursionContexts(parentContext);
  });
  try {
    size_t alt;
    enterOuterAlt(_localctx, 1);
    setState(155);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 9, _ctx)) {
    case 1: {
      setState(141);
      match(OneDayLangParser::T__0);
      setState(142);
      expr(0);
      setState(143);
      match(OneDayLangParser::T__1);
      break;
    }

    case 2: {
      setState(145);
      match(OneDayLangParser::ID);
      setState(146);
      match(OneDayLangParser::T__9);
      setState(147);
      expr(0);
      setState(148);
      match(OneDayLangParser::T__10);
      break;
    }

    case 3: {
      setState(150);
      match(OneDayLangParser::T__14);
      setState(151);
      expr(9);
      break;
    }

    case 4: {
      setState(152);
      match(OneDayLangParser::INT);
      break;
    }

    case 5: {
      setState(153);
      match(OneDayLangParser::DOUBLE);
      break;
    }

    case 6: {
      setState(154);
      match(OneDayLangParser::ID);
      break;
    }

    default:
      break;
    }
    _ctx->stop = _input->LT(-1);
    setState(174);
    _errHandler->sync(this);
    alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx);
    while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
      if (alt == 1) {
        if (!_parseListeners.empty())
          triggerExitRuleEvent();
        previousContext = _localctx;
        setState(172);
        _errHandler->sync(this);
        switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 10, _ctx)) {
        case 1: {
          _localctx = _tracker.createInstance<ExprContext>(parentContext, parentState);
          pushNewRecursionContext(_localctx, startState, RuleExpr);
          setState(157);

          if (!(precpred(_ctx, 8))) throw FailedPredicateException(this, "precpred(_ctx, 8)");
          setState(158);
          _la = _input->LA(1);
          if (!((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & ((1ULL << OneDayLangParser::T__15)
            | (1ULL << OneDayLangParser::T__16)
            | (1ULL << OneDayLangParser::T__17))) != 0))) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(159);
          expr(9);
          break;
        }

        case 2: {
          _localctx = _tracker.createInstance<ExprContext>(parentContext, parentState);
          pushNewRecursionContext(_localctx, startState, RuleExpr);
          setState(160);

          if (!(precpred(_ctx, 7))) throw FailedPredicateException(this, "precpred(_ctx, 7)");
          setState(161);
          _la = _input->LA(1);
          if (!(_la == OneDayLangParser::T__14

          || _la == OneDayLangParser::T__18)) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(162);
          expr(8);
          break;
        }

        case 3: {
          _localctx = _tracker.createInstance<ExprContext>(parentContext, parentState);
          pushNewRecursionContext(_localctx, startState, RuleExpr);
          setState(163);

          if (!(precpred(_ctx, 6))) throw FailedPredicateException(this, "precpred(_ctx, 6)");
          setState(164);
          _la = _input->LA(1);
          if (!((((_la & ~ 0x3fULL) == 0) &&
            ((1ULL << _la) & ((1ULL << OneDayLangParser::T__19)
            | (1ULL << OneDayLangParser::T__20)
            | (1ULL << OneDayLangParser::T__21))) != 0))) {
          _errHandler->recoverInline(this);
          }
          else {
            _errHandler->reportMatch(this);
            consume();
          }
          setState(165);
          expr(7);
          break;
        }

        case 4: {
          _localctx = _tracker.createInstance<ExprContext>(parentContext, parentState);
          pushNewRecursionContext(_localctx, startState, RuleExpr);
          setState(166);

          if (!(precpred(_ctx, 5))) throw FailedPredicateException(this, "precpred(_ctx, 5)");
          setState(167);
          match(OneDayLangParser::T__22);
          setState(168);
          expr(6);
          break;
        }

        case 5: {
          _localctx = _tracker.createInstance<ExprContext>(parentContext, parentState);
          pushNewRecursionContext(_localctx, startState, RuleExpr);
          setState(169);

          if (!(precpred(_ctx, 4))) throw FailedPredicateException(this, "precpred(_ctx, 4)");
          setState(170);
          match(OneDayLangParser::T__23);
          setState(171);
          expr(5);
          break;
        }

        default:
          break;
        } 
      }
      setState(176);
      _errHandler->sync(this);
      alt = getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 11, _ctx);
    }
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }
  return _localctx;
}

//----------------- PrimitiveTypeContext ------------------------------------------------------------------

OneDayLangParser::PrimitiveTypeContext::PrimitiveTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}


size_t OneDayLangParser::PrimitiveTypeContext::getRuleIndex() const {
  return OneDayLangParser::RulePrimitiveType;
}

void OneDayLangParser::PrimitiveTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterPrimitiveType(this);
}

void OneDayLangParser::PrimitiveTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitPrimitiveType(this);
}


std::any OneDayLangParser::PrimitiveTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitPrimitiveType(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::PrimitiveTypeContext* OneDayLangParser::primitiveType() {
  PrimitiveTypeContext *_localctx = _tracker.createInstance<PrimitiveTypeContext>(_ctx, getState());
  enterRule(_localctx, 28, OneDayLangParser::RulePrimitiveType);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(177);
    _la = _input->LA(1);
    if (!(_la == OneDayLangParser::T__24

    || _la == OneDayLangParser::T__25)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ArrayTypeContext ------------------------------------------------------------------

OneDayLangParser::ArrayTypeContext::ArrayTypeContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

OneDayLangParser::PrimitiveTypeContext* OneDayLangParser::ArrayTypeContext::primitiveType() {
  return getRuleContext<OneDayLangParser::PrimitiveTypeContext>(0);
}

tree::TerminalNode* OneDayLangParser::ArrayTypeContext::INT() {
  return getToken(OneDayLangParser::INT, 0);
}


size_t OneDayLangParser::ArrayTypeContext::getRuleIndex() const {
  return OneDayLangParser::RuleArrayType;
}

void OneDayLangParser::ArrayTypeContext::enterRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->enterArrayType(this);
}

void OneDayLangParser::ArrayTypeContext::exitRule(tree::ParseTreeListener *listener) {
  auto parserListener = dynamic_cast<OneDayLangListener *>(listener);
  if (parserListener != nullptr)
    parserListener->exitArrayType(this);
}


std::any OneDayLangParser::ArrayTypeContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<OneDayLangVisitor*>(visitor))
    return parserVisitor->visitArrayType(this);
  else
    return visitor->visitChildren(this);
}

OneDayLangParser::ArrayTypeContext* OneDayLangParser::arrayType() {
  ArrayTypeContext *_localctx = _tracker.createInstance<ArrayTypeContext>(_ctx, getState());
  enterRule(_localctx, 30, OneDayLangParser::RuleArrayType);

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    enterOuterAlt(_localctx, 1);
    setState(179);
    primitiveType();
    setState(180);
    match(OneDayLangParser::T__9);
    setState(181);
    match(OneDayLangParser::INT);
    setState(182);
    match(OneDayLangParser::T__10);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

bool OneDayLangParser::sempred(RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
  switch (ruleIndex) {
    case 13: return exprSempred(antlrcpp::downCast<ExprContext *>(context), predicateIndex);

  default:
    break;
  }
  return true;
}

bool OneDayLangParser::exprSempred(ExprContext *_localctx, size_t predicateIndex) {
  switch (predicateIndex) {
    case 0: return precpred(_ctx, 8);
    case 1: return precpred(_ctx, 7);
    case 2: return precpred(_ctx, 6);
    case 3: return precpred(_ctx, 5);
    case 4: return precpred(_ctx, 4);

  default:
    break;
  }
  return true;
}

void OneDayLangParser::initialize() {
  std::call_once(onedaylangParserOnceFlag, onedaylangParserInitialize);
}
