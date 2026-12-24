// mcpplibs.mwrap.uwebsockets.macros — the value macros of uWebSockets' headers, under their original names in
// mcpplibs::mwrap::uwebsockets::macros (a named module cannot export a macro).
module;
#include <App.h>
#include <ClientApp.h>
#include <Multipart.h>

namespace mwrap_uwebsockets_capture {
inline constexpr auto value_UWS_HTTP_MAX_HEADERS_COUNT = (UWS_HTTP_MAX_HEADERS_COUNT);
inline constexpr auto max_headers = MAX_HEADERS;
}  // namespace mwrap_uwebsockets_capture

#undef UWS_HTTP_MAX_HEADERS_COUNT

#undef MAX_HEADERS

export module mcpplibs.mwrap.uwebsockets.macros;

export namespace mcpplibs::mwrap::uwebsockets::macros {
inline constexpr auto UWS_HTTP_MAX_HEADERS_COUNT = mwrap_uwebsockets_capture::value_UWS_HTTP_MAX_HEADERS_COUNT;

inline constexpr auto MAX_HEADERS = mwrap_uwebsockets_capture::max_headers;
}  // namespace mcpplibs::mwrap::uwebsockets::macros
