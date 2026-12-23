// mcpplibs.mwrap.crow.macros — the macros of Crow that are values, under their original names in
// mcpplibs::mwrap::crow::macros (a named module cannot export a macro).
module;
#include <crow.h>
#include <crow/middlewares/cookie_parser.h>
#include <crow/middlewares/cors.h>
#include <crow/middlewares/session.h>
#include <crow/middlewares/utf-8.h>

namespace mwrap_crow_capture {
inline constexpr auto value_CROW_HTTP_MAX_HEADER_SIZE = (CROW_HTTP_MAX_HEADER_SIZE);
inline constexpr auto value_CROW_LOG_LEVEL = (CROW_LOG_LEVEL);
inline constexpr auto value_CROW_STATIC_DIRECTORY = (CROW_STATIC_DIRECTORY);
inline constexpr auto value_CROW_STATIC_ENDPOINT = (CROW_STATIC_ENDPOINT);
inline constexpr auto value_CROW_ULLONG_MAX = (CROW_ULLONG_MAX);
}  // namespace mwrap_crow_capture

#undef CROW_HTTP_MAX_HEADER_SIZE
#undef CROW_LOG_CRITICAL
#undef CROW_LOG_DEBUG
#undef CROW_LOG_ERROR
#undef CROW_LOG_INFO
#undef CROW_LOG_LEVEL
#undef CROW_LOG_WARNING
#undef CROW_STATIC_DIRECTORY
#undef CROW_STATIC_ENDPOINT
#undef CROW_ULLONG_MAX

export module mcpplibs.mwrap.crow.macros;

export namespace mcpplibs::mwrap::crow::macros {
inline constexpr auto CROW_HTTP_MAX_HEADER_SIZE = mwrap_crow_capture::value_CROW_HTTP_MAX_HEADER_SIZE;
inline constexpr auto CROW_LOG_LEVEL = mwrap_crow_capture::value_CROW_LOG_LEVEL;
inline constexpr auto CROW_STATIC_DIRECTORY = mwrap_crow_capture::value_CROW_STATIC_DIRECTORY;
inline constexpr auto CROW_STATIC_ENDPOINT = mwrap_crow_capture::value_CROW_STATIC_ENDPOINT;
inline constexpr auto CROW_ULLONG_MAX = mwrap_crow_capture::value_CROW_ULLONG_MAX;

}  // namespace mcpplibs::mwrap::crow::macros
