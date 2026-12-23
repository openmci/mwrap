// mcpplibs.mwrap.enet.macros — the macros of the ENet headers that are values or computations, under
// their original names in mcpplibs::mwrap::enet::macros (a named module cannot export a macro).
module;
#include <enet/enet.h>
#include <enet/time.h>
#include <enet/utility.h>

namespace mwrap_enet_capture {
inline constexpr auto value_ENET_BUFFER_MAXIMUM = (ENET_BUFFER_MAXIMUM);
inline constexpr auto value_ENET_HOST_ANY = (ENET_HOST_ANY);
inline constexpr auto value_ENET_HOST_BROADCAST = (ENET_HOST_BROADCAST);
inline constexpr auto value_ENET_PORT_ANY = (ENET_PORT_ANY);
inline constexpr auto value_ENET_SOCKET_NULL = (ENET_SOCKET_NULL);
inline constexpr auto value_ENET_TIME_OVERFLOW = (ENET_TIME_OVERFLOW);
inline constexpr auto value_ENET_VERSION = (ENET_VERSION);
inline constexpr auto value_ENET_VERSION_MAJOR = (ENET_VERSION_MAJOR);
inline constexpr auto value_ENET_VERSION_MINOR = (ENET_VERSION_MINOR);
inline constexpr auto value_ENET_VERSION_PATCH = (ENET_VERSION_PATCH);
inline void set_empty(ENetSocketSet& set) { ENET_SOCKETSET_EMPTY(set); }
inline void set_add(ENetSocketSet& set, ENetSocket socket) { ENET_SOCKETSET_ADD(set, socket); }
inline void set_remove(ENetSocketSet& set, ENetSocket socket) { ENET_SOCKETSET_REMOVE(set, socket); }
inline bool set_check(ENetSocketSet& set, ENetSocket socket) { return ENET_SOCKETSET_CHECK(set, socket) != 0; }
inline enet_uint16 to_net_16(enet_uint16 value) { return ENET_HOST_TO_NET_16(value); }
inline enet_uint32 to_net_32(enet_uint32 value) { return ENET_HOST_TO_NET_32(value); }
inline enet_uint16 to_host_16(enet_uint16 value) { return ENET_NET_TO_HOST_16(value); }
inline enet_uint32 to_host_32(enet_uint32 value) { return ENET_NET_TO_HOST_32(value); }
}  // namespace mwrap_enet_capture

#undef ENET_BUFFER_MAXIMUM
#undef ENET_HOST_ANY
#undef ENET_HOST_BROADCAST
#undef ENET_PORT_ANY
#undef ENET_SOCKET_NULL
#undef ENET_TIME_OVERFLOW
#undef ENET_VERSION
#undef ENET_VERSION_MAJOR
#undef ENET_VERSION_MINOR
#undef ENET_VERSION_PATCH

#undef ENET_DIFFERENCE
#undef ENET_HOST_TO_NET_16
#undef ENET_HOST_TO_NET_32
#undef ENET_MAX
#undef ENET_MIN
#undef ENET_NET_TO_HOST_16
#undef ENET_NET_TO_HOST_32
#undef ENET_SOCKETSET_ADD
#undef ENET_SOCKETSET_CHECK
#undef ENET_SOCKETSET_EMPTY
#undef ENET_SOCKETSET_REMOVE
#undef ENET_TIME_DIFFERENCE
#undef ENET_TIME_GREATER
#undef ENET_TIME_GREATER_EQUAL
#undef ENET_TIME_LESS
#undef ENET_TIME_LESS_EQUAL
#undef ENET_VERSION_CREATE
#undef ENET_VERSION_GET_MAJOR
#undef ENET_VERSION_GET_MINOR
#undef ENET_VERSION_GET_PATCH
#undef enet_list_back
#undef enet_list_begin
#undef enet_list_empty
#undef enet_list_end
#undef enet_list_front
#undef enet_list_next
#undef enet_list_previous

export module mcpplibs.mwrap.enet.macros;

export namespace mcpplibs::mwrap::enet::macros {
inline constexpr auto ENET_BUFFER_MAXIMUM = mwrap_enet_capture::value_ENET_BUFFER_MAXIMUM;
inline constexpr auto ENET_HOST_ANY = mwrap_enet_capture::value_ENET_HOST_ANY;
inline constexpr auto ENET_HOST_BROADCAST = mwrap_enet_capture::value_ENET_HOST_BROADCAST;
inline constexpr auto ENET_PORT_ANY = mwrap_enet_capture::value_ENET_PORT_ANY;
inline constexpr auto ENET_SOCKET_NULL = mwrap_enet_capture::value_ENET_SOCKET_NULL;
inline constexpr auto ENET_TIME_OVERFLOW = mwrap_enet_capture::value_ENET_TIME_OVERFLOW;
inline constexpr auto ENET_VERSION = mwrap_enet_capture::value_ENET_VERSION;
inline constexpr auto ENET_VERSION_MAJOR = mwrap_enet_capture::value_ENET_VERSION_MAJOR;
inline constexpr auto ENET_VERSION_MINOR = mwrap_enet_capture::value_ENET_VERSION_MINOR;
inline constexpr auto ENET_VERSION_PATCH = mwrap_enet_capture::value_ENET_VERSION_PATCH;

// Function-like macros: each is a function of the same name.
constexpr ::ENetVersion ENET_VERSION_CREATE(int major, int minor, int patch) {
    return static_cast<::ENetVersion>((major << 16) | (minor << 8) | patch);
}
constexpr int ENET_VERSION_GET_MAJOR(::ENetVersion version) { return (version >> 16) & 0xFF; }
constexpr int ENET_VERSION_GET_MINOR(::ENetVersion version) { return (version >> 8) & 0xFF; }
constexpr int ENET_VERSION_GET_PATCH(::ENetVersion version) { return version & 0xFF; }

inline void ENET_SOCKETSET_EMPTY(::ENetSocketSet& set) { mwrap_enet_capture::set_empty(set); }
inline void ENET_SOCKETSET_ADD(::ENetSocketSet& set, ::ENetSocket socket) { mwrap_enet_capture::set_add(set, socket); }
inline void ENET_SOCKETSET_REMOVE(::ENetSocketSet& set, ::ENetSocket socket) {
    mwrap_enet_capture::set_remove(set, socket);
}
inline bool ENET_SOCKETSET_CHECK(::ENetSocketSet& set, ::ENetSocket socket) {
    return mwrap_enet_capture::set_check(set, socket);
}

inline ::enet_uint16 ENET_HOST_TO_NET_16(::enet_uint16 value) { return mwrap_enet_capture::to_net_16(value); }
inline ::enet_uint32 ENET_HOST_TO_NET_32(::enet_uint32 value) { return mwrap_enet_capture::to_net_32(value); }
inline ::enet_uint16 ENET_NET_TO_HOST_16(::enet_uint16 value) { return mwrap_enet_capture::to_host_16(value); }
inline ::enet_uint32 ENET_NET_TO_HOST_32(::enet_uint32 value) { return mwrap_enet_capture::to_host_32(value); }

// Times are 32-bit milliseconds that wrap; a difference of a day or more counts as "before".
constexpr bool ENET_TIME_LESS(::enet_uint32 a, ::enet_uint32 b) { return a - b >= 86400000u; }
constexpr bool ENET_TIME_GREATER(::enet_uint32 a, ::enet_uint32 b) { return b - a >= 86400000u; }
constexpr bool ENET_TIME_LESS_EQUAL(::enet_uint32 a, ::enet_uint32 b) { return !ENET_TIME_GREATER(a, b); }
constexpr bool ENET_TIME_GREATER_EQUAL(::enet_uint32 a, ::enet_uint32 b) { return !ENET_TIME_LESS(a, b); }
constexpr ::enet_uint32 ENET_TIME_DIFFERENCE(::enet_uint32 a, ::enet_uint32 b) {
    return a - b >= 86400000u ? b - a : a - b;
}

template <class X, class Y>
constexpr auto ENET_MAX(X x, Y y) { return x > y ? x : y; }
template <class X, class Y>
constexpr auto ENET_MIN(X x, Y y) { return x < y ? x : y; }
template <class X, class Y>
constexpr auto ENET_DIFFERENCE(X x, Y y) { return x < y ? y - x : x - y; }

inline ::ENetListIterator enet_list_begin(::ENetList* list) { return list->sentinel.next; }
inline ::ENetListIterator enet_list_end(::ENetList* list) { return &list->sentinel; }
inline bool enet_list_empty(::ENetList* list) { return list->sentinel.next == &list->sentinel; }
inline ::ENetListIterator enet_list_next(::ENetListIterator iterator) { return iterator->next; }
inline ::ENetListIterator enet_list_previous(::ENetListIterator iterator) { return iterator->previous; }
inline void* enet_list_front(::ENetList* list) { return list->sentinel.next; }
inline void* enet_list_back(::ENetList* list) { return list->sentinel.previous; }
}  // namespace mcpplibs::mwrap::enet::macros
