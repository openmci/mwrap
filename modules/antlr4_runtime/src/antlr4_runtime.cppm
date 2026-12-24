// mcpplibs.mwrap.antlr4_runtime — the C++ runtime of ANTLR 4: input streams, lexers, parsers, ATN simulation,
// parse trees, listeners, visitors, XPath and the token stream rewriter. Every exported name is the upstream
// entity, unchanged; the macros are in mcpplibs.mwrap.antlr4_runtime.macros, re-exported here.
module;
#include <antlr4-runtime.h>
#include <antlr4-common.h>
#include <tree/xpath/XPathLexer.h>

export module mcpplibs.mwrap.antlr4_runtime;

export import mcpplibs.mwrap.antlr4_runtime.macros;

export {
// types
using ::Ref;
using ::XPathLexer;
}

export namespace antlr4 {
// types
using ::antlr4::ANTLRErrorListener;
using ::antlr4::ANTLRErrorStrategy;
using ::antlr4::ANTLRFileStream;
using ::antlr4::ANTLRInputStream;
using ::antlr4::BailErrorStrategy;
using ::antlr4::BaseErrorListener;
using ::antlr4::BufferedTokenStream;
using ::antlr4::CancellationException;
using ::antlr4::CharStream;
using ::antlr4::CommonToken;
using ::antlr4::CommonTokenFactory;
using ::antlr4::CommonTokenStream;
using ::antlr4::ConsoleErrorListener;
using ::antlr4::DefaultErrorStrategy;
using ::antlr4::DiagnosticErrorListener;
using ::antlr4::EmptyStackException;
using ::antlr4::FailedPredicateException;
using ::antlr4::FlatHashMap;
using ::antlr4::FlatHashSet;
using ::antlr4::IOException;
using ::antlr4::IllegalArgumentException;
using ::antlr4::IllegalStateException;
using ::antlr4::IndexOutOfBoundsException;
using ::antlr4::InputMismatchException;
using ::antlr4::IntStream;
using ::antlr4::InterpreterRuleContext;
using ::antlr4::Lexer;
using ::antlr4::LexerInterpreter;
using ::antlr4::LexerNoViableAltException;
using ::antlr4::ListTokenSource;
using ::antlr4::NoSuchElementException;
using ::antlr4::NoViableAltException;
using ::antlr4::NullPointerException;
using ::antlr4::ParseCancellationException;
using ::antlr4::Parser;
using ::antlr4::ParserInterpreter;
using ::antlr4::ParserRuleContext;
using ::antlr4::ProxyErrorListener;
using ::antlr4::RecognitionException;
using ::antlr4::Recognizer;
using ::antlr4::RuleContext;
using ::antlr4::RuleContextWithAltNum;
using ::antlr4::RuntimeException;
using ::antlr4::RuntimeMetaData;
using ::antlr4::Token;
using ::antlr4::TokenFactory;
using ::antlr4::TokenSource;
using ::antlr4::TokenStream;
using ::antlr4::TokenStreamRewriter;
using ::antlr4::UnbufferedCharStream;
using ::antlr4::UnbufferedTokenStream;
using ::antlr4::UnsupportedOperationException;
using ::antlr4::WritableToken;
}

export namespace antlr4::atn {
// types
using ::antlr4::atn::ATN;
using ::antlr4::atn::ATNConfig;
using ::antlr4::atn::ATNConfigSet;
using ::antlr4::atn::ATNDeserializationOptions;
using ::antlr4::atn::ATNDeserializer;
using ::antlr4::atn::ATNSerializer;
using ::antlr4::atn::ATNSimulator;
using ::antlr4::atn::ATNState;
using ::antlr4::atn::ATNStateType;
using ::antlr4::atn::ATNType;
using ::antlr4::atn::ActionTransition;
using ::antlr4::atn::AmbiguityInfo;
using ::antlr4::atn::ArrayPredictionContext;
using ::antlr4::atn::AtomTransition;
using ::antlr4::atn::BasicBlockStartState;
using ::antlr4::atn::BasicState;
using ::antlr4::atn::BlockEndState;
using ::antlr4::atn::BlockStartState;
using ::antlr4::atn::ConstTransitionPtr;
using ::antlr4::atn::ContextSensitivityInfo;
using ::antlr4::atn::DecisionEventInfo;
using ::antlr4::atn::DecisionInfo;
using ::antlr4::atn::DecisionState;
using ::antlr4::atn::EpsilonTransition;
using ::antlr4::atn::ErrorInfo;
using ::antlr4::atn::LL1Analyzer;
using ::antlr4::atn::LexerATNConfig;
using ::antlr4::atn::LexerATNSimulator;
using ::antlr4::atn::LexerAction;
using ::antlr4::atn::LexerActionExecutor;
using ::antlr4::atn::LexerActionType;
using ::antlr4::atn::LexerChannelAction;
using ::antlr4::atn::LexerCustomAction;
using ::antlr4::atn::LexerIndexedCustomAction;
using ::antlr4::atn::LexerModeAction;
using ::antlr4::atn::LexerMoreAction;
using ::antlr4::atn::LexerPopModeAction;
using ::antlr4::atn::LexerPushModeAction;
using ::antlr4::atn::LexerSkipAction;
using ::antlr4::atn::LexerTypeAction;
using ::antlr4::atn::LookaheadEventInfo;
using ::antlr4::atn::LoopEndState;
using ::antlr4::atn::NotSetTransition;
using ::antlr4::atn::OrderedATNConfigSet;
using ::antlr4::atn::ParseInfo;
using ::antlr4::atn::ParserATNSimulator;
using ::antlr4::atn::ParserATNSimulatorOptions;
using ::antlr4::atn::PlusBlockStartState;
using ::antlr4::atn::PlusLoopbackState;
using ::antlr4::atn::PrecedencePredicateTransition;
using ::antlr4::atn::PredicateEvalInfo;
using ::antlr4::atn::PredicateTransition;
using ::antlr4::atn::PredictionContext;
using ::antlr4::atn::PredictionContextCache;
using ::antlr4::atn::PredictionContextMergeCache;
using ::antlr4::atn::PredictionContextMergeCacheOptions;
using ::antlr4::atn::PredictionContextType;
using ::antlr4::atn::PredictionMode;
using ::antlr4::atn::PredictionModeClass;
using ::antlr4::atn::ProfilingATNSimulator;
using ::antlr4::atn::RangeTransition;
using ::antlr4::atn::RuleStartState;
using ::antlr4::atn::RuleStopState;
using ::antlr4::atn::RuleTransition;
using ::antlr4::atn::SemanticContext;
using ::antlr4::atn::SemanticContextType;
using ::antlr4::atn::SerializedATNView;
using ::antlr4::atn::SetTransition;
using ::antlr4::atn::SingletonPredictionContext;
using ::antlr4::atn::StarBlockStartState;
using ::antlr4::atn::StarLoopEntryState;
using ::antlr4::atn::StarLoopbackState;
using ::antlr4::atn::TokensStartState;
using ::antlr4::atn::Transition;
using ::antlr4::atn::TransitionType;
using ::antlr4::atn::WildcardTransition;
// functions
using ::antlr4::atn::atnStateTypeName;
using ::antlr4::atn::operator!=;
using ::antlr4::atn::operator<;
using ::antlr4::atn::operator==;
using ::antlr4::atn::transitionTypeName;
}

export namespace antlr4::dfa {
// types
using ::antlr4::dfa::DFA;
using ::antlr4::dfa::DFASerializer;
using ::antlr4::dfa::DFAState;
using ::antlr4::dfa::LexerDFASerializer;
using ::antlr4::dfa::Vocabulary;
// functions
using ::antlr4::dfa::operator!=;
using ::antlr4::dfa::operator==;
}

export namespace antlr4::misc {
// types
using ::antlr4::misc::InterpreterData;
using ::antlr4::misc::InterpreterDataReader;
using ::antlr4::misc::Interval;
using ::antlr4::misc::IntervalSet;
using ::antlr4::misc::MurmurHash;
using ::antlr4::misc::Predicate;
using ::antlr4::misc::Utils;
// functions
using ::antlr4::misc::numericToSymbol;
using ::antlr4::misc::symbolToNumeric;
}

export namespace antlr4::tree {
// types
using ::antlr4::tree::AbstractParseTreeVisitor;
using ::antlr4::tree::ErrorNode;
using ::antlr4::tree::ErrorNodeImpl;
using ::antlr4::tree::ParseTree;
using ::antlr4::tree::ParseTreeListener;
using ::antlr4::tree::ParseTreeProperty;
using ::antlr4::tree::ParseTreeTracker;
using ::antlr4::tree::ParseTreeType;
using ::antlr4::tree::ParseTreeVisitor;
using ::antlr4::tree::ParseTreeWalker;
using ::antlr4::tree::SyntaxTree;
using ::antlr4::tree::TerminalNode;
using ::antlr4::tree::TerminalNodeImpl;
using ::antlr4::tree::Tree;
using ::antlr4::tree::Trees;
}

export namespace antlr4::tree::pattern {
// types
using ::antlr4::tree::pattern::Chunk;
using ::antlr4::tree::pattern::ParseTreeMatch;
using ::antlr4::tree::pattern::ParseTreePattern;
using ::antlr4::tree::pattern::ParseTreePatternMatcher;
using ::antlr4::tree::pattern::RuleTagToken;
using ::antlr4::tree::pattern::TagChunk;
using ::antlr4::tree::pattern::TextChunk;
using ::antlr4::tree::pattern::TokenTagToken;
}

export namespace antlr4::tree::xpath {
// types
using ::antlr4::tree::xpath::XPath;
using ::antlr4::tree::xpath::XPathElement;
using ::antlr4::tree::xpath::XPathLexerErrorListener;
using ::antlr4::tree::xpath::XPathRuleAnywhereElement;
using ::antlr4::tree::xpath::XPathRuleElement;
using ::antlr4::tree::xpath::XPathTokenAnywhereElement;
using ::antlr4::tree::xpath::XPathTokenElement;
using ::antlr4::tree::xpath::XPathWildcardAnywhereElement;
using ::antlr4::tree::xpath::XPathWildcardElement;
}

export namespace antlrcpp {
// types
using ::antlrcpp::Any;
using ::antlrcpp::Arrays;
using ::antlrcpp::BitSet;
using ::antlrcpp::FinalAction;
// functions
using ::antlrcpp::arrayToString;
using ::antlrcpp::downCast;
using ::antlrcpp::escapeWhitespace;
using ::antlrcpp::finally;
using ::antlrcpp::indent;
using ::antlrcpp::is;
using ::antlrcpp::join;
using ::antlrcpp::replaceString;
using ::antlrcpp::split;
using ::antlrcpp::toHexString;
using ::antlrcpp::toMap;
using ::antlrcpp::toString;
using ::antlrcpp::what;
}

export namespace antlr4::atn {
using ::antlr4::atn::Lexer;
}
