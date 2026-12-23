// Published digits, the rounding modes, the exception flags and GMP's numbers, through the module.
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <string>
#include <string_view>

import mcpplibs.mwrap.mpfr;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::mpfr::macros;
using namespace mcpplibs::mwrap::gmp::macros;

static_assert(MPFR_VERSION_MAJOR == 4 && MPFR_VERSION_MINOR == 2 && MPFR_VERSION_PATCHLEVEL == 2);
static_assert(MPFR_VERSION == MPFR_VERSION_NUM(4, 2, 2));
static_assert(MPFR_PREC_MIN == 1 && MPFR_FLAGS_DIVBY0 != MPFR_FLAGS_NAN);

namespace {
std::string digits(::mpfr_srcptr x, const char* format = "%.50Rf") {
    char text[128];
    mpfr_snprintf(text, sizeof text, format, x);
    return text;
}
}  // namespace

UTest constants{"pi, e and the square root of 2 to 50 places", tag{"mpfr"}, [] {
    ::mpfr_t x;
    mpfr_init2(x, 200);
    mpfr_const_pi(x, MPFR_RNDN);
    expect(eq(digits(x), std::string("3.14159265358979323846264338327950288419716939937511")));
    mpfr_set_ui(x, 1, MPFR_RNDN);
    mpfr_exp(x, x, MPFR_RNDN);
    expect(eq(digits(x), std::string("2.71828182845904523536028747135266249775724709369996")));
    mpfr_sqrt_ui(x, 2, MPFR_RNDN);
    expect(eq(digits(x), std::string("1.41421356237309504880168872420969807856967187537695")));
    expect(eq(mpfr_get_prec(x), ::mpfr_prec_t{200}));
    expect(eq(std::string_view{mpfr_get_version()}, std::string_view{MPFR_VERSION_STRING}));
    expect(eq(std::string_view{mpfr_version}, std::string_view{"4.2.2"}));
    expect(mpfr_buildopt_tls_p() != 0);
    mpfr_clear(x);
    mpfr_free_cache();
}};

UTest rounding{"the two directed roundings bracket a third, and say which way they went", tag{"mpfr"}, [] {
    ::mpfr_t down, up, one;
    mpfr_inits2(53, down, up, one, nullptr);
    mpfr_set_ui(one, 1, MPFR_RNDN);
    const int low = mpfr_div_ui(down, one, 3, MPFR_RNDD);
    const int high = mpfr_div_ui(up, one, 3, MPFR_RNDU);
    expect(low < 0 && high > 0);
    expect(mpfr_less_p(down, up));
    mpfr_nextabove(down);
    expect(mpfr_equal_p(down, up));
    expect(eq(mpfr_get_d(one, MPFR_RNDN) / 3.0, 1.0 / 3.0));

    ::mpfr_t five;
    mpfr_init_set_ui(five, 6, MPFR_RNDN);
    expect(eq(mpfr_gamma(five, five, MPFR_RNDN), 0));   // 5! is exact
    expect(eq(mpfr_cmp_ui(five, 120), 0));
    // It asks for an emin above the smallest (MPFR asserts); where long has 32 bits (Windows) the default is the smallest.
    const ::mpfr_exp_t emin = mpfr_get_emin();
    mpfr_set_emin(emin + 1);
    expect(eq(mpfr_round_nearest_away(mpfr_sqrt, five, static_cast<::mpfr_srcptr>(one)), 0));
    expect(eq(mpfr_cmp_ui(five, 1), 0));
    mpfr_set_emin(emin);
    mpfr_clears(down, up, one, five, nullptr);
}};

UTest exceptions{"division by zero and an invalid operation raise their flags", tag{"mpfr"}, [] {
    ::mpfr_t x;
    mpfr_init2(x, 64);
    mpfr_clear_flags();
    mpfr_set_ui(x, 0, MPFR_RNDN);
    mpfr_ui_div(x, 1, x, MPFR_RNDN);
    expect(mpfr_inf_p(x));
    expect(mpfr_divby0_p() != 0 && mpfr_nanflag_p() == 0);
    mpfr_set_si(x, -1, MPFR_RNDN);
    expect(eq(MPFR_SIGN(x), -1));
    mpfr_log(x, x, MPFR_RNDN);
    expect(mpfr_nan_p(x));
    expect((mpfr_flags_save() & MPFR_FLAGS_NAN) != 0);
    expect(MPFR_EMIN_MIN < 0 && MPFR_EMAX_MAX > 0);
    expect(eq(mpfr_get_emin_min(), MPFR_EMIN_MIN));
    mpfr_clear(x);
}};

UTest conversions{"integers, rationals, 64-bit integers, strings and streams", tag{"mpfr"}, [] {
    ::mpz_t z;
    ::mpq_t q;
    mpz_init(z);
    mpq_init(q);
    mpz_fac_ui(z, 30);
    mpq_set_ui(q, 1, 8);
    ::mpfr_t x;
    mpfr_init2(x, 128);
    expect(eq(mpfr_set_z(x, z, MPFR_RNDN), 0));
    expect(eq(digits(x, "%.0Rf"), std::string("265252859812191058636308480000000")));
    expect(eq(mpfr_set_q(x, q, MPFR_RNDN), 0));
    expect(eq(mpfr_cmp_d(x, 0.125), 0));
    mpfr_set_sj(x, INT64_MIN, MPFR_RNDN);
    expect(eq(mpfr_get_sj(x, MPFR_RNDN), std::intmax_t{INT64_MIN}));

    expect(eq(mpfr_set_str(x, "-1.5e2", 10, MPFR_RNDN), 0));
    mpfr_exp_t exponent = 0;
    char* text = mpfr_get_str(nullptr, &exponent, 10, 4, x, MPFR_RNDN);
    expect(eq(std::string_view{text}, std::string_view{"-1500"}));
    expect(eq(exponent, ::mpfr_exp_t{3}));
    mpfr_free_str(text);

    std::FILE* file = std::fopen("mwrap-mpfr-test.txt", "w+b");
    expect(fatal(file != nullptr));
    expect(mpfr_out_str(file, 16, 0, x, MPFR_RNDN) > 0u);
    std::rewind(file);
    ::mpfr_t back;
    mpfr_init2(back, 128);
    expect(mpfr_inp_str(back, file, 16, MPFR_RNDN) > 0u);
    expect(mpfr_equal_p(back, x));
    std::fclose(file);
    ::remove("mwrap-mpfr-test.txt");
    mpfr_clears(x, back, nullptr);
    mpz_clear(z);
    mpq_clear(q);
}};
