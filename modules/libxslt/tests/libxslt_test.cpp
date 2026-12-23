// libxslt and libexslt through the module: a transformation with a parameter and sorting, EXSLT functions,
// an extension function of the program, errors and the security preferences.
#include <cstdarg>
#include <cstdio>
#include <string>
#include <string_view>

#include <mwrap/libxslt/macros.hpp>

import mcpplibs.mwrap.libxslt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libxslt::macros;

static_assert(macros::LIBXSLT_VERSION == 10145 && macros::LIBEXSLT_VERSION == 825);

namespace {
const xmlChar* xc(const char* s) { return reinterpret_cast<const xmlChar*>(s); }

xmlDocPtr parse(std::string_view text) {
    return xmlReadMemory(text.data(), static_cast<int>(text.size()), "test.xml", nullptr, macros::XSLT_PARSE_OPTIONS);
}

constexpr std::string_view document =
    "<shop><item price=\"9\">pear</item><item price=\"3\">apple</item><item price=\"20\">melon</item></shop>";

std::string stylesheet_of(std::string_view body) {
    return "<xsl:stylesheet version=\"1.0\" xmlns:xsl=\"http://www.w3.org/1999/XSL/Transform\""
           " xmlns:math=\"http://exslt.org/math\" xmlns:str=\"http://exslt.org/strings\""
           " xmlns:my=\"urn:mwrap:test\" extension-element-prefixes=\"math str my\">"
           "<xsl:output method=\"text\"/>" + std::string(body) + "</xsl:stylesheet>";
}

// The text a stylesheet body makes of the document.
std::string transform(std::string_view body, const char** params = nullptr) {
    const std::string text = stylesheet_of(body);
    xsltStylesheetPtr sheet = xsltParseStylesheetDoc(parse(text));
    if (!sheet) return "no stylesheet";
    xmlDocPtr input = parse(document);
    xmlDocPtr result = xsltApplyStylesheet(sheet, input, params);
    std::string out = "no result";
    if (result) {
        xmlChar* bytes = nullptr;
        int length = 0;
        if (xsltSaveResultToString(&bytes, &length, result, sheet) == 0) {
            out.assign(bytes ? reinterpret_cast<const char*>(bytes) : "", static_cast<std::size_t>(length));
            xmlFree(bytes);
        }
        xmlFreeDoc(result);
    }
    xmlFreeDoc(input);
    xsltFreeStylesheet(sheet);
    return out;
}

void twice(xmlXPathParserContextPtr context, int nargs) {
    if (nargs != 1) return;
    const double value = xmlXPathPopNumber(context);
    xmlXPathValuePush(context, xmlXPathNewFloat(2 * value));
}

std::string messages;
void collect(void*, const char* format, ...) {
    char buffer[512];
    va_list args;
    va_start(args, format);
    std::vsnprintf(buffer, sizeof buffer, format, args);
    va_end(args);
    messages += buffer;
}
}  // namespace

UTest xslt_transform{"templates, sorting and a parameter", tag{"api"}, [] {
    const char* params[] = {"limit", "10", nullptr};
    expect(eq(transform("<xsl:param name=\"limit\"/><xsl:template match=\"/shop\">"
                        "<xsl:for-each select=\"item[@price &lt; $limit]\">"
                        "<xsl:sort select=\"@price\" data-type=\"number\"/>"
                        "<xsl:value-of select=\".\"/>;</xsl:for-each></xsl:template>", params),
              std::string("apple;pear;")));
}};

UTest exslt_functions{"the EXSLT functions after exsltRegisterAll", tag{"api"}, [] {
    exsltRegisterAll();
    expect(eq(transform("<xsl:template match=\"/shop\">"
                        "<xsl:value-of select=\"math:max(item/@price)\"/>:"
                        "<xsl:for-each select=\"str:tokenize('a-b-c','-')\">[<xsl:value-of select=\".\"/>]"
                        "</xsl:for-each></xsl:template>"),
              std::string("20:[a][b][c]")));
}};

UTest extension_function{"a function of the program in a stylesheet", tag{"api"}, [] {
    expect(eq(xsltRegisterExtModuleFunction(xc("twice"), xc("urn:mwrap:test"), twice), 0));
    expect(eq(transform("<xsl:template match=\"/shop\"><xsl:value-of select=\"my:twice(count(item))\"/>"
                        "</xsl:template>"),
              std::string("6")));
    xsltUnregisterExtModuleFunction(xc("twice"), xc("urn:mwrap:test"));
}};

UTest xslt_errors{"a stylesheet that does not compile is reported", tag{"api"}, [] {
    messages.clear();
    xsltSetGenericErrorFunc(nullptr, collect);
    xmlSetGenericErrorFunc(nullptr, collect);
    expect(eq(transform("<xsl:template match=\"/\"><xsl:value-of/></xsl:template>"), std::string("no stylesheet")));
    expect(contains(messages, "value-of"));
    xsltSetGenericErrorFunc(nullptr, nullptr);
    xmlSetGenericErrorFunc(nullptr, nullptr);
}};

UTest xslt_security{"security preferences are set and read back", tag{"api"}, [] {
    xsltSecurityPrefsPtr prefs = xsltNewSecurityPrefs();
    expect(fatal(prefs != nullptr));
    expect(eq(xsltSetSecurityPrefs(prefs, XSLT_SECPREF_WRITE_FILE, xsltSecurityForbid), 0));
    expect(xsltGetSecurityPrefs(prefs, XSLT_SECPREF_WRITE_FILE) == xsltSecurityForbid);
    xsltFreeSecurityPrefs(prefs);
}};

UTest xslt_macros{"the macro functions and the kept macros", tag{"macros"}, [] {
    xmlDocPtr doc = parse("<a>text</a>");
    expect(fatal(doc != nullptr));
    xmlNodePtr root = xmlDocGetRootElement(doc);
    expect(macros::XSLT_IS_TEXT_NODE(root->children));
    expect(!macros::XSLT_IS_TEXT_NODE(root));
    expect(!macros::XSLT_IS_RES_TREE_FRAG(doc));
    expect(eq(std::string_view{reinterpret_cast<const char*>(macros::XSLT_NAMESPACE)},
              std::string_view{"http://www.w3.org/1999/XSL/Transform"}));
    xmlFreeDoc(doc);

    const std::string text = stylesheet_of("<xsl:output indent=\"yes\"/>");
    xsltStylesheetPtr sheet = xsltParseStylesheetDoc(parse(text));
    expect(fatal(sheet != nullptr));
    int indent = -1;
    XSLT_GET_IMPORT_INT(indent, sheet, indent);
    expect(eq(indent, 1));
    const xmlChar* method = nullptr;
    XSLT_GET_IMPORT_PTR(method, sheet, method);
    expect(fatal(method != nullptr));
    expect(eq(std::string_view{reinterpret_cast<const char*>(method)}, std::string_view{"text"}));
    xsltFreeStylesheet(sheet);
}};
