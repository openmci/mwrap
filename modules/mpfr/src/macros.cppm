// mcpplibs.mwrap.mpfr.macros — the macros of <mpfr.h> under their original names in
// mcpplibs::mwrap::mpfr::macros (a named module cannot export a macro): the constants, the renaming
// macros (mpfr_set_sj, mpfr_printf's mpfr_fprintf) as constant function pointers, and the function-like
// macros as functions.
module;
#include <cstdarg>
#include <cstdio>
#include <cstdint>
#include <mpfr.h>

namespace mwrap_mpfr_capture {
inline constexpr auto value_MPFR_EMAX_DEFAULT = (MPFR_EMAX_DEFAULT);
inline constexpr auto value_MPFR_EMIN_DEFAULT = (MPFR_EMIN_DEFAULT);
inline constexpr auto value_MPFR_FLAGS_ALL = (MPFR_FLAGS_ALL);
inline constexpr auto value_MPFR_FLAGS_DIVBY0 = (MPFR_FLAGS_DIVBY0);
inline constexpr auto value_MPFR_FLAGS_ERANGE = (MPFR_FLAGS_ERANGE);
inline constexpr auto value_MPFR_FLAGS_INEXACT = (MPFR_FLAGS_INEXACT);
inline constexpr auto value_MPFR_FLAGS_NAN = (MPFR_FLAGS_NAN);
inline constexpr auto value_MPFR_FLAGS_OVERFLOW = (MPFR_FLAGS_OVERFLOW);
inline constexpr auto value_MPFR_FLAGS_UNDERFLOW = (MPFR_FLAGS_UNDERFLOW);
inline constexpr auto value_MPFR_PREC_MAX = (MPFR_PREC_MAX);
inline constexpr auto value_MPFR_PREC_MIN = (MPFR_PREC_MIN);
inline constexpr auto value_MPFR_VERSION = (MPFR_VERSION);
inline constexpr auto value_MPFR_VERSION_MAJOR = (MPFR_VERSION_MAJOR);
inline constexpr auto value_MPFR_VERSION_MINOR = (MPFR_VERSION_MINOR);
inline constexpr auto value_MPFR_VERSION_PATCHLEVEL = (MPFR_VERSION_PATCHLEVEL);
inline constexpr auto value_MPFR_VERSION_STRING = (MPFR_VERSION_STRING);
inline constexpr auto value_mpfr_cmp_abs = (mpfr_cmp_abs);
inline constexpr auto value_mpfr_custom_get_mantissa = (mpfr_custom_get_mantissa);
inline constexpr auto value_mpfr_fpif_export = (mpfr_fpif_export);
inline constexpr auto value_mpfr_fpif_import = (mpfr_fpif_import);
inline constexpr auto value_mpfr_fprintf = (mpfr_fprintf);
inline constexpr auto value_mpfr_get_sj = (mpfr_get_sj);
inline constexpr auto value_mpfr_get_uj = (mpfr_get_uj);
inline constexpr auto value_mpfr_get_z_exp = (mpfr_get_z_exp);
inline constexpr auto value_mpfr_inp_str = (mpfr_inp_str);
inline constexpr auto value_mpfr_out_str = (mpfr_out_str);
inline constexpr auto value_mpfr_pow_sj = (mpfr_pow_sj);
inline constexpr auto value_mpfr_pow_uj = (mpfr_pow_uj);
inline constexpr auto value_mpfr_pown = (mpfr_pown);
inline constexpr auto value_mpfr_set_sj = (mpfr_set_sj);
inline constexpr auto value_mpfr_set_sj_2exp = (mpfr_set_sj_2exp);
inline constexpr auto value_mpfr_set_uj = (mpfr_set_uj);
inline constexpr auto value_mpfr_set_uj_2exp = (mpfr_set_uj_2exp);
inline constexpr auto value_mpfr_vasprintf = (mpfr_vasprintf);
inline constexpr auto value_mpfr_vfprintf = (mpfr_vfprintf);
inline constexpr auto value_mpfr_vprintf = (mpfr_vprintf);
inline constexpr auto value_mpfr_vsnprintf = (mpfr_vsnprintf);
inline constexpr auto value_mpfr_vsprintf = (mpfr_vsprintf);
inline constexpr auto value_mpz_set_fr = (mpz_set_fr);
}  // namespace mwrap_mpfr_capture

#undef MPFR_EMAX_DEFAULT
#undef MPFR_EMAX_MAX
#undef MPFR_EMAX_MIN
#undef MPFR_EMIN_DEFAULT
#undef MPFR_EMIN_MAX
#undef MPFR_EMIN_MIN
#undef MPFR_FLAGS_ALL
#undef MPFR_FLAGS_DIVBY0
#undef MPFR_FLAGS_ERANGE
#undef MPFR_FLAGS_INEXACT
#undef MPFR_FLAGS_NAN
#undef MPFR_FLAGS_OVERFLOW
#undef MPFR_FLAGS_UNDERFLOW
#undef MPFR_PREC_MAX
#undef MPFR_PREC_MIN
#undef MPFR_VERSION
#undef MPFR_VERSION_MAJOR
#undef MPFR_VERSION_MINOR
#undef MPFR_VERSION_PATCHLEVEL
#undef MPFR_VERSION_STRING
#undef mpfr_cmp_abs
#undef mpfr_custom_get_mantissa
#undef mpfr_fpif_export
#undef mpfr_fpif_import
#undef mpfr_fprintf
#undef mpfr_get_sj
#undef mpfr_get_uj
#undef mpfr_get_z_exp
#undef mpfr_inp_str
#undef mpfr_out_str
#undef mpfr_pow_sj
#undef mpfr_pow_uj
#undef mpfr_pown
#undef mpfr_set_sj
#undef mpfr_set_sj_2exp
#undef mpfr_set_uj
#undef mpfr_set_uj_2exp
#undef mpfr_vasprintf
#undef mpfr_version
#undef mpfr_vfprintf
#undef mpfr_vprintf
#undef mpfr_vsnprintf
#undef mpfr_vsprintf
#undef mpz_set_fr

#undef MPFR_DECL_INIT
#undef MPFR_GET_SIGN
#undef MPFR_SIGN
#undef MPFR_SRCPTR
#undef MPFR_VALUE_OF
#undef MPFR_VERSION_NUM
#undef mpfr_init_set
#undef mpfr_init_set_d
#undef mpfr_init_set_f
#undef mpfr_init_set_ld
#undef mpfr_init_set_q
#undef mpfr_init_set_si
#undef mpfr_init_set_ui
#undef mpfr_init_set_z
#undef mpfr_round_nearest_away
#undef mpfr_round_prec

export module mcpplibs.mwrap.mpfr.macros;

export namespace mcpplibs::mwrap::mpfr::macros {
inline constexpr auto MPFR_EMAX_DEFAULT = mwrap_mpfr_capture::value_MPFR_EMAX_DEFAULT;
inline const ::mpfr_exp_t MPFR_EMAX_MAX = ::mpfr_get_emax_max();
inline const ::mpfr_exp_t MPFR_EMAX_MIN = ::mpfr_get_emax_min();
inline constexpr auto MPFR_EMIN_DEFAULT = mwrap_mpfr_capture::value_MPFR_EMIN_DEFAULT;
inline const ::mpfr_exp_t MPFR_EMIN_MAX = ::mpfr_get_emin_max();
inline const ::mpfr_exp_t MPFR_EMIN_MIN = ::mpfr_get_emin_min();
inline constexpr auto MPFR_FLAGS_ALL = mwrap_mpfr_capture::value_MPFR_FLAGS_ALL;
inline constexpr auto MPFR_FLAGS_DIVBY0 = mwrap_mpfr_capture::value_MPFR_FLAGS_DIVBY0;
inline constexpr auto MPFR_FLAGS_ERANGE = mwrap_mpfr_capture::value_MPFR_FLAGS_ERANGE;
inline constexpr auto MPFR_FLAGS_INEXACT = mwrap_mpfr_capture::value_MPFR_FLAGS_INEXACT;
inline constexpr auto MPFR_FLAGS_NAN = mwrap_mpfr_capture::value_MPFR_FLAGS_NAN;
inline constexpr auto MPFR_FLAGS_OVERFLOW = mwrap_mpfr_capture::value_MPFR_FLAGS_OVERFLOW;
inline constexpr auto MPFR_FLAGS_UNDERFLOW = mwrap_mpfr_capture::value_MPFR_FLAGS_UNDERFLOW;
inline constexpr auto MPFR_PREC_MAX = mwrap_mpfr_capture::value_MPFR_PREC_MAX;
inline constexpr auto MPFR_PREC_MIN = mwrap_mpfr_capture::value_MPFR_PREC_MIN;
inline constexpr auto MPFR_VERSION = mwrap_mpfr_capture::value_MPFR_VERSION;
inline constexpr auto MPFR_VERSION_MAJOR = mwrap_mpfr_capture::value_MPFR_VERSION_MAJOR;
inline constexpr auto MPFR_VERSION_MINOR = mwrap_mpfr_capture::value_MPFR_VERSION_MINOR;
inline constexpr auto MPFR_VERSION_PATCHLEVEL = mwrap_mpfr_capture::value_MPFR_VERSION_PATCHLEVEL;
inline constexpr auto MPFR_VERSION_STRING = mwrap_mpfr_capture::value_MPFR_VERSION_STRING;
inline constexpr auto mpfr_cmp_abs = mwrap_mpfr_capture::value_mpfr_cmp_abs;
inline constexpr auto mpfr_custom_get_mantissa = mwrap_mpfr_capture::value_mpfr_custom_get_mantissa;
inline constexpr auto mpfr_fpif_export = mwrap_mpfr_capture::value_mpfr_fpif_export;
inline constexpr auto mpfr_fpif_import = mwrap_mpfr_capture::value_mpfr_fpif_import;
inline constexpr auto mpfr_fprintf = mwrap_mpfr_capture::value_mpfr_fprintf;
inline constexpr auto mpfr_get_sj = mwrap_mpfr_capture::value_mpfr_get_sj;
inline constexpr auto mpfr_get_uj = mwrap_mpfr_capture::value_mpfr_get_uj;
inline constexpr auto mpfr_get_z_exp = mwrap_mpfr_capture::value_mpfr_get_z_exp;
inline constexpr auto mpfr_inp_str = mwrap_mpfr_capture::value_mpfr_inp_str;
inline constexpr auto mpfr_out_str = mwrap_mpfr_capture::value_mpfr_out_str;
inline constexpr auto mpfr_pow_sj = mwrap_mpfr_capture::value_mpfr_pow_sj;
inline constexpr auto mpfr_pow_uj = mwrap_mpfr_capture::value_mpfr_pow_uj;
inline constexpr auto mpfr_pown = mwrap_mpfr_capture::value_mpfr_pown;
inline constexpr auto mpfr_set_sj = mwrap_mpfr_capture::value_mpfr_set_sj;
inline constexpr auto mpfr_set_sj_2exp = mwrap_mpfr_capture::value_mpfr_set_sj_2exp;
inline constexpr auto mpfr_set_uj = mwrap_mpfr_capture::value_mpfr_set_uj;
inline constexpr auto mpfr_set_uj_2exp = mwrap_mpfr_capture::value_mpfr_set_uj_2exp;
inline constexpr auto mpfr_vasprintf = mwrap_mpfr_capture::value_mpfr_vasprintf;
inline const char* const mpfr_version = ::mpfr_get_version();
inline constexpr auto mpfr_vfprintf = mwrap_mpfr_capture::value_mpfr_vfprintf;
inline constexpr auto mpfr_vprintf = mwrap_mpfr_capture::value_mpfr_vprintf;
inline constexpr auto mpfr_vsnprintf = mwrap_mpfr_capture::value_mpfr_vsnprintf;
inline constexpr auto mpfr_vsprintf = mwrap_mpfr_capture::value_mpfr_vsprintf;
inline constexpr auto mpz_set_fr = mwrap_mpfr_capture::value_mpz_set_fr;

// Function-like macros of <mpfr.h>: each is a function of the same name (MPFR_DECL_INIT declares a variable
// and stays a macro, in <mwrap/mpfr/macros.hpp>).
constexpr long MPFR_VERSION_NUM(long a, long b, long c) { return (a << 16L) | (b << 8) | c; }
inline ::mpfr_sign_t& MPFR_SIGN(::mpfr_ptr x) { return x->_mpfr_sign; }
inline ::mpfr_sign_t MPFR_SIGN(::mpfr_srcptr x) { return x->_mpfr_sign; }
inline ::mpfr_sign_t MPFR_GET_SIGN(::mpfr_srcptr x) { return x->_mpfr_sign; }
inline ::mpfr_srcptr MPFR_SRCPTR(::mpfr_srcptr x) { return x; }
template <class Type> constexpr Type MPFR_VALUE_OF(Type value) { return value; }
inline int mpfr_init_set_si(::mpfr_ptr x, long value, ::mpfr_rnd_t rounding) {
    ::mpfr_init(x);
    return ::mpfr_set_si(x, value, rounding);
}
inline int mpfr_init_set_ui(::mpfr_ptr x, unsigned long value, ::mpfr_rnd_t rounding) {
    ::mpfr_init(x);
    return ::mpfr_set_ui(x, value, rounding);
}
inline int mpfr_init_set_d(::mpfr_ptr x, double value, ::mpfr_rnd_t rounding) {
    ::mpfr_init(x);
    return ::mpfr_set_d(x, value, rounding);
}
inline int mpfr_init_set_ld(::mpfr_ptr x, long double value, ::mpfr_rnd_t rounding) {
    ::mpfr_init(x);
    return ::mpfr_set_ld(x, value, rounding);
}
inline int mpfr_init_set_z(::mpfr_ptr x, ::mpz_srcptr value, ::mpfr_rnd_t rounding) {
    ::mpfr_init(x);
    return ::mpfr_set_z(x, value, rounding);
}
inline int mpfr_init_set_q(::mpfr_ptr x, ::mpq_srcptr value, ::mpfr_rnd_t rounding) {
    ::mpfr_init(x);
    return ::mpfr_set_q(x, value, rounding);
}
inline int mpfr_init_set_f(::mpfr_ptr x, ::mpf_srcptr value, ::mpfr_rnd_t rounding) {
    ::mpfr_init(x);
    return ::mpfr_set_f(x, value, rounding);
}
inline int mpfr_init_set(::mpfr_ptr x, ::mpfr_srcptr value, ::mpfr_rnd_t rounding) {
    ::mpfr_init(x);
    return ::mpfr_set4(x, value, rounding, value->_mpfr_sign);
}
inline int mpfr_round_prec(::mpfr_ptr x, ::mpfr_rnd_t rounding, ::mpfr_prec_t precision) {
    return ::mpfr_prec_round(x, precision, rounding);
}
// The function's result rounded to nearest, ties away from zero: func is called with rop, args and MPFR_RNDN.
template <class Function, class... Args>
int mpfr_round_nearest_away(Function func, ::mpfr_ptr rop, Args... args) {
    ::mpfr_round_nearest_away_begin(rop);
    return ::mpfr_round_nearest_away_end(rop, func(rop, args..., ::MPFR_RNDN));
}
}  // namespace mcpplibs::mwrap::mpfr::macros
