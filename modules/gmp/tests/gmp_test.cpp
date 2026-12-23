// Integers, rationals and floats through the module.
#include <cstddef>
#include <cstring>
#include <string>

import mcpplibs.mwrap.gmp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::gmp::macros;

static_assert(GMP_LIMB_BITS == sizeof(::mp_limb_t) * 8);
static_assert(__GNU_MP_VERSION == 6 && __GNU_MP_VERSION_MINOR == 3);

namespace {
std::string decimal(::mpz_srcptr value) {
    std::string text(mpz_sizeinbase(value, 10) + 2, '\0');
    mpz_get_str(text.data(), 10, value);
    text.resize(std::strlen(text.c_str()));
    return text;
}
}  // namespace

UTest gmp_integers{"a factorial, a Mersenne prime and a modular power", tag{"gmp"}, [] {
    ::mpz_t a, b;
    mpz_inits(a, b, nullptr);
    mpz_fac_ui(a, 100);
    expect(eq(decimal(a), std::string(
        "93326215443944152681699238856266700490715968264381621468592963895217599993229915608941463976156518"
        "286253697920827223758251185210916864000000000000000000000000")));
    expect(mpz_even_p(a));
    expect(eq(mpz_sgn(a), 1));

    mpz_ui_pow_ui(b, 2, 127);
    mpz_sub_ui(b, b, 1);
    expect(eq(decimal(b), std::string("170141183460469231731687303715884105727")));
    expect(mpz_probab_prime_p(b, 30) > 0);
    expect(mpz_odd_p(b));

    mpz_powm_ui(a, b, 2, b);
    expect(eq(mpz_cmp_ui(a, 0), 0));
    mpz_set_si(a, -5);
    expect(mpz_cmp_si(a, -5) == 0 && mpz_sgn(a) == -1);
    mpz_abs(a, a);
    expect(eq(mpz_get_ui(a), 5ul));
    mpz_clears(a, b, nullptr);
}};

UTest gmp_rationals{"a third and a sixth make a half; formatted output", tag{"gmp"}, [] {
    ::mpq_t x, y;
    mpq_init(x);
    mpq_init(y);
    mpq_set_ui(x, 1, 3);
    mpq_set_ui(y, 1, 6);
    mpq_add(x, x, y);
    mpq_canonicalize(x);
    expect(eq(mpq_cmp_ui(x, 1, 2), 0));
    expect(eq(mpz_get_ui(mpq_denref(x)), 2ul));

    char text[32];
    gmp_snprintf(text, sizeof text, "%Qd", x);
    expect(eq(std::string(text), std::string("1/2")));
    mpq_clear(x);
    mpq_clear(y);
}};

UTest gmp_floats{"a square root to 200 bits, and seeded random numbers", tag{"gmp"}, [] {
    ::mpf_t root;
    mpf_init2(root, 200);
    mpf_sqrt_ui(root, 2);
    char text[64];
    gmp_snprintf(text, sizeof text, "%.40Ff", root);
    expect(eq(std::string(text), std::string("1.4142135623730950488016887242096980785697")));
    mpf_clear(root);

    ::gmp_randstate_t state;
    gmp_randinit_default(state);
    gmp_randseed_ui(state, 42);
    ::mpz_t bound, value;
    mpz_init_set_ui(bound, 1000);
    mpz_init(value);
    mpz_urandomm(value, state, bound);
    expect(mpz_cmp(value, bound) < 0 && mpz_sgn(value) >= 0);
    mpz_clears(bound, value, nullptr);
    gmp_randclear(state);
    expect(eq(std::string(gmp_version), std::string("6.3.0")));
    expect(eq(mp_bits_per_limb, GMP_LIMB_BITS));
}};
