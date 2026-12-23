// A unit that includes GSL's headers (the macros with them) and imports the module: every #include first.
#include <gsl/gsl>
#include <mwrap/ms_gsl/macros.hpp>

import std;
import mcpplibs.mwrap.ms_gsl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities, and the macros stay", tag{"header-mix"}, [] {
    int values[] = {4, 5};
    const gsl::span<int> view{values};
    Expects(view.size() == 2);
    Ensures(!view.empty());
    expect(eq(gsl::narrow<short>(view[1]), short{5}));
}};
