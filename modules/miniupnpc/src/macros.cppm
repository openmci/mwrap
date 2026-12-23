// mcpplibs.mwrap.miniupnpc.macros — the constants of <miniupnpc/*.h>, under their original names in
// mcpplibs::mwrap::miniupnpc::macros (a named module cannot export a macro). UNSIGNED_INTEGER, the type of
// the byte counters and lease times, is a type alias there: unsigned long long, as the library is built.
module;
#include <miniupnpc/igd_desc_parse.h>
#include <miniupnpc/miniupnpc.h>
#include <miniupnpc/miniupnpc_declspec.h>
#include <miniupnpc/miniupnpctypes.h>
#include <miniupnpc/miniwget.h>
#include <miniupnpc/portlistingparse.h>
#include <miniupnpc/upnpcommands.h>
#include <miniupnpc/upnpdev.h>
#include <miniupnpc/upnperrors.h>
#include <miniupnpc/upnpreplyparse.h>

namespace mwrap_miniupnpc_capture {
inline constexpr auto value_MINIUPNPC_API_VERSION = (MINIUPNPC_API_VERSION);
inline constexpr auto value_MINIUPNPC_URL_MAXSIZE = (MINIUPNPC_URL_MAXSIZE);
inline constexpr auto value_MINIUPNPC_VERSION = (MINIUPNPC_VERSION);
using type_UNSIGNED_INTEGER = UNSIGNED_INTEGER;
inline constexpr auto value_UPNPCOMMAND_HTTP_ERROR = (UPNPCOMMAND_HTTP_ERROR);
inline constexpr auto value_UPNPCOMMAND_INVALID_ARGS = (UPNPCOMMAND_INVALID_ARGS);
inline constexpr auto value_UPNPCOMMAND_INVALID_RESPONSE = (UPNPCOMMAND_INVALID_RESPONSE);
inline constexpr auto value_UPNPCOMMAND_MEM_ALLOC_ERROR = (UPNPCOMMAND_MEM_ALLOC_ERROR);
inline constexpr auto value_UPNPCOMMAND_SUCCESS = (UPNPCOMMAND_SUCCESS);
inline constexpr auto value_UPNPCOMMAND_UNKNOWN_ERROR = (UPNPCOMMAND_UNKNOWN_ERROR);
inline constexpr auto value_UPNPDISCOVER_MEMORY_ERROR = (UPNPDISCOVER_MEMORY_ERROR);
inline constexpr auto value_UPNPDISCOVER_SOCKET_ERROR = (UPNPDISCOVER_SOCKET_ERROR);
inline constexpr auto value_UPNPDISCOVER_SUCCESS = (UPNPDISCOVER_SUCCESS);
inline constexpr auto value_UPNPDISCOVER_UNKNOWN_ERROR = (UPNPDISCOVER_UNKNOWN_ERROR);
inline constexpr auto value_UPNP_CONNECTED_IGD = (UPNP_CONNECTED_IGD);
inline constexpr auto value_UPNP_DISCONNECTED_IGD = (UPNP_DISCONNECTED_IGD);
inline constexpr auto value_UPNP_LOCAL_PORT_ANY = (UPNP_LOCAL_PORT_ANY);
inline constexpr auto value_UPNP_LOCAL_PORT_SAME = (UPNP_LOCAL_PORT_SAME);
inline constexpr auto value_UPNP_NO_IGD = (UPNP_NO_IGD);
inline constexpr auto value_UPNP_PRIVATEIP_IGD = (UPNP_PRIVATEIP_IGD);
inline constexpr auto value_UPNP_UNKNOWN_DEVICE = (UPNP_UNKNOWN_DEVICE);
}  // namespace mwrap_miniupnpc_capture

#undef MINIUPNPC_API_VERSION
#undef MINIUPNPC_URL_MAXSIZE
#undef MINIUPNPC_VERSION
#undef UNSIGNED_INTEGER
#undef UPNPCOMMAND_HTTP_ERROR
#undef UPNPCOMMAND_INVALID_ARGS
#undef UPNPCOMMAND_INVALID_RESPONSE
#undef UPNPCOMMAND_MEM_ALLOC_ERROR
#undef UPNPCOMMAND_SUCCESS
#undef UPNPCOMMAND_UNKNOWN_ERROR
#undef UPNPDISCOVER_MEMORY_ERROR
#undef UPNPDISCOVER_SOCKET_ERROR
#undef UPNPDISCOVER_SUCCESS
#undef UPNPDISCOVER_UNKNOWN_ERROR
#undef UPNP_CONNECTED_IGD
#undef UPNP_DISCONNECTED_IGD
#undef UPNP_LOCAL_PORT_ANY
#undef UPNP_LOCAL_PORT_SAME
#undef UPNP_NO_IGD
#undef UPNP_PRIVATEIP_IGD
#undef UPNP_UNKNOWN_DEVICE

export module mcpplibs.mwrap.miniupnpc.macros;

export namespace mcpplibs::mwrap::miniupnpc::macros {
inline constexpr auto MINIUPNPC_API_VERSION = mwrap_miniupnpc_capture::value_MINIUPNPC_API_VERSION;
inline constexpr auto MINIUPNPC_URL_MAXSIZE = mwrap_miniupnpc_capture::value_MINIUPNPC_URL_MAXSIZE;
inline constexpr auto MINIUPNPC_VERSION = mwrap_miniupnpc_capture::value_MINIUPNPC_VERSION;
using UNSIGNED_INTEGER = mwrap_miniupnpc_capture::type_UNSIGNED_INTEGER;
inline constexpr auto UPNPCOMMAND_HTTP_ERROR = mwrap_miniupnpc_capture::value_UPNPCOMMAND_HTTP_ERROR;
inline constexpr auto UPNPCOMMAND_INVALID_ARGS = mwrap_miniupnpc_capture::value_UPNPCOMMAND_INVALID_ARGS;
inline constexpr auto UPNPCOMMAND_INVALID_RESPONSE = mwrap_miniupnpc_capture::value_UPNPCOMMAND_INVALID_RESPONSE;
inline constexpr auto UPNPCOMMAND_MEM_ALLOC_ERROR = mwrap_miniupnpc_capture::value_UPNPCOMMAND_MEM_ALLOC_ERROR;
inline constexpr auto UPNPCOMMAND_SUCCESS = mwrap_miniupnpc_capture::value_UPNPCOMMAND_SUCCESS;
inline constexpr auto UPNPCOMMAND_UNKNOWN_ERROR = mwrap_miniupnpc_capture::value_UPNPCOMMAND_UNKNOWN_ERROR;
inline constexpr auto UPNPDISCOVER_MEMORY_ERROR = mwrap_miniupnpc_capture::value_UPNPDISCOVER_MEMORY_ERROR;
inline constexpr auto UPNPDISCOVER_SOCKET_ERROR = mwrap_miniupnpc_capture::value_UPNPDISCOVER_SOCKET_ERROR;
inline constexpr auto UPNPDISCOVER_SUCCESS = mwrap_miniupnpc_capture::value_UPNPDISCOVER_SUCCESS;
inline constexpr auto UPNPDISCOVER_UNKNOWN_ERROR = mwrap_miniupnpc_capture::value_UPNPDISCOVER_UNKNOWN_ERROR;
inline constexpr auto UPNP_CONNECTED_IGD = mwrap_miniupnpc_capture::value_UPNP_CONNECTED_IGD;
inline constexpr auto UPNP_DISCONNECTED_IGD = mwrap_miniupnpc_capture::value_UPNP_DISCONNECTED_IGD;
inline constexpr auto UPNP_LOCAL_PORT_ANY = mwrap_miniupnpc_capture::value_UPNP_LOCAL_PORT_ANY;
inline constexpr auto UPNP_LOCAL_PORT_SAME = mwrap_miniupnpc_capture::value_UPNP_LOCAL_PORT_SAME;
inline constexpr auto UPNP_NO_IGD = mwrap_miniupnpc_capture::value_UPNP_NO_IGD;
inline constexpr auto UPNP_PRIVATEIP_IGD = mwrap_miniupnpc_capture::value_UPNP_PRIVATEIP_IGD;
inline constexpr auto UPNP_UNKNOWN_DEVICE = mwrap_miniupnpc_capture::value_UPNP_UNKNOWN_DEVICE;
}  // namespace mcpplibs::mwrap::miniupnpc::macros
