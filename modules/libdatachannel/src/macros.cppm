// mcpplibs.mwrap.libdatachannel.macros — the macros of <rtc/...>.
module;
#include <rtc/rtc.h>
#include <rtc/version.h>

namespace mwrap_libdatachannel_capture {
inline constexpr auto value_RTC_DEFAULT_MAXIMUM_FRAGMENT_SIZE = (RTC_DEFAULT_MAXIMUM_FRAGMENT_SIZE);
inline constexpr auto value_RTC_DEFAULT_MAXIMUM_PACKET_COUNT_FOR_NACK_CACHE = (RTC_DEFAULT_MAXIMUM_PACKET_COUNT_FOR_NACK_CACHE);
inline constexpr auto value_RTC_DEFAULT_MAX_FRAGMENT_SIZE = (RTC_DEFAULT_MAX_FRAGMENT_SIZE);
inline constexpr auto value_RTC_DEFAULT_MAX_STORED_PACKET_COUNT = (RTC_DEFAULT_MAX_STORED_PACKET_COUNT);
inline constexpr auto value_RTC_DEFAULT_MTU = (RTC_DEFAULT_MTU);
inline constexpr auto value_RTC_ENABLE_MEDIA = (RTC_ENABLE_MEDIA);
inline constexpr auto value_RTC_ENABLE_WEBSOCKET = (RTC_ENABLE_WEBSOCKET);
inline constexpr auto value_RTC_ERR_FAILURE = (RTC_ERR_FAILURE);
inline constexpr auto value_RTC_ERR_INVALID = (RTC_ERR_INVALID);
inline constexpr auto value_RTC_ERR_NOT_AVAIL = (RTC_ERR_NOT_AVAIL);
inline constexpr auto value_RTC_ERR_SUCCESS = (RTC_ERR_SUCCESS);
inline constexpr auto value_RTC_ERR_TOO_SMALL = (RTC_ERR_TOO_SMALL);
inline constexpr auto value_RTC_VERSION = (RTC_VERSION);
inline constexpr auto value_RTC_VERSION_MAJOR = (RTC_VERSION_MAJOR);
inline constexpr auto value_RTC_VERSION_MINOR = (RTC_VERSION_MINOR);
inline constexpr auto value_RTC_VERSION_PATCH = (RTC_VERSION_PATCH);
}  // namespace mwrap_libdatachannel_capture

#undef RTC_DEFAULT_MAXIMUM_FRAGMENT_SIZE
#undef RTC_DEFAULT_MAXIMUM_PACKET_COUNT_FOR_NACK_CACHE
#undef RTC_DEFAULT_MAX_FRAGMENT_SIZE
#undef RTC_DEFAULT_MAX_STORED_PACKET_COUNT
#undef RTC_DEFAULT_MTU
#undef RTC_ENABLE_MEDIA
#undef RTC_ENABLE_WEBSOCKET
#undef RTC_ERR_FAILURE
#undef RTC_ERR_INVALID
#undef RTC_ERR_NOT_AVAIL
#undef RTC_ERR_SUCCESS
#undef RTC_ERR_TOO_SMALL
#undef RTC_VERSION
#undef RTC_VERSION_MAJOR
#undef RTC_VERSION_MINOR
#undef RTC_VERSION_PATCH

export module mcpplibs.mwrap.libdatachannel.macros;

export namespace mcpplibs::mwrap::libdatachannel::macros {
inline constexpr auto RTC_DEFAULT_MAXIMUM_FRAGMENT_SIZE = mwrap_libdatachannel_capture::value_RTC_DEFAULT_MAXIMUM_FRAGMENT_SIZE;
inline constexpr auto RTC_DEFAULT_MAXIMUM_PACKET_COUNT_FOR_NACK_CACHE = mwrap_libdatachannel_capture::value_RTC_DEFAULT_MAXIMUM_PACKET_COUNT_FOR_NACK_CACHE;
inline constexpr auto RTC_DEFAULT_MAX_FRAGMENT_SIZE = mwrap_libdatachannel_capture::value_RTC_DEFAULT_MAX_FRAGMENT_SIZE;
inline constexpr auto RTC_DEFAULT_MAX_STORED_PACKET_COUNT = mwrap_libdatachannel_capture::value_RTC_DEFAULT_MAX_STORED_PACKET_COUNT;
inline constexpr auto RTC_DEFAULT_MTU = mwrap_libdatachannel_capture::value_RTC_DEFAULT_MTU;
inline constexpr auto RTC_ENABLE_MEDIA = mwrap_libdatachannel_capture::value_RTC_ENABLE_MEDIA;
inline constexpr auto RTC_ENABLE_WEBSOCKET = mwrap_libdatachannel_capture::value_RTC_ENABLE_WEBSOCKET;
inline constexpr auto RTC_ERR_FAILURE = mwrap_libdatachannel_capture::value_RTC_ERR_FAILURE;
inline constexpr auto RTC_ERR_INVALID = mwrap_libdatachannel_capture::value_RTC_ERR_INVALID;
inline constexpr auto RTC_ERR_NOT_AVAIL = mwrap_libdatachannel_capture::value_RTC_ERR_NOT_AVAIL;
inline constexpr auto RTC_ERR_SUCCESS = mwrap_libdatachannel_capture::value_RTC_ERR_SUCCESS;
inline constexpr auto RTC_ERR_TOO_SMALL = mwrap_libdatachannel_capture::value_RTC_ERR_TOO_SMALL;
inline constexpr auto RTC_VERSION = mwrap_libdatachannel_capture::value_RTC_VERSION;
inline constexpr auto RTC_VERSION_MAJOR = mwrap_libdatachannel_capture::value_RTC_VERSION_MAJOR;
inline constexpr auto RTC_VERSION_MINOR = mwrap_libdatachannel_capture::value_RTC_VERSION_MINOR;
inline constexpr auto RTC_VERSION_PATCH = mwrap_libdatachannel_capture::value_RTC_VERSION_PATCH;
}  // namespace mcpplibs::mwrap::libdatachannel::macros
