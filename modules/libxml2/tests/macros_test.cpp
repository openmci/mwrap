// <mwrap/libxml2/macros.hpp>: the macros that stay macros, used beside the module.
#include <mwrap/libxml2/macros.hpp>

#include <cstddef>
#include <string>

import mcpplibs.mwrap.libxml2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
int g_seen = 0;
void count(void*, const xmlError*) { ++g_seen; }

// An XPath extension function written with the statement macros.
void twice(xmlXPathParserContextPtr ctxt, int nargs) {
    CHECK_ARITY(1);
    CAST_TO_NUMBER;
    CHECK_TYPE(XPATH_NUMBER);
    const double value = xmlXPathPopNumber(ctxt);
    CHECK_ERROR;
    xmlXPathValuePush(ctxt, xmlXPathNewFloat(2 * value));
}
}  // namespace

UTest settings{"the thread's settings are lvalues", tag{"macros"}, [] {
    LIBXML_TEST_VERSION
    const int keep = xmlKeepBlanksDefaultValue;
    xmlKeepBlanksDefaultValue = 0;
    expect(eq(xmlKeepBlanksDefaultValue, 0));
    xmlKeepBlanksDefaultValue = keep;
    xmlStructuredError = count;
    g_seen = 0;
    expect(xmlReadMemory("<a>", 3, "x.xml", nullptr, 0) == nullptr);
    expect(gt(g_seen, 0));
    expect(ne(xmlLastError.code, 0));
    xmlStructuredError = nullptr;
    xmlResetLastError();
    expect(xmlTreeIndentString != nullptr);
}};

UTest names{"BAD_CAST, xmlChildrenNode and an extension function", tag{"macros"}, [] {
    xmlDocPtr doc = xmlNewDoc(BAD_CAST "1.0");
    xmlNodePtr root = xmlNewDocNode(doc, nullptr, BAD_CAST "r", nullptr);
    xmlDocSetRootElement(doc, root);
    xmlNewChild(root, nullptr, BAD_CAST "c", BAD_CAST "21");
    expect(root->xmlChildrenNode != nullptr);
    expect(doc->xmlRootNode == root);
    xmlXPathContextPtr context = xmlXPathNewContext(doc);
    xmlXPathRegisterFunc(context, BAD_CAST "twice", twice);
    xmlXPathObjectPtr result = xmlXPathEvalExpression(BAD_CAST "twice(/r/c)", context);
    expect(fatal(result != nullptr));
    expect(eq(result->floatval, 42.0));
    xmlXPathFreeObject(result);
    xmlXPathFreeContext(context);
    xmlFreeDoc(doc);
}};
