// The macro header (MPFR_DECL_INIT, with upstream's <mpfr.h>) and the module in one translation unit.
#include <mwrap/mpfr/macros.hpp>

import mcpplibs.mwrap.mpfr;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a variable on the stack, computed with through the module's functions", tag{"header mix"}, [] {
    MPFR_DECL_INIT(x, 96);
    expect(mpfr_nan_p(x));
    mpfr_set_ui(x, 81, MPFR_RNDN);
    mpfr_sqrt(x, x, MPFR_RNDN);
    expect(eq(mpfr_cmp_ui(x, 9), 0));
}};
