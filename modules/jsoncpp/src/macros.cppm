// mcpplibs.mwrap.jsoncpp.macros — the macros of the headers that are values or computations, under
// their original names in mcpplibs::mwrap::jsoncpp::macros (a named module cannot export a macro).
// Review every line: a macro that is not a constant expression needs `inline const`, one
// that is not a value at all moves to [skip] in surface.toml with its reason.
module;
#include <json/json.h>

namespace mwrap_jsoncpp_capture {
inline constexpr auto value_JSON_USE_EXCEPTION = (JSON_USE_EXCEPTION);
// json/config.h defines it for GCC and Clang only.
#if defined(JSON_USE_INT64_DOUBLE_CONVERSION)
#define MWRAP_JSONCPP_INT64_DOUBLE_CONVERSION
inline constexpr auto value_JSON_USE_INT64_DOUBLE_CONVERSION = (JSON_USE_INT64_DOUBLE_CONVERSION);
#endif
inline constexpr auto value_JSON_USE_NULLREF = (JSON_USE_NULLREF);
inline constexpr auto value_JSONCPP_USE_SECURE_MEMORY = (JSONCPP_USE_SECURE_MEMORY);
inline constexpr auto value_JSONCPP_VERSION_HEXA = (JSONCPP_VERSION_HEXA);
inline constexpr auto value_JSONCPP_VERSION_MAJOR = (JSONCPP_VERSION_MAJOR);
inline constexpr auto value_JSONCPP_VERSION_MINOR = (JSONCPP_VERSION_MINOR);
inline constexpr auto value_JSONCPP_VERSION_PATCH = (JSONCPP_VERSION_PATCH);
inline constexpr auto value_JSONCPP_VERSION_STRING = (JSONCPP_VERSION_STRING);
}  // namespace mwrap_jsoncpp_capture

#undef JSON_USE_EXCEPTION
#undef JSON_USE_INT64_DOUBLE_CONVERSION
#undef JSON_USE_NULLREF
#undef JSONCPP_USE_SECURE_MEMORY
#undef JSONCPP_VERSION_HEXA
#undef JSONCPP_VERSION_MAJOR
#undef JSONCPP_VERSION_MINOR
#undef JSONCPP_VERSION_PATCH
#undef JSONCPP_VERSION_STRING

export module mcpplibs.mwrap.jsoncpp.macros;

export namespace mcpplibs::mwrap::jsoncpp::macros {
inline constexpr auto JSON_USE_EXCEPTION = mwrap_jsoncpp_capture::value_JSON_USE_EXCEPTION;
#if defined(MWRAP_JSONCPP_INT64_DOUBLE_CONVERSION)
inline constexpr auto JSON_USE_INT64_DOUBLE_CONVERSION = mwrap_jsoncpp_capture::value_JSON_USE_INT64_DOUBLE_CONVERSION;
#endif
inline constexpr auto JSON_USE_NULLREF = mwrap_jsoncpp_capture::value_JSON_USE_NULLREF;
inline constexpr auto JSONCPP_USE_SECURE_MEMORY = mwrap_jsoncpp_capture::value_JSONCPP_USE_SECURE_MEMORY;
inline constexpr auto JSONCPP_VERSION_HEXA = mwrap_jsoncpp_capture::value_JSONCPP_VERSION_HEXA;
inline constexpr auto JSONCPP_VERSION_MAJOR = mwrap_jsoncpp_capture::value_JSONCPP_VERSION_MAJOR;
inline constexpr auto JSONCPP_VERSION_MINOR = mwrap_jsoncpp_capture::value_JSONCPP_VERSION_MINOR;
inline constexpr auto JSONCPP_VERSION_PATCH = mwrap_jsoncpp_capture::value_JSONCPP_VERSION_PATCH;
inline constexpr auto JSONCPP_VERSION_STRING = mwrap_jsoncpp_capture::value_JSONCPP_VERSION_STRING;
}  // namespace mcpplibs::mwrap::jsoncpp::macros
