// A document is parsed, searched with CSS selectors, changed and written back; a URL and a charset are read.
#include <cstddef>
#include <string>

import mcpplibs.mwrap.lexbor;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::lexbor;
namespace macros = mcpplibs::mwrap::lexbor::macros;

const lxb_char_t* bytes(const char* text) { return reinterpret_cast<const lxb_char_t*>(text); }

std::string text_of(const lxb_char_t* data, std::size_t length) {
    return data == nullptr ? std::string() : std::string(reinterpret_cast<const char*>(data), length);
}

lxb_status_t append(const lxb_char_t* data, size_t length, void* context) {
    static_cast<std::string*>(context)->append(reinterpret_cast<const char*>(data), length);
    return LXB_STATUS_OK;
}

lxb_status_t collect(lxb_dom_node_t* node, lxb_css_selector_specificity_t, void* context) {
    size_t length = 0;
    const lxb_char_t* id = lxb_dom_element_get_attribute(macros::lxb_dom_interface_element(node), bytes("id"), 2,
                                                         &length);
    static_cast<std::string*>(context)->append(text_of(id, length) + ";");
    return LXB_STATUS_OK;
}

lxb_html_document_t* parse(const std::string& html) {
    lxb_html_document_t* document = lxb_html_document_create();
    lxb_html_document_parse(document, bytes(html.data()), html.size());
    return document;
}

UTest lexbor_html{"a document is parsed, changed and serialized", tag{"api"}, [] {
    lxb_html_document_t* document = parse("<title>A page</title><p class=x>One<p>Two");
    size_t length = 0;
    const lxb_char_t* title = lxb_html_document_title(document, &length);
    expect(eq(text_of(title, length), std::string("A page")));
    lxb_html_body_element_t* body = lxb_html_document_body_element(document);
    expect(fatal(body != nullptr));
    lxb_dom_element_t* element = lxb_dom_document_create_element(macros::lxb_dom_interface_document(document),
                                                                 bytes("em"), 2, nullptr);
    lxb_dom_node_insert_child(macros::lxb_dom_interface_node(body), macros::lxb_dom_interface_node(element));
    std::string html;
    expect(eq(lxb_html_serialize_tree_cb(macros::lxb_dom_interface_node(body), append, &html), LXB_STATUS_OK));
    expect(eq(html, std::string("<body><p class=\"x\">One</p><p>Two</p><em></em></body>")));
    lxb_html_document_destroy(document);
}};

UTest lexbor_selectors{"CSS selectors find elements", tag{"api"}, [] {
    lxb_html_document_t* document = parse("<div><p id=a class='x z'></p><p id=b></p><p id=c></p></div>");
    lxb_css_parser_t* parser = lxb_css_parser_create();
    expect(fatal(eq(lxb_css_parser_init(parser, nullptr), LXB_STATUS_OK)));
    lxb_selectors_t* selectors = lxb_selectors_create();
    expect(fatal(eq(lxb_selectors_init(selectors), LXB_STATUS_OK)));
    const std::string query = ".x, p:last-child";
    lxb_css_selector_list_t* list = lxb_css_selectors_parse(parser, bytes(query.data()), query.size());
    expect(fatal(list != nullptr));
    std::string found;
    lxb_selectors_find(selectors, macros::lxb_dom_interface_node(document), list, collect, &found);
    expect(eq(found, std::string("a;c;")));
    lxb_css_selector_list_destroy_memory(list);
    lxb_selectors_destroy(selectors, true);
    lxb_css_parser_destroy(parser, true);
    lxb_html_document_destroy(document);
}};

UTest lexbor_url{"a URL is parsed against a base", tag{"api"}, [] {
    lxb_url_parser_t parser{};
    expect(fatal(eq(lxb_url_parser_init(&parser, nullptr), LXB_STATUS_OK)));
    const std::string base = "https://user@EXAMPLE.org:443/a/b";
    const std::string relative = "../c?q=1#f";
    lxb_url_t* first = lxb_url_parse(&parser, nullptr, bytes(base.data()), base.size());
    expect(fatal(first != nullptr));
    lxb_url_parser_clean(&parser);
    lxb_url_t* second = lxb_url_parse(&parser, first, bytes(relative.data()), relative.size());
    expect(fatal(second != nullptr));
    std::string written;
    lxb_url_serialize(second, append, &written, false);
    expect(eq(written, std::string("https://user@example.org/c?q=1#f")));
    lxb_url_memory_destroy(second);
    lxb_url_parser_destroy(&parser, false);
}};

UTest lexbor_encoding{"windows-1251 is decoded", tag{"api"}, [] {
    const lxb_encoding_data_t* encoding = lxb_encoding_data_by_pre_name(bytes("windows-1251"), 12);
    expect(fatal(encoding != nullptr));
    const lxb_char_t input[] = {0xCF, 0xF0};
    const lxb_char_t* at = input;
    lxb_codepoint_t out[8] = {};
    lxb_encoding_decode_t decode{};
    expect(fatal(eq(lxb_encoding_decode_init(&decode, encoding, out, 8), LXB_STATUS_OK)));
    expect(eq(encoding->decode(&decode, &at, input + 2), LXB_STATUS_OK));
    expect(eq(lxb_encoding_decode_buf_used(&decode), std::size_t{2}));
    expect(eq(out[0], lxb_codepoint_t{0x41F}));
    expect(eq(out[1], lxb_codepoint_t{0x440}));
}};
