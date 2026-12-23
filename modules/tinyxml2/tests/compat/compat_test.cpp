// compat.tinyxml2 through its header: the library is linked and called.
#include <tinyxml2.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest tinyxml2_compat_linked{"the library is linked", tag{"compat"}, [] {
    tinyxml2::XMLDocument document;
    expect(fatal(eq(document.Parse("<a><b>42</b></a>"), tinyxml2::XML_SUCCESS)));
    expect(eq(document.RootElement()->FirstChildElement("b")->IntText(), 42));
    expect(eq(TINYXML2_MAJOR_VERSION, 11));
}};
