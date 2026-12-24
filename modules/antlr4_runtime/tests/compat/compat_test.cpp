// compat.antlr4_runtime alone, through its headers.
#include <antlr4-runtime.h>
#include <tree/xpath/XPathLexer.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest headers{"the runtime's lexer through the headers", tag{"compat"}, [] {
    antlr4::ANTLRInputStream input(std::string("//a"));
    XPathLexer lexer(&input);
    auto first = lexer.nextToken();
    expect(eq(first->getType(), static_cast<std::size_t>(XPathLexer::ANYWHERE)));
    expect(eq(first->getText(), std::string{"//"}));
}};
