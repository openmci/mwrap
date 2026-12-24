// The header, the kept macro and the module in one program.
#include <libraw/libraw.h>
#include <mwrap/libraw/macros.hpp>

import std;
import mcpplibs.mwrap.libraw;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header's and the module's names are one", tag{"header mix"}, [] {
    LibRaw raw;
    libraw_data_t* data = &raw.imgdata;
    expect(data != nullptr);
    expect(LIBRAW_CHECK_VERSION(0, 22, 0));
    expect(eq(std::string_view{LIBRAW_VERSION_MAKE(1, 2, 3, x)}, std::string_view{"1.2.3-x"}));
}};
