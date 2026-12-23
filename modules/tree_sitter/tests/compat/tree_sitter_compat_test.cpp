// compat.tree-sitter through its own header: what the descriptor builds, linked and called. Without a
// grammar a parser accepts no text, and that is what it says.
#include <tree_sitter/api.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.tree-sitter makes a parser", tag{"compat"}, [] {
    TSParser* parser = ts_parser_new();
    expect(fatal(parser != nullptr));
    expect(ts_parser_language(parser) == nullptr);
    expect(ts_parser_parse_string(parser, nullptr, "[]", 2) == nullptr);
    ts_parser_delete(parser);
    expect(eq(TREE_SITTER_LANGUAGE_VERSION, 15));
}};
