// mcpplibs.mwrap.srt.macros — the macros of <srt/srt.h>, <srt/logging_api.h> and <srt/access_control.h>.
module;
#include <srt/srt.h>
#include <srt/logging_api.h>
#include <srt/access_control.h>
#include <srt/version.h>

namespace mwrap_srt_capture {
inline constexpr auto value_ENABLE_BONDING = (ENABLE_BONDING);
inline constexpr auto value_LOG_DEBUG_TRACE = (LOG_DEBUG_TRACE);
inline constexpr auto value_SRT_DEFAULT_RECVFILE_BLOCK = (SRT_DEFAULT_RECVFILE_BLOCK);
inline constexpr auto value_SRT_DEFAULT_SENDFILE_BLOCK = (SRT_DEFAULT_SENDFILE_BLOCK);
inline constexpr auto value_SRT_EPOLL_ETONLY = (SRT_EPOLL_ETONLY);
inline constexpr auto value_SRT_HAVE_CXX17 = (SRT_HAVE_CXX17);
inline constexpr auto value_SRT_LOGFA_API_CTRL = (SRT_LOGFA_API_CTRL);
inline constexpr auto value_SRT_LOGFA_API_RECV = (SRT_LOGFA_API_RECV);
inline constexpr auto value_SRT_LOGFA_API_SEND = (SRT_LOGFA_API_SEND);
inline constexpr auto value_SRT_LOGFA_APPLOG = (SRT_LOGFA_APPLOG);
inline constexpr auto value_SRT_LOGFA_BUF_RECV = (SRT_LOGFA_BUF_RECV);
inline constexpr auto value_SRT_LOGFA_BUF_SEND = (SRT_LOGFA_BUF_SEND);
inline constexpr auto value_SRT_LOGFA_CHN_MGMT = (SRT_LOGFA_CHN_MGMT);
inline constexpr auto value_SRT_LOGFA_CHN_RECV = (SRT_LOGFA_CHN_RECV);
inline constexpr auto value_SRT_LOGFA_CHN_SEND = (SRT_LOGFA_CHN_SEND);
inline constexpr auto value_SRT_LOGFA_CONGEST = (SRT_LOGFA_CONGEST);
inline constexpr auto value_SRT_LOGFA_CONN = (SRT_LOGFA_CONN);
inline constexpr auto value_SRT_LOGFA_EPOLL_API = (SRT_LOGFA_EPOLL_API);
inline constexpr auto value_SRT_LOGFA_EPOLL_UPD = (SRT_LOGFA_EPOLL_UPD);
inline constexpr auto value_SRT_LOGFA_GENERAL = (SRT_LOGFA_GENERAL);
inline constexpr auto value_SRT_LOGFA_GRP_MGMT = (SRT_LOGFA_GRP_MGMT);
inline constexpr auto value_SRT_LOGFA_GRP_RECV = (SRT_LOGFA_GRP_RECV);
inline constexpr auto value_SRT_LOGFA_GRP_SEND = (SRT_LOGFA_GRP_SEND);
inline constexpr auto value_SRT_LOGFA_HAICRYPT = (SRT_LOGFA_HAICRYPT);
inline constexpr auto value_SRT_LOGFA_INTERNAL = (SRT_LOGFA_INTERNAL);
inline constexpr auto value_SRT_LOGFA_LASTNONE = (SRT_LOGFA_LASTNONE);
inline constexpr auto value_SRT_LOGFA_PFILTER = (SRT_LOGFA_PFILTER);
inline constexpr auto value_SRT_LOGFA_QUE_CTRL = (SRT_LOGFA_QUE_CTRL);
inline constexpr auto value_SRT_LOGFA_QUE_MGMT = (SRT_LOGFA_QUE_MGMT);
inline constexpr auto value_SRT_LOGFA_QUE_RECV = (SRT_LOGFA_QUE_RECV);
inline constexpr auto value_SRT_LOGFA_QUE_SEND = (SRT_LOGFA_QUE_SEND);
inline constexpr auto value_SRT_LOGFA_RSRC = (SRT_LOGFA_RSRC);
inline constexpr auto value_SRT_LOGFA_SOCKMGMT = (SRT_LOGFA_SOCKMGMT);
inline constexpr auto value_SRT_LOGFA_TSBPD = (SRT_LOGFA_TSBPD);
inline constexpr auto value_SRT_LOGFA_XTIMER = (SRT_LOGFA_XTIMER);
inline constexpr auto value_SRT_LOGF_DISABLE_EOL = (SRT_LOGF_DISABLE_EOL);
inline constexpr auto value_SRT_LOGF_DISABLE_SEVERITY = (SRT_LOGF_DISABLE_SEVERITY);
inline constexpr auto value_SRT_LOGF_DISABLE_THREADNAME = (SRT_LOGF_DISABLE_THREADNAME);
inline constexpr auto value_SRT_LOGF_DISABLE_TIME = (SRT_LOGF_DISABLE_TIME);
inline constexpr auto value_SRT_LOG_LEVEL_MAX = (SRT_LOG_LEVEL_MAX);
inline constexpr auto value_SRT_LOG_LEVEL_MIN = (SRT_LOG_LEVEL_MIN);
inline constexpr auto value_SRT_REJC_INTERNAL = (SRT_REJC_INTERNAL);
inline constexpr auto value_SRT_REJC_PREDEFINED = (SRT_REJC_PREDEFINED);
inline constexpr auto value_SRT_REJC_USERDEFINED = (SRT_REJC_USERDEFINED);
inline constexpr auto value_SRT_REJX_BAD_MODE = (SRT_REJX_BAD_MODE);
inline constexpr auto value_SRT_REJX_BAD_REQUEST = (SRT_REJX_BAD_REQUEST);
inline constexpr auto value_SRT_REJX_CONFLICT = (SRT_REJX_CONFLICT);
inline constexpr auto value_SRT_REJX_DOWN = (SRT_REJX_DOWN);
inline constexpr auto value_SRT_REJX_FAILED_DEPEND = (SRT_REJX_FAILED_DEPEND);
inline constexpr auto value_SRT_REJX_FALLBACK = (SRT_REJX_FALLBACK);
inline constexpr auto value_SRT_REJX_FILEPATH = (SRT_REJX_FILEPATH);
inline constexpr auto value_SRT_REJX_FORBIDDEN = (SRT_REJX_FORBIDDEN);
inline constexpr auto value_SRT_REJX_GW = (SRT_REJX_GW);
inline constexpr auto value_SRT_REJX_HOSTNOTFOUND = (SRT_REJX_HOSTNOTFOUND);
inline constexpr auto value_SRT_REJX_ISE = (SRT_REJX_ISE);
inline constexpr auto value_SRT_REJX_KEY_NOTSUP = (SRT_REJX_KEY_NOTSUP);
inline constexpr auto value_SRT_REJX_LOCKED = (SRT_REJX_LOCKED);
inline constexpr auto value_SRT_REJX_NOROOM = (SRT_REJX_NOROOM);
inline constexpr auto value_SRT_REJX_NOTFOUND = (SRT_REJX_NOTFOUND);
inline constexpr auto value_SRT_REJX_NOTSUP_MEDIA = (SRT_REJX_NOTSUP_MEDIA);
inline constexpr auto value_SRT_REJX_OVERLOAD = (SRT_REJX_OVERLOAD);
inline constexpr auto value_SRT_REJX_UNACCEPTABLE = (SRT_REJX_UNACCEPTABLE);
inline constexpr auto value_SRT_REJX_UNAUTHORIZED = (SRT_REJX_UNAUTHORIZED);
inline constexpr auto value_SRT_REJX_UNIMPLEMENTED = (SRT_REJX_UNIMPLEMENTED);
inline constexpr auto value_SRT_REJX_VERSION = (SRT_REJX_VERSION);
inline constexpr auto value_SRT_REJ__SIZE = (SRT_REJ__SIZE);
inline constexpr auto value_SRT_SYNC_CLOCK_AMD64_RDTSC = (SRT_SYNC_CLOCK_AMD64_RDTSC);
inline constexpr auto value_SRT_SYNC_CLOCK_GETTIME_MONOTONIC = (SRT_SYNC_CLOCK_GETTIME_MONOTONIC);
inline constexpr auto value_SRT_SYNC_CLOCK_IA32_RDTSC = (SRT_SYNC_CLOCK_IA32_RDTSC);
inline constexpr auto value_SRT_SYNC_CLOCK_IA64_ITC = (SRT_SYNC_CLOCK_IA64_ITC);
inline constexpr auto value_SRT_SYNC_CLOCK_MACH_ABSTIME = (SRT_SYNC_CLOCK_MACH_ABSTIME);
inline constexpr auto value_SRT_SYNC_CLOCK_POSIX_GETTIMEOFDAY = (SRT_SYNC_CLOCK_POSIX_GETTIMEOFDAY);
inline constexpr auto value_SRT_SYNC_CLOCK_STDCXX_STEADY = (SRT_SYNC_CLOCK_STDCXX_STEADY);
inline constexpr auto value_SRT_SYNC_CLOCK_WINQPC = (SRT_SYNC_CLOCK_WINQPC);
inline constexpr auto value_SRT_VERSION_FEAT_HSv5 = (SRT_VERSION_FEAT_HSv5);
inline constexpr auto value_SRT_VERSION_MAJOR = (SRT_VERSION_MAJOR);
inline constexpr auto value_SRT_VERSION_MINOR = (SRT_VERSION_MINOR);
inline constexpr auto value_SRT_VERSION_PATCH = (SRT_VERSION_PATCH);
inline constexpr auto value_SRT_VERSION_STRING = (SRT_VERSION_STRING);
inline constexpr auto value_SRT_VERSION_VALUE = (SRT_VERSION_VALUE);
}  // namespace mwrap_srt_capture

#undef ENABLE_BONDING
#undef LOG_DEBUG_TRACE
#undef SRT_DEFAULT_RECVFILE_BLOCK
#undef SRT_DEFAULT_SENDFILE_BLOCK
#undef SRT_EPOLL_ETONLY
#undef SRT_EPOLL_EVENTTYPES
#undef SRT_HAVE_CXX17
#undef SRT_LOGFA_API_CTRL
#undef SRT_LOGFA_API_RECV
#undef SRT_LOGFA_API_SEND
#undef SRT_LOGFA_APPLOG
#undef SRT_LOGFA_BUF_RECV
#undef SRT_LOGFA_BUF_SEND
#undef SRT_LOGFA_CHN_MGMT
#undef SRT_LOGFA_CHN_RECV
#undef SRT_LOGFA_CHN_SEND
#undef SRT_LOGFA_CONGEST
#undef SRT_LOGFA_CONN
#undef SRT_LOGFA_EPOLL_API
#undef SRT_LOGFA_EPOLL_UPD
#undef SRT_LOGFA_GENERAL
#undef SRT_LOGFA_GRP_MGMT
#undef SRT_LOGFA_GRP_RECV
#undef SRT_LOGFA_GRP_SEND
#undef SRT_LOGFA_HAICRYPT
#undef SRT_LOGFA_INTERNAL
#undef SRT_LOGFA_LASTNONE
#undef SRT_LOGFA_PFILTER
#undef SRT_LOGFA_QUE_CTRL
#undef SRT_LOGFA_QUE_MGMT
#undef SRT_LOGFA_QUE_RECV
#undef SRT_LOGFA_QUE_SEND
#undef SRT_LOGFA_RSRC
#undef SRT_LOGFA_SOCKMGMT
#undef SRT_LOGFA_TSBPD
#undef SRT_LOGFA_XTIMER
#undef SRT_LOGF_DISABLE_EOL
#undef SRT_LOGF_DISABLE_SEVERITY
#undef SRT_LOGF_DISABLE_THREADNAME
#undef SRT_LOGF_DISABLE_TIME
#undef SRT_LOG_LEVEL_MAX
#undef SRT_LOG_LEVEL_MIN
#undef SRT_REJC_INTERNAL
#undef SRT_REJC_PREDEFINED
#undef SRT_REJC_USERDEFINED
#undef SRT_REJX_BAD_MODE
#undef SRT_REJX_BAD_REQUEST
#undef SRT_REJX_CONFLICT
#undef SRT_REJX_DOWN
#undef SRT_REJX_FAILED_DEPEND
#undef SRT_REJX_FALLBACK
#undef SRT_REJX_FILEPATH
#undef SRT_REJX_FORBIDDEN
#undef SRT_REJX_GW
#undef SRT_REJX_HOSTNOTFOUND
#undef SRT_REJX_ISE
#undef SRT_REJX_KEY_NOTSUP
#undef SRT_REJX_LOCKED
#undef SRT_REJX_NOROOM
#undef SRT_REJX_NOTFOUND
#undef SRT_REJX_NOTSUP_MEDIA
#undef SRT_REJX_OVERLOAD
#undef SRT_REJX_UNACCEPTABLE
#undef SRT_REJX_UNAUTHORIZED
#undef SRT_REJX_UNIMPLEMENTED
#undef SRT_REJX_VERSION
#undef SRT_REJ__SIZE
#undef SRT_SYNC_CLOCK_AMD64_RDTSC
#undef SRT_SYNC_CLOCK_GETTIME_MONOTONIC
#undef SRT_SYNC_CLOCK_IA32_RDTSC
#undef SRT_SYNC_CLOCK_IA64_ITC
#undef SRT_SYNC_CLOCK_MACH_ABSTIME
#undef SRT_SYNC_CLOCK_POSIX_GETTIMEOFDAY
#undef SRT_SYNC_CLOCK_STDCXX_STEADY
#undef SRT_SYNC_CLOCK_WINQPC
#undef SRT_VERSION_FEAT_HSv5
#undef SRT_VERSION_MAJOR
#undef SRT_VERSION_MINOR
#undef SRT_VERSION_PATCH
#undef SRT_VERSION_STRING
#undef SRT_VERSION_VALUE

#undef SRT_DEPRECATED_OPTION
#undef SRT_MAKE_VERSION
#undef SRT_REJC_VALUE

export module mcpplibs.mwrap.srt.macros;

export namespace mcpplibs::mwrap::srt::macros {
inline constexpr auto ENABLE_BONDING = mwrap_srt_capture::value_ENABLE_BONDING;
inline constexpr auto LOG_DEBUG_TRACE = mwrap_srt_capture::value_LOG_DEBUG_TRACE;
inline constexpr auto SRT_DEFAULT_RECVFILE_BLOCK = mwrap_srt_capture::value_SRT_DEFAULT_RECVFILE_BLOCK;
inline constexpr auto SRT_DEFAULT_SENDFILE_BLOCK = mwrap_srt_capture::value_SRT_DEFAULT_SENDFILE_BLOCK;
inline constexpr auto SRT_EPOLL_ETONLY = mwrap_srt_capture::value_SRT_EPOLL_ETONLY;
inline constexpr int SRT_EPOLL_EVENTTYPES = int(SRT_EPOLL_IN) | int(SRT_EPOLL_OUT) | int(SRT_EPOLL_UPDATE) |
                                            int(SRT_EPOLL_ERR);
inline constexpr auto SRT_HAVE_CXX17 = mwrap_srt_capture::value_SRT_HAVE_CXX17;
inline constexpr auto SRT_LOGFA_API_CTRL = mwrap_srt_capture::value_SRT_LOGFA_API_CTRL;
inline constexpr auto SRT_LOGFA_API_RECV = mwrap_srt_capture::value_SRT_LOGFA_API_RECV;
inline constexpr auto SRT_LOGFA_API_SEND = mwrap_srt_capture::value_SRT_LOGFA_API_SEND;
inline constexpr auto SRT_LOGFA_APPLOG = mwrap_srt_capture::value_SRT_LOGFA_APPLOG;
inline constexpr auto SRT_LOGFA_BUF_RECV = mwrap_srt_capture::value_SRT_LOGFA_BUF_RECV;
inline constexpr auto SRT_LOGFA_BUF_SEND = mwrap_srt_capture::value_SRT_LOGFA_BUF_SEND;
inline constexpr auto SRT_LOGFA_CHN_MGMT = mwrap_srt_capture::value_SRT_LOGFA_CHN_MGMT;
inline constexpr auto SRT_LOGFA_CHN_RECV = mwrap_srt_capture::value_SRT_LOGFA_CHN_RECV;
inline constexpr auto SRT_LOGFA_CHN_SEND = mwrap_srt_capture::value_SRT_LOGFA_CHN_SEND;
inline constexpr auto SRT_LOGFA_CONGEST = mwrap_srt_capture::value_SRT_LOGFA_CONGEST;
inline constexpr auto SRT_LOGFA_CONN = mwrap_srt_capture::value_SRT_LOGFA_CONN;
inline constexpr auto SRT_LOGFA_EPOLL_API = mwrap_srt_capture::value_SRT_LOGFA_EPOLL_API;
inline constexpr auto SRT_LOGFA_EPOLL_UPD = mwrap_srt_capture::value_SRT_LOGFA_EPOLL_UPD;
inline constexpr auto SRT_LOGFA_GENERAL = mwrap_srt_capture::value_SRT_LOGFA_GENERAL;
inline constexpr auto SRT_LOGFA_GRP_MGMT = mwrap_srt_capture::value_SRT_LOGFA_GRP_MGMT;
inline constexpr auto SRT_LOGFA_GRP_RECV = mwrap_srt_capture::value_SRT_LOGFA_GRP_RECV;
inline constexpr auto SRT_LOGFA_GRP_SEND = mwrap_srt_capture::value_SRT_LOGFA_GRP_SEND;
inline constexpr auto SRT_LOGFA_HAICRYPT = mwrap_srt_capture::value_SRT_LOGFA_HAICRYPT;
inline constexpr auto SRT_LOGFA_INTERNAL = mwrap_srt_capture::value_SRT_LOGFA_INTERNAL;
inline constexpr auto SRT_LOGFA_LASTNONE = mwrap_srt_capture::value_SRT_LOGFA_LASTNONE;
inline constexpr auto SRT_LOGFA_PFILTER = mwrap_srt_capture::value_SRT_LOGFA_PFILTER;
inline constexpr auto SRT_LOGFA_QUE_CTRL = mwrap_srt_capture::value_SRT_LOGFA_QUE_CTRL;
inline constexpr auto SRT_LOGFA_QUE_MGMT = mwrap_srt_capture::value_SRT_LOGFA_QUE_MGMT;
inline constexpr auto SRT_LOGFA_QUE_RECV = mwrap_srt_capture::value_SRT_LOGFA_QUE_RECV;
inline constexpr auto SRT_LOGFA_QUE_SEND = mwrap_srt_capture::value_SRT_LOGFA_QUE_SEND;
inline constexpr auto SRT_LOGFA_RSRC = mwrap_srt_capture::value_SRT_LOGFA_RSRC;
inline constexpr auto SRT_LOGFA_SOCKMGMT = mwrap_srt_capture::value_SRT_LOGFA_SOCKMGMT;
inline constexpr auto SRT_LOGFA_TSBPD = mwrap_srt_capture::value_SRT_LOGFA_TSBPD;
inline constexpr auto SRT_LOGFA_XTIMER = mwrap_srt_capture::value_SRT_LOGFA_XTIMER;
inline constexpr auto SRT_LOGF_DISABLE_EOL = mwrap_srt_capture::value_SRT_LOGF_DISABLE_EOL;
inline constexpr auto SRT_LOGF_DISABLE_SEVERITY = mwrap_srt_capture::value_SRT_LOGF_DISABLE_SEVERITY;
inline constexpr auto SRT_LOGF_DISABLE_THREADNAME = mwrap_srt_capture::value_SRT_LOGF_DISABLE_THREADNAME;
inline constexpr auto SRT_LOGF_DISABLE_TIME = mwrap_srt_capture::value_SRT_LOGF_DISABLE_TIME;
inline constexpr auto SRT_LOG_LEVEL_MAX = mwrap_srt_capture::value_SRT_LOG_LEVEL_MAX;
inline constexpr auto SRT_LOG_LEVEL_MIN = mwrap_srt_capture::value_SRT_LOG_LEVEL_MIN;
inline constexpr auto SRT_REJC_INTERNAL = mwrap_srt_capture::value_SRT_REJC_INTERNAL;
inline constexpr auto SRT_REJC_PREDEFINED = mwrap_srt_capture::value_SRT_REJC_PREDEFINED;
inline constexpr auto SRT_REJC_USERDEFINED = mwrap_srt_capture::value_SRT_REJC_USERDEFINED;
inline constexpr auto SRT_REJX_BAD_MODE = mwrap_srt_capture::value_SRT_REJX_BAD_MODE;
inline constexpr auto SRT_REJX_BAD_REQUEST = mwrap_srt_capture::value_SRT_REJX_BAD_REQUEST;
inline constexpr auto SRT_REJX_CONFLICT = mwrap_srt_capture::value_SRT_REJX_CONFLICT;
inline constexpr auto SRT_REJX_DOWN = mwrap_srt_capture::value_SRT_REJX_DOWN;
inline constexpr auto SRT_REJX_FAILED_DEPEND = mwrap_srt_capture::value_SRT_REJX_FAILED_DEPEND;
inline constexpr auto SRT_REJX_FALLBACK = mwrap_srt_capture::value_SRT_REJX_FALLBACK;
inline constexpr auto SRT_REJX_FILEPATH = mwrap_srt_capture::value_SRT_REJX_FILEPATH;
inline constexpr auto SRT_REJX_FORBIDDEN = mwrap_srt_capture::value_SRT_REJX_FORBIDDEN;
inline constexpr auto SRT_REJX_GW = mwrap_srt_capture::value_SRT_REJX_GW;
inline constexpr auto SRT_REJX_HOSTNOTFOUND = mwrap_srt_capture::value_SRT_REJX_HOSTNOTFOUND;
inline constexpr auto SRT_REJX_ISE = mwrap_srt_capture::value_SRT_REJX_ISE;
inline constexpr auto SRT_REJX_KEY_NOTSUP = mwrap_srt_capture::value_SRT_REJX_KEY_NOTSUP;
inline constexpr auto SRT_REJX_LOCKED = mwrap_srt_capture::value_SRT_REJX_LOCKED;
inline constexpr auto SRT_REJX_NOROOM = mwrap_srt_capture::value_SRT_REJX_NOROOM;
inline constexpr auto SRT_REJX_NOTFOUND = mwrap_srt_capture::value_SRT_REJX_NOTFOUND;
inline constexpr auto SRT_REJX_NOTSUP_MEDIA = mwrap_srt_capture::value_SRT_REJX_NOTSUP_MEDIA;
inline constexpr auto SRT_REJX_OVERLOAD = mwrap_srt_capture::value_SRT_REJX_OVERLOAD;
inline constexpr auto SRT_REJX_UNACCEPTABLE = mwrap_srt_capture::value_SRT_REJX_UNACCEPTABLE;
inline constexpr auto SRT_REJX_UNAUTHORIZED = mwrap_srt_capture::value_SRT_REJX_UNAUTHORIZED;
inline constexpr auto SRT_REJX_UNIMPLEMENTED = mwrap_srt_capture::value_SRT_REJX_UNIMPLEMENTED;
inline constexpr auto SRT_REJX_VERSION = mwrap_srt_capture::value_SRT_REJX_VERSION;
inline constexpr auto SRT_REJ__SIZE = mwrap_srt_capture::value_SRT_REJ__SIZE;
inline constexpr auto SRT_SYNC_CLOCK_AMD64_RDTSC = mwrap_srt_capture::value_SRT_SYNC_CLOCK_AMD64_RDTSC;
inline constexpr auto SRT_SYNC_CLOCK_GETTIME_MONOTONIC = mwrap_srt_capture::value_SRT_SYNC_CLOCK_GETTIME_MONOTONIC;
inline constexpr auto SRT_SYNC_CLOCK_IA32_RDTSC = mwrap_srt_capture::value_SRT_SYNC_CLOCK_IA32_RDTSC;
inline constexpr auto SRT_SYNC_CLOCK_IA64_ITC = mwrap_srt_capture::value_SRT_SYNC_CLOCK_IA64_ITC;
inline constexpr auto SRT_SYNC_CLOCK_MACH_ABSTIME = mwrap_srt_capture::value_SRT_SYNC_CLOCK_MACH_ABSTIME;
inline constexpr auto SRT_SYNC_CLOCK_POSIX_GETTIMEOFDAY = mwrap_srt_capture::value_SRT_SYNC_CLOCK_POSIX_GETTIMEOFDAY;
inline constexpr auto SRT_SYNC_CLOCK_STDCXX_STEADY = mwrap_srt_capture::value_SRT_SYNC_CLOCK_STDCXX_STEADY;
inline constexpr auto SRT_SYNC_CLOCK_WINQPC = mwrap_srt_capture::value_SRT_SYNC_CLOCK_WINQPC;
inline constexpr auto SRT_VERSION_FEAT_HSv5 = mwrap_srt_capture::value_SRT_VERSION_FEAT_HSv5;
inline constexpr auto SRT_VERSION_MAJOR = mwrap_srt_capture::value_SRT_VERSION_MAJOR;
inline constexpr auto SRT_VERSION_MINOR = mwrap_srt_capture::value_SRT_VERSION_MINOR;
inline constexpr auto SRT_VERSION_PATCH = mwrap_srt_capture::value_SRT_VERSION_PATCH;
inline constexpr auto SRT_VERSION_STRING = mwrap_srt_capture::value_SRT_VERSION_STRING;
inline constexpr auto SRT_VERSION_VALUE = mwrap_srt_capture::value_SRT_VERSION_VALUE;

constexpr int SRT_MAKE_VERSION(int major, int minor, int patch) {
    return patch + minor * 0x100 + major * 0x10000;
}
// The server's reject code class of a code, e.g. SRT_REJC_VALUE(1401) == 1000.
constexpr int SRT_REJC_VALUE(int code) { return 1000 * (code / 1000); }
// A value of a socket option that upstream no longer lists.
constexpr ::SRT_SOCKOPT SRT_DEPRECATED_OPTION(int value) { return static_cast<::SRT_SOCKOPT>(value); }
}  // namespace mcpplibs::mwrap::srt::macros
