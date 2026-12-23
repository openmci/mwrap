// mcpplibs.mwrap.ms_gsl.macros — the contract macros of <gsl/assert> as functions under their original names in
// mcpplibs::mwrap::ms_gsl::macros (a named module cannot export a macro), and GSL_USE_STD_BYTE. A unit that wants the
// macros themselves includes <mwrap/ms_gsl/macros.hpp>.
module;
#include <gsl/gsl>
#include <gsl/algorithm>
#include <gsl/assert>
#include <gsl/byte>
#include <gsl/dyn_array>
#include <gsl/narrow>
#include <gsl/pointers>
#include <gsl/span>
#include <gsl/span_ext>
#include <gsl/util>
#include <gsl/zstring>

namespace mwrap_ms_gsl_capture {
inline constexpr auto value_GSL_USE_STD_BYTE = (GSL_USE_STD_BYTE);
}  // namespace mwrap_ms_gsl_capture

#undef GSL_USE_STD_BYTE

#undef Expects
#undef Ensures

export module mcpplibs.mwrap.ms_gsl.macros;

export namespace mcpplibs::mwrap::ms_gsl::macros {
inline constexpr auto GSL_USE_STD_BYTE = mwrap_ms_gsl_capture::value_GSL_USE_STD_BYTE;

// Expects and Ensures: the condition is evaluated once and a false one terminates, as the macros do. A condition of a
// type with an explicit operator bool (a smart pointer, an optional) is accepted as the macros accept it.
template <class Condition>
constexpr void Expects(Condition&& cond) noexcept {
    if (!static_cast<bool>(cond)) ::gsl::details::terminate();
}
template <class Condition>
constexpr void Ensures(Condition&& cond) noexcept {
    if (!static_cast<bool>(cond)) ::gsl::details::terminate();
}
}  // namespace mcpplibs::mwrap::ms_gsl::macros
