// mcpplibs.mwrap.nats_c.macros — the macros of <nats/nats.h> that are values or computations, under their
// original names in mcpplibs::mwrap::nats_c::macros (a named module cannot export a macro).
module;
#include <nats/nats.h>

namespace mwrap_nats_c_capture {
inline constexpr auto value_JSLastSequence = (JSLastSequence);
inline constexpr auto value_JSMsgRollup = (JSMsgRollup);
inline constexpr auto value_JSMsgRollupAll = (JSMsgRollupAll);
inline constexpr auto value_JSMsgRollupSubject = (JSMsgRollupSubject);
inline constexpr auto value_JSMsgSize = (JSMsgSize);
inline constexpr auto value_JSSequence = (JSSequence);
inline constexpr auto value_JSStream = (JSStream);
inline constexpr auto value_JSSubject = (JSSubject);
inline constexpr auto value_JSTimeStamp = (JSTimeStamp);
inline constexpr auto value_MICRO_API_PREFIX = (MICRO_API_PREFIX);
inline constexpr auto value_MICRO_ERROR_CODE_HDR = (MICRO_ERROR_CODE_HDR);
inline constexpr auto value_MICRO_ERROR_HDR = (MICRO_ERROR_HDR);
inline constexpr auto value_MICRO_INFO_RESPONSE_TYPE = (MICRO_INFO_RESPONSE_TYPE);
inline constexpr auto value_MICRO_INFO_VERB = (MICRO_INFO_VERB);
inline constexpr auto value_MICRO_PING_RESPONSE_TYPE = (MICRO_PING_RESPONSE_TYPE);
inline constexpr auto value_MICRO_PING_VERB = (MICRO_PING_VERB);
inline constexpr auto value_MICRO_STATS_RESPONSE_TYPE = (MICRO_STATS_RESPONSE_TYPE);
inline constexpr auto value_MICRO_STATS_VERB = (MICRO_STATS_VERB);
inline constexpr auto value_MICRO_STATUS_HDR = (MICRO_STATUS_HDR);
inline constexpr auto value_NATS_DEFAULT_URL = (NATS_DEFAULT_URL);
inline constexpr auto value_NATS_VERSION_MAJOR = (NATS_VERSION_MAJOR);
inline constexpr auto value_NATS_VERSION_MINOR = (NATS_VERSION_MINOR);
inline constexpr auto value_NATS_VERSION_NUMBER = (NATS_VERSION_NUMBER);
inline constexpr auto value_NATS_VERSION_PATCH = (NATS_VERSION_PATCH);
inline constexpr auto value_NATS_VERSION_REQUIRED_NUMBER = (NATS_VERSION_REQUIRED_NUMBER);
inline constexpr auto value_NATS_VERSION_STRING = (NATS_VERSION_STRING);
}  // namespace mwrap_nats_c_capture

#undef JSLastSequence
#undef JSMsgRollup
#undef JSMsgRollupAll
#undef JSMsgRollupSubject
#undef JSMsgSize
#undef JSSequence
#undef JSStream
#undef JSSubject
#undef JSTimeStamp
#undef MICRO_API_PREFIX
#undef MICRO_ERROR_CODE_HDR
#undef MICRO_ERROR_HDR
#undef MICRO_INFO_RESPONSE_TYPE
#undef MICRO_INFO_VERB
#undef MICRO_PING_RESPONSE_TYPE
#undef MICRO_PING_VERB
#undef MICRO_STATS_RESPONSE_TYPE
#undef MICRO_STATS_VERB
#undef MICRO_STATUS_HDR
#undef NATS_DEFAULT_URL
#undef NATS_VERSION_MAJOR
#undef NATS_VERSION_MINOR
#undef NATS_VERSION_NUMBER
#undef NATS_VERSION_PATCH
#undef NATS_VERSION_REQUIRED_NUMBER
#undef NATS_VERSION_STRING

#undef microError_Ignore
#undef nats_CheckCompatibility

export module mcpplibs.mwrap.nats_c.macros;

export namespace mcpplibs::mwrap::nats_c::macros {
inline constexpr auto JSLastSequence = mwrap_nats_c_capture::value_JSLastSequence;
inline constexpr auto JSMsgRollup = mwrap_nats_c_capture::value_JSMsgRollup;
inline constexpr auto JSMsgRollupAll = mwrap_nats_c_capture::value_JSMsgRollupAll;
inline constexpr auto JSMsgRollupSubject = mwrap_nats_c_capture::value_JSMsgRollupSubject;
inline constexpr auto JSMsgSize = mwrap_nats_c_capture::value_JSMsgSize;
inline constexpr auto JSSequence = mwrap_nats_c_capture::value_JSSequence;
inline constexpr auto JSStream = mwrap_nats_c_capture::value_JSStream;
inline constexpr auto JSSubject = mwrap_nats_c_capture::value_JSSubject;
inline constexpr auto JSTimeStamp = mwrap_nats_c_capture::value_JSTimeStamp;
inline constexpr auto MICRO_API_PREFIX = mwrap_nats_c_capture::value_MICRO_API_PREFIX;
inline constexpr auto MICRO_ERROR_CODE_HDR = mwrap_nats_c_capture::value_MICRO_ERROR_CODE_HDR;
inline constexpr auto MICRO_ERROR_HDR = mwrap_nats_c_capture::value_MICRO_ERROR_HDR;
inline constexpr auto MICRO_INFO_RESPONSE_TYPE = mwrap_nats_c_capture::value_MICRO_INFO_RESPONSE_TYPE;
inline constexpr auto MICRO_INFO_VERB = mwrap_nats_c_capture::value_MICRO_INFO_VERB;
inline constexpr auto MICRO_PING_RESPONSE_TYPE = mwrap_nats_c_capture::value_MICRO_PING_RESPONSE_TYPE;
inline constexpr auto MICRO_PING_VERB = mwrap_nats_c_capture::value_MICRO_PING_VERB;
inline constexpr auto MICRO_STATS_RESPONSE_TYPE = mwrap_nats_c_capture::value_MICRO_STATS_RESPONSE_TYPE;
inline constexpr auto MICRO_STATS_VERB = mwrap_nats_c_capture::value_MICRO_STATS_VERB;
inline constexpr auto MICRO_STATUS_HDR = mwrap_nats_c_capture::value_MICRO_STATUS_HDR;
inline constexpr auto NATS_DEFAULT_URL = mwrap_nats_c_capture::value_NATS_DEFAULT_URL;
inline constexpr auto NATS_VERSION_MAJOR = mwrap_nats_c_capture::value_NATS_VERSION_MAJOR;
inline constexpr auto NATS_VERSION_MINOR = mwrap_nats_c_capture::value_NATS_VERSION_MINOR;
inline constexpr auto NATS_VERSION_NUMBER = mwrap_nats_c_capture::value_NATS_VERSION_NUMBER;
inline constexpr auto NATS_VERSION_PATCH = mwrap_nats_c_capture::value_NATS_VERSION_PATCH;
inline constexpr auto NATS_VERSION_REQUIRED_NUMBER = mwrap_nats_c_capture::value_NATS_VERSION_REQUIRED_NUMBER;
inline constexpr auto NATS_VERSION_STRING = mwrap_nats_c_capture::value_NATS_VERSION_STRING;

// Whether the library this program links is one this header's version can use.
inline bool nats_CheckCompatibility() {
    return ::nats_CheckCompatibilityImpl(NATS_VERSION_REQUIRED_NUMBER, NATS_VERSION_NUMBER, NATS_VERSION_STRING);
}
inline void microError_Ignore(::microError* err) { ::microError_Destroy(err); }
}  // namespace mcpplibs::mwrap::nats_c::macros
