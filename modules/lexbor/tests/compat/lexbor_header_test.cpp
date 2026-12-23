// compat.lexbor through <lexbor/html/html.h>: a title is read from a parsed document.
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string_view>

#include <lexbor/html/html.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.lexbor parses a document", tag{"compat"}, [] {
    const std::string_view html = "<title>lexbor</title>";
    lxb_html_document_t* document = lxb_html_document_create();
    expect(fatal(document != nullptr));
    expect(lxb_html_document_parse(document, reinterpret_cast<const lxb_char_t*>(html.data()), html.size())
           == LXB_STATUS_OK);
    size_t length = 0;
    const lxb_char_t* title = lxb_html_document_title(document, &length);
    expect(std::string_view(reinterpret_cast<const char*>(title), length) == "lexbor");
    expect(lxb_html_document_body_element(document) != nullptr);
    lxb_html_document_destroy(document);
}};
