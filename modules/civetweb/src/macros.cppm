// mcpplibs.mwrap.civetweb.macros — the constants of <civetweb.h>, under their original names in
// mcpplibs::mwrap::civetweb::macros (a named module cannot export a macro). mg_server_ports, upstream's
// second name of struct mg_server_port, is a type alias there.
module;
#include <civetweb.h>

namespace mwrap_civetweb_capture {
inline constexpr auto value_CIVETWEB_VERSION = (CIVETWEB_VERSION);
inline constexpr auto value_CIVETWEB_VERSION_MAJOR = (CIVETWEB_VERSION_MAJOR);
inline constexpr auto value_CIVETWEB_VERSION_MINOR = (CIVETWEB_VERSION_MINOR);
inline constexpr auto value_CIVETWEB_VERSION_PATCH = (CIVETWEB_VERSION_PATCH);
inline constexpr auto value_MG_MATCH_CONTEXT_MAX_MATCHES = (MG_MATCH_CONTEXT_MAX_MATCHES);
inline constexpr auto value_MG_MAX_HEADERS = (MG_MAX_HEADERS);
using type_mg_server_ports = struct mg_server_ports;
}  // namespace mwrap_civetweb_capture

#undef CIVETWEB_VERSION
#undef CIVETWEB_VERSION_MAJOR
#undef CIVETWEB_VERSION_MINOR
#undef CIVETWEB_VERSION_PATCH
#undef MG_MATCH_CONTEXT_MAX_MATCHES
#undef MG_MAX_HEADERS
#undef mg_server_ports

export module mcpplibs.mwrap.civetweb.macros;

export namespace mcpplibs::mwrap::civetweb::macros {
inline constexpr auto CIVETWEB_VERSION = mwrap_civetweb_capture::value_CIVETWEB_VERSION;
inline constexpr auto CIVETWEB_VERSION_MAJOR = mwrap_civetweb_capture::value_CIVETWEB_VERSION_MAJOR;
inline constexpr auto CIVETWEB_VERSION_MINOR = mwrap_civetweb_capture::value_CIVETWEB_VERSION_MINOR;
inline constexpr auto CIVETWEB_VERSION_PATCH = mwrap_civetweb_capture::value_CIVETWEB_VERSION_PATCH;
inline constexpr auto MG_MATCH_CONTEXT_MAX_MATCHES = mwrap_civetweb_capture::value_MG_MATCH_CONTEXT_MAX_MATCHES;
inline constexpr auto MG_MAX_HEADERS = mwrap_civetweb_capture::value_MG_MAX_HEADERS;
using mg_server_ports = mwrap_civetweb_capture::type_mg_server_ports;
}  // namespace mcpplibs::mwrap::civetweb::macros
