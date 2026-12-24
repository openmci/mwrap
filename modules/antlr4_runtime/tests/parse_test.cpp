// A parser written the way the ANTLR tool writes one (a rule is a context and a function that matches tokens), over the
// generated lexer the runtime itself carries, XPathLexer: its tokens are the parts of a path such as //expr/ID.
import std;
import mcpplibs.mwrap.antlr4_runtime;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

// grammar: path : (separator element)* EOF;  separator : ANYWHERE | ROOT;  element : TOKEN_REF | RULE_REF | WILDCARD;
class PathParser : public antlr4::Parser {
public:
    enum { RulePath = 0, RuleSeparator = 1, RuleElement = 2 };
    explicit PathParser(antlr4::TokenStream* input) : Parser(input) {}

    std::string getGrammarFileName() const override { return "Path.g4"; }
    const std::vector<std::string>& getRuleNames() const override {
        static const std::vector<std::string> names{"path", "separator", "element"};
        return names;
    }
    const antlr4::dfa::Vocabulary& getVocabulary() const override { return _lexer->getVocabulary(); }
    const antlr4::atn::ATN& getATN() const override { return _lexer->getATN(); }
    void use(const antlr4::Lexer& lexer) { _lexer = &lexer; }

    struct PathContext : antlr4::ParserRuleContext {
        using ParserRuleContext::ParserRuleContext;
        std::size_t getRuleIndex() const override { return RulePath; }
    };
    struct SeparatorContext : antlr4::ParserRuleContext {
        using ParserRuleContext::ParserRuleContext;
        std::size_t getRuleIndex() const override { return RuleSeparator; }
    };
    struct ElementContext : antlr4::ParserRuleContext {
        using ParserRuleContext::ParserRuleContext;
        std::size_t getRuleIndex() const override { return RuleElement; }
    };

    PathContext* path() {
        auto* context = _tracker.createInstance<PathContext>(_ctx, getState());
        enterRule(context, 0, RulePath);
        enterOuterAlt(context, 1);
        while (_input->LA(1) == XPathLexer::ANYWHERE || _input->LA(1) == XPathLexer::ROOT) {
            separator();
            element();
        }
        match(antlr4::Token::EOF);
        exitRule();
        return context;
    }

private:
    void separator() {
        enterRule(_tracker.createInstance<SeparatorContext>(_ctx, getState()), 2, RuleSeparator);
        enterOuterAlt(_ctx, 1);
        match(_input->LA(1));
        exitRule();
    }
    void element() {
        enterRule(_tracker.createInstance<ElementContext>(_ctx, getState()), 4, RuleElement);
        enterOuterAlt(_ctx, 1);
        match(_input->LA(1));
        exitRule();
    }

    const antlr4::Lexer* _lexer = nullptr;
    antlr4::tree::ParseTreeTracker _tracker;
};

struct Parsed {
    antlr4::ANTLRInputStream input;
    XPathLexer lexer;
    antlr4::CommonTokenStream tokens;
    PathParser parser;
    PathParser::PathContext* tree = nullptr;
    explicit Parsed(std::string_view text) : input(text), lexer(&input), tokens(&lexer), parser(&tokens) {
        parser.use(lexer);
        tree = parser.path();
    }
};

struct Collect : antlr4::tree::ParseTreeListener {
    std::vector<std::string> events;
    void enterEveryRule(antlr4::ParserRuleContext* ctx) override {
        events.push_back("enter " + std::to_string(ctx->getRuleIndex()));
    }
    void exitEveryRule(antlr4::ParserRuleContext* ctx) override {
        events.push_back("exit " + std::to_string(ctx->getRuleIndex()));
    }
    void visitTerminal(antlr4::tree::TerminalNode* node) override { events.push_back(node->getText()); }
    void visitErrorNode(antlr4::tree::ErrorNode*) override { events.push_back("error"); }
};

}  // namespace

UTest tokens{"the runtime's lexer splits a path into its tokens", tag{"api"}, [] {
    antlr4::ANTLRInputStream input("//expr/ID");
    XPathLexer lexer(&input);
    antlr4::CommonTokenStream stream(&lexer);
    stream.fill();
    std::vector<std::size_t> types;
    std::vector<std::string> texts;
    for (antlr4::Token* token : stream.getTokens()) {
        types.push_back(token->getType());
        texts.push_back(token->getText());
    }
    expect(eq(types, std::vector<std::size_t>{XPathLexer::ANYWHERE, XPathLexer::RULE_REF, XPathLexer::ROOT,
                                              XPathLexer::TOKEN_REF, antlr4::Token::EOF}));
    expect(eq(texts, std::vector<std::string>{"//", "expr", "/", "ID", "<EOF>"}));
    expect(eq(lexer.getVocabulary().getSymbolicName(XPathLexer::WILDCARD), std::string_view{"WILDCARD"}));
}};

UTest tree{"a parse tree, walked by a listener", tag{"api"}, [] {
    Parsed parsed("//expr/*");
    expect(eq(parsed.tree->getText(), std::string{"//expr/*<EOF>"}));
    expect(eq(parsed.tree->toStringTree(&parsed.parser),
              std::string{"(path (separator //) (element expr) (separator /) (element *) <EOF>)"}));
    Collect listener;
    antlr4::tree::ParseTreeWalker::DEFAULT.walk(&listener, parsed.tree);
    expect(eq(listener.events, std::vector<std::string>{"enter 0", "enter 1", "//", "exit 1", "enter 2", "expr", "exit 2",
                                                        "enter 1", "/", "exit 1", "enter 2", "*", "exit 2", "<EOF>",
                                                        "exit 0"}));
    expect(eq(parsed.parser.getNumberOfSyntaxErrors(), 0u));
}};

UTest xpath{"XPath finds the nodes of a rule", tag{"api"}, [] {
    Parsed parsed("/a//B");
    auto found = antlr4::tree::xpath::XPath::findAll(parsed.tree, "//element", &parsed.parser);
    std::vector<std::string> texts;
    for (auto* node : found) texts.push_back(node->getText());
    expect(eq(texts, std::vector<std::string>{"a", "B"}));
}};

UTest rewriter{"a token stream rewriter edits the text without changing the tokens", tag{"api"}, [] {
    Parsed parsed("//expr/ID");
    antlr4::TokenStreamRewriter rewriter(&parsed.tokens);
    rewriter.insertBefore(std::size_t{0}, "[");
    rewriter.replace(std::size_t{1}, "stat");
    rewriter.Delete(std::size_t{4});  // <EOF>
    expect(eq(rewriter.getText(), std::string{"[//stat/ID"}));
    expect(eq(parsed.tokens.getText(), std::string{"//expr/ID"}));
}};

UTest errors{"a character no rule matches reaches an error listener", tag{"api"}, [] {
    struct Listener : antlr4::BaseErrorListener {
        std::vector<std::string> messages;
        void syntaxError(antlr4::Recognizer*, antlr4::Token*, std::size_t line, std::size_t column, const std::string& message,
                         std::exception_ptr) override {
            messages.push_back(std::to_string(line) + ":" + std::to_string(column) + " " + message);
        }
    } listener;
    antlr4::ANTLRInputStream input("/#a");
    XPathLexer lexer(&input);
    lexer.removeErrorListeners();
    lexer.addErrorListener(&listener);
    antlr4::CommonTokenStream stream(&lexer);
    stream.fill();
    expect(eq(listener.messages, std::vector<std::string>{"1:1 token recognition error at: '#'"}));
}};
