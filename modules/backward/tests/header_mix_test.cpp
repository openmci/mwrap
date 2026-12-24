// The header and the module in one translation unit name the same entities.
#include <backward.hpp>

import mcpplibs.mwrap.backward;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest backward_header_mix{"a trace of the header's and the module's type", tag{"header mix"}, [] {
    backward::TraceResolver symbols;
    backward::StackTrace trace;
    trace.load_here(4);
    expect(ge(trace.size(), 1u));
    // The header defines the BACKWARD_HAS_* of a platform only; the module has 0 for the others.
#ifdef BACKWARD_HAS_DW
    expect(eq(BACKWARD_HAS_DW, 0));  // the macro: its name cannot be qualified here
#else
    expect(eq(mcpplibs::mwrap::backward::macros::BACKWARD_HAS_DW, 0));
#endif
}};
