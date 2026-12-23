// mcpplibs.mwrap.jwt_cpp.macros — the macros of jwt-cpp's picojson that are values, under their original names
// in mcpplibs::mwrap::jwt_cpp::macros (a named module cannot export a macro).
module;
#include <jwt-cpp/jwt.h>
#include <jwt-cpp/base.h>
#include <jwt-cpp/traits/kazuho-picojson/traits.h>
#include <jwt-cpp/traits/kazuho-picojson/defaults.h>
#include <picojson/picojson.h>

namespace mwrap_jwt_cpp_capture {
inline constexpr auto value_PICOJSON_USE_LOCALE = (PICOJSON_USE_LOCALE);
inline constexpr auto value_PICOJSON_USE_RVALUE_REFERENCE = (PICOJSON_USE_RVALUE_REFERENCE);
}  // namespace mwrap_jwt_cpp_capture

#undef PICOJSON_USE_LOCALE
#undef PICOJSON_USE_RVALUE_REFERENCE

export module mcpplibs.mwrap.jwt_cpp.macros;

export namespace mcpplibs::mwrap::jwt_cpp::macros {
inline constexpr auto PICOJSON_USE_LOCALE = mwrap_jwt_cpp_capture::value_PICOJSON_USE_LOCALE;
inline constexpr auto PICOJSON_USE_RVALUE_REFERENCE = mwrap_jwt_cpp_capture::value_PICOJSON_USE_RVALUE_REFERENCE;
}  // namespace mcpplibs::mwrap::jwt_cpp::macros
