// mcpplibs.mwrap.libevent.macros — the macros of <event2/*.h> that are values, types or computations,
// under their original names in mcpplibs::mwrap::libevent::macros (a named module cannot export a
// macro): constants, type aliases such as evutil_socket_t, and functions such as evtimer_new.
// evutil_timercmp takes an operator, and stays a macro in <mwrap/libevent/macros.hpp>.
module;
#include <event2/buffer.h>
#include <event2/buffer_compat.h>
#include <event2/bufferevent.h>
#include <event2/bufferevent_compat.h>
#include <event2/bufferevent_struct.h>
#include <event2/dns.h>
#include <event2/dns_compat.h>
#include <event2/dns_struct.h>
#include <event2/event.h>
#include <event2/event_compat.h>
#include <event2/event_struct.h>
#include <event2/http.h>
#include <event2/http_compat.h>
#include <event2/http_struct.h>
#include <event2/keyvalq_struct.h>
#include <event2/listener.h>
#include <event2/rpc.h>
#include <event2/rpc_compat.h>
#include <event2/rpc_struct.h>
#include <event2/tag.h>
#include <event2/tag_compat.h>
#include <event2/thread.h>
#include <event2/util.h>
#include <cstring>

namespace mwrap_libevent_capture {
inline constexpr auto value_BEV_EVENT_CONNECTED = (BEV_EVENT_CONNECTED);
inline constexpr auto value_BEV_EVENT_EOF = (BEV_EVENT_EOF);
inline constexpr auto value_BEV_EVENT_ERROR = (BEV_EVENT_ERROR);
inline constexpr auto value_BEV_EVENT_READING = (BEV_EVENT_READING);
inline constexpr auto value_BEV_EVENT_TIMEOUT = (BEV_EVENT_TIMEOUT);
inline constexpr auto value_BEV_EVENT_WRITING = (BEV_EVENT_WRITING);
inline constexpr auto value_DNS_ERR_CANCEL = (DNS_ERR_CANCEL);
inline constexpr auto value_DNS_ERR_FORMAT = (DNS_ERR_FORMAT);
inline constexpr auto value_DNS_ERR_NODATA = (DNS_ERR_NODATA);
inline constexpr auto value_DNS_ERR_NONE = (DNS_ERR_NONE);
inline constexpr auto value_DNS_ERR_NOTEXIST = (DNS_ERR_NOTEXIST);
inline constexpr auto value_DNS_ERR_NOTIMPL = (DNS_ERR_NOTIMPL);
inline constexpr auto value_DNS_ERR_REFUSED = (DNS_ERR_REFUSED);
inline constexpr auto value_DNS_ERR_SERVERFAILED = (DNS_ERR_SERVERFAILED);
inline constexpr auto value_DNS_ERR_SHUTDOWN = (DNS_ERR_SHUTDOWN);
inline constexpr auto value_DNS_ERR_TIMEOUT = (DNS_ERR_TIMEOUT);
inline constexpr auto value_DNS_ERR_TRUNCATED = (DNS_ERR_TRUNCATED);
inline constexpr auto value_DNS_ERR_UNKNOWN = (DNS_ERR_UNKNOWN);
inline constexpr auto value_DNS_IPv4_A = (DNS_IPv4_A);
inline constexpr auto value_DNS_IPv6_AAAA = (DNS_IPv6_AAAA);
inline constexpr auto value_DNS_NO_SEARCH = (DNS_NO_SEARCH);
inline constexpr auto value_DNS_OPTIONS_ALL = (DNS_OPTIONS_ALL);
inline constexpr auto value_DNS_OPTION_HOSTSFILE = (DNS_OPTION_HOSTSFILE);
inline constexpr auto value_DNS_OPTION_MISC = (DNS_OPTION_MISC);
inline constexpr auto value_DNS_OPTION_NAMESERVERS = (DNS_OPTION_NAMESERVERS);
inline constexpr auto value_DNS_OPTION_NAMESERVERS_NO_DEFAULT = (DNS_OPTION_NAMESERVERS_NO_DEFAULT);
inline constexpr auto value_DNS_OPTION_SEARCH = (DNS_OPTION_SEARCH);
inline constexpr auto value_DNS_PTR = (DNS_PTR);
inline constexpr auto value_DNS_QUERY_NO_SEARCH = (DNS_QUERY_NO_SEARCH);
inline constexpr auto value_EVBUFFER_CB_ENABLED = (EVBUFFER_CB_ENABLED);
inline constexpr auto value_EVBUFFER_EOF = (EVBUFFER_EOF);
inline constexpr auto value_EVBUFFER_ERROR = (EVBUFFER_ERROR);
inline constexpr auto value_EVBUFFER_FLAG_DRAINS_TO_FD = (EVBUFFER_FLAG_DRAINS_TO_FD);
inline constexpr auto value_EVBUFFER_READ = (EVBUFFER_READ);
inline constexpr auto value_EVBUFFER_TIMEOUT = (EVBUFFER_TIMEOUT);
inline constexpr auto value_EVBUFFER_WRITE = (EVBUFFER_WRITE);
inline constexpr auto value_EVBUF_FS_CLOSE_ON_FREE = (EVBUF_FS_CLOSE_ON_FREE);
inline constexpr auto value_EVBUF_FS_DISABLE_LOCKING = (EVBUF_FS_DISABLE_LOCKING);
inline constexpr auto value_EVBUF_FS_DISABLE_MMAP = (EVBUF_FS_DISABLE_MMAP);
inline constexpr auto value_EVBUF_FS_DISABLE_SENDFILE = (EVBUF_FS_DISABLE_SENDFILE);
inline constexpr auto value_EVDNS_ADDITIONAL_SECTION = (EVDNS_ADDITIONAL_SECTION);
inline constexpr auto value_EVDNS_ANSWER_SECTION = (EVDNS_ANSWER_SECTION);
inline constexpr auto value_EVDNS_AUTHORITY_SECTION = (EVDNS_AUTHORITY_SECTION);
inline constexpr auto value_EVDNS_BASE_DISABLE_WHEN_INACTIVE = (EVDNS_BASE_DISABLE_WHEN_INACTIVE);
inline constexpr auto value_EVDNS_BASE_INITIALIZE_NAMESERVERS = (EVDNS_BASE_INITIALIZE_NAMESERVERS);
inline constexpr auto value_EVDNS_BASE_NAMESERVERS_NO_DEFAULT = (EVDNS_BASE_NAMESERVERS_NO_DEFAULT);
inline constexpr auto value_EVDNS_CLASS_INET = (EVDNS_CLASS_INET);
inline constexpr auto value_EVDNS_FLAGS_AA = (EVDNS_FLAGS_AA);
inline constexpr auto value_EVDNS_FLAGS_RD = (EVDNS_FLAGS_RD);
inline constexpr auto value_EVDNS_QTYPE_ALL = (EVDNS_QTYPE_ALL);
inline constexpr auto value_EVDNS_QTYPE_AXFR = (EVDNS_QTYPE_AXFR);
inline constexpr auto value_EVDNS_TYPE_A = (EVDNS_TYPE_A);
inline constexpr auto value_EVDNS_TYPE_AAAA = (EVDNS_TYPE_AAAA);
inline constexpr auto value_EVDNS_TYPE_CNAME = (EVDNS_TYPE_CNAME);
inline constexpr auto value_EVDNS_TYPE_MX = (EVDNS_TYPE_MX);
inline constexpr auto value_EVDNS_TYPE_NS = (EVDNS_TYPE_NS);
inline constexpr auto value_EVDNS_TYPE_PTR = (EVDNS_TYPE_PTR);
inline constexpr auto value_EVDNS_TYPE_SOA = (EVDNS_TYPE_SOA);
inline constexpr auto value_EVDNS_TYPE_TXT = (EVDNS_TYPE_TXT);
inline constexpr auto value_EVENT_BASE_COUNT_ACTIVE = (EVENT_BASE_COUNT_ACTIVE);
inline constexpr auto value_EVENT_BASE_COUNT_ADDED = (EVENT_BASE_COUNT_ADDED);
inline constexpr auto value_EVENT_BASE_COUNT_VIRTUAL = (EVENT_BASE_COUNT_VIRTUAL);
inline constexpr auto value_EVENT_DBG_ALL = (EVENT_DBG_ALL);
inline constexpr auto value_EVENT_DBG_NONE = (EVENT_DBG_NONE);
inline constexpr auto value_EVENT_LOG_DEBUG = (EVENT_LOG_DEBUG);
inline constexpr auto value_EVENT_LOG_ERR = (EVENT_LOG_ERR);
inline constexpr auto value_EVENT_LOG_MSG = (EVENT_LOG_MSG);
inline constexpr auto value_EVENT_LOG_WARN = (EVENT_LOG_WARN);
inline constexpr auto value_EVENT_MAX_PRIORITIES = (EVENT_MAX_PRIORITIES);
inline constexpr auto value_EVHTTP_CON_LINGERING_CLOSE = (EVHTTP_CON_LINGERING_CLOSE);
inline constexpr auto value_EVHTTP_CON_PUBLIC_FLAGS_END = (EVHTTP_CON_PUBLIC_FLAGS_END);
inline constexpr auto value_EVHTTP_CON_READ_ON_WRITE_ERROR = (EVHTTP_CON_READ_ON_WRITE_ERROR);
inline constexpr auto value_EVHTTP_CON_REUSE_CONNECTED_ADDR = (EVHTTP_CON_REUSE_CONNECTED_ADDR);
inline constexpr auto value_EVHTTP_PROXY_REQUEST = (EVHTTP_PROXY_REQUEST);
inline constexpr auto value_EVHTTP_REQ_DEFER_FREE = (EVHTTP_REQ_DEFER_FREE);
inline constexpr auto value_EVHTTP_REQ_NEEDS_FREE = (EVHTTP_REQ_NEEDS_FREE);
inline constexpr auto value_EVHTTP_REQ_OWN_CONNECTION = (EVHTTP_REQ_OWN_CONNECTION);
inline constexpr auto value_EVHTTP_SERVER_LINGERING_CLOSE = (EVHTTP_SERVER_LINGERING_CLOSE);
inline constexpr auto value_EVHTTP_URI_NONCONFORMANT = (EVHTTP_URI_NONCONFORMANT);
inline constexpr auto value_EVHTTP_USER_OWNED = (EVHTTP_USER_OWNED);
inline constexpr auto value_EVLIST_ACTIVE = (EVLIST_ACTIVE);
inline constexpr auto value_EVLIST_ACTIVE_LATER = (EVLIST_ACTIVE_LATER);
inline constexpr auto value_EVLIST_ALL = (EVLIST_ALL);
inline constexpr auto value_EVLIST_FINALIZING = (EVLIST_FINALIZING);
inline constexpr auto value_EVLIST_INIT = (EVLIST_INIT);
inline constexpr auto value_EVLIST_INSERTED = (EVLIST_INSERTED);
inline constexpr auto value_EVLIST_INTERNAL = (EVLIST_INTERNAL);
inline constexpr auto value_EVLIST_SIGNAL = (EVLIST_SIGNAL);
inline constexpr auto value_EVLIST_TIMEOUT = (EVLIST_TIMEOUT);
inline constexpr auto value_EVLOOP_NONBLOCK = (EVLOOP_NONBLOCK);
inline constexpr auto value_EVLOOP_NO_EXIT_ON_EMPTY = (EVLOOP_NO_EXIT_ON_EMPTY);
inline constexpr auto value_EVLOOP_ONCE = (EVLOOP_ONCE);
inline constexpr auto value_EVRPC_STATUS_ERR_BADPAYLOAD = (EVRPC_STATUS_ERR_BADPAYLOAD);
inline constexpr auto value_EVRPC_STATUS_ERR_HOOKABORTED = (EVRPC_STATUS_ERR_HOOKABORTED);
inline constexpr auto value_EVRPC_STATUS_ERR_NONE = (EVRPC_STATUS_ERR_NONE);
inline constexpr auto value_EVRPC_STATUS_ERR_TIMEOUT = (EVRPC_STATUS_ERR_TIMEOUT);
inline constexpr auto value_EVRPC_STATUS_ERR_UNSTARTED = (EVRPC_STATUS_ERR_UNSTARTED);
inline constexpr auto value_EVTHREAD_CONDITION_API_VERSION = (EVTHREAD_CONDITION_API_VERSION);
inline constexpr auto value_EVTHREAD_LOCKTYPE_READWRITE = (EVTHREAD_LOCKTYPE_READWRITE);
inline constexpr auto value_EVTHREAD_LOCKTYPE_RECURSIVE = (EVTHREAD_LOCKTYPE_RECURSIVE);
inline constexpr auto value_EVTHREAD_LOCK_API_VERSION = (EVTHREAD_LOCK_API_VERSION);
inline constexpr auto value_EVTHREAD_READ = (EVTHREAD_READ);
inline constexpr auto value_EVTHREAD_TRY = (EVTHREAD_TRY);
inline constexpr auto value_EVTHREAD_WRITE = (EVTHREAD_WRITE);
inline constexpr auto value_EVUTIL_AI_ADDRCONFIG = (EVUTIL_AI_ADDRCONFIG);
inline constexpr auto value_EVUTIL_AI_ALL = (EVUTIL_AI_ALL);
inline constexpr auto value_EVUTIL_AI_CANONNAME = (EVUTIL_AI_CANONNAME);
inline constexpr auto value_EVUTIL_AI_NUMERICHOST = (EVUTIL_AI_NUMERICHOST);
inline constexpr auto value_EVUTIL_AI_NUMERICSERV = (EVUTIL_AI_NUMERICSERV);
inline constexpr auto value_EVUTIL_AI_PASSIVE = (EVUTIL_AI_PASSIVE);
inline constexpr auto value_EVUTIL_AI_V4MAPPED = (EVUTIL_AI_V4MAPPED);
inline constexpr auto value_EVUTIL_EAI_ADDRFAMILY = (EVUTIL_EAI_ADDRFAMILY);
inline constexpr auto value_EVUTIL_EAI_AGAIN = (EVUTIL_EAI_AGAIN);
inline constexpr auto value_EVUTIL_EAI_BADFLAGS = (EVUTIL_EAI_BADFLAGS);
inline constexpr auto value_EVUTIL_EAI_CANCEL = (EVUTIL_EAI_CANCEL);
inline constexpr auto value_EVUTIL_EAI_FAIL = (EVUTIL_EAI_FAIL);
inline constexpr auto value_EVUTIL_EAI_FAMILY = (EVUTIL_EAI_FAMILY);
inline constexpr auto value_EVUTIL_EAI_MEMORY = (EVUTIL_EAI_MEMORY);
inline constexpr auto value_EVUTIL_EAI_NODATA = (EVUTIL_EAI_NODATA);
inline constexpr auto value_EVUTIL_EAI_NONAME = (EVUTIL_EAI_NONAME);
inline constexpr auto value_EVUTIL_EAI_SERVICE = (EVUTIL_EAI_SERVICE);
inline constexpr auto value_EVUTIL_EAI_SOCKTYPE = (EVUTIL_EAI_SOCKTYPE);
inline constexpr auto value_EVUTIL_EAI_SYSTEM = (EVUTIL_EAI_SYSTEM);
inline constexpr auto value_EVUTIL_INVALID_SOCKET = (EVUTIL_INVALID_SOCKET);
inline constexpr auto value_EV_CLOSED = (EV_CLOSED);
inline constexpr auto value_EV_ET = (EV_ET);
inline constexpr auto value_EV_FINALIZE = (EV_FINALIZE);
inline constexpr auto value_EV_INT16_MAX = (EV_INT16_MAX);
inline constexpr auto value_EV_INT16_MIN = (EV_INT16_MIN);
inline constexpr auto value_EV_INT32_MAX = (EV_INT32_MAX);
inline constexpr auto value_EV_INT32_MIN = (EV_INT32_MIN);
inline constexpr auto value_EV_INT64_MAX = (EV_INT64_MAX);
inline constexpr auto value_EV_INT64_MIN = (EV_INT64_MIN);
inline constexpr auto value_EV_INT8_MAX = (EV_INT8_MAX);
inline constexpr auto value_EV_INT8_MIN = (EV_INT8_MIN);
inline constexpr auto value_EV_MONOT_FALLBACK = (EV_MONOT_FALLBACK);
inline constexpr auto value_EV_MONOT_PRECISE = (EV_MONOT_PRECISE);
inline constexpr auto value_EV_PERSIST = (EV_PERSIST);
inline constexpr auto value_EV_RATE_LIMIT_MAX = (EV_RATE_LIMIT_MAX);
inline constexpr auto value_EV_READ = (EV_READ);
inline constexpr auto value_EV_SIGNAL = (EV_SIGNAL);
inline constexpr auto value_EV_SIZE_MAX = (EV_SIZE_MAX);
inline constexpr auto value_EV_SSIZE_MAX = (EV_SSIZE_MAX);
inline constexpr auto value_EV_SSIZE_MIN = (EV_SSIZE_MIN);
inline constexpr auto value_EV_TIMEOUT = (EV_TIMEOUT);
inline constexpr auto value_EV_UINT16_MAX = (EV_UINT16_MAX);
inline constexpr auto value_EV_UINT32_MAX = (EV_UINT32_MAX);
inline constexpr auto value_EV_UINT64_MAX = (EV_UINT64_MAX);
inline constexpr auto value_EV_UINT8_MAX = (EV_UINT8_MAX);
inline constexpr auto value_EV_WRITE = (EV_WRITE);
inline constexpr auto value_HTTP_BADMETHOD = (HTTP_BADMETHOD);
inline constexpr auto value_HTTP_BADREQUEST = (HTTP_BADREQUEST);
inline constexpr auto value_HTTP_ENTITYTOOLARGE = (HTTP_ENTITYTOOLARGE);
inline constexpr auto value_HTTP_EXPECTATIONFAILED = (HTTP_EXPECTATIONFAILED);
inline constexpr auto value_HTTP_INTERNAL = (HTTP_INTERNAL);
inline constexpr auto value_HTTP_MOVEPERM = (HTTP_MOVEPERM);
inline constexpr auto value_HTTP_MOVETEMP = (HTTP_MOVETEMP);
inline constexpr auto value_HTTP_NOCONTENT = (HTTP_NOCONTENT);
inline constexpr auto value_HTTP_NOTFOUND = (HTTP_NOTFOUND);
inline constexpr auto value_HTTP_NOTIMPLEMENTED = (HTTP_NOTIMPLEMENTED);
inline constexpr auto value_HTTP_NOTMODIFIED = (HTTP_NOTMODIFIED);
inline constexpr auto value_HTTP_OK = (HTTP_OK);
inline constexpr auto value_HTTP_SERVUNAVAIL = (HTTP_SERVUNAVAIL);
inline constexpr auto value_LEV_OPT_BIND_IPV6ONLY = (LEV_OPT_BIND_IPV6ONLY);
inline constexpr auto value_LEV_OPT_CLOSE_ON_EXEC = (LEV_OPT_CLOSE_ON_EXEC);
inline constexpr auto value_LEV_OPT_CLOSE_ON_FREE = (LEV_OPT_CLOSE_ON_FREE);
inline constexpr auto value_LEV_OPT_DEFERRED_ACCEPT = (LEV_OPT_DEFERRED_ACCEPT);
inline constexpr auto value_LEV_OPT_DISABLED = (LEV_OPT_DISABLED);
inline constexpr auto value_LEV_OPT_LEAVE_SOCKETS_BLOCKING = (LEV_OPT_LEAVE_SOCKETS_BLOCKING);
inline constexpr auto value_LEV_OPT_REUSEABLE = (LEV_OPT_REUSEABLE);
inline constexpr auto value_LEV_OPT_REUSEABLE_PORT = (LEV_OPT_REUSEABLE_PORT);
inline constexpr auto value_LEV_OPT_THREADSAFE = (LEV_OPT_THREADSAFE);
inline constexpr auto value_LIBEVENT_VERSION = (LIBEVENT_VERSION);
inline constexpr auto value_LIBEVENT_VERSION_NUMBER = (LIBEVENT_VERSION_NUMBER);
using type_ev_int16_t = ev_int16_t;
using type_ev_int32_t = ev_int32_t;
using type_ev_int64_t = ev_int64_t;
using type_ev_int8_t = ev_int8_t;
using type_ev_intptr_t = ev_intptr_t;
using type_ev_off_t = ev_off_t;
using type_ev_socklen_t = ev_socklen_t;
using type_ev_ssize_t = ev_ssize_t;
using type_ev_uint16_t = ev_uint16_t;
using type_ev_uint32_t = ev_uint32_t;
using type_ev_uint64_t = ev_uint64_t;
using type_ev_uint8_t = ev_uint8_t;
using type_ev_uintptr_t = ev_uintptr_t;
using type_evbuffer_iovec = struct evbuffer_iovec;
using type_evbuffercb = evbuffercb;
using type_everrorcb = everrorcb;
inline constexpr auto value_evhttp_request_uri = (evhttp_request_uri);
using type_evutil_addrinfo = struct evutil_addrinfo;
using type_evutil_socket_t = evutil_socket_t;
inline void timer_add(const struct timeval* a, const struct timeval* b, struct timeval* result) {
    evutil_timeradd(a, b, result);
}
inline void timer_sub(const struct timeval* a, const struct timeval* b, struct timeval* result) {
    evutil_timersub(a, b, result);
}
inline void timer_clear(struct timeval* a) { evutil_timerclear(a); }
inline bool timer_isset(const struct timeval* a) { return evutil_timerisset(a); }
inline int close_socket(evutil_socket_t s) { return EVUTIL_CLOSESOCKET(s); }
inline int socket_error() { return EVUTIL_SOCKET_ERROR(); }
inline void set_socket_error(int error) { EVUTIL_SET_SOCKET_ERROR(error); }
#ifndef _WIN32
inline int socket_geterror([[maybe_unused]] evutil_socket_t s) { return evutil_socket_geterror(s); }
inline const char* socket_error_to_string(int error) { return evutil_socket_error_to_string(error); }
#endif
#ifdef EVENT__HAVE_GETTIMEOFDAY
inline int time_of_day(struct timeval* tv, struct timezone* tz) { return evutil_gettimeofday(tv, tz); }
#endif
}  // namespace mwrap_libevent_capture

#undef BEV_EVENT_CONNECTED
#undef BEV_EVENT_EOF
#undef BEV_EVENT_ERROR
#undef BEV_EVENT_READING
#undef BEV_EVENT_TIMEOUT
#undef BEV_EVENT_WRITING
#undef DNS_ERR_CANCEL
#undef DNS_ERR_FORMAT
#undef DNS_ERR_NODATA
#undef DNS_ERR_NONE
#undef DNS_ERR_NOTEXIST
#undef DNS_ERR_NOTIMPL
#undef DNS_ERR_REFUSED
#undef DNS_ERR_SERVERFAILED
#undef DNS_ERR_SHUTDOWN
#undef DNS_ERR_TIMEOUT
#undef DNS_ERR_TRUNCATED
#undef DNS_ERR_UNKNOWN
#undef DNS_IPv4_A
#undef DNS_IPv6_AAAA
#undef DNS_NO_SEARCH
#undef DNS_OPTIONS_ALL
#undef DNS_OPTION_HOSTSFILE
#undef DNS_OPTION_MISC
#undef DNS_OPTION_NAMESERVERS
#undef DNS_OPTION_NAMESERVERS_NO_DEFAULT
#undef DNS_OPTION_SEARCH
#undef DNS_PTR
#undef DNS_QUERY_NO_SEARCH
#undef EVBUFFER_CB_ENABLED
#undef EVBUFFER_EOF
#undef EVBUFFER_ERROR
#undef EVBUFFER_FLAG_DRAINS_TO_FD
#undef EVBUFFER_READ
#undef EVBUFFER_TIMEOUT
#undef EVBUFFER_WRITE
#undef EVBUF_FS_CLOSE_ON_FREE
#undef EVBUF_FS_DISABLE_LOCKING
#undef EVBUF_FS_DISABLE_MMAP
#undef EVBUF_FS_DISABLE_SENDFILE
#undef EVDNS_ADDITIONAL_SECTION
#undef EVDNS_ANSWER_SECTION
#undef EVDNS_AUTHORITY_SECTION
#undef EVDNS_BASE_DISABLE_WHEN_INACTIVE
#undef EVDNS_BASE_INITIALIZE_NAMESERVERS
#undef EVDNS_BASE_NAMESERVERS_NO_DEFAULT
#undef EVDNS_CLASS_INET
#undef EVDNS_FLAGS_AA
#undef EVDNS_FLAGS_RD
#undef EVDNS_QTYPE_ALL
#undef EVDNS_QTYPE_AXFR
#undef EVDNS_TYPE_A
#undef EVDNS_TYPE_AAAA
#undef EVDNS_TYPE_CNAME
#undef EVDNS_TYPE_MX
#undef EVDNS_TYPE_NS
#undef EVDNS_TYPE_PTR
#undef EVDNS_TYPE_SOA
#undef EVDNS_TYPE_TXT
#undef EVENT_BASE_COUNT_ACTIVE
#undef EVENT_BASE_COUNT_ADDED
#undef EVENT_BASE_COUNT_VIRTUAL
#undef EVENT_DBG_ALL
#undef EVENT_DBG_NONE
#undef EVENT_LOG_DEBUG
#undef EVENT_LOG_ERR
#undef EVENT_LOG_MSG
#undef EVENT_LOG_WARN
#undef EVENT_MAX_PRIORITIES
#undef EVHTTP_CON_LINGERING_CLOSE
#undef EVHTTP_CON_PUBLIC_FLAGS_END
#undef EVHTTP_CON_READ_ON_WRITE_ERROR
#undef EVHTTP_CON_REUSE_CONNECTED_ADDR
#undef EVHTTP_PROXY_REQUEST
#undef EVHTTP_REQ_DEFER_FREE
#undef EVHTTP_REQ_NEEDS_FREE
#undef EVHTTP_REQ_OWN_CONNECTION
#undef EVHTTP_SERVER_LINGERING_CLOSE
#undef EVHTTP_URI_NONCONFORMANT
#undef EVHTTP_USER_OWNED
#undef EVLIST_ACTIVE
#undef EVLIST_ACTIVE_LATER
#undef EVLIST_ALL
#undef EVLIST_FINALIZING
#undef EVLIST_INIT
#undef EVLIST_INSERTED
#undef EVLIST_INTERNAL
#undef EVLIST_SIGNAL
#undef EVLIST_TIMEOUT
#undef EVLOOP_NONBLOCK
#undef EVLOOP_NO_EXIT_ON_EMPTY
#undef EVLOOP_ONCE
#undef EVRPC_STATUS_ERR_BADPAYLOAD
#undef EVRPC_STATUS_ERR_HOOKABORTED
#undef EVRPC_STATUS_ERR_NONE
#undef EVRPC_STATUS_ERR_TIMEOUT
#undef EVRPC_STATUS_ERR_UNSTARTED
#undef EVTHREAD_CONDITION_API_VERSION
#undef EVTHREAD_LOCKTYPE_READWRITE
#undef EVTHREAD_LOCKTYPE_RECURSIVE
#undef EVTHREAD_LOCK_API_VERSION
#undef EVTHREAD_READ
#undef EVTHREAD_TRY
#undef EVTHREAD_WRITE
#undef EVUTIL_AI_ADDRCONFIG
#undef EVUTIL_AI_ALL
#undef EVUTIL_AI_CANONNAME
#undef EVUTIL_AI_NUMERICHOST
#undef EVUTIL_AI_NUMERICSERV
#undef EVUTIL_AI_PASSIVE
#undef EVUTIL_AI_V4MAPPED
#undef EVUTIL_EAI_ADDRFAMILY
#undef EVUTIL_EAI_AGAIN
#undef EVUTIL_EAI_BADFLAGS
#undef EVUTIL_EAI_CANCEL
#undef EVUTIL_EAI_FAIL
#undef EVUTIL_EAI_FAMILY
#undef EVUTIL_EAI_MEMORY
#undef EVUTIL_EAI_NODATA
#undef EVUTIL_EAI_NONAME
#undef EVUTIL_EAI_SERVICE
#undef EVUTIL_EAI_SOCKTYPE
#undef EVUTIL_EAI_SYSTEM
#undef EVUTIL_INVALID_SOCKET
#undef EV_CLOSED
#undef EV_ET
#undef EV_FINALIZE
#undef EV_INT16_MAX
#undef EV_INT16_MIN
#undef EV_INT32_MAX
#undef EV_INT32_MIN
#undef EV_INT64_MAX
#undef EV_INT64_MIN
#undef EV_INT8_MAX
#undef EV_INT8_MIN
#undef EV_MONOT_FALLBACK
#undef EV_MONOT_PRECISE
#undef EV_PERSIST
#undef EV_RATE_LIMIT_MAX
#undef EV_READ
#undef EV_SIGNAL
#undef EV_SIZE_MAX
#undef EV_SSIZE_MAX
#undef EV_SSIZE_MIN
#undef EV_TIMEOUT
#undef EV_UINT16_MAX
#undef EV_UINT32_MAX
#undef EV_UINT64_MAX
#undef EV_UINT8_MAX
#undef EV_WRITE
#undef HTTP_BADMETHOD
#undef HTTP_BADREQUEST
#undef HTTP_ENTITYTOOLARGE
#undef HTTP_EXPECTATIONFAILED
#undef HTTP_INTERNAL
#undef HTTP_MOVEPERM
#undef HTTP_MOVETEMP
#undef HTTP_NOCONTENT
#undef HTTP_NOTFOUND
#undef HTTP_NOTIMPLEMENTED
#undef HTTP_NOTMODIFIED
#undef HTTP_OK
#undef HTTP_SERVUNAVAIL
#undef LEV_OPT_BIND_IPV6ONLY
#undef LEV_OPT_CLOSE_ON_EXEC
#undef LEV_OPT_CLOSE_ON_FREE
#undef LEV_OPT_DEFERRED_ACCEPT
#undef LEV_OPT_DISABLED
#undef LEV_OPT_LEAVE_SOCKETS_BLOCKING
#undef LEV_OPT_REUSEABLE
#undef LEV_OPT_REUSEABLE_PORT
#undef LEV_OPT_THREADSAFE
#undef LIBEVENT_VERSION
#undef LIBEVENT_VERSION_NUMBER
#undef ev_int16_t
#undef ev_int32_t
#undef ev_int64_t
#undef ev_int8_t
#undef ev_intptr_t
#undef ev_off_t
#undef ev_socklen_t
#undef ev_ssize_t
#undef ev_uint16_t
#undef ev_uint32_t
#undef ev_uint64_t
#undef ev_uint8_t
#undef ev_uintptr_t
#undef evbuffer_iovec
#undef evbuffercb
#undef everrorcb
#undef evhttp_request_uri
#undef evutil_addrinfo
#undef evutil_socket_t

#undef EVUTIL_CLOSESOCKET
#undef EVUTIL_SET_SOCKET_ERROR
#undef EVUTIL_SOCKET_ERROR
#undef event_get_signal
#undef evsignal_add
#undef evsignal_assign
#undef evsignal_del
#undef evsignal_initialized
#undef evsignal_new
#undef evsignal_pending
#undef evtimer_add
#undef evtimer_assign
#undef evtimer_del
#undef evtimer_initialized
#undef evtimer_new
#undef evtimer_pending
#undef evuser_del
#undef evuser_initialized
#undef evuser_new
#undef evuser_pending
#undef evuser_trigger
#undef evutil_gettimeofday
#undef evutil_socket_error_to_string
#undef evutil_socket_geterror
#undef evutil_timeradd
#undef evutil_timerclear
#undef evutil_timerisset
#undef evutil_timersub

export module mcpplibs.mwrap.libevent.macros;

export namespace mcpplibs::mwrap::libevent::macros {
inline constexpr auto BEV_EVENT_CONNECTED = mwrap_libevent_capture::value_BEV_EVENT_CONNECTED;
inline constexpr auto BEV_EVENT_EOF = mwrap_libevent_capture::value_BEV_EVENT_EOF;
inline constexpr auto BEV_EVENT_ERROR = mwrap_libevent_capture::value_BEV_EVENT_ERROR;
inline constexpr auto BEV_EVENT_READING = mwrap_libevent_capture::value_BEV_EVENT_READING;
inline constexpr auto BEV_EVENT_TIMEOUT = mwrap_libevent_capture::value_BEV_EVENT_TIMEOUT;
inline constexpr auto BEV_EVENT_WRITING = mwrap_libevent_capture::value_BEV_EVENT_WRITING;
inline constexpr auto DNS_ERR_CANCEL = mwrap_libevent_capture::value_DNS_ERR_CANCEL;
inline constexpr auto DNS_ERR_FORMAT = mwrap_libevent_capture::value_DNS_ERR_FORMAT;
inline constexpr auto DNS_ERR_NODATA = mwrap_libevent_capture::value_DNS_ERR_NODATA;
inline constexpr auto DNS_ERR_NONE = mwrap_libevent_capture::value_DNS_ERR_NONE;
inline constexpr auto DNS_ERR_NOTEXIST = mwrap_libevent_capture::value_DNS_ERR_NOTEXIST;
inline constexpr auto DNS_ERR_NOTIMPL = mwrap_libevent_capture::value_DNS_ERR_NOTIMPL;
inline constexpr auto DNS_ERR_REFUSED = mwrap_libevent_capture::value_DNS_ERR_REFUSED;
inline constexpr auto DNS_ERR_SERVERFAILED = mwrap_libevent_capture::value_DNS_ERR_SERVERFAILED;
inline constexpr auto DNS_ERR_SHUTDOWN = mwrap_libevent_capture::value_DNS_ERR_SHUTDOWN;
inline constexpr auto DNS_ERR_TIMEOUT = mwrap_libevent_capture::value_DNS_ERR_TIMEOUT;
inline constexpr auto DNS_ERR_TRUNCATED = mwrap_libevent_capture::value_DNS_ERR_TRUNCATED;
inline constexpr auto DNS_ERR_UNKNOWN = mwrap_libevent_capture::value_DNS_ERR_UNKNOWN;
inline constexpr auto DNS_IPv4_A = mwrap_libevent_capture::value_DNS_IPv4_A;
inline constexpr auto DNS_IPv6_AAAA = mwrap_libevent_capture::value_DNS_IPv6_AAAA;
inline constexpr auto DNS_NO_SEARCH = mwrap_libevent_capture::value_DNS_NO_SEARCH;
inline constexpr auto DNS_OPTIONS_ALL = mwrap_libevent_capture::value_DNS_OPTIONS_ALL;
inline constexpr auto DNS_OPTION_HOSTSFILE = mwrap_libevent_capture::value_DNS_OPTION_HOSTSFILE;
inline constexpr auto DNS_OPTION_MISC = mwrap_libevent_capture::value_DNS_OPTION_MISC;
inline constexpr auto DNS_OPTION_NAMESERVERS = mwrap_libevent_capture::value_DNS_OPTION_NAMESERVERS;
inline constexpr auto DNS_OPTION_NAMESERVERS_NO_DEFAULT = mwrap_libevent_capture::value_DNS_OPTION_NAMESERVERS_NO_DEFAULT;
inline constexpr auto DNS_OPTION_SEARCH = mwrap_libevent_capture::value_DNS_OPTION_SEARCH;
inline constexpr auto DNS_PTR = mwrap_libevent_capture::value_DNS_PTR;
inline constexpr auto DNS_QUERY_NO_SEARCH = mwrap_libevent_capture::value_DNS_QUERY_NO_SEARCH;
inline constexpr auto EVBUFFER_CB_ENABLED = mwrap_libevent_capture::value_EVBUFFER_CB_ENABLED;
inline constexpr auto EVBUFFER_EOF = mwrap_libevent_capture::value_EVBUFFER_EOF;
inline constexpr auto EVBUFFER_ERROR = mwrap_libevent_capture::value_EVBUFFER_ERROR;
inline constexpr auto EVBUFFER_FLAG_DRAINS_TO_FD = mwrap_libevent_capture::value_EVBUFFER_FLAG_DRAINS_TO_FD;
inline constexpr auto EVBUFFER_READ = mwrap_libevent_capture::value_EVBUFFER_READ;
inline constexpr auto EVBUFFER_TIMEOUT = mwrap_libevent_capture::value_EVBUFFER_TIMEOUT;
inline constexpr auto EVBUFFER_WRITE = mwrap_libevent_capture::value_EVBUFFER_WRITE;
inline constexpr auto EVBUF_FS_CLOSE_ON_FREE = mwrap_libevent_capture::value_EVBUF_FS_CLOSE_ON_FREE;
inline constexpr auto EVBUF_FS_DISABLE_LOCKING = mwrap_libevent_capture::value_EVBUF_FS_DISABLE_LOCKING;
inline constexpr auto EVBUF_FS_DISABLE_MMAP = mwrap_libevent_capture::value_EVBUF_FS_DISABLE_MMAP;
inline constexpr auto EVBUF_FS_DISABLE_SENDFILE = mwrap_libevent_capture::value_EVBUF_FS_DISABLE_SENDFILE;
inline constexpr auto EVDNS_ADDITIONAL_SECTION = mwrap_libevent_capture::value_EVDNS_ADDITIONAL_SECTION;
inline constexpr auto EVDNS_ANSWER_SECTION = mwrap_libevent_capture::value_EVDNS_ANSWER_SECTION;
inline constexpr auto EVDNS_AUTHORITY_SECTION = mwrap_libevent_capture::value_EVDNS_AUTHORITY_SECTION;
inline constexpr auto EVDNS_BASE_DISABLE_WHEN_INACTIVE = mwrap_libevent_capture::value_EVDNS_BASE_DISABLE_WHEN_INACTIVE;
inline constexpr auto EVDNS_BASE_INITIALIZE_NAMESERVERS = mwrap_libevent_capture::value_EVDNS_BASE_INITIALIZE_NAMESERVERS;
inline constexpr auto EVDNS_BASE_NAMESERVERS_NO_DEFAULT = mwrap_libevent_capture::value_EVDNS_BASE_NAMESERVERS_NO_DEFAULT;
inline constexpr auto EVDNS_CLASS_INET = mwrap_libevent_capture::value_EVDNS_CLASS_INET;
inline constexpr auto EVDNS_FLAGS_AA = mwrap_libevent_capture::value_EVDNS_FLAGS_AA;
inline constexpr auto EVDNS_FLAGS_RD = mwrap_libevent_capture::value_EVDNS_FLAGS_RD;
inline constexpr auto EVDNS_QTYPE_ALL = mwrap_libevent_capture::value_EVDNS_QTYPE_ALL;
inline constexpr auto EVDNS_QTYPE_AXFR = mwrap_libevent_capture::value_EVDNS_QTYPE_AXFR;
inline constexpr auto EVDNS_TYPE_A = mwrap_libevent_capture::value_EVDNS_TYPE_A;
inline constexpr auto EVDNS_TYPE_AAAA = mwrap_libevent_capture::value_EVDNS_TYPE_AAAA;
inline constexpr auto EVDNS_TYPE_CNAME = mwrap_libevent_capture::value_EVDNS_TYPE_CNAME;
inline constexpr auto EVDNS_TYPE_MX = mwrap_libevent_capture::value_EVDNS_TYPE_MX;
inline constexpr auto EVDNS_TYPE_NS = mwrap_libevent_capture::value_EVDNS_TYPE_NS;
inline constexpr auto EVDNS_TYPE_PTR = mwrap_libevent_capture::value_EVDNS_TYPE_PTR;
inline constexpr auto EVDNS_TYPE_SOA = mwrap_libevent_capture::value_EVDNS_TYPE_SOA;
inline constexpr auto EVDNS_TYPE_TXT = mwrap_libevent_capture::value_EVDNS_TYPE_TXT;
inline constexpr auto EVENT_BASE_COUNT_ACTIVE = mwrap_libevent_capture::value_EVENT_BASE_COUNT_ACTIVE;
inline constexpr auto EVENT_BASE_COUNT_ADDED = mwrap_libevent_capture::value_EVENT_BASE_COUNT_ADDED;
inline constexpr auto EVENT_BASE_COUNT_VIRTUAL = mwrap_libevent_capture::value_EVENT_BASE_COUNT_VIRTUAL;
inline constexpr auto EVENT_DBG_ALL = mwrap_libevent_capture::value_EVENT_DBG_ALL;
inline constexpr auto EVENT_DBG_NONE = mwrap_libevent_capture::value_EVENT_DBG_NONE;
inline constexpr auto EVENT_LOG_DEBUG = mwrap_libevent_capture::value_EVENT_LOG_DEBUG;
inline constexpr auto EVENT_LOG_ERR = mwrap_libevent_capture::value_EVENT_LOG_ERR;
inline constexpr auto EVENT_LOG_MSG = mwrap_libevent_capture::value_EVENT_LOG_MSG;
inline constexpr auto EVENT_LOG_WARN = mwrap_libevent_capture::value_EVENT_LOG_WARN;
inline constexpr auto EVENT_MAX_PRIORITIES = mwrap_libevent_capture::value_EVENT_MAX_PRIORITIES;
inline constexpr auto EVHTTP_CON_LINGERING_CLOSE = mwrap_libevent_capture::value_EVHTTP_CON_LINGERING_CLOSE;
inline constexpr auto EVHTTP_CON_PUBLIC_FLAGS_END = mwrap_libevent_capture::value_EVHTTP_CON_PUBLIC_FLAGS_END;
inline constexpr auto EVHTTP_CON_READ_ON_WRITE_ERROR = mwrap_libevent_capture::value_EVHTTP_CON_READ_ON_WRITE_ERROR;
inline constexpr auto EVHTTP_CON_REUSE_CONNECTED_ADDR = mwrap_libevent_capture::value_EVHTTP_CON_REUSE_CONNECTED_ADDR;
inline constexpr auto EVHTTP_PROXY_REQUEST = mwrap_libevent_capture::value_EVHTTP_PROXY_REQUEST;
inline constexpr auto EVHTTP_REQ_DEFER_FREE = mwrap_libevent_capture::value_EVHTTP_REQ_DEFER_FREE;
inline constexpr auto EVHTTP_REQ_NEEDS_FREE = mwrap_libevent_capture::value_EVHTTP_REQ_NEEDS_FREE;
inline constexpr auto EVHTTP_REQ_OWN_CONNECTION = mwrap_libevent_capture::value_EVHTTP_REQ_OWN_CONNECTION;
inline constexpr auto EVHTTP_SERVER_LINGERING_CLOSE = mwrap_libevent_capture::value_EVHTTP_SERVER_LINGERING_CLOSE;
inline constexpr auto EVHTTP_URI_NONCONFORMANT = mwrap_libevent_capture::value_EVHTTP_URI_NONCONFORMANT;
inline constexpr auto EVHTTP_USER_OWNED = mwrap_libevent_capture::value_EVHTTP_USER_OWNED;
inline constexpr auto EVLIST_ACTIVE = mwrap_libevent_capture::value_EVLIST_ACTIVE;
inline constexpr auto EVLIST_ACTIVE_LATER = mwrap_libevent_capture::value_EVLIST_ACTIVE_LATER;
inline constexpr auto EVLIST_ALL = mwrap_libevent_capture::value_EVLIST_ALL;
inline constexpr auto EVLIST_FINALIZING = mwrap_libevent_capture::value_EVLIST_FINALIZING;
inline constexpr auto EVLIST_INIT = mwrap_libevent_capture::value_EVLIST_INIT;
inline constexpr auto EVLIST_INSERTED = mwrap_libevent_capture::value_EVLIST_INSERTED;
inline constexpr auto EVLIST_INTERNAL = mwrap_libevent_capture::value_EVLIST_INTERNAL;
inline constexpr auto EVLIST_SIGNAL = mwrap_libevent_capture::value_EVLIST_SIGNAL;
inline constexpr auto EVLIST_TIMEOUT = mwrap_libevent_capture::value_EVLIST_TIMEOUT;
inline constexpr auto EVLOOP_NONBLOCK = mwrap_libevent_capture::value_EVLOOP_NONBLOCK;
inline constexpr auto EVLOOP_NO_EXIT_ON_EMPTY = mwrap_libevent_capture::value_EVLOOP_NO_EXIT_ON_EMPTY;
inline constexpr auto EVLOOP_ONCE = mwrap_libevent_capture::value_EVLOOP_ONCE;
inline constexpr auto EVRPC_STATUS_ERR_BADPAYLOAD = mwrap_libevent_capture::value_EVRPC_STATUS_ERR_BADPAYLOAD;
inline constexpr auto EVRPC_STATUS_ERR_HOOKABORTED = mwrap_libevent_capture::value_EVRPC_STATUS_ERR_HOOKABORTED;
inline constexpr auto EVRPC_STATUS_ERR_NONE = mwrap_libevent_capture::value_EVRPC_STATUS_ERR_NONE;
inline constexpr auto EVRPC_STATUS_ERR_TIMEOUT = mwrap_libevent_capture::value_EVRPC_STATUS_ERR_TIMEOUT;
inline constexpr auto EVRPC_STATUS_ERR_UNSTARTED = mwrap_libevent_capture::value_EVRPC_STATUS_ERR_UNSTARTED;
inline constexpr auto EVTHREAD_CONDITION_API_VERSION = mwrap_libevent_capture::value_EVTHREAD_CONDITION_API_VERSION;
inline constexpr auto EVTHREAD_LOCKTYPE_READWRITE = mwrap_libevent_capture::value_EVTHREAD_LOCKTYPE_READWRITE;
inline constexpr auto EVTHREAD_LOCKTYPE_RECURSIVE = mwrap_libevent_capture::value_EVTHREAD_LOCKTYPE_RECURSIVE;
inline constexpr auto EVTHREAD_LOCK_API_VERSION = mwrap_libevent_capture::value_EVTHREAD_LOCK_API_VERSION;
inline constexpr auto EVTHREAD_READ = mwrap_libevent_capture::value_EVTHREAD_READ;
inline constexpr auto EVTHREAD_TRY = mwrap_libevent_capture::value_EVTHREAD_TRY;
inline constexpr auto EVTHREAD_WRITE = mwrap_libevent_capture::value_EVTHREAD_WRITE;
inline constexpr auto EVUTIL_AI_ADDRCONFIG = mwrap_libevent_capture::value_EVUTIL_AI_ADDRCONFIG;
inline constexpr auto EVUTIL_AI_ALL = mwrap_libevent_capture::value_EVUTIL_AI_ALL;
inline constexpr auto EVUTIL_AI_CANONNAME = mwrap_libevent_capture::value_EVUTIL_AI_CANONNAME;
inline constexpr auto EVUTIL_AI_NUMERICHOST = mwrap_libevent_capture::value_EVUTIL_AI_NUMERICHOST;
inline constexpr auto EVUTIL_AI_NUMERICSERV = mwrap_libevent_capture::value_EVUTIL_AI_NUMERICSERV;
inline constexpr auto EVUTIL_AI_PASSIVE = mwrap_libevent_capture::value_EVUTIL_AI_PASSIVE;
inline constexpr auto EVUTIL_AI_V4MAPPED = mwrap_libevent_capture::value_EVUTIL_AI_V4MAPPED;
inline constexpr auto EVUTIL_EAI_ADDRFAMILY = mwrap_libevent_capture::value_EVUTIL_EAI_ADDRFAMILY;
inline constexpr auto EVUTIL_EAI_AGAIN = mwrap_libevent_capture::value_EVUTIL_EAI_AGAIN;
inline constexpr auto EVUTIL_EAI_BADFLAGS = mwrap_libevent_capture::value_EVUTIL_EAI_BADFLAGS;
inline constexpr auto EVUTIL_EAI_CANCEL = mwrap_libevent_capture::value_EVUTIL_EAI_CANCEL;
inline constexpr auto EVUTIL_EAI_FAIL = mwrap_libevent_capture::value_EVUTIL_EAI_FAIL;
inline constexpr auto EVUTIL_EAI_FAMILY = mwrap_libevent_capture::value_EVUTIL_EAI_FAMILY;
inline constexpr auto EVUTIL_EAI_MEMORY = mwrap_libevent_capture::value_EVUTIL_EAI_MEMORY;
inline constexpr auto EVUTIL_EAI_NODATA = mwrap_libevent_capture::value_EVUTIL_EAI_NODATA;
inline constexpr auto EVUTIL_EAI_NONAME = mwrap_libevent_capture::value_EVUTIL_EAI_NONAME;
inline constexpr auto EVUTIL_EAI_SERVICE = mwrap_libevent_capture::value_EVUTIL_EAI_SERVICE;
inline constexpr auto EVUTIL_EAI_SOCKTYPE = mwrap_libevent_capture::value_EVUTIL_EAI_SOCKTYPE;
inline constexpr auto EVUTIL_EAI_SYSTEM = mwrap_libevent_capture::value_EVUTIL_EAI_SYSTEM;
inline constexpr auto EVUTIL_INVALID_SOCKET = mwrap_libevent_capture::value_EVUTIL_INVALID_SOCKET;
inline constexpr auto EV_CLOSED = mwrap_libevent_capture::value_EV_CLOSED;
inline constexpr auto EV_ET = mwrap_libevent_capture::value_EV_ET;
inline constexpr auto EV_FINALIZE = mwrap_libevent_capture::value_EV_FINALIZE;
inline constexpr auto EV_INT16_MAX = mwrap_libevent_capture::value_EV_INT16_MAX;
inline constexpr auto EV_INT16_MIN = mwrap_libevent_capture::value_EV_INT16_MIN;
inline constexpr auto EV_INT32_MAX = mwrap_libevent_capture::value_EV_INT32_MAX;
inline constexpr auto EV_INT32_MIN = mwrap_libevent_capture::value_EV_INT32_MIN;
inline constexpr auto EV_INT64_MAX = mwrap_libevent_capture::value_EV_INT64_MAX;
inline constexpr auto EV_INT64_MIN = mwrap_libevent_capture::value_EV_INT64_MIN;
inline constexpr auto EV_INT8_MAX = mwrap_libevent_capture::value_EV_INT8_MAX;
inline constexpr auto EV_INT8_MIN = mwrap_libevent_capture::value_EV_INT8_MIN;
inline constexpr auto EV_MONOT_FALLBACK = mwrap_libevent_capture::value_EV_MONOT_FALLBACK;
inline constexpr auto EV_MONOT_PRECISE = mwrap_libevent_capture::value_EV_MONOT_PRECISE;
inline constexpr auto EV_PERSIST = mwrap_libevent_capture::value_EV_PERSIST;
inline constexpr auto EV_RATE_LIMIT_MAX = mwrap_libevent_capture::value_EV_RATE_LIMIT_MAX;
inline constexpr auto EV_READ = mwrap_libevent_capture::value_EV_READ;
inline constexpr auto EV_SIGNAL = mwrap_libevent_capture::value_EV_SIGNAL;
inline constexpr auto EV_SIZE_MAX = mwrap_libevent_capture::value_EV_SIZE_MAX;
inline constexpr auto EV_SSIZE_MAX = mwrap_libevent_capture::value_EV_SSIZE_MAX;
inline constexpr auto EV_SSIZE_MIN = mwrap_libevent_capture::value_EV_SSIZE_MIN;
inline constexpr auto EV_TIMEOUT = mwrap_libevent_capture::value_EV_TIMEOUT;
inline constexpr auto EV_UINT16_MAX = mwrap_libevent_capture::value_EV_UINT16_MAX;
inline constexpr auto EV_UINT32_MAX = mwrap_libevent_capture::value_EV_UINT32_MAX;
inline constexpr auto EV_UINT64_MAX = mwrap_libevent_capture::value_EV_UINT64_MAX;
inline constexpr auto EV_UINT8_MAX = mwrap_libevent_capture::value_EV_UINT8_MAX;
inline constexpr auto EV_WRITE = mwrap_libevent_capture::value_EV_WRITE;
inline constexpr auto HTTP_BADMETHOD = mwrap_libevent_capture::value_HTTP_BADMETHOD;
inline constexpr auto HTTP_BADREQUEST = mwrap_libevent_capture::value_HTTP_BADREQUEST;
inline constexpr auto HTTP_ENTITYTOOLARGE = mwrap_libevent_capture::value_HTTP_ENTITYTOOLARGE;
inline constexpr auto HTTP_EXPECTATIONFAILED = mwrap_libevent_capture::value_HTTP_EXPECTATIONFAILED;
inline constexpr auto HTTP_INTERNAL = mwrap_libevent_capture::value_HTTP_INTERNAL;
inline constexpr auto HTTP_MOVEPERM = mwrap_libevent_capture::value_HTTP_MOVEPERM;
inline constexpr auto HTTP_MOVETEMP = mwrap_libevent_capture::value_HTTP_MOVETEMP;
inline constexpr auto HTTP_NOCONTENT = mwrap_libevent_capture::value_HTTP_NOCONTENT;
inline constexpr auto HTTP_NOTFOUND = mwrap_libevent_capture::value_HTTP_NOTFOUND;
inline constexpr auto HTTP_NOTIMPLEMENTED = mwrap_libevent_capture::value_HTTP_NOTIMPLEMENTED;
inline constexpr auto HTTP_NOTMODIFIED = mwrap_libevent_capture::value_HTTP_NOTMODIFIED;
inline constexpr auto HTTP_OK = mwrap_libevent_capture::value_HTTP_OK;
inline constexpr auto HTTP_SERVUNAVAIL = mwrap_libevent_capture::value_HTTP_SERVUNAVAIL;
inline constexpr auto LEV_OPT_BIND_IPV6ONLY = mwrap_libevent_capture::value_LEV_OPT_BIND_IPV6ONLY;
inline constexpr auto LEV_OPT_CLOSE_ON_EXEC = mwrap_libevent_capture::value_LEV_OPT_CLOSE_ON_EXEC;
inline constexpr auto LEV_OPT_CLOSE_ON_FREE = mwrap_libevent_capture::value_LEV_OPT_CLOSE_ON_FREE;
inline constexpr auto LEV_OPT_DEFERRED_ACCEPT = mwrap_libevent_capture::value_LEV_OPT_DEFERRED_ACCEPT;
inline constexpr auto LEV_OPT_DISABLED = mwrap_libevent_capture::value_LEV_OPT_DISABLED;
inline constexpr auto LEV_OPT_LEAVE_SOCKETS_BLOCKING = mwrap_libevent_capture::value_LEV_OPT_LEAVE_SOCKETS_BLOCKING;
inline constexpr auto LEV_OPT_REUSEABLE = mwrap_libevent_capture::value_LEV_OPT_REUSEABLE;
inline constexpr auto LEV_OPT_REUSEABLE_PORT = mwrap_libevent_capture::value_LEV_OPT_REUSEABLE_PORT;
inline constexpr auto LEV_OPT_THREADSAFE = mwrap_libevent_capture::value_LEV_OPT_THREADSAFE;
inline constexpr auto LIBEVENT_VERSION = mwrap_libevent_capture::value_LIBEVENT_VERSION;
inline constexpr auto LIBEVENT_VERSION_NUMBER = mwrap_libevent_capture::value_LIBEVENT_VERSION_NUMBER;
using ev_int16_t = mwrap_libevent_capture::type_ev_int16_t;
using ev_int32_t = mwrap_libevent_capture::type_ev_int32_t;
using ev_int64_t = mwrap_libevent_capture::type_ev_int64_t;
using ev_int8_t = mwrap_libevent_capture::type_ev_int8_t;
using ev_intptr_t = mwrap_libevent_capture::type_ev_intptr_t;
using ev_off_t = mwrap_libevent_capture::type_ev_off_t;
using ev_socklen_t = mwrap_libevent_capture::type_ev_socklen_t;
using ev_ssize_t = mwrap_libevent_capture::type_ev_ssize_t;
using ev_uint16_t = mwrap_libevent_capture::type_ev_uint16_t;
using ev_uint32_t = mwrap_libevent_capture::type_ev_uint32_t;
using ev_uint64_t = mwrap_libevent_capture::type_ev_uint64_t;
using ev_uint8_t = mwrap_libevent_capture::type_ev_uint8_t;
using ev_uintptr_t = mwrap_libevent_capture::type_ev_uintptr_t;
using evbuffer_iovec = mwrap_libevent_capture::type_evbuffer_iovec;
using evbuffercb = mwrap_libevent_capture::type_evbuffercb;
using everrorcb = mwrap_libevent_capture::type_everrorcb;
inline constexpr auto evhttp_request_uri = mwrap_libevent_capture::value_evhttp_request_uri;
using evutil_addrinfo = mwrap_libevent_capture::type_evutil_addrinfo;
using evutil_socket_t = mwrap_libevent_capture::type_evutil_socket_t;

// Function-like macros of <event2/event.h> and <event2/util.h>: each is a function of the same name.
inline struct ::event* evtimer_new(struct ::event_base* base, ::event_callback_fn callback, void* arg) {
    return ::event_new(base, -1, 0, callback, arg);
}
inline int evtimer_assign(struct ::event* ev, struct ::event_base* base, ::event_callback_fn callback, void* arg) {
    return ::event_assign(ev, base, -1, 0, callback, arg);
}
inline int evtimer_add(struct ::event* ev, const struct ::timeval* timeout) { return ::event_add(ev, timeout); }
inline int evtimer_del(struct ::event* ev) { return ::event_del(ev); }
inline int evtimer_pending(const struct ::event* ev, struct ::timeval* timeout) {
    return ::event_pending(ev, EV_TIMEOUT, timeout);
}
inline int evtimer_initialized(const struct ::event* ev) { return ::event_initialized(ev); }

inline struct ::event* evsignal_new(struct ::event_base* base, int signal, ::event_callback_fn callback, void* arg) {
    return ::event_new(base, signal, EV_SIGNAL | EV_PERSIST, callback, arg);
}
inline int evsignal_assign(struct ::event* ev, struct ::event_base* base, int signal, ::event_callback_fn callback,
                           void* arg) {
    return ::event_assign(ev, base, signal, EV_SIGNAL | EV_PERSIST, callback, arg);
}
inline int evsignal_add(struct ::event* ev, const struct ::timeval* timeout) { return ::event_add(ev, timeout); }
inline int evsignal_del(struct ::event* ev) { return ::event_del(ev); }
inline int evsignal_pending(const struct ::event* ev, struct ::timeval* timeout) {
    return ::event_pending(ev, EV_SIGNAL, timeout);
}
inline int evsignal_initialized(const struct ::event* ev) { return ::event_initialized(ev); }

inline struct ::event* evuser_new(struct ::event_base* base, ::event_callback_fn callback, void* arg) {
    return ::event_new(base, -1, 0, callback, arg);
}
inline int evuser_del(struct ::event* ev) { return ::event_del(ev); }
inline int evuser_pending(const struct ::event* ev, struct ::timeval* timeout) {
    return ::event_pending(ev, 0, timeout);
}
inline int evuser_initialized(const struct ::event* ev) { return ::event_initialized(ev); }
inline void evuser_trigger(struct ::event* ev) { ::event_active(ev, 0, 0); }
inline int event_get_signal(const struct ::event* ev) { return static_cast<int>(::event_get_fd(ev)); }

inline void evutil_timeradd(const struct ::timeval* a, const struct ::timeval* b, struct ::timeval* result) {
    mwrap_libevent_capture::timer_add(a, b, result);
}
inline void evutil_timersub(const struct ::timeval* a, const struct ::timeval* b, struct ::timeval* result) {
    mwrap_libevent_capture::timer_sub(a, b, result);
}
inline void evutil_timerclear(struct ::timeval* a) { mwrap_libevent_capture::timer_clear(a); }
inline bool evutil_timerisset(const struct ::timeval* a) { return mwrap_libevent_capture::timer_isset(a); }
inline int EVUTIL_CLOSESOCKET(evutil_socket_t s) { return mwrap_libevent_capture::close_socket(s); }
inline int EVUTIL_SOCKET_ERROR() { return mwrap_libevent_capture::socket_error(); }
inline void EVUTIL_SET_SOCKET_ERROR(int error) { mwrap_libevent_capture::set_socket_error(error); }
#ifndef _WIN32
// On Windows these two are functions of the library, exported at global scope.
inline int evutil_socket_geterror(evutil_socket_t s) { return mwrap_libevent_capture::socket_geterror(s); }
inline const char* evutil_socket_error_to_string(int error) {
    return mwrap_libevent_capture::socket_error_to_string(error);
}
#endif
#ifdef EVENT__HAVE_GETTIMEOFDAY
inline int evutil_gettimeofday(struct ::timeval* tv, struct ::timezone* tz) {
    return mwrap_libevent_capture::time_of_day(tv, tz);
}
#endif
}  // namespace mcpplibs::mwrap::libevent::macros
