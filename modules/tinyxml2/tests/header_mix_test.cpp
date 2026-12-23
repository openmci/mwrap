// The header and the module in one translation unit name the same entities.
#include <tinyxml2.h>

import mcpplibs.mwrap.tinyxml2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

static_assert(mcpplibs::mwrap::tinyxml2::TINYXML2_MAX_ELEMENT_DEPTH == ::TINYXML2_MAX_ELEMENT_DEPTH);

UTest tinyxml2_header_mix{"a document of the header is one of the module", tag{"header mix"}, [] {
    tinyxml2::XMLDocument document;
    expect(fatal(eq(document.Parse("<a x='7'/>"), tinyxml2::XML_SUCCESS)));
    expect(eq(document.RootElement()->IntAttribute("x"), 7));
}};
