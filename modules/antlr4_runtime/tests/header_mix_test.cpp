// The header and the module in one program.
#include <antlr4-runtime.h>

import mcpplibs.mwrap.antlr4_runtime;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header's and the module's names are one", tag{"header mix"}, [] {
    antlr4::ANTLRInputStream input(std::string("abc"));
    antlr4::CharStream* stream = &input;
    Ref<antlr4::Token> token;
    expect(not token);
    stream->consume();
    expect(eq(stream->LA(1), static_cast<std::size_t>('b')));
}};
