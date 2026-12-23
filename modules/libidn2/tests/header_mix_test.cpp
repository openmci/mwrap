// <idn2.h> and the module in one translation unit.
#include <idn2.h>
#include <string_view>

import mcpplibs.mwrap.libidn2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header's macro and the module's function are one library", tag{"header mix"}, [] {
    char* out = nullptr;
    expect(eq(idna_to_ascii_8z("b\xc3\xbc" "cher", &out, 0), IDN2_OK));
    expect(eq(std::string_view{out}, std::string_view{"xn--bcher-kva"}));
    idn2_free(out);
}};
