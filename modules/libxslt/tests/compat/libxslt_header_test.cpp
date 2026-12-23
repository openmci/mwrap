#include <libxslt/xslt.h>
#include <libxslt/transform.h>
#include <libxslt/xsltutils.h>
#include <libxslt/xsltInternals.h>
#include <libexslt/exslt.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libxslt transforms with an EXSLT function", tag{"compat"}, [] {
    exsltRegisterAll();
    const char sheet_text[] =
        "<xsl:stylesheet version=\"1.0\" xmlns:xsl=\"http://www.w3.org/1999/XSL/Transform\""
        " xmlns:math=\"http://exslt.org/math\"><xsl:output method=\"text\"/>"
        "<xsl:template match=\"/\"><xsl:value-of select=\"math:min(//n)\"/></xsl:template></xsl:stylesheet>";
    const char input_text[] = "<r><n>5</n><n>2</n></r>";
    xsltStylesheetPtr sheet = xsltParseStylesheetDoc(
        xmlReadMemory(sheet_text, static_cast<int>(sizeof sheet_text - 1), "s.xsl", nullptr, 0));
    expect(fatal(sheet != nullptr));
    xmlDocPtr input = xmlReadMemory(input_text, static_cast<int>(sizeof input_text - 1), "i.xml", nullptr, 0);
    xmlDocPtr result = xsltApplyStylesheet(sheet, input, nullptr);
    expect(fatal(result != nullptr));
    xmlChar* bytes = nullptr;
    int length = 0;
    expect(eq(xsltSaveResultToString(&bytes, &length, result, sheet), 0));
    expect(eq(std::string_view(reinterpret_cast<const char*>(bytes), static_cast<std::size_t>(length)),
              std::string_view{"2"}));
    xmlFree(bytes);
    xmlFreeDoc(result);
    xmlFreeDoc(input);
    xsltFreeStylesheet(sheet);
}};
