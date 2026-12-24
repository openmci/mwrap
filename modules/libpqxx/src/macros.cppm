// mcpplibs.mwrap.libpqxx.macros — the value macros of <pqxx/...>. PQXX_DECLARE_ENUM_CONVERSION is in
// <mwrap/libpqxx/macros.hpp>.
module;
#include <pqxx/pqxx>
#include <pqxx/composite>
#include <pqxx/isolation>
#include <pqxx/separated_list>

namespace mwrap_libpqxx_capture {
inline constexpr auto value_PQXX_ABI = (PQXX_ABI);
inline constexpr auto value_PQXX_CPLUSPLUS = (PQXX_CPLUSPLUS);
inline constexpr auto value_PQXX_VERSION = (PQXX_VERSION);
inline constexpr auto value_PQXX_VERSION_MAJOR = (PQXX_VERSION_MAJOR);
inline constexpr auto value_PQXX_VERSION_MINOR = (PQXX_VERSION_MINOR);
}  // namespace mwrap_libpqxx_capture

#undef PQXX_ABI
#undef PQXX_CPLUSPLUS
#undef PQXX_VERSION
#undef PQXX_VERSION_MAJOR
#undef PQXX_VERSION_MINOR

export module mcpplibs.mwrap.libpqxx.macros;

export namespace mcpplibs::mwrap::libpqxx::macros {
inline constexpr auto PQXX_ABI = mwrap_libpqxx_capture::value_PQXX_ABI;
inline constexpr auto PQXX_CPLUSPLUS = mwrap_libpqxx_capture::value_PQXX_CPLUSPLUS;
inline constexpr auto PQXX_VERSION = mwrap_libpqxx_capture::value_PQXX_VERSION;
inline constexpr auto PQXX_VERSION_MAJOR = mwrap_libpqxx_capture::value_PQXX_VERSION_MAJOR;
inline constexpr auto PQXX_VERSION_MINOR = mwrap_libpqxx_capture::value_PQXX_VERSION_MINOR;

}  // namespace mcpplibs::mwrap::libpqxx::macros
