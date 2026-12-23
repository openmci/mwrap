#include <idn2.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libidn2 maps a name to its ACE form and back through its header", tag{"compat"}, [] {
    expect(eq(std::string_view{idn2_check_version(nullptr)}, std::string_view{IDN2_VERSION}));
    char* ascii = nullptr;
    expect(fatal(eq(idn2_to_ascii_8z("b\xc3\xbc" "cher.example", &ascii, IDN2_NONTRANSITIONAL), IDN2_OK)));
    expect(eq(std::string_view{ascii}, std::string_view{"xn--bcher-kva.example"}));
    char* unicode = nullptr;
    expect(fatal(eq(idn2_to_unicode_8z8z(ascii, &unicode, 0), IDN2_OK)));
    expect(eq(std::string_view{unicode}, std::string_view{"b\xc3\xbc" "cher.example"}));
    idn2_free(unicode);
    idn2_free(ascii);
}};
