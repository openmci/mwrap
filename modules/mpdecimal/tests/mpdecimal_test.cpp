// Known values: decimal sums, a quotient and a square root at a chosen precision, 100!, a product large enough
// for the number theoretic transform, and the status flags of an exceptional operation.
#include <cstdint>
#include <cstdio>
#include <string>
#include <string_view>

#include <mwrap/mpdecimal/macros.hpp>

import mcpplibs.mwrap.mpdecimal;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::mpdecimal::macros;

static_assert(macros::MPD_VERSION_HEX == 0x04000100);
static_assert(macros::MPD_DECIMAL128 == 128 && macros::MPD_UINT8_C(300) == 44);
static_assert(macros::MPD_NEG == 1 && macros::MPD_SPECIAL == (macros::MPD_INF | macros::MPD_NAN | macros::MPD_SNAN));
static_assert(macros::MPD_RDIGITS == (macros::MPD_BITS_PER_UINT == 64 ? 19 : 9));

namespace {
struct Decimal {
    mpd_t* value;
    explicit Decimal(mpd_context_t& context) : value(mpd_new(&context)) {}
    Decimal(mpd_context_t& context, const char* text) : Decimal(context) { mpd_set_string(value, text, &context); }
    ~Decimal() { mpd_del(value); }
    std::string text() const {
        char* s = mpd_to_sci(value, 1);
        std::string out = s;
        mpd_free(s);
        return out;
    }
};
mpd_context_t with_precision(mpd_ssize_t precision) {
    mpd_context_t context;
    mpd_maxcontext(&context);
    mpd_qsetprec(&context, precision);
    context.traps = 0;
    return context;
}
}  // namespace

UTest sums{"decimal fractions add exactly", tag{"mpdecimal"}, [] {
    auto context = with_precision(28);
    Decimal a(context, "0.1"), b(context, "0.2"), sum(context);
    mpd_add(sum.value, a.value, b.value, &context);
    expect(eq(sum.text(), std::string{"0.3"}));
    expect(eq(std::string_view{mpd_version()}, "4.0.1"));
}};

UTest rounding{"a quotient and a square root at the precision of the context", tag{"mpdecimal"}, [] {
    auto context = with_precision(30);
    Decimal one(context, "1"), three(context, "3"), quotient(context);
    mpd_div(quotient.value, one.value, three.value, &context);
    expect(eq(quotient.text(), std::string{"0.333333333333333333333333333333"}));
    expect((context.status & macros::MPD_Inexact) != 0);

    auto wide = with_precision(50);
    Decimal two(wide, "2"), root(wide);
    mpd_sqrt(root.value, two.value, &wide);
    expect(eq(root.text(), std::string{"1.4142135623730950488016887242096980785696718753769"}));
}};

UTest factorial{"100! in full", tag{"mpdecimal"}, [] {
    auto context = with_precision(200);
    Decimal product(context, "1"), factor(context);
    for (int i = 2; i <= 100; ++i) {
        mpd_set_i32(factor.value, i, &context);
        mpd_mul(product.value, product.value, factor.value, &context);
    }
    char* s = mpd_format(product.value, "f", &context);
    expect(eq(std::string{s}, std::string{"93326215443944152681699238856266700490715968264381621468592963895217599993229915608941463976"
                                          "156518286253697920827223758251185210916864000000000000000000000000"}));
    mpd_free(s);
}};

UTest large{"a square of 100000 digits, through the transform", tag{"mpdecimal"}, [] {
    constexpr int n = 100000;
    auto context = with_precision(3 * n);
    const std::string nines(n, '9');
    Decimal x(context, nines.c_str()), square(context);
    mpd_mul(square.value, x.value, x.value, &context);
    char* s = mpd_format(square.value, "f", &context);
    // (10^n - 1)^2 is n-1 nines, an 8, n-1 zeros and a 1.
    const std::string expected = std::string(n - 1, '9') + "8" + std::string(n - 1, '0') + "1";
    expect(std::string_view{s} == expected);
    mpd_free(s);
    expect(eq(context.status & macros::MPD_Errors, 0u));
}};

UTest errors{"division by zero sets its flag", tag{"mpdecimal"}, [] {
    auto context = with_precision(10);
    Decimal one(context, "1"), zero(context, "0"), result(context);
    std::uint32_t status = 0;
    mpd_qdiv(result.value, one.value, zero.value, &context, &status);
    expect((status & macros::MPD_Division_by_zero) != 0);
    expect(mpd_isinfinite(result.value) != 0);
    Decimal bad(context, "not a number");
    expect(mpd_isnan(bad.value) != 0);
    expect((context.status & macros::MPD_Conversion_syntax) != 0);
    char line[64];
    std::snprintf(line, sizeof line, "%" PRI_mpd_ssize_t, result.value->len);
    expect(eq(std::string_view{line}, std::string_view{std::to_string(result.value->len)}));
    expect(eq(std::string_view{mpd_round_string[MPD_ROUND_HALF_EVEN]}, "ROUND_HALF_EVEN"));
}};
