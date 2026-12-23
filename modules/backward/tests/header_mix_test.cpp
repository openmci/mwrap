// The header and the module in one translation unit name the same entities.
#include <backward.hpp>

import mcpplibs.mwrap.backward;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest backward_header_mix{"a trace of the header's and the module's type", tag{"header mix"}, [] {
    backward::StackTrace trace;
    trace.load_here(4);
    expect(ge(trace.size(), 1u));
    expect(BACKWARD_HAS_DW == 0);
}};
