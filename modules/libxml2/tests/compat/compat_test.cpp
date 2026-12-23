#include <libxml/parser.h>
#include <libxml/xpath.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libxml2 parses and evaluates an XPath expression", tag{"compat"}, [] {
    LIBXML_TEST_VERSION
    const char text[] = "<a><b>40</b><b>2</b></a>";
    xmlDocPtr doc = xmlReadMemory(text, sizeof text - 1, "c.xml", nullptr, 0);
    expect(fatal(doc != nullptr));
    xmlXPathContextPtr context = xmlXPathNewContext(doc);
    xmlXPathObjectPtr result = xmlXPathEvalExpression(BAD_CAST "sum(/a/b)", context);
    expect(fatal(result != nullptr));
    expect(eq(result->floatval, 42.0));
    xmlXPathFreeObject(result);
    xmlXPathFreeContext(context);
    xmlFreeDoc(doc);
}};
