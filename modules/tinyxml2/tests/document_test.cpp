// Parsing, walking, building and printing through the module.
#include <string>
#include <string_view>

import mcpplibs.mwrap.tinyxml2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace xml = tinyxml2;
using mcpplibs::mwrap::tinyxml2::TINYXML2_MAX_ELEMENT_DEPTH;

UTest tinyxml2_parse{"a document is parsed and queried", tag{"api"}, [] {
    xml::XMLDocument document;
    expect(fatal(eq(document.Parse("<?xml version='1.0'?><list><item id='1'>one</item><item id='2'>t&amp;o</item></list>"),
                    xml::XML_SUCCESS)));
    const xml::XMLElement* list = document.RootElement();
    expect(fatal(list != nullptr));
    expect(eq(std::string_view{list->Name()}, std::string_view{"list"}));
    expect(eq(list->ChildElementCount(), 2));
    int sum = 0;
    std::string text;
    for (const xml::XMLElement* item = list->FirstChildElement("item"); item;
         item = item->NextSiblingElement("item")) {
        sum += item->IntAttribute("id");
        text += item->GetText();
    }
    expect(eq(sum, 3));
    expect(eq(text, std::string{"onet&o"}));
    int missing = 0;
    expect(eq(list->QueryIntAttribute("id", &missing), xml::XML_NO_ATTRIBUTE));
}};

UTest tinyxml2_build{"a document is built, printed and parsed again", tag{"api"}, [] {
    xml::XMLDocument document;
    xml::XMLElement* root = document.NewElement("config");
    document.InsertFirstChild(root);
    xml::XMLElement* port = root->InsertNewChildElement("port");
    port->SetText(8080);
    root->SetAttribute("name", "a<b");
    root->SetAttribute("ratio", 0.5);
    xml::XMLPrinter printer{nullptr, true};
    document.Print(&printer);
    const std::string out = printer.CStr();
    expect(eq(out, std::string{"<config name=\"a&lt;b\" ratio=\"0.5\"><port>8080</port></config>"}));

    xml::XMLDocument again;
    expect(fatal(eq(again.Parse(out.c_str(), out.size()), xml::XML_SUCCESS)));
    unsigned value = 0;
    expect(eq(again.RootElement()->FirstChildElement("port")->QueryUnsignedText(&value), xml::XML_SUCCESS));
    expect(eq(value, 8080u));
    expect(eq(again.RootElement()->DoubleAttribute("ratio"), 0.5));
}};

UTest tinyxml2_errors{"errors carry a code, a name and a line", tag{"api"}, [] {
    xml::XMLDocument document;
    expect(eq(document.Parse("<a>\n<b>\n</a>"), xml::XML_ERROR_MISMATCHED_ELEMENT));
    expect(document.Error());
    expect(eq(document.ErrorLineNum(), 2));
    expect(eq(std::string_view{document.ErrorName()}, std::string_view{"XML_ERROR_MISMATCHED_ELEMENT"}));
    expect(eq(document.LoadFile("no-such-directory/no-such-file.xml"), xml::XML_ERROR_FILE_NOT_FOUND));

    std::string deep;
    for (int i = 0; i < TINYXML2_MAX_ELEMENT_DEPTH + 1; ++i) deep += "<d>";
    for (int i = 0; i < TINYXML2_MAX_ELEMENT_DEPTH + 1; ++i) deep += "</d>";
    xml::XMLDocument nested;
    expect(eq(nested.Parse(deep.c_str()), xml::XML_ELEMENT_DEPTH_EXCEEDED));
}};

namespace {
struct Counter : xml::XMLVisitor {
    using xml::XMLVisitor::VisitEnter;
    using xml::XMLVisitor::Visit;
    int elements = 0, texts = 0;
    bool VisitEnter(const xml::XMLElement&, const xml::XMLAttribute*) override { ++elements; return true; }
    bool Visit(const xml::XMLText&) override { ++texts; return true; }
};
}  // namespace

UTest tinyxml2_visitor{"a visitor of the program walks a document", tag{"api"}, [] {
    xml::XMLDocument document;
    expect(fatal(eq(document.Parse("<a><b>x</b><c/><!-- note --></a>"), xml::XML_SUCCESS)));
    Counter counter;
    expect(document.Accept(&counter));
    expect(eq(counter.elements, 3));
    expect(eq(counter.texts, 1));
    expect(eq(std::string_view{xml::XMLDocument::ErrorIDToName(xml::XML_SUCCESS)}, std::string_view{"XML_SUCCESS"}));
}};
