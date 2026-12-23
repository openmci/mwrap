#include <cstdarg>
#include <cstdio>
#include <mpfr.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.mpfr computes pi and a square root through its header", tag{"compat"}, [] {
    expect(eq(std::string_view{mpfr_get_version()}, std::string_view{MPFR_VERSION_STRING}));
    expect(eq(std::string_view{mpfr_get_patches()}, std::string_view{""}));
    mpfr_t x;
    mpfr_init2(x, 128);
    mpfr_const_pi(x, MPFR_RNDN);
    char text[64];
    mpfr_snprintf(text, sizeof text, "%.30Rf", x);
    expect(eq(std::string_view{text}, std::string_view{"3.141592653589793238462643383280"}));
    mpfr_sqrt_ui(x, 2, MPFR_RNDN);
    mpfr_sqr(x, x, MPFR_RNDN);
    expect(lt(std::abs(mpfr_get_d(x, MPFR_RNDN) - 2.0), 1e-15));
    mpfr_clear(x);
    mpfr_free_cache();
}};
