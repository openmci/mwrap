// JSON texts parsed with the grammar of grammar/, walked, edited and queried through the module.
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.tree_sitter;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::tree_sitter::macros;

extern "C" const TSLanguage* tree_sitter_json(void);

static_assert(macros::TREE_SITTER_LANGUAGE_VERSION == 15);
static_assert(macros::TREE_SITTER_MIN_COMPATIBLE_LANGUAGE_VERSION == 13);

namespace {
struct Parser {
    TSParser* get = ts_parser_new();
    Parser() { ts_parser_set_language(get, tree_sitter_json()); }
    ~Parser() { ts_parser_delete(get); }
    TSTree* parse(std::string_view text, const TSTree* old = nullptr) const {
        return ts_parser_parse_string(get, old, text.data(), static_cast<std::uint32_t>(text.size()));
    }
};
std::string tree_text(TSNode node) {
    char* text = ts_node_string(node);
    std::string out = text;
    std::free(text);
    return out;
}
std::string source_of(TSNode node, std::string_view text) {
    return std::string(text.substr(ts_node_start_byte(node), ts_node_end_byte(node) - ts_node_start_byte(node)));
}
constexpr std::string_view sample = R"({"a": [1, 2], "b": true})";
}  // namespace

UTest parse_and_walk{"a text becomes a syntax tree", tag{"tree_sitter"}, [] {
    const Parser parser;
    expect(ts_parser_language(parser.get) == tree_sitter_json());
    TSTree* tree = parser.parse(R"({"a": [1, 2]})");
    expect(fatal(tree != nullptr));
    const TSNode root = ts_tree_root_node(tree);
    expect(eq(tree_text(root),
              std::string("(document (object (pair key: (string (string_content)) "
                          "value: (array (number) (number)))))")));
    const TSNode pair = ts_node_named_child(ts_node_named_child(root, 0), 0);
    expect(eq(std::string_view{ts_node_type(pair)}, std::string_view{"pair"}));
    const TSNode value = ts_node_child_by_field_name(pair, "value", 5);
    expect(!ts_node_is_null(value));
    expect(eq(ts_node_named_child_count(value), 2u));
    expect(eq(ts_node_start_byte(value), 6u));
    expect(eq(ts_node_end_point(value).column, 12u));
    expect(ts_node_eq(ts_node_parent(value), pair));
    expect(eq(std::string_view{ts_node_type(ts_node_next_sibling(ts_node_child(pair, 0)))}, std::string_view{":"}));

    TSTreeCursor cursor = ts_tree_cursor_new(root);
    std::string path;
    do path += std::string(ts_node_type(ts_tree_cursor_current_node(&cursor))) + "/";
    while (ts_tree_cursor_goto_first_child(&cursor));
    expect(eq(path, std::string("document/object/{/")));
    expect(eq(ts_tree_cursor_current_depth(&cursor), 2u));
    expect(ts_tree_cursor_goto_parent(&cursor));
    ts_tree_cursor_delete(&cursor);
    ts_tree_delete(tree);
}};

UTest edit{"an edited text is parsed again from the old tree", tag{"tree_sitter"}, [] {
    const Parser parser;
    const std::string before = "[1, 2]", after = "[1, true]";
    TSTree* old = parser.parse(before);
    const TSInputEdit change{.start_byte = 4, .old_end_byte = 5, .new_end_byte = 8,
                             .start_point = {0, 4}, .old_end_point = {0, 5}, .new_end_point = {0, 8}};
    ts_tree_edit(old, &change);
    expect(ts_node_has_changes(ts_tree_root_node(old)));
    TSTree* updated = parser.parse(after, old);
    expect(eq(tree_text(ts_tree_root_node(updated)), std::string("(document (array (number) (true)))")));
    std::uint32_t ranges = 0;
    TSRange* changed = ts_tree_get_changed_ranges(old, updated, &ranges);
    expect(ge(ranges, 1u));
    std::free(changed);
    ts_tree_delete(old);
    ts_tree_delete(updated);
}};

UTest query{"a pattern finds the keys", tag{"tree_sitter"}, [] {
    const Parser parser;
    TSTree* tree = parser.parse(sample);
    const std::string_view pattern = "(pair key: (string (string_content) @key))";
    std::uint32_t offset = 0;
    TSQueryError error{};
    TSQuery* query = ts_query_new(tree_sitter_json(), pattern.data(), pattern.size(), &offset, &error);
    expect(fatal(query != nullptr && error == TSQueryErrorNone));
    expect(eq(ts_query_pattern_count(query), 1u));
    expect(eq(ts_query_capture_count(query), 1u));
    std::uint32_t length = 0;
    expect(eq(std::string_view{ts_query_capture_name_for_id(query, 0, &length)}, std::string_view{"key"}));

    TSQueryCursor* cursor = ts_query_cursor_new();
    ts_query_cursor_exec(cursor, query, ts_tree_root_node(tree));
    std::string keys;
    TSQueryMatch match{};
    while (ts_query_cursor_next_match(cursor, &match)) keys += source_of(match.captures[0].node, sample);
    expect(eq(keys, std::string("ab")));
    ts_query_cursor_delete(cursor);
    ts_query_delete(query);

    expect(ts_query_new(tree_sitter_json(), "(nothing)", 9, &offset, &error) == nullptr);
    expect(error == TSQueryErrorNodeType);
    expect(eq(offset, 1u));
    ts_tree_delete(tree);
}};

UTest errors_and_input{"broken text, a read callback and UTF-16", tag{"tree_sitter"}, [] {
    const Parser parser;
    TSTree* broken = parser.parse("[1, ");
    expect(ts_node_has_error(ts_tree_root_node(broken)));
    ts_tree_delete(broken);

    // One byte for each call of the reader.
    std::string_view text = "[true, false]";
    const TSInput input{.payload = &text,
                        .read = [](void* payload, std::uint32_t at, TSPoint, std::uint32_t* length) -> const char* {
                            const auto& all = *static_cast<const std::string_view*>(payload);
                            *length = at < all.size() ? 1 : 0;
                            return all.data() + (at < all.size() ? at : 0);
                        },
                        .encoding = TSInputEncodingUTF8,
                        .decode = nullptr};
    TSTree* read = ts_parser_parse(parser.get, nullptr, input);
    expect(eq(tree_text(ts_tree_root_node(read)), std::string("(document (array (true) (false)))")));
    ts_tree_delete(read);

    const char wide[] = {'[', 0, '1', 0, ']', 0};
    TSTree* utf16 = ts_parser_parse_string_encoding(parser.get, nullptr, wide, sizeof wide, TSInputEncodingUTF16LE);
    expect(eq(tree_text(ts_tree_root_node(utf16)), std::string("(document (array (number)))")));
    ts_tree_delete(utf16);
}};

UTest language{"the grammar describes itself", tag{"tree_sitter"}, [] {
    const TSLanguage* json = tree_sitter_json();
    expect(eq(ts_language_abi_version(json), 14u));
    expect(!ts_language_is_wasm(json));
    const TSSymbol number = ts_language_symbol_for_name(json, "number", 6, true);
    expect(eq(std::string_view{ts_language_symbol_name(json, number)}, std::string_view{"number"}));
    expect(ts_language_symbol_type(json, number) == TSSymbolTypeRegular);
    expect(eq(ts_language_field_count(json), 2u));
    expect(ne(ts_language_field_id_for_name(json, "key", 3), 0));
    TSLookaheadIterator* lookahead = ts_lookahead_iterator_new(json, 1);
    expect(fatal(lookahead != nullptr));
    int symbols = 0;
    while (ts_lookahead_iterator_next(lookahead)) ++symbols;
    expect(gt(symbols, 0));
    ts_lookahead_iterator_delete(lookahead);
}};

UTest allocator{"the allocator is the program's when it asks", tag{"tree_sitter"}, [] {
    static std::size_t allocations;
    ts_set_allocator([](std::size_t size) { ++allocations; return std::malloc(size); },
                     [](std::size_t count, std::size_t size) { ++allocations; return std::calloc(count, size); },
                     [](void* at, std::size_t size) { return std::realloc(at, size); },
                     [](void* at) { std::free(at); });
    {
        const Parser parser;
        ts_tree_delete(parser.parse("[1]"));
    }
    ts_set_allocator(nullptr, nullptr, nullptr, nullptr);
    expect(gt(allocations, std::size_t{0}));
}};
