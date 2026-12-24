// The headers and the module in one program.
#include <libopenmpt/libopenmpt.hpp>

import std;
import mcpplibs.mwrap.libopenmpt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"supported extensions through both", tag{"header mix"}, [] {
    expect(openmpt::is_extension_supported("mod"));
    expect(openmpt_is_extension_supported("xm") != 0);
    expect(not openmpt::is_extension_supported("mp3"));
}};
