// mcpplibs.mwrap.usockets.macros — the macros of <libusockets.h>, under their original names in
// mcpplibs::mwrap::usockets::macros (a named module cannot export a macro); LIBUS_SOCKET_DESCRIPTOR, a type, is an
// alias there.
module;
#include <libusockets.h>

namespace mwrap_usockets_capture {
inline constexpr auto value_LIBUS_EXT_ALIGNMENT = (LIBUS_EXT_ALIGNMENT);
inline constexpr auto value_LIBUS_RECV_BUFFER_LENGTH = (LIBUS_RECV_BUFFER_LENGTH);
inline constexpr auto value_LIBUS_RECV_BUFFER_PADDING = (LIBUS_RECV_BUFFER_PADDING);
using descriptor_type = LIBUS_SOCKET_DESCRIPTOR;
inline constexpr auto value_LIBUS_TIMEOUT_GRANULARITY = (LIBUS_TIMEOUT_GRANULARITY);
}  // namespace mwrap_usockets_capture

#undef LIBUS_EXT_ALIGNMENT
#undef LIBUS_RECV_BUFFER_LENGTH
#undef LIBUS_RECV_BUFFER_PADDING
#undef LIBUS_SOCKET_DESCRIPTOR
#undef LIBUS_TIMEOUT_GRANULARITY

export module mcpplibs.mwrap.usockets.macros;

export namespace mcpplibs::mwrap::usockets::macros {
inline constexpr auto LIBUS_EXT_ALIGNMENT = mwrap_usockets_capture::value_LIBUS_EXT_ALIGNMENT;
inline constexpr auto LIBUS_RECV_BUFFER_LENGTH = mwrap_usockets_capture::value_LIBUS_RECV_BUFFER_LENGTH;
inline constexpr auto LIBUS_RECV_BUFFER_PADDING = mwrap_usockets_capture::value_LIBUS_RECV_BUFFER_PADDING;
using LIBUS_SOCKET_DESCRIPTOR = mwrap_usockets_capture::descriptor_type;
inline constexpr auto LIBUS_TIMEOUT_GRANULARITY = mwrap_usockets_capture::value_LIBUS_TIMEOUT_GRANULARITY;
}  // namespace mcpplibs::mwrap::usockets::macros
