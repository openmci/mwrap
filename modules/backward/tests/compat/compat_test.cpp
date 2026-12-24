// compat.backward-cpp through its header, in two translation units' worth of use: a trace is taken.
#include <backward.hpp>

#include <sstream>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest backward_compat_linked{"a trace is captured and printed", tag{"compat"}, [] {
    backward::Printer printer;
    backward::StackTrace trace;
    trace.load_here(4);
    expect(ge(trace.size(), 1u));
    std::ostringstream out;
    printer.print(trace, out);
    expect(!out.str().empty());
}};
