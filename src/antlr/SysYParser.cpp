
// Generated from SysYParser.g4 by ANTLR 4.13.1


#include "SysYParserVisitor.h"

#include "SysYParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

struct SysYParserStaticData final {
  SysYParserStaticData(std::vector<std::string> ruleNames,
                        std::vector<std::string> literalNames,
                        std::vector<std::string> symbolicNames)
      : ruleNames(std::move(ruleNames)), literalNames(std::move(literalNames)),
        symbolicNames(std::move(symbolicNames)),
        vocabulary(this->literalNames, this->symbolicNames) {}

  SysYParserStaticData(const SysYParserStaticData&) = delete;
  SysYParserStaticData(SysYParserStaticData&&) = delete;
  SysYParserStaticData& operator=(const SysYParserStaticData&) = delete;
  SysYParserStaticData& operator=(SysYParserStaticData&&) = delete;

  std::vector<antlr4::dfa::DFA> decisionToDFA;
  antlr4::atn::PredictionContextCache sharedContextCache;
  const std::vector<std::string> ruleNames;
  const std::vector<std::string> literalNames;
  const std::vector<std::string> symbolicNames;
  const antlr4::dfa::Vocabulary vocabulary;
  antlr4::atn::SerializedATNView serializedATN;
  std::unique_ptr<antlr4::atn::ATN> atn;
};

::antlr4::internal::OnceFlag sysyparserParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
static thread_local
#endif
SysYParserStaticData *sysyparserParserStaticData = nullptr;

void sysyparserParserInitialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  if (sysyparserParserStaticData != nullptr) {
    return;
  }
#else
  assert(sysyparserParserStaticData == nullptr);
#endif
  auto staticData = std::make_unique<SysYParserStaticData>(
    std::vector<std::string>{
      "compUnit", "decl", "varDef", "initVal", "funcDef", "param", "block", 
      "stmt", "expr", "land", "eq", "rel", "add", "mul", "unary", "lVal"
    },
    std::vector<std::string>{
      "", "'const'", "'int'", "'void'", "'if'", "'else'", "'while'", "'break'", 
      "'continue'", "'return'", "'+'", "'-'", "'*'", "'/'", "'%'", "'='", 
      "'=='", "'!='", "'<'", "'>'", "'<='", "'>='", "'!'", "'&&'", "'||'", 
      "'('", "')'", "'{'", "'}'", "'['", "']'", "','", "';'"
    },
    std::vector<std::string>{
      "", "CONST", "INT", "VOID", "IF", "ELSE", "WHILE", "BREAK", "CONTINUE", 
      "RETURN", "PLUS", "MINUS", "MUL", "DIV", "MOD", "ASSIGN", "EQ", "NEQ", 
      "LT", "GT", "LE", "GE", "NOT", "AND", "OR", "L_PAREN", "R_PAREN", 
      "L_BRACE", "R_BRACE", "L_BRACKT", "R_BRACKT", "COMMA", "SEMICOLON", 
      "IDENT", "INTEGER_CONST", "STRING", "WS", "LINE_COMMENT", "MULTILINE_COMMENT"
    }
  );
  static const int32_t serializedATNSegment[] = {
  	4,1,38,248,2,0,7,0,2,1,7,1,2,2,7,2,2,3,7,3,2,4,7,4,2,5,7,5,2,6,7,6,2,
  	7,7,7,2,8,7,8,2,9,7,9,2,10,7,10,2,11,7,11,2,12,7,12,2,13,7,13,2,14,7,
  	14,2,15,7,15,1,0,1,0,4,0,35,8,0,11,0,12,0,36,1,0,1,0,1,1,3,1,42,8,1,1,
  	1,1,1,1,1,1,1,5,1,48,8,1,10,1,12,1,51,9,1,1,1,1,1,1,2,1,2,1,2,1,2,1,2,
  	5,2,60,8,2,10,2,12,2,63,9,2,1,2,1,2,3,2,67,8,2,1,3,1,3,1,3,1,3,1,3,5,
  	3,74,8,3,10,3,12,3,77,9,3,3,3,79,8,3,1,3,3,3,82,8,3,1,4,1,4,1,4,1,4,1,
  	4,1,4,5,4,90,8,4,10,4,12,4,93,9,4,3,4,95,8,4,1,4,1,4,1,4,1,5,1,5,1,5,
  	1,5,1,5,1,5,1,5,1,5,5,5,108,8,5,10,5,12,5,111,9,5,3,5,113,8,5,1,6,1,6,
  	1,6,5,6,118,8,6,10,6,12,6,121,9,6,1,6,1,6,1,7,1,7,1,7,1,7,1,7,1,7,3,7,
  	131,8,7,1,7,1,7,1,7,1,7,1,7,1,7,1,7,1,7,1,7,3,7,142,8,7,1,7,1,7,1,7,1,
  	7,1,7,1,7,1,7,1,7,1,7,1,7,3,7,154,8,7,1,7,3,7,157,8,7,1,8,1,8,1,8,5,8,
  	162,8,8,10,8,12,8,165,9,8,1,9,1,9,1,9,5,9,170,8,9,10,9,12,9,173,9,9,1,
  	10,1,10,1,10,5,10,178,8,10,10,10,12,10,181,9,10,1,11,1,11,1,11,5,11,186,
  	8,11,10,11,12,11,189,9,11,1,12,1,12,1,12,5,12,194,8,12,10,12,12,12,197,
  	9,12,1,13,1,13,1,13,5,13,202,8,13,10,13,12,13,205,9,13,1,14,1,14,1,14,
  	1,14,1,14,1,14,1,14,1,14,1,14,1,14,1,14,5,14,218,8,14,10,14,12,14,221,
  	9,14,1,14,1,14,1,14,5,14,226,8,14,10,14,12,14,229,9,14,3,14,231,8,14,
  	1,14,1,14,1,14,3,14,236,8,14,1,15,1,15,1,15,1,15,1,15,5,15,243,8,15,10,
  	15,12,15,246,9,15,1,15,0,0,16,0,2,4,6,8,10,12,14,16,18,20,22,24,26,28,
  	30,0,7,1,0,2,3,1,0,7,8,1,0,16,17,1,0,18,21,1,0,10,11,1,0,12,14,2,0,10,
  	11,22,22,270,0,34,1,0,0,0,2,41,1,0,0,0,4,54,1,0,0,0,6,81,1,0,0,0,8,83,
  	1,0,0,0,10,99,1,0,0,0,12,114,1,0,0,0,14,156,1,0,0,0,16,158,1,0,0,0,18,
  	166,1,0,0,0,20,174,1,0,0,0,22,182,1,0,0,0,24,190,1,0,0,0,26,198,1,0,0,
  	0,28,235,1,0,0,0,30,237,1,0,0,0,32,35,3,2,1,0,33,35,3,8,4,0,34,32,1,0,
  	0,0,34,33,1,0,0,0,35,36,1,0,0,0,36,34,1,0,0,0,36,37,1,0,0,0,37,38,1,0,
  	0,0,38,39,5,0,0,1,39,1,1,0,0,0,40,42,5,1,0,0,41,40,1,0,0,0,41,42,1,0,
  	0,0,42,43,1,0,0,0,43,44,5,2,0,0,44,49,3,4,2,0,45,46,5,31,0,0,46,48,3,
  	4,2,0,47,45,1,0,0,0,48,51,1,0,0,0,49,47,1,0,0,0,49,50,1,0,0,0,50,52,1,
  	0,0,0,51,49,1,0,0,0,52,53,5,32,0,0,53,3,1,0,0,0,54,61,5,33,0,0,55,56,
  	5,29,0,0,56,57,3,16,8,0,57,58,5,30,0,0,58,60,1,0,0,0,59,55,1,0,0,0,60,
  	63,1,0,0,0,61,59,1,0,0,0,61,62,1,0,0,0,62,66,1,0,0,0,63,61,1,0,0,0,64,
  	65,5,15,0,0,65,67,3,6,3,0,66,64,1,0,0,0,66,67,1,0,0,0,67,5,1,0,0,0,68,
  	82,3,16,8,0,69,78,5,27,0,0,70,75,3,6,3,0,71,72,5,31,0,0,72,74,3,6,3,0,
  	73,71,1,0,0,0,74,77,1,0,0,0,75,73,1,0,0,0,75,76,1,0,0,0,76,79,1,0,0,0,
  	77,75,1,0,0,0,78,70,1,0,0,0,78,79,1,0,0,0,79,80,1,0,0,0,80,82,5,28,0,
  	0,81,68,1,0,0,0,81,69,1,0,0,0,82,7,1,0,0,0,83,84,7,0,0,0,84,85,5,33,0,
  	0,85,94,5,25,0,0,86,91,3,10,5,0,87,88,5,31,0,0,88,90,3,10,5,0,89,87,1,
  	0,0,0,90,93,1,0,0,0,91,89,1,0,0,0,91,92,1,0,0,0,92,95,1,0,0,0,93,91,1,
  	0,0,0,94,86,1,0,0,0,94,95,1,0,0,0,95,96,1,0,0,0,96,97,5,26,0,0,97,98,
  	3,12,6,0,98,9,1,0,0,0,99,100,5,2,0,0,100,112,5,33,0,0,101,102,5,29,0,
  	0,102,109,5,30,0,0,103,104,5,29,0,0,104,105,3,16,8,0,105,106,5,30,0,0,
  	106,108,1,0,0,0,107,103,1,0,0,0,108,111,1,0,0,0,109,107,1,0,0,0,109,110,
  	1,0,0,0,110,113,1,0,0,0,111,109,1,0,0,0,112,101,1,0,0,0,112,113,1,0,0,
  	0,113,11,1,0,0,0,114,119,5,27,0,0,115,118,3,2,1,0,116,118,3,14,7,0,117,
  	115,1,0,0,0,117,116,1,0,0,0,118,121,1,0,0,0,119,117,1,0,0,0,119,120,1,
  	0,0,0,120,122,1,0,0,0,121,119,1,0,0,0,122,123,5,28,0,0,123,13,1,0,0,0,
  	124,125,3,30,15,0,125,126,5,15,0,0,126,127,3,16,8,0,127,128,5,32,0,0,
  	128,157,1,0,0,0,129,131,3,16,8,0,130,129,1,0,0,0,130,131,1,0,0,0,131,
  	132,1,0,0,0,132,157,5,32,0,0,133,157,3,12,6,0,134,135,5,4,0,0,135,136,
  	5,25,0,0,136,137,3,16,8,0,137,138,5,26,0,0,138,141,3,14,7,0,139,140,5,
  	5,0,0,140,142,3,14,7,0,141,139,1,0,0,0,141,142,1,0,0,0,142,157,1,0,0,
  	0,143,144,5,6,0,0,144,145,5,25,0,0,145,146,3,16,8,0,146,147,5,26,0,0,
  	147,148,3,14,7,0,148,157,1,0,0,0,149,150,7,1,0,0,150,157,5,32,0,0,151,
  	153,5,9,0,0,152,154,3,16,8,0,153,152,1,0,0,0,153,154,1,0,0,0,154,155,
  	1,0,0,0,155,157,5,32,0,0,156,124,1,0,0,0,156,130,1,0,0,0,156,133,1,0,
  	0,0,156,134,1,0,0,0,156,143,1,0,0,0,156,149,1,0,0,0,156,151,1,0,0,0,157,
  	15,1,0,0,0,158,163,3,18,9,0,159,160,5,24,0,0,160,162,3,18,9,0,161,159,
  	1,0,0,0,162,165,1,0,0,0,163,161,1,0,0,0,163,164,1,0,0,0,164,17,1,0,0,
  	0,165,163,1,0,0,0,166,171,3,20,10,0,167,168,5,23,0,0,168,170,3,20,10,
  	0,169,167,1,0,0,0,170,173,1,0,0,0,171,169,1,0,0,0,171,172,1,0,0,0,172,
  	19,1,0,0,0,173,171,1,0,0,0,174,179,3,22,11,0,175,176,7,2,0,0,176,178,
  	3,22,11,0,177,175,1,0,0,0,178,181,1,0,0,0,179,177,1,0,0,0,179,180,1,0,
  	0,0,180,21,1,0,0,0,181,179,1,0,0,0,182,187,3,24,12,0,183,184,7,3,0,0,
  	184,186,3,24,12,0,185,183,1,0,0,0,186,189,1,0,0,0,187,185,1,0,0,0,187,
  	188,1,0,0,0,188,23,1,0,0,0,189,187,1,0,0,0,190,195,3,26,13,0,191,192,
  	7,4,0,0,192,194,3,26,13,0,193,191,1,0,0,0,194,197,1,0,0,0,195,193,1,0,
  	0,0,195,196,1,0,0,0,196,25,1,0,0,0,197,195,1,0,0,0,198,203,3,28,14,0,
  	199,200,7,5,0,0,200,202,3,28,14,0,201,199,1,0,0,0,202,205,1,0,0,0,203,
  	201,1,0,0,0,203,204,1,0,0,0,204,27,1,0,0,0,205,203,1,0,0,0,206,207,5,
  	25,0,0,207,208,3,16,8,0,208,209,5,26,0,0,209,236,1,0,0,0,210,236,5,34,
  	0,0,211,236,3,30,15,0,212,213,5,33,0,0,213,230,5,25,0,0,214,219,5,35,
  	0,0,215,216,5,31,0,0,216,218,3,16,8,0,217,215,1,0,0,0,218,221,1,0,0,0,
  	219,217,1,0,0,0,219,220,1,0,0,0,220,231,1,0,0,0,221,219,1,0,0,0,222,227,
  	3,16,8,0,223,224,5,31,0,0,224,226,3,16,8,0,225,223,1,0,0,0,226,229,1,
  	0,0,0,227,225,1,0,0,0,227,228,1,0,0,0,228,231,1,0,0,0,229,227,1,0,0,0,
  	230,214,1,0,0,0,230,222,1,0,0,0,230,231,1,0,0,0,231,232,1,0,0,0,232,236,
  	5,26,0,0,233,234,7,6,0,0,234,236,3,28,14,0,235,206,1,0,0,0,235,210,1,
  	0,0,0,235,211,1,0,0,0,235,212,1,0,0,0,235,233,1,0,0,0,236,29,1,0,0,0,
  	237,244,5,33,0,0,238,239,5,29,0,0,239,240,3,16,8,0,240,241,5,30,0,0,241,
  	243,1,0,0,0,242,238,1,0,0,0,243,246,1,0,0,0,244,242,1,0,0,0,244,245,1,
  	0,0,0,245,31,1,0,0,0,246,244,1,0,0,0,30,34,36,41,49,61,66,75,78,81,91,
  	94,109,112,117,119,130,141,153,156,163,171,179,187,195,203,219,227,230,
  	235,244
  };
  staticData->serializedATN = antlr4::atn::SerializedATNView(serializedATNSegment, sizeof(serializedATNSegment) / sizeof(serializedATNSegment[0]));

  antlr4::atn::ATNDeserializer deserializer;
  staticData->atn = deserializer.deserialize(staticData->serializedATN);

  const size_t count = staticData->atn->getNumberOfDecisions();
  staticData->decisionToDFA.reserve(count);
  for (size_t i = 0; i < count; i++) { 
    staticData->decisionToDFA.emplace_back(staticData->atn->getDecisionState(i), i);
  }
  sysyparserParserStaticData = staticData.release();
}

}

SysYParser::SysYParser(TokenStream *input) : SysYParser(input, antlr4::atn::ParserATNSimulatorOptions()) {}

SysYParser::SysYParser(TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser(input) {
  SysYParser::initialize();
  _interpreter = new atn::ParserATNSimulator(this, *sysyparserParserStaticData->atn, sysyparserParserStaticData->decisionToDFA, sysyparserParserStaticData->sharedContextCache, options);
}

SysYParser::~SysYParser() {
  delete _interpreter;
}

const atn::ATN& SysYParser::getATN() const {
  return *sysyparserParserStaticData->atn;
}

std::string SysYParser::getGrammarFileName() const {
  return "SysYParser.g4";
}

const std::vector<std::string>& SysYParser::getRuleNames() const {
  return sysyparserParserStaticData->ruleNames;
}

const dfa::Vocabulary& SysYParser::getVocabulary() const {
  return sysyparserParserStaticData->vocabulary;
}

antlr4::atn::SerializedATNView SysYParser::getSerializedATN() const {
  return sysyparserParserStaticData->serializedATN;
}


//----------------- CompUnitContext ------------------------------------------------------------------

SysYParser::CompUnitContext::CompUnitContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SysYParser::CompUnitContext::EOF() {
  return getToken(SysYParser::EOF, 0);
}

std::vector<SysYParser::DeclContext *> SysYParser::CompUnitContext::decl() {
  return getRuleContexts<SysYParser::DeclContext>();
}

SysYParser::DeclContext* SysYParser::CompUnitContext::decl(size_t i) {
  return getRuleContext<SysYParser::DeclContext>(i);
}

std::vector<SysYParser::FuncDefContext *> SysYParser::CompUnitContext::funcDef() {
  return getRuleContexts<SysYParser::FuncDefContext>();
}

SysYParser::FuncDefContext* SysYParser::CompUnitContext::funcDef(size_t i) {
  return getRuleContext<SysYParser::FuncDefContext>(i);
}


size_t SysYParser::CompUnitContext::getRuleIndex() const {
  return SysYParser::RuleCompUnit;
}


std::any SysYParser::CompUnitContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitCompUnit(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::CompUnitContext* SysYParser::compUnit() {
  CompUnitContext *_localctx = _tracker.createInstance<CompUnitContext>(_ctx, getState());
  enterRule(_localctx, 0, SysYParser::RuleCompUnit);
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
    setState(34); 
    _errHandler->sync(this);
    _la = _input->LA(1);
    do {
      setState(34);
      _errHandler->sync(this);
      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 0, _ctx)) {
      case 1: {
        setState(32);
        decl();
        break;
      }

      case 2: {
        setState(33);
        funcDef();
        break;
      }

      default:
        break;
      }
      setState(36); 
      _errHandler->sync(this);
      _la = _input->LA(1);
    } while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 14) != 0));
    setState(38);
    match(SysYParser::EOF);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- DeclContext ------------------------------------------------------------------

SysYParser::DeclContext::DeclContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SysYParser::DeclContext::INT() {
  return getToken(SysYParser::INT, 0);
}

std::vector<SysYParser::VarDefContext *> SysYParser::DeclContext::varDef() {
  return getRuleContexts<SysYParser::VarDefContext>();
}

SysYParser::VarDefContext* SysYParser::DeclContext::varDef(size_t i) {
  return getRuleContext<SysYParser::VarDefContext>(i);
}

tree::TerminalNode* SysYParser::DeclContext::SEMICOLON() {
  return getToken(SysYParser::SEMICOLON, 0);
}

tree::TerminalNode* SysYParser::DeclContext::CONST() {
  return getToken(SysYParser::CONST, 0);
}

std::vector<tree::TerminalNode *> SysYParser::DeclContext::COMMA() {
  return getTokens(SysYParser::COMMA);
}

tree::TerminalNode* SysYParser::DeclContext::COMMA(size_t i) {
  return getToken(SysYParser::COMMA, i);
}


size_t SysYParser::DeclContext::getRuleIndex() const {
  return SysYParser::RuleDecl;
}


std::any SysYParser::DeclContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitDecl(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::DeclContext* SysYParser::decl() {
  DeclContext *_localctx = _tracker.createInstance<DeclContext>(_ctx, getState());
  enterRule(_localctx, 2, SysYParser::RuleDecl);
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
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SysYParser::CONST) {
      setState(40);
      match(SysYParser::CONST);
    }
    setState(43);
    match(SysYParser::INT);
    setState(44);
    varDef();
    setState(49);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SysYParser::COMMA) {
      setState(45);
      match(SysYParser::COMMA);
      setState(46);
      varDef();
      setState(51);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(52);
    match(SysYParser::SEMICOLON);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- VarDefContext ------------------------------------------------------------------

SysYParser::VarDefContext::VarDefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SysYParser::VarDefContext::IDENT() {
  return getToken(SysYParser::IDENT, 0);
}

std::vector<tree::TerminalNode *> SysYParser::VarDefContext::L_BRACKT() {
  return getTokens(SysYParser::L_BRACKT);
}

tree::TerminalNode* SysYParser::VarDefContext::L_BRACKT(size_t i) {
  return getToken(SysYParser::L_BRACKT, i);
}

std::vector<SysYParser::ExprContext *> SysYParser::VarDefContext::expr() {
  return getRuleContexts<SysYParser::ExprContext>();
}

SysYParser::ExprContext* SysYParser::VarDefContext::expr(size_t i) {
  return getRuleContext<SysYParser::ExprContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::VarDefContext::R_BRACKT() {
  return getTokens(SysYParser::R_BRACKT);
}

tree::TerminalNode* SysYParser::VarDefContext::R_BRACKT(size_t i) {
  return getToken(SysYParser::R_BRACKT, i);
}

tree::TerminalNode* SysYParser::VarDefContext::ASSIGN() {
  return getToken(SysYParser::ASSIGN, 0);
}

SysYParser::InitValContext* SysYParser::VarDefContext::initVal() {
  return getRuleContext<SysYParser::InitValContext>(0);
}


size_t SysYParser::VarDefContext::getRuleIndex() const {
  return SysYParser::RuleVarDef;
}


std::any SysYParser::VarDefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitVarDef(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::VarDefContext* SysYParser::varDef() {
  VarDefContext *_localctx = _tracker.createInstance<VarDefContext>(_ctx, getState());
  enterRule(_localctx, 4, SysYParser::RuleVarDef);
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
    setState(54);
    match(SysYParser::IDENT);
    setState(61);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SysYParser::L_BRACKT) {
      setState(55);
      match(SysYParser::L_BRACKT);
      setState(56);
      expr();
      setState(57);
      match(SysYParser::R_BRACKT);
      setState(63);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(66);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SysYParser::ASSIGN) {
      setState(64);
      match(SysYParser::ASSIGN);
      setState(65);
      initVal();
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- InitValContext ------------------------------------------------------------------

SysYParser::InitValContext::InitValContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

SysYParser::ExprContext* SysYParser::InitValContext::expr() {
  return getRuleContext<SysYParser::ExprContext>(0);
}

tree::TerminalNode* SysYParser::InitValContext::L_BRACE() {
  return getToken(SysYParser::L_BRACE, 0);
}

tree::TerminalNode* SysYParser::InitValContext::R_BRACE() {
  return getToken(SysYParser::R_BRACE, 0);
}

std::vector<SysYParser::InitValContext *> SysYParser::InitValContext::initVal() {
  return getRuleContexts<SysYParser::InitValContext>();
}

SysYParser::InitValContext* SysYParser::InitValContext::initVal(size_t i) {
  return getRuleContext<SysYParser::InitValContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::InitValContext::COMMA() {
  return getTokens(SysYParser::COMMA);
}

tree::TerminalNode* SysYParser::InitValContext::COMMA(size_t i) {
  return getToken(SysYParser::COMMA, i);
}


size_t SysYParser::InitValContext::getRuleIndex() const {
  return SysYParser::RuleInitVal;
}


std::any SysYParser::InitValContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitInitVal(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::InitValContext* SysYParser::initVal() {
  InitValContext *_localctx = _tracker.createInstance<InitValContext>(_ctx, getState());
  enterRule(_localctx, 6, SysYParser::RuleInitVal);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(81);
    _errHandler->sync(this);
    switch (_input->LA(1)) {
      case SysYParser::PLUS:
      case SysYParser::MINUS:
      case SysYParser::NOT:
      case SysYParser::L_PAREN:
      case SysYParser::IDENT:
      case SysYParser::INTEGER_CONST: {
        enterOuterAlt(_localctx, 1);
        setState(68);
        expr();
        break;
      }

      case SysYParser::L_BRACE: {
        enterOuterAlt(_localctx, 2);
        setState(69);
        match(SysYParser::L_BRACE);
        setState(78);
        _errHandler->sync(this);

        _la = _input->LA(1);
        if ((((_la & ~ 0x3fULL) == 0) &&
          ((1ULL << _la) & 25941773312) != 0)) {
          setState(70);
          initVal();
          setState(75);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == SysYParser::COMMA) {
            setState(71);
            match(SysYParser::COMMA);
            setState(72);
            initVal();
            setState(77);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
        }
        setState(80);
        match(SysYParser::R_BRACE);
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

//----------------- FuncDefContext ------------------------------------------------------------------

SysYParser::FuncDefContext::FuncDefContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SysYParser::FuncDefContext::IDENT() {
  return getToken(SysYParser::IDENT, 0);
}

tree::TerminalNode* SysYParser::FuncDefContext::L_PAREN() {
  return getToken(SysYParser::L_PAREN, 0);
}

tree::TerminalNode* SysYParser::FuncDefContext::R_PAREN() {
  return getToken(SysYParser::R_PAREN, 0);
}

SysYParser::BlockContext* SysYParser::FuncDefContext::block() {
  return getRuleContext<SysYParser::BlockContext>(0);
}

tree::TerminalNode* SysYParser::FuncDefContext::INT() {
  return getToken(SysYParser::INT, 0);
}

tree::TerminalNode* SysYParser::FuncDefContext::VOID() {
  return getToken(SysYParser::VOID, 0);
}

std::vector<SysYParser::ParamContext *> SysYParser::FuncDefContext::param() {
  return getRuleContexts<SysYParser::ParamContext>();
}

SysYParser::ParamContext* SysYParser::FuncDefContext::param(size_t i) {
  return getRuleContext<SysYParser::ParamContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::FuncDefContext::COMMA() {
  return getTokens(SysYParser::COMMA);
}

tree::TerminalNode* SysYParser::FuncDefContext::COMMA(size_t i) {
  return getToken(SysYParser::COMMA, i);
}


size_t SysYParser::FuncDefContext::getRuleIndex() const {
  return SysYParser::RuleFuncDef;
}


std::any SysYParser::FuncDefContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitFuncDef(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::FuncDefContext* SysYParser::funcDef() {
  FuncDefContext *_localctx = _tracker.createInstance<FuncDefContext>(_ctx, getState());
  enterRule(_localctx, 8, SysYParser::RuleFuncDef);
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
    _la = _input->LA(1);
    if (!(_la == SysYParser::INT

    || _la == SysYParser::VOID)) {
    _errHandler->recoverInline(this);
    }
    else {
      _errHandler->reportMatch(this);
      consume();
    }
    setState(84);
    match(SysYParser::IDENT);
    setState(85);
    match(SysYParser::L_PAREN);
    setState(94);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SysYParser::INT) {
      setState(86);
      param();
      setState(91);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == SysYParser::COMMA) {
        setState(87);
        match(SysYParser::COMMA);
        setState(88);
        param();
        setState(93);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
    setState(96);
    match(SysYParser::R_PAREN);
    setState(97);
    block();
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- ParamContext ------------------------------------------------------------------

SysYParser::ParamContext::ParamContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SysYParser::ParamContext::INT() {
  return getToken(SysYParser::INT, 0);
}

tree::TerminalNode* SysYParser::ParamContext::IDENT() {
  return getToken(SysYParser::IDENT, 0);
}

std::vector<tree::TerminalNode *> SysYParser::ParamContext::L_BRACKT() {
  return getTokens(SysYParser::L_BRACKT);
}

tree::TerminalNode* SysYParser::ParamContext::L_BRACKT(size_t i) {
  return getToken(SysYParser::L_BRACKT, i);
}

std::vector<tree::TerminalNode *> SysYParser::ParamContext::R_BRACKT() {
  return getTokens(SysYParser::R_BRACKT);
}

tree::TerminalNode* SysYParser::ParamContext::R_BRACKT(size_t i) {
  return getToken(SysYParser::R_BRACKT, i);
}

std::vector<SysYParser::ExprContext *> SysYParser::ParamContext::expr() {
  return getRuleContexts<SysYParser::ExprContext>();
}

SysYParser::ExprContext* SysYParser::ParamContext::expr(size_t i) {
  return getRuleContext<SysYParser::ExprContext>(i);
}


size_t SysYParser::ParamContext::getRuleIndex() const {
  return SysYParser::RuleParam;
}


std::any SysYParser::ParamContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitParam(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::ParamContext* SysYParser::param() {
  ParamContext *_localctx = _tracker.createInstance<ParamContext>(_ctx, getState());
  enterRule(_localctx, 10, SysYParser::RuleParam);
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
    setState(99);
    match(SysYParser::INT);
    setState(100);
    match(SysYParser::IDENT);
    setState(112);
    _errHandler->sync(this);

    _la = _input->LA(1);
    if (_la == SysYParser::L_BRACKT) {
      setState(101);
      match(SysYParser::L_BRACKT);
      setState(102);
      match(SysYParser::R_BRACKT);
      setState(109);
      _errHandler->sync(this);
      _la = _input->LA(1);
      while (_la == SysYParser::L_BRACKT) {
        setState(103);
        match(SysYParser::L_BRACKT);
        setState(104);
        expr();
        setState(105);
        match(SysYParser::R_BRACKT);
        setState(111);
        _errHandler->sync(this);
        _la = _input->LA(1);
      }
    }
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- BlockContext ------------------------------------------------------------------

SysYParser::BlockContext::BlockContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SysYParser::BlockContext::L_BRACE() {
  return getToken(SysYParser::L_BRACE, 0);
}

tree::TerminalNode* SysYParser::BlockContext::R_BRACE() {
  return getToken(SysYParser::R_BRACE, 0);
}

std::vector<SysYParser::DeclContext *> SysYParser::BlockContext::decl() {
  return getRuleContexts<SysYParser::DeclContext>();
}

SysYParser::DeclContext* SysYParser::BlockContext::decl(size_t i) {
  return getRuleContext<SysYParser::DeclContext>(i);
}

std::vector<SysYParser::StmtContext *> SysYParser::BlockContext::stmt() {
  return getRuleContexts<SysYParser::StmtContext>();
}

SysYParser::StmtContext* SysYParser::BlockContext::stmt(size_t i) {
  return getRuleContext<SysYParser::StmtContext>(i);
}


size_t SysYParser::BlockContext::getRuleIndex() const {
  return SysYParser::RuleBlock;
}


std::any SysYParser::BlockContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitBlock(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::BlockContext* SysYParser::block() {
  BlockContext *_localctx = _tracker.createInstance<BlockContext>(_ctx, getState());
  enterRule(_localctx, 12, SysYParser::RuleBlock);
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
    setState(114);
    match(SysYParser::L_BRACE);
    setState(119);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 30236741590) != 0)) {
      setState(117);
      _errHandler->sync(this);
      switch (_input->LA(1)) {
        case SysYParser::CONST:
        case SysYParser::INT: {
          setState(115);
          decl();
          break;
        }

        case SysYParser::IF:
        case SysYParser::WHILE:
        case SysYParser::BREAK:
        case SysYParser::CONTINUE:
        case SysYParser::RETURN:
        case SysYParser::PLUS:
        case SysYParser::MINUS:
        case SysYParser::NOT:
        case SysYParser::L_PAREN:
        case SysYParser::L_BRACE:
        case SysYParser::SEMICOLON:
        case SysYParser::IDENT:
        case SysYParser::INTEGER_CONST: {
          setState(116);
          stmt();
          break;
        }

      default:
        throw NoViableAltException(this);
      }
      setState(121);
      _errHandler->sync(this);
      _la = _input->LA(1);
    }
    setState(122);
    match(SysYParser::R_BRACE);
   
  }
  catch (RecognitionException &e) {
    _errHandler->reportError(this, e);
    _localctx->exception = std::current_exception();
    _errHandler->recover(this, _localctx->exception);
  }

  return _localctx;
}

//----------------- StmtContext ------------------------------------------------------------------

SysYParser::StmtContext::StmtContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

SysYParser::LValContext* SysYParser::StmtContext::lVal() {
  return getRuleContext<SysYParser::LValContext>(0);
}

tree::TerminalNode* SysYParser::StmtContext::ASSIGN() {
  return getToken(SysYParser::ASSIGN, 0);
}

SysYParser::ExprContext* SysYParser::StmtContext::expr() {
  return getRuleContext<SysYParser::ExprContext>(0);
}

tree::TerminalNode* SysYParser::StmtContext::SEMICOLON() {
  return getToken(SysYParser::SEMICOLON, 0);
}

SysYParser::BlockContext* SysYParser::StmtContext::block() {
  return getRuleContext<SysYParser::BlockContext>(0);
}

tree::TerminalNode* SysYParser::StmtContext::IF() {
  return getToken(SysYParser::IF, 0);
}

tree::TerminalNode* SysYParser::StmtContext::L_PAREN() {
  return getToken(SysYParser::L_PAREN, 0);
}

tree::TerminalNode* SysYParser::StmtContext::R_PAREN() {
  return getToken(SysYParser::R_PAREN, 0);
}

std::vector<SysYParser::StmtContext *> SysYParser::StmtContext::stmt() {
  return getRuleContexts<SysYParser::StmtContext>();
}

SysYParser::StmtContext* SysYParser::StmtContext::stmt(size_t i) {
  return getRuleContext<SysYParser::StmtContext>(i);
}

tree::TerminalNode* SysYParser::StmtContext::ELSE() {
  return getToken(SysYParser::ELSE, 0);
}

tree::TerminalNode* SysYParser::StmtContext::WHILE() {
  return getToken(SysYParser::WHILE, 0);
}

tree::TerminalNode* SysYParser::StmtContext::BREAK() {
  return getToken(SysYParser::BREAK, 0);
}

tree::TerminalNode* SysYParser::StmtContext::CONTINUE() {
  return getToken(SysYParser::CONTINUE, 0);
}

tree::TerminalNode* SysYParser::StmtContext::RETURN() {
  return getToken(SysYParser::RETURN, 0);
}


size_t SysYParser::StmtContext::getRuleIndex() const {
  return SysYParser::RuleStmt;
}


std::any SysYParser::StmtContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitStmt(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::StmtContext* SysYParser::stmt() {
  StmtContext *_localctx = _tracker.createInstance<StmtContext>(_ctx, getState());
  enterRule(_localctx, 14, SysYParser::RuleStmt);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(156);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 18, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(124);
      lVal();
      setState(125);
      match(SysYParser::ASSIGN);
      setState(126);
      expr();
      setState(127);
      match(SysYParser::SEMICOLON);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(130);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 25807555584) != 0)) {
        setState(129);
        expr();
      }
      setState(132);
      match(SysYParser::SEMICOLON);
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(133);
      block();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(134);
      match(SysYParser::IF);
      setState(135);
      match(SysYParser::L_PAREN);
      setState(136);
      expr();
      setState(137);
      match(SysYParser::R_PAREN);
      setState(138);
      stmt();
      setState(141);
      _errHandler->sync(this);

      switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 16, _ctx)) {
      case 1: {
        setState(139);
        match(SysYParser::ELSE);
        setState(140);
        stmt();
        break;
      }

      default:
        break;
      }
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(143);
      match(SysYParser::WHILE);
      setState(144);
      match(SysYParser::L_PAREN);
      setState(145);
      expr();
      setState(146);
      match(SysYParser::R_PAREN);
      setState(147);
      stmt();
      break;
    }

    case 6: {
      enterOuterAlt(_localctx, 6);
      setState(149);
      _la = _input->LA(1);
      if (!(_la == SysYParser::BREAK

      || _la == SysYParser::CONTINUE)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(150);
      match(SysYParser::SEMICOLON);
      break;
    }

    case 7: {
      enterOuterAlt(_localctx, 7);
      setState(151);
      match(SysYParser::RETURN);
      setState(153);
      _errHandler->sync(this);

      _la = _input->LA(1);
      if ((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 25807555584) != 0)) {
        setState(152);
        expr();
      }
      setState(155);
      match(SysYParser::SEMICOLON);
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

//----------------- ExprContext ------------------------------------------------------------------

SysYParser::ExprContext::ExprContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SysYParser::LandContext *> SysYParser::ExprContext::land() {
  return getRuleContexts<SysYParser::LandContext>();
}

SysYParser::LandContext* SysYParser::ExprContext::land(size_t i) {
  return getRuleContext<SysYParser::LandContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::ExprContext::OR() {
  return getTokens(SysYParser::OR);
}

tree::TerminalNode* SysYParser::ExprContext::OR(size_t i) {
  return getToken(SysYParser::OR, i);
}


size_t SysYParser::ExprContext::getRuleIndex() const {
  return SysYParser::RuleExpr;
}


std::any SysYParser::ExprContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitExpr(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::ExprContext* SysYParser::expr() {
  ExprContext *_localctx = _tracker.createInstance<ExprContext>(_ctx, getState());
  enterRule(_localctx, 16, SysYParser::RuleExpr);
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
    setState(158);
    land();
    setState(163);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SysYParser::OR) {
      setState(159);
      match(SysYParser::OR);
      setState(160);
      land();
      setState(165);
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

//----------------- LandContext ------------------------------------------------------------------

SysYParser::LandContext::LandContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SysYParser::EqContext *> SysYParser::LandContext::eq() {
  return getRuleContexts<SysYParser::EqContext>();
}

SysYParser::EqContext* SysYParser::LandContext::eq(size_t i) {
  return getRuleContext<SysYParser::EqContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::LandContext::AND() {
  return getTokens(SysYParser::AND);
}

tree::TerminalNode* SysYParser::LandContext::AND(size_t i) {
  return getToken(SysYParser::AND, i);
}


size_t SysYParser::LandContext::getRuleIndex() const {
  return SysYParser::RuleLand;
}


std::any SysYParser::LandContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitLand(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::LandContext* SysYParser::land() {
  LandContext *_localctx = _tracker.createInstance<LandContext>(_ctx, getState());
  enterRule(_localctx, 18, SysYParser::RuleLand);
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
    setState(166);
    eq();
    setState(171);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SysYParser::AND) {
      setState(167);
      match(SysYParser::AND);
      setState(168);
      eq();
      setState(173);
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

//----------------- EqContext ------------------------------------------------------------------

SysYParser::EqContext::EqContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SysYParser::RelContext *> SysYParser::EqContext::rel() {
  return getRuleContexts<SysYParser::RelContext>();
}

SysYParser::RelContext* SysYParser::EqContext::rel(size_t i) {
  return getRuleContext<SysYParser::RelContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::EqContext::EQ() {
  return getTokens(SysYParser::EQ);
}

tree::TerminalNode* SysYParser::EqContext::EQ(size_t i) {
  return getToken(SysYParser::EQ, i);
}

std::vector<tree::TerminalNode *> SysYParser::EqContext::NEQ() {
  return getTokens(SysYParser::NEQ);
}

tree::TerminalNode* SysYParser::EqContext::NEQ(size_t i) {
  return getToken(SysYParser::NEQ, i);
}


size_t SysYParser::EqContext::getRuleIndex() const {
  return SysYParser::RuleEq;
}


std::any SysYParser::EqContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitEq(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::EqContext* SysYParser::eq() {
  EqContext *_localctx = _tracker.createInstance<EqContext>(_ctx, getState());
  enterRule(_localctx, 20, SysYParser::RuleEq);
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
    setState(174);
    rel();
    setState(179);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SysYParser::EQ

    || _la == SysYParser::NEQ) {
      setState(175);
      _la = _input->LA(1);
      if (!(_la == SysYParser::EQ

      || _la == SysYParser::NEQ)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(176);
      rel();
      setState(181);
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

//----------------- RelContext ------------------------------------------------------------------

SysYParser::RelContext::RelContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SysYParser::AddContext *> SysYParser::RelContext::add() {
  return getRuleContexts<SysYParser::AddContext>();
}

SysYParser::AddContext* SysYParser::RelContext::add(size_t i) {
  return getRuleContext<SysYParser::AddContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::RelContext::LT() {
  return getTokens(SysYParser::LT);
}

tree::TerminalNode* SysYParser::RelContext::LT(size_t i) {
  return getToken(SysYParser::LT, i);
}

std::vector<tree::TerminalNode *> SysYParser::RelContext::GT() {
  return getTokens(SysYParser::GT);
}

tree::TerminalNode* SysYParser::RelContext::GT(size_t i) {
  return getToken(SysYParser::GT, i);
}

std::vector<tree::TerminalNode *> SysYParser::RelContext::LE() {
  return getTokens(SysYParser::LE);
}

tree::TerminalNode* SysYParser::RelContext::LE(size_t i) {
  return getToken(SysYParser::LE, i);
}

std::vector<tree::TerminalNode *> SysYParser::RelContext::GE() {
  return getTokens(SysYParser::GE);
}

tree::TerminalNode* SysYParser::RelContext::GE(size_t i) {
  return getToken(SysYParser::GE, i);
}


size_t SysYParser::RelContext::getRuleIndex() const {
  return SysYParser::RuleRel;
}


std::any SysYParser::RelContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitRel(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::RelContext* SysYParser::rel() {
  RelContext *_localctx = _tracker.createInstance<RelContext>(_ctx, getState());
  enterRule(_localctx, 22, SysYParser::RuleRel);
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
    setState(182);
    add();
    setState(187);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 3932160) != 0)) {
      setState(183);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 3932160) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(184);
      add();
      setState(189);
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

//----------------- AddContext ------------------------------------------------------------------

SysYParser::AddContext::AddContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SysYParser::MulContext *> SysYParser::AddContext::mul() {
  return getRuleContexts<SysYParser::MulContext>();
}

SysYParser::MulContext* SysYParser::AddContext::mul(size_t i) {
  return getRuleContext<SysYParser::MulContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::AddContext::PLUS() {
  return getTokens(SysYParser::PLUS);
}

tree::TerminalNode* SysYParser::AddContext::PLUS(size_t i) {
  return getToken(SysYParser::PLUS, i);
}

std::vector<tree::TerminalNode *> SysYParser::AddContext::MINUS() {
  return getTokens(SysYParser::MINUS);
}

tree::TerminalNode* SysYParser::AddContext::MINUS(size_t i) {
  return getToken(SysYParser::MINUS, i);
}


size_t SysYParser::AddContext::getRuleIndex() const {
  return SysYParser::RuleAdd;
}


std::any SysYParser::AddContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitAdd(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::AddContext* SysYParser::add() {
  AddContext *_localctx = _tracker.createInstance<AddContext>(_ctx, getState());
  enterRule(_localctx, 24, SysYParser::RuleAdd);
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
    setState(190);
    mul();
    setState(195);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SysYParser::PLUS

    || _la == SysYParser::MINUS) {
      setState(191);
      _la = _input->LA(1);
      if (!(_la == SysYParser::PLUS

      || _la == SysYParser::MINUS)) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(192);
      mul();
      setState(197);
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

//----------------- MulContext ------------------------------------------------------------------

SysYParser::MulContext::MulContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

std::vector<SysYParser::UnaryContext *> SysYParser::MulContext::unary() {
  return getRuleContexts<SysYParser::UnaryContext>();
}

SysYParser::UnaryContext* SysYParser::MulContext::unary(size_t i) {
  return getRuleContext<SysYParser::UnaryContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::MulContext::MUL() {
  return getTokens(SysYParser::MUL);
}

tree::TerminalNode* SysYParser::MulContext::MUL(size_t i) {
  return getToken(SysYParser::MUL, i);
}

std::vector<tree::TerminalNode *> SysYParser::MulContext::DIV() {
  return getTokens(SysYParser::DIV);
}

tree::TerminalNode* SysYParser::MulContext::DIV(size_t i) {
  return getToken(SysYParser::DIV, i);
}

std::vector<tree::TerminalNode *> SysYParser::MulContext::MOD() {
  return getTokens(SysYParser::MOD);
}

tree::TerminalNode* SysYParser::MulContext::MOD(size_t i) {
  return getToken(SysYParser::MOD, i);
}


size_t SysYParser::MulContext::getRuleIndex() const {
  return SysYParser::RuleMul;
}


std::any SysYParser::MulContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitMul(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::MulContext* SysYParser::mul() {
  MulContext *_localctx = _tracker.createInstance<MulContext>(_ctx, getState());
  enterRule(_localctx, 26, SysYParser::RuleMul);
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
    setState(198);
    unary();
    setState(203);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while ((((_la & ~ 0x3fULL) == 0) &&
      ((1ULL << _la) & 28672) != 0)) {
      setState(199);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 28672) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(200);
      unary();
      setState(205);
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

//----------------- UnaryContext ------------------------------------------------------------------

SysYParser::UnaryContext::UnaryContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SysYParser::UnaryContext::L_PAREN() {
  return getToken(SysYParser::L_PAREN, 0);
}

std::vector<SysYParser::ExprContext *> SysYParser::UnaryContext::expr() {
  return getRuleContexts<SysYParser::ExprContext>();
}

SysYParser::ExprContext* SysYParser::UnaryContext::expr(size_t i) {
  return getRuleContext<SysYParser::ExprContext>(i);
}

tree::TerminalNode* SysYParser::UnaryContext::R_PAREN() {
  return getToken(SysYParser::R_PAREN, 0);
}

tree::TerminalNode* SysYParser::UnaryContext::INTEGER_CONST() {
  return getToken(SysYParser::INTEGER_CONST, 0);
}

SysYParser::LValContext* SysYParser::UnaryContext::lVal() {
  return getRuleContext<SysYParser::LValContext>(0);
}

tree::TerminalNode* SysYParser::UnaryContext::IDENT() {
  return getToken(SysYParser::IDENT, 0);
}

tree::TerminalNode* SysYParser::UnaryContext::STRING() {
  return getToken(SysYParser::STRING, 0);
}

std::vector<tree::TerminalNode *> SysYParser::UnaryContext::COMMA() {
  return getTokens(SysYParser::COMMA);
}

tree::TerminalNode* SysYParser::UnaryContext::COMMA(size_t i) {
  return getToken(SysYParser::COMMA, i);
}

SysYParser::UnaryContext* SysYParser::UnaryContext::unary() {
  return getRuleContext<SysYParser::UnaryContext>(0);
}

tree::TerminalNode* SysYParser::UnaryContext::PLUS() {
  return getToken(SysYParser::PLUS, 0);
}

tree::TerminalNode* SysYParser::UnaryContext::MINUS() {
  return getToken(SysYParser::MINUS, 0);
}

tree::TerminalNode* SysYParser::UnaryContext::NOT() {
  return getToken(SysYParser::NOT, 0);
}


size_t SysYParser::UnaryContext::getRuleIndex() const {
  return SysYParser::RuleUnary;
}


std::any SysYParser::UnaryContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitUnary(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::UnaryContext* SysYParser::unary() {
  UnaryContext *_localctx = _tracker.createInstance<UnaryContext>(_ctx, getState());
  enterRule(_localctx, 28, SysYParser::RuleUnary);
  size_t _la = 0;

#if __cplusplus > 201703L
  auto onExit = finally([=, this] {
#else
  auto onExit = finally([=] {
#endif
    exitRule();
  });
  try {
    setState(235);
    _errHandler->sync(this);
    switch (getInterpreter<atn::ParserATNSimulator>()->adaptivePredict(_input, 28, _ctx)) {
    case 1: {
      enterOuterAlt(_localctx, 1);
      setState(206);
      match(SysYParser::L_PAREN);
      setState(207);
      expr();
      setState(208);
      match(SysYParser::R_PAREN);
      break;
    }

    case 2: {
      enterOuterAlt(_localctx, 2);
      setState(210);
      match(SysYParser::INTEGER_CONST);
      break;
    }

    case 3: {
      enterOuterAlt(_localctx, 3);
      setState(211);
      lVal();
      break;
    }

    case 4: {
      enterOuterAlt(_localctx, 4);
      setState(212);
      match(SysYParser::IDENT);
      setState(213);
      match(SysYParser::L_PAREN);
      setState(230);
      _errHandler->sync(this);
      switch (_input->LA(1)) {
        case SysYParser::STRING: {
          setState(214);
          match(SysYParser::STRING);
          setState(219);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == SysYParser::COMMA) {
            setState(215);
            match(SysYParser::COMMA);
            setState(216);
            expr();
            setState(221);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          break;
        }

        case SysYParser::PLUS:
        case SysYParser::MINUS:
        case SysYParser::NOT:
        case SysYParser::L_PAREN:
        case SysYParser::IDENT:
        case SysYParser::INTEGER_CONST: {
          setState(222);
          expr();
          setState(227);
          _errHandler->sync(this);
          _la = _input->LA(1);
          while (_la == SysYParser::COMMA) {
            setState(223);
            match(SysYParser::COMMA);
            setState(224);
            expr();
            setState(229);
            _errHandler->sync(this);
            _la = _input->LA(1);
          }
          break;
        }

        case SysYParser::R_PAREN: {
          break;
        }

      default:
        break;
      }
      setState(232);
      match(SysYParser::R_PAREN);
      break;
    }

    case 5: {
      enterOuterAlt(_localctx, 5);
      setState(233);
      _la = _input->LA(1);
      if (!((((_la & ~ 0x3fULL) == 0) &&
        ((1ULL << _la) & 4197376) != 0))) {
      _errHandler->recoverInline(this);
      }
      else {
        _errHandler->reportMatch(this);
        consume();
      }
      setState(234);
      unary();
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

//----------------- LValContext ------------------------------------------------------------------

SysYParser::LValContext::LValContext(ParserRuleContext *parent, size_t invokingState)
  : ParserRuleContext(parent, invokingState) {
}

tree::TerminalNode* SysYParser::LValContext::IDENT() {
  return getToken(SysYParser::IDENT, 0);
}

std::vector<tree::TerminalNode *> SysYParser::LValContext::L_BRACKT() {
  return getTokens(SysYParser::L_BRACKT);
}

tree::TerminalNode* SysYParser::LValContext::L_BRACKT(size_t i) {
  return getToken(SysYParser::L_BRACKT, i);
}

std::vector<SysYParser::ExprContext *> SysYParser::LValContext::expr() {
  return getRuleContexts<SysYParser::ExprContext>();
}

SysYParser::ExprContext* SysYParser::LValContext::expr(size_t i) {
  return getRuleContext<SysYParser::ExprContext>(i);
}

std::vector<tree::TerminalNode *> SysYParser::LValContext::R_BRACKT() {
  return getTokens(SysYParser::R_BRACKT);
}

tree::TerminalNode* SysYParser::LValContext::R_BRACKT(size_t i) {
  return getToken(SysYParser::R_BRACKT, i);
}


size_t SysYParser::LValContext::getRuleIndex() const {
  return SysYParser::RuleLVal;
}


std::any SysYParser::LValContext::accept(tree::ParseTreeVisitor *visitor) {
  if (auto parserVisitor = dynamic_cast<SysYParserVisitor*>(visitor))
    return parserVisitor->visitLVal(this);
  else
    return visitor->visitChildren(this);
}

SysYParser::LValContext* SysYParser::lVal() {
  LValContext *_localctx = _tracker.createInstance<LValContext>(_ctx, getState());
  enterRule(_localctx, 30, SysYParser::RuleLVal);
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
    setState(237);
    match(SysYParser::IDENT);
    setState(244);
    _errHandler->sync(this);
    _la = _input->LA(1);
    while (_la == SysYParser::L_BRACKT) {
      setState(238);
      match(SysYParser::L_BRACKT);
      setState(239);
      expr();
      setState(240);
      match(SysYParser::R_BRACKT);
      setState(246);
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

void SysYParser::initialize() {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
  sysyparserParserInitialize();
#else
  ::antlr4::internal::call_once(sysyparserParserOnceFlag, sysyparserParserInitialize);
#endif
}
