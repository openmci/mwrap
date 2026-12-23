// mcpplibs.mwrap.libuuid.macros — the constants of <uuid/uuid.h>, under their original names in
// mcpplibs::mwrap::libuuid::macros (a named module cannot export a macro), and uuid_time as a global function.
module;
#include <uuid/uuid.h>

namespace mwrap_libuuid_capture {
inline constexpr auto value_UUID_STR_LEN = (UUID_STR_LEN);
inline constexpr auto value_UUID_TYPE_DCE_MD5 = (UUID_TYPE_DCE_MD5);
inline constexpr auto value_UUID_TYPE_DCE_NIL = (UUID_TYPE_DCE_NIL);
inline constexpr auto value_UUID_TYPE_DCE_RANDOM = (UUID_TYPE_DCE_RANDOM);
inline constexpr auto value_UUID_TYPE_DCE_SECURITY = (UUID_TYPE_DCE_SECURITY);
inline constexpr auto value_UUID_TYPE_DCE_SHA1 = (UUID_TYPE_DCE_SHA1);
inline constexpr auto value_UUID_TYPE_DCE_TIME = (UUID_TYPE_DCE_TIME);
inline constexpr auto value_UUID_TYPE_DCE_TIME_V6 = (UUID_TYPE_DCE_TIME_V6);
inline constexpr auto value_UUID_TYPE_DCE_TIME_V7 = (UUID_TYPE_DCE_TIME_V7);
inline constexpr auto value_UUID_TYPE_DCE_VENDOR = (UUID_TYPE_DCE_VENDOR);
inline constexpr auto value_UUID_TYPE_MASK = (UUID_TYPE_MASK);
inline constexpr auto value_UUID_TYPE_SHIFT = (UUID_TYPE_SHIFT);
inline constexpr auto value_UUID_VARIANT_DCE = (UUID_VARIANT_DCE);
inline constexpr auto value_UUID_VARIANT_MASK = (UUID_VARIANT_MASK);
inline constexpr auto value_UUID_VARIANT_MICROSOFT = (UUID_VARIANT_MICROSOFT);
inline constexpr auto value_UUID_VARIANT_NCS = (UUID_VARIANT_NCS);
inline constexpr auto value_UUID_VARIANT_OTHER = (UUID_VARIANT_OTHER);
inline constexpr auto value_UUID_VARIANT_SHIFT = (UUID_VARIANT_SHIFT);
}  // namespace mwrap_libuuid_capture

#undef UUID_STR_LEN
#undef UUID_TYPE_DCE_MD5
#undef UUID_TYPE_DCE_NIL
#undef UUID_TYPE_DCE_RANDOM
#undef UUID_TYPE_DCE_SECURITY
#undef UUID_TYPE_DCE_SHA1
#undef UUID_TYPE_DCE_TIME
#undef UUID_TYPE_DCE_TIME_V6
#undef UUID_TYPE_DCE_TIME_V7
#undef UUID_TYPE_DCE_VENDOR
#undef UUID_TYPE_MASK
#undef UUID_TYPE_SHIFT
#undef UUID_VARIANT_DCE
#undef UUID_VARIANT_MASK
#undef UUID_VARIANT_MICROSOFT
#undef UUID_VARIANT_NCS
#undef UUID_VARIANT_OTHER
#undef UUID_VARIANT_SHIFT
#undef uuid_time

export module mcpplibs.mwrap.libuuid.macros;

export namespace mcpplibs::mwrap::libuuid::macros {
inline constexpr auto UUID_STR_LEN = mwrap_libuuid_capture::value_UUID_STR_LEN;
inline constexpr auto UUID_TYPE_DCE_MD5 = mwrap_libuuid_capture::value_UUID_TYPE_DCE_MD5;
inline constexpr auto UUID_TYPE_DCE_NIL = mwrap_libuuid_capture::value_UUID_TYPE_DCE_NIL;
inline constexpr auto UUID_TYPE_DCE_RANDOM = mwrap_libuuid_capture::value_UUID_TYPE_DCE_RANDOM;
inline constexpr auto UUID_TYPE_DCE_SECURITY = mwrap_libuuid_capture::value_UUID_TYPE_DCE_SECURITY;
inline constexpr auto UUID_TYPE_DCE_SHA1 = mwrap_libuuid_capture::value_UUID_TYPE_DCE_SHA1;
inline constexpr auto UUID_TYPE_DCE_TIME = mwrap_libuuid_capture::value_UUID_TYPE_DCE_TIME;
inline constexpr auto UUID_TYPE_DCE_TIME_V6 = mwrap_libuuid_capture::value_UUID_TYPE_DCE_TIME_V6;
inline constexpr auto UUID_TYPE_DCE_TIME_V7 = mwrap_libuuid_capture::value_UUID_TYPE_DCE_TIME_V7;
inline constexpr auto UUID_TYPE_DCE_VENDOR = mwrap_libuuid_capture::value_UUID_TYPE_DCE_VENDOR;
inline constexpr auto UUID_TYPE_MASK = mwrap_libuuid_capture::value_UUID_TYPE_MASK;
inline constexpr auto UUID_TYPE_SHIFT = mwrap_libuuid_capture::value_UUID_TYPE_SHIFT;
inline constexpr auto UUID_VARIANT_DCE = mwrap_libuuid_capture::value_UUID_VARIANT_DCE;
inline constexpr auto UUID_VARIANT_MASK = mwrap_libuuid_capture::value_UUID_VARIANT_MASK;
inline constexpr auto UUID_VARIANT_MICROSOFT = mwrap_libuuid_capture::value_UUID_VARIANT_MICROSOFT;
inline constexpr auto UUID_VARIANT_NCS = mwrap_libuuid_capture::value_UUID_VARIANT_NCS;
inline constexpr auto UUID_VARIANT_OTHER = mwrap_libuuid_capture::value_UUID_VARIANT_OTHER;
inline constexpr auto UUID_VARIANT_SHIFT = mwrap_libuuid_capture::value_UUID_VARIANT_SHIFT;

}  // namespace mcpplibs::mwrap::libuuid::macros

// <uuid/uuid.h> makes uuid_time a macro for uuid_time64 where glibc's time_t has 64 bits (every 64-bit Linux), and a
// macro does not pass a module: here uuid_time is a function, under the upstream name.
#if defined(__USE_TIME_BITS64) && defined(__GLIBC__)
export inline ::time_t uuid_time(const ::uuid_t uu, struct ::timeval* ret_tv) { return ::uuid_time64(uu, ret_tv); }
#else
export using ::uuid_time;
#endif
