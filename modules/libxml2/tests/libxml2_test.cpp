// libxml2 through the module: parsing and serializing, the tree, XPath, SAX, the reader and writer,
// validation by DTD, XML Schema and RELAX NG, XInclude, canonicalization, HTML and encodings.
#include <algorithm>
#include <cstddef>
#include <cstring>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

import mcpplibs.mwrap.libxml2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libxml2::macros;

static_assert(LIBXML_VERSION == 21504);
static_assert(XML_MAX_NAMELEN == 100);

namespace {
const xmlChar* u(const char* text) { return reinterpret_cast<const xmlChar*>(text); }
std::string str(const xmlChar* text) { return text ? reinterpret_cast<const char*>(text) : ""; }
std::string take(xmlChar* text) {
    std::string out = str(text);
    xmlFree(text);
    return out;
}
xmlDocPtr parse(const std::string& text, int options = 0) {
    return xmlReadMemory(text.data(), static_cast<int>(text.size()), "test.xml", nullptr, options);
}
std::string dump(xmlDocPtr doc) {
    xmlChar* out = nullptr;
    int size = 0;
    xmlDocDumpMemory(doc, &out, &size);
    return take(out);
}

// Errors are collected, not printed.
std::vector<std::string> g_errors;
void collect(void*, const xmlError* error) { g_errors.push_back(error->message); }
struct Quiet {
    Quiet() {
        g_errors.clear();
        xmlSetStructuredErrorFunc(nullptr, collect);
    }
    ~Quiet() { xmlSetStructuredErrorFunc(nullptr, nullptr); }
};

const char* kBooks =
    "<library xmlns:d=\"urn:d\">"
    "<book id=\"1\" d:lang=\"en\"><title>Ulysses</title><year>1922</year></book>"
    "<book id=\"2\"><title>Emma</title><year>1815</year></book>"
    "</library>";
}  // namespace

UTest tree{"a document is parsed, walked, changed and written", tag{"libxml2"}, [] {
    expect(eq(std::string_view{xmlParserVersion}.substr(0, 5), std::string_view{"21504"}));
    xmlCheckVersion(LIBXML_VERSION);
    xmlDocPtr doc = parse(kBooks);
    expect(fatal(doc != nullptr));
    xmlNodePtr root = xmlDocGetRootElement(doc);
    expect(eq(str(root->name), std::string("library")));
    expect(eq(xmlChildElementCount(root), 2UL));
    xmlNodePtr first = xmlFirstElementChild(root);
    expect(eq(take(xmlGetProp(first, u("id"))), std::string("1")));
    expect(eq(take(xmlGetNsProp(first, u("lang"), u("urn:d"))), std::string("en")));
    expect(eq(take(xmlNodeGetContent(xmlFirstElementChild(first))), std::string("Ulysses")));
    xmlNodePtr added = xmlNewChild(root, nullptr, u("book"), nullptr);
    xmlNewProp(added, u("id"), u("3"));
    xmlNewTextChild(added, nullptr, u("title"), u("R & D <x>"));
    expect(dump(doc).find("<book id=\"3\"><title>R &amp; D &lt;x&gt;</title></book></library>") != std::string::npos);
    xmlUnlinkNode(first);
    xmlFreeNode(first);
    expect(eq(xmlChildElementCount(root), 2UL));
    expect(XML_GET_CONTENT(root) == nullptr);  // an element's content is its children
    xmlFreeDoc(doc);
}};

UTest errors{"a document that is not well formed is refused, and the error says why", tag{"libxml2"}, [] {
    Quiet quiet;
    expect(parse("<a><b></a>") == nullptr);
    expect(fatal(!g_errors.empty()));
    expect(g_errors[0].find("mismatch") != std::string::npos);
    const xmlError* last = xmlGetLastError();
    expect(fatal(last != nullptr));
    expect(eq(last->code, static_cast<int>(XML_ERR_TAG_NAME_MISMATCH)));
    xmlResetLastError();
    xmlDocPtr recovered = parse("<a><b></a>", XML_PARSE_RECOVER);
    expect(fatal(recovered != nullptr));
    xmlFreeDoc(recovered);
}};

void shout(xmlXPathParserContextPtr ctxt, int nargs) {
    if (nargs != 1) return;
    xmlChar* text = xmlXPathPopString(ctxt);
    if (xmlXPathCheckError(ctxt) || text == nullptr) return;
    std::string out = str(text);
    xmlFree(text);
    out += "!";
    xmlXPathReturnString(ctxt, xmlStrdup(u(out.c_str())));
}

UTest xpath{"XPath 1.0 with a namespace and a function of our own", tag{"xpath"}, [] {
    xmlDocPtr doc = parse(kBooks);
    xmlXPathContextPtr context = xmlXPathNewContext(doc);
    expect(fatal(context != nullptr));
    xmlXPathRegisterNs(context, u("d"), u("urn:d"));
    xmlXPathRegisterFunc(context, u("shout"), shout);
    const auto eval = [&](const char* expression) { return xmlXPathEvalExpression(u(expression), context); };
    xmlXPathObjectPtr years = eval("//book[year < 1900]/title");
    expect(fatal(years != nullptr));
    expect(years->type == XPATH_NODESET);
    expect(eq(xmlXPathNodeSetGetLength(years->nodesetval), 1));
    expect(!xmlXPathNodeSetIsEmpty(years->nodesetval));
    expect(eq(take(xmlNodeGetContent(xmlXPathNodeSetItem(years->nodesetval, 0))), std::string("Emma")));
    xmlXPathFreeObject(years);
    xmlXPathObjectPtr sum = eval("sum(//year) + count(//@d:lang)");
    expect(eq(sum->floatval, 3738.0));
    xmlXPathFreeObject(sum);
    xmlXPathObjectPtr loud = eval("shout(string(//book[@id='1']/title))");
    expect(eq(str(loud->stringval), std::string("Ulysses!")));
    xmlXPathFreeObject(loud);
    xmlXPathFreeContext(context);
    xmlFreeDoc(doc);
}};

struct Counted {
    int elements = 0;
    std::string text;
};

UTest sax_and_push{"SAX callbacks see a document pushed a few bytes at a time", tag{"parser"}, [] {
    xmlSAXHandler handler{};
    handler.initialized = XML_SAX2_MAGIC;
    handler.startElementNs = [](void* data, const xmlChar*, const xmlChar*, const xmlChar*, int, const xmlChar**, int, int,
                                const xmlChar**) { ++static_cast<Counted*>(data)->elements; };
    handler.characters = [](void* data, const xmlChar* chars, int length) {
        static_cast<Counted*>(data)->text.append(reinterpret_cast<const char*>(chars), static_cast<std::size_t>(length));
    };
    Counted counted;
    const std::string text = kBooks;
    xmlParserCtxtPtr parser = xmlCreatePushParserCtxt(&handler, &counted, nullptr, 0, nullptr);
    expect(fatal(parser != nullptr));
    for (std::size_t at = 0; at < text.size(); at += 7)
        expect(eq(xmlParseChunk(parser, text.data() + at, static_cast<int>(std::min<std::size_t>(7, text.size() - at)), 0), 0));
    expect(eq(xmlParseChunk(parser, nullptr, 0, 1), 0));
    expect(parser->wellFormed != 0);
    xmlFreeParserCtxt(parser);
    expect(eq(counted.elements, 7));
    expect(eq(counted.text, std::string("Ulysses1922Emma1815")));
}};

UTest reader_and_writer{"the writer's document is what the reader reads", tag{"reader"}, [] {
    xmlBufferPtr buffer = xmlBufferCreate();
    xmlTextWriterPtr writer = xmlNewTextWriterMemory(buffer, 0);
    expect(fatal(writer != nullptr));
    xmlTextWriterStartDocument(writer, nullptr, "UTF-8", nullptr);
    xmlTextWriterStartElement(writer, u("list"));
    for (int i = 1; i <= 3; ++i) {
        xmlTextWriterStartElement(writer, u("item"));
        xmlTextWriterWriteFormatAttribute(writer, u("n"), "%d", i);
        xmlTextWriterWriteString(writer, u("a<b"));
        xmlTextWriterEndElement(writer);
    }
    xmlTextWriterEndDocument(writer);
    xmlFreeTextWriter(writer);
    const std::string written = str(xmlBufferContent(buffer));
    xmlBufferFree(buffer);
    expect(eq(written, std::string("<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<list><item n=\"1\">a&lt;b</item>"
                                   "<item n=\"2\">a&lt;b</item><item n=\"3\">a&lt;b</item></list>\n")));

    xmlTextReaderPtr reader = xmlReaderForMemory(written.data(), static_cast<int>(written.size()), "w.xml", nullptr, 0);
    expect(fatal(reader != nullptr));
    int items = 0, total = 0;
    while (xmlTextReaderRead(reader) == 1) {
        if (xmlTextReaderNodeType(reader) != XML_READER_TYPE_ELEMENT || str(xmlTextReaderConstName(reader)) != "item") continue;
        ++items;
        total += std::stoi(take(xmlTextReaderGetAttribute(reader, u("n"))));
    }
    xmlFreeTextReader(reader);
    expect(eq(items, 3));
    expect(eq(total, 6));
}};

UTest dtd{"DTD validation accepts the right document and rejects the wrong one", tag{"valid"}, [] {
    Quiet quiet;
    const std::string head = "<!DOCTYPE a [<!ELEMENT a (b+)><!ELEMENT b (#PCDATA)>]>";
    const auto valid = [&](const std::string& body) {
        xmlParserCtxtPtr parser = xmlNewParserCtxt();
        const std::string text = head + body;
        xmlDocPtr doc = xmlCtxtReadMemory(parser, text.data(), static_cast<int>(text.size()), "d.xml", nullptr, XML_PARSE_DTDVALID);
        const bool ok = doc != nullptr && parser->valid;
        xmlFreeDoc(doc);
        xmlFreeParserCtxt(parser);
        return ok;
    };
    expect(valid("<a><b>x</b></a>"));
    expect(!valid("<a/>"));
    expect(!valid("<a><c/></a>"));
}};

UTest schemas{"XML Schema and RELAX NG", tag{"schema"}, [] {
    Quiet quiet;
    const std::string xsd =
        "<xs:schema xmlns:xs=\"http://www.w3.org/2001/XMLSchema\">"
        "<xs:element name=\"n\" type=\"xs:positiveInteger\"/></xs:schema>";
    xmlSchemaParserCtxtPtr sp = xmlSchemaNewMemParserCtxt(xsd.data(), static_cast<int>(xsd.size()));
    xmlSchemaPtr schema = xmlSchemaParse(sp);
    expect(fatal(schema != nullptr));
    xmlSchemaValidCtxtPtr sv = xmlSchemaNewValidCtxt(schema);
    const std::string rng =
        "<element name=\"n\" xmlns=\"http://relaxng.org/ns/structure/1.0\""
        " datatypeLibrary=\"http://www.w3.org/2001/XMLSchema-datatypes\"><data type=\"positiveInteger\"/></element>";
    xmlRelaxNGParserCtxtPtr rp = xmlRelaxNGNewMemParserCtxt(rng.data(), static_cast<int>(rng.size()));
    xmlRelaxNGPtr grammar = xmlRelaxNGParse(rp);
    expect(fatal(grammar != nullptr));
    xmlRelaxNGValidCtxtPtr rv = xmlRelaxNGNewValidCtxt(grammar);
    for (const auto& [text, ok] : {std::pair{"<n>42</n>", true}, std::pair{"<n>-1</n>", false}, std::pair{"<m>1</m>", false}}) {
        xmlDocPtr doc = parse(text);
        expect(eq(xmlSchemaValidateDoc(sv, doc) == 0, ok)) << text;
        expect(eq(xmlRelaxNGValidateDoc(rv, doc) == 0, ok)) << text;
        xmlFreeDoc(doc);
    }
    xmlRelaxNGFreeValidCtxt(rv);
    xmlRelaxNGFree(grammar);
    xmlRelaxNGFreeParserCtxt(rp);
    xmlSchemaFreeValidCtxt(sv);
    xmlSchemaFree(schema);
    xmlSchemaFreeParserCtxt(sp);
}};

UTest canonical_and_include{"canonical XML orders attributes; XInclude replaces the include element", tag{"c14n"}, [] {
    xmlDocPtr doc = parse("<a  z='2' b='1'><c/></a>");
    xmlChar* out = nullptr;
    const int size = xmlC14NDocDumpMemory(doc, nullptr, XML_C14N_1_0, nullptr, 0, &out);
    expect(fatal(size > 0));
    expect(eq(take(out), std::string("<a b=\"1\" z=\"2\"><c></c></a>")));
    xmlFreeDoc(doc);

    xmlDocPtr include = parse(
        "<r xmlns:xi=\"http://www.w3.org/2001/XInclude\"><xi:include href=\"missing.xml\">"
        "<xi:fallback><ok/></xi:fallback></xi:include></r>");
    Quiet quiet;
    expect(ge(xmlXIncludeProcess(include), 0));
    expect(dump(include).find("<ok/>") != std::string::npos);
    expect(dump(include).find("xi:include") == std::string::npos);
    xmlFreeDoc(include);
}};

UTest html{"tag soup parses as HTML", tag{"html"}, [] {
    const std::string page = "<title>t</title><p>one<p>two<br><a href=x>link";
    htmlDocPtr doc = htmlReadMemory(page.data(), static_cast<int>(page.size()), "p.html", nullptr,
                                    HTML_PARSE_NOERROR | HTML_PARSE_NOWARNING | HTML_PARSE_NODEFDTD);
    expect(fatal(doc != nullptr));
    xmlXPathContextPtr context = xmlXPathNewContext(doc);
    xmlXPathObjectPtr result = xmlXPathEvalExpression(u("concat(count(//body/p), ':', //a/@href)"), context);
    expect(eq(str(result->stringval), std::string("2:x")));
    xmlXPathFreeObject(result);
    xmlXPathFreeContext(context);
    xmlFreeDoc(doc);
    const htmlElemDesc* table = htmlTagLookup(u("table"));
    expect(fatal(table != nullptr));
    expect(htmlElementAllowedHereDesc(htmlTagLookup(u("body")), table) != 0);
}};

UTest text{"encodings, URIs, regular expressions and character classes", tag{"text"}, [] {
    xmlDocPtr latin = parse("<?xml version=\"1.0\" encoding=\"ISO-8859-1\"?><a>caf\xE9</a>");
    expect(fatal(latin != nullptr));
    expect(eq(take(xmlNodeGetContent(xmlDocGetRootElement(latin))), std::string("caf\xC3\xA9")));
    xmlFreeDoc(latin);
    xmlDocPtr greek = parse("<?xml version=\"1.0\" encoding=\"ISO-8859-7\"?><a>\xE1</a>");
    expect(fatal(greek != nullptr));
    expect(eq(take(xmlNodeGetContent(xmlDocGetRootElement(greek))), std::string("\xCE\xB1")));
    xmlFreeDoc(greek);

    expect(eq(take(xmlBuildURI(u("../g"), u("http://a/b/c/d;p?q"))), std::string("http://a/b/g")));
    expect(eq(xmlUTF8Strlen(u("caf\xC3\xA9")), 4));

    xmlRegexpPtr re = xmlRegexpCompile(u("[a-z]+[0-9]{2}"));
    expect(fatal(re != nullptr));
    expect(eq(xmlRegexpExec(re, u("abc42")), 1));
    expect(eq(xmlRegexpExec(re, u("abc4")), 0));
    xmlRegFreeRegexp(re);

    expect(IS_CHAR(0x4E2D) && IS_BLANK_CH(' ') && !IS_DIGIT('a') && IS_LETTER('Z'));
    expect(xmlIsPubidChar_ch('-') != 0);
    expect(xmlHasFeature(XML_WITH_SCHEMAS) != 0 && xmlHasFeature(XML_WITH_XINCLUDE) != 0);
    expect(xmlHasFeature(XML_WITH_HTTP) == 0 && xmlHasFeature(XML_WITH_ZLIB) == 0);
    expect(eq(std::string_view{LIBXML_DOTTED_VERSION}, std::string_view{"2.15.4"}));
    expect(eq(str(XML_XML_NAMESPACE), std::string("http://www.w3.org/XML/1998/namespace")));
    expect(xmlModuleOpen("no-such-module", 0) == nullptr);
}};
