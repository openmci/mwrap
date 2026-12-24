// mcpplibs.mwrap.libzmq.macros — the macros of <zmq.h>, under their original names in
// mcpplibs::mwrap::libzmq::macros (a named module cannot export a macro).
module;
#include <zmq.h>

namespace mwrap_libzmq_capture {
inline constexpr auto value_EFSM = (EFSM);
inline constexpr auto value_EMTHREAD = (EMTHREAD);
inline constexpr auto value_ENOCOMPATPROTO = (ENOCOMPATPROTO);
inline constexpr auto value_ETERM = (ETERM);
inline constexpr auto value_ZMQ_AFFINITY = (ZMQ_AFFINITY);
inline constexpr auto value_ZMQ_BACKLOG = (ZMQ_BACKLOG);
inline constexpr auto value_ZMQ_BINDTODEVICE = (ZMQ_BINDTODEVICE);
inline constexpr auto value_ZMQ_BLOCKY = (ZMQ_BLOCKY);
inline constexpr auto value_ZMQ_CONFLATE = (ZMQ_CONFLATE);
inline constexpr auto value_ZMQ_CONNECT_RID = (ZMQ_CONNECT_RID);
inline constexpr auto value_ZMQ_CONNECT_ROUTING_ID = (ZMQ_CONNECT_ROUTING_ID);
inline constexpr auto value_ZMQ_CONNECT_TIMEOUT = (ZMQ_CONNECT_TIMEOUT);
inline constexpr auto value_ZMQ_CURVE = (ZMQ_CURVE);
inline constexpr auto value_ZMQ_CURVE_PUBLICKEY = (ZMQ_CURVE_PUBLICKEY);
inline constexpr auto value_ZMQ_CURVE_SECRETKEY = (ZMQ_CURVE_SECRETKEY);
inline constexpr auto value_ZMQ_CURVE_SERVER = (ZMQ_CURVE_SERVER);
inline constexpr auto value_ZMQ_CURVE_SERVERKEY = (ZMQ_CURVE_SERVERKEY);
inline constexpr auto value_ZMQ_DEALER = (ZMQ_DEALER);
inline constexpr auto value_ZMQ_DELAY_ATTACH_ON_CONNECT = (ZMQ_DELAY_ATTACH_ON_CONNECT);
inline constexpr auto value_ZMQ_DONTWAIT = (ZMQ_DONTWAIT);
inline constexpr auto value_ZMQ_EVENTS = (ZMQ_EVENTS);
inline constexpr auto value_ZMQ_EVENT_ACCEPTED = (ZMQ_EVENT_ACCEPTED);
inline constexpr auto value_ZMQ_EVENT_ACCEPT_FAILED = (ZMQ_EVENT_ACCEPT_FAILED);
inline constexpr auto value_ZMQ_EVENT_ALL = (ZMQ_EVENT_ALL);
inline constexpr auto value_ZMQ_EVENT_BIND_FAILED = (ZMQ_EVENT_BIND_FAILED);
inline constexpr auto value_ZMQ_EVENT_CLOSED = (ZMQ_EVENT_CLOSED);
inline constexpr auto value_ZMQ_EVENT_CLOSE_FAILED = (ZMQ_EVENT_CLOSE_FAILED);
inline constexpr auto value_ZMQ_EVENT_CONNECTED = (ZMQ_EVENT_CONNECTED);
inline constexpr auto value_ZMQ_EVENT_CONNECT_DELAYED = (ZMQ_EVENT_CONNECT_DELAYED);
inline constexpr auto value_ZMQ_EVENT_CONNECT_RETRIED = (ZMQ_EVENT_CONNECT_RETRIED);
inline constexpr auto value_ZMQ_EVENT_DISCONNECTED = (ZMQ_EVENT_DISCONNECTED);
inline constexpr auto value_ZMQ_EVENT_HANDSHAKE_FAILED_AUTH = (ZMQ_EVENT_HANDSHAKE_FAILED_AUTH);
inline constexpr auto value_ZMQ_EVENT_HANDSHAKE_FAILED_NO_DETAIL = (ZMQ_EVENT_HANDSHAKE_FAILED_NO_DETAIL);
inline constexpr auto value_ZMQ_EVENT_HANDSHAKE_FAILED_PROTOCOL = (ZMQ_EVENT_HANDSHAKE_FAILED_PROTOCOL);
inline constexpr auto value_ZMQ_EVENT_HANDSHAKE_SUCCEEDED = (ZMQ_EVENT_HANDSHAKE_SUCCEEDED);
inline constexpr auto value_ZMQ_EVENT_LISTENING = (ZMQ_EVENT_LISTENING);
inline constexpr auto value_ZMQ_EVENT_MONITOR_STOPPED = (ZMQ_EVENT_MONITOR_STOPPED);
inline constexpr auto value_ZMQ_FAIL_UNROUTABLE = (ZMQ_FAIL_UNROUTABLE);
inline constexpr auto value_ZMQ_FD = (ZMQ_FD);
inline constexpr auto value_ZMQ_FORWARDER = (ZMQ_FORWARDER);
inline constexpr auto value_ZMQ_GROUP_MAX_LENGTH = (ZMQ_GROUP_MAX_LENGTH);
inline constexpr auto value_ZMQ_GSSAPI = (ZMQ_GSSAPI);
inline constexpr auto value_ZMQ_GSSAPI_NT_HOSTBASED = (ZMQ_GSSAPI_NT_HOSTBASED);
inline constexpr auto value_ZMQ_GSSAPI_NT_KRB5_PRINCIPAL = (ZMQ_GSSAPI_NT_KRB5_PRINCIPAL);
inline constexpr auto value_ZMQ_GSSAPI_NT_USER_NAME = (ZMQ_GSSAPI_NT_USER_NAME);
inline constexpr auto value_ZMQ_GSSAPI_PLAINTEXT = (ZMQ_GSSAPI_PLAINTEXT);
inline constexpr auto value_ZMQ_GSSAPI_PRINCIPAL = (ZMQ_GSSAPI_PRINCIPAL);
inline constexpr auto value_ZMQ_GSSAPI_PRINCIPAL_NAMETYPE = (ZMQ_GSSAPI_PRINCIPAL_NAMETYPE);
inline constexpr auto value_ZMQ_GSSAPI_SERVER = (ZMQ_GSSAPI_SERVER);
inline constexpr auto value_ZMQ_GSSAPI_SERVICE_PRINCIPAL = (ZMQ_GSSAPI_SERVICE_PRINCIPAL);
inline constexpr auto value_ZMQ_GSSAPI_SERVICE_PRINCIPAL_NAMETYPE = (ZMQ_GSSAPI_SERVICE_PRINCIPAL_NAMETYPE);
inline constexpr auto value_ZMQ_HANDSHAKE_IVL = (ZMQ_HANDSHAKE_IVL);
inline constexpr auto value_ZMQ_HAS_CAPABILITIES = (ZMQ_HAS_CAPABILITIES);
inline constexpr auto value_ZMQ_HAUSNUMERO = (ZMQ_HAUSNUMERO);
inline constexpr auto value_ZMQ_HEARTBEAT_IVL = (ZMQ_HEARTBEAT_IVL);
inline constexpr auto value_ZMQ_HEARTBEAT_TIMEOUT = (ZMQ_HEARTBEAT_TIMEOUT);
inline constexpr auto value_ZMQ_HEARTBEAT_TTL = (ZMQ_HEARTBEAT_TTL);
inline constexpr auto value_ZMQ_IDENTITY = (ZMQ_IDENTITY);
inline constexpr auto value_ZMQ_IMMEDIATE = (ZMQ_IMMEDIATE);
inline constexpr auto value_ZMQ_INVERT_MATCHING = (ZMQ_INVERT_MATCHING);
inline constexpr auto value_ZMQ_IO_THREADS = (ZMQ_IO_THREADS);
inline constexpr auto value_ZMQ_IO_THREADS_DFLT = (ZMQ_IO_THREADS_DFLT);
inline constexpr auto value_ZMQ_IPC_FILTER_GID = (ZMQ_IPC_FILTER_GID);
inline constexpr auto value_ZMQ_IPC_FILTER_PID = (ZMQ_IPC_FILTER_PID);
inline constexpr auto value_ZMQ_IPC_FILTER_UID = (ZMQ_IPC_FILTER_UID);
inline constexpr auto value_ZMQ_IPV4ONLY = (ZMQ_IPV4ONLY);
inline constexpr auto value_ZMQ_IPV6 = (ZMQ_IPV6);
inline constexpr auto value_ZMQ_LAST_ENDPOINT = (ZMQ_LAST_ENDPOINT);
inline constexpr auto value_ZMQ_LINGER = (ZMQ_LINGER);
inline constexpr auto value_ZMQ_MAXMSGSIZE = (ZMQ_MAXMSGSIZE);
inline constexpr auto value_ZMQ_MAX_MSGSZ = (ZMQ_MAX_MSGSZ);
inline constexpr auto value_ZMQ_MAX_SOCKETS = (ZMQ_MAX_SOCKETS);
inline constexpr auto value_ZMQ_MAX_SOCKETS_DFLT = (ZMQ_MAX_SOCKETS_DFLT);
inline constexpr auto value_ZMQ_MECHANISM = (ZMQ_MECHANISM);
inline constexpr auto value_ZMQ_MORE = (ZMQ_MORE);
inline constexpr auto value_ZMQ_MSG_T_SIZE = (ZMQ_MSG_T_SIZE);
inline constexpr auto value_ZMQ_MULTICAST_HOPS = (ZMQ_MULTICAST_HOPS);
inline constexpr auto value_ZMQ_MULTICAST_MAXTPDU = (ZMQ_MULTICAST_MAXTPDU);
inline constexpr auto value_ZMQ_NOBLOCK = (ZMQ_NOBLOCK);
inline constexpr auto value_ZMQ_NULL = (ZMQ_NULL);
inline constexpr auto value_ZMQ_PAIR = (ZMQ_PAIR);
inline constexpr auto value_ZMQ_PLAIN = (ZMQ_PLAIN);
inline constexpr auto value_ZMQ_PLAIN_PASSWORD = (ZMQ_PLAIN_PASSWORD);
inline constexpr auto value_ZMQ_PLAIN_SERVER = (ZMQ_PLAIN_SERVER);
inline constexpr auto value_ZMQ_PLAIN_USERNAME = (ZMQ_PLAIN_USERNAME);
inline constexpr auto value_ZMQ_POLLERR = (ZMQ_POLLERR);
inline constexpr auto value_ZMQ_POLLIN = (ZMQ_POLLIN);
inline constexpr auto value_ZMQ_POLLITEMS_DFLT = (ZMQ_POLLITEMS_DFLT);
inline constexpr auto value_ZMQ_POLLOUT = (ZMQ_POLLOUT);
inline constexpr auto value_ZMQ_POLLPRI = (ZMQ_POLLPRI);
inline constexpr auto value_ZMQ_PROBE_ROUTER = (ZMQ_PROBE_ROUTER);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_WS_UNSPECIFIED = (ZMQ_PROTOCOL_ERROR_WS_UNSPECIFIED);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZAP_BAD_REQUEST_ID = (ZMQ_PROTOCOL_ERROR_ZAP_BAD_REQUEST_ID);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZAP_BAD_VERSION = (ZMQ_PROTOCOL_ERROR_ZAP_BAD_VERSION);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZAP_INVALID_METADATA = (ZMQ_PROTOCOL_ERROR_ZAP_INVALID_METADATA);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZAP_INVALID_STATUS_CODE = (ZMQ_PROTOCOL_ERROR_ZAP_INVALID_STATUS_CODE);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZAP_MALFORMED_REPLY = (ZMQ_PROTOCOL_ERROR_ZAP_MALFORMED_REPLY);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZAP_UNSPECIFIED = (ZMQ_PROTOCOL_ERROR_ZAP_UNSPECIFIED);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_CRYPTOGRAPHIC = (ZMQ_PROTOCOL_ERROR_ZMTP_CRYPTOGRAPHIC);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_METADATA = (ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_METADATA);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_SEQUENCE = (ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_SEQUENCE);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_KEY_EXCHANGE = (ZMQ_PROTOCOL_ERROR_ZMTP_KEY_EXCHANGE);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_ERROR = (ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_ERROR);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_HELLO = (ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_HELLO);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_INITIATE = (ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_INITIATE);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_MESSAGE = (ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_MESSAGE);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_READY = (ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_READY);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_UNSPECIFIED = (ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_UNSPECIFIED);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_WELCOME = (ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_WELCOME);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_MECHANISM_MISMATCH = (ZMQ_PROTOCOL_ERROR_ZMTP_MECHANISM_MISMATCH);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_UNEXPECTED_COMMAND = (ZMQ_PROTOCOL_ERROR_ZMTP_UNEXPECTED_COMMAND);
inline constexpr auto value_ZMQ_PROTOCOL_ERROR_ZMTP_UNSPECIFIED = (ZMQ_PROTOCOL_ERROR_ZMTP_UNSPECIFIED);
inline constexpr auto value_ZMQ_PUB = (ZMQ_PUB);
inline constexpr auto value_ZMQ_PULL = (ZMQ_PULL);
inline constexpr auto value_ZMQ_PUSH = (ZMQ_PUSH);
inline constexpr auto value_ZMQ_QUEUE = (ZMQ_QUEUE);
inline constexpr auto value_ZMQ_RATE = (ZMQ_RATE);
inline constexpr auto value_ZMQ_RCVBUF = (ZMQ_RCVBUF);
inline constexpr auto value_ZMQ_RCVHWM = (ZMQ_RCVHWM);
inline constexpr auto value_ZMQ_RCVMORE = (ZMQ_RCVMORE);
inline constexpr auto value_ZMQ_RCVTIMEO = (ZMQ_RCVTIMEO);
inline constexpr auto value_ZMQ_RECONNECT_IVL = (ZMQ_RECONNECT_IVL);
inline constexpr auto value_ZMQ_RECONNECT_IVL_MAX = (ZMQ_RECONNECT_IVL_MAX);
inline constexpr auto value_ZMQ_RECOVERY_IVL = (ZMQ_RECOVERY_IVL);
inline constexpr auto value_ZMQ_REP = (ZMQ_REP);
inline constexpr auto value_ZMQ_REQ = (ZMQ_REQ);
inline constexpr auto value_ZMQ_REQ_CORRELATE = (ZMQ_REQ_CORRELATE);
inline constexpr auto value_ZMQ_REQ_RELAXED = (ZMQ_REQ_RELAXED);
inline constexpr auto value_ZMQ_ROUTER = (ZMQ_ROUTER);
inline constexpr auto value_ZMQ_ROUTER_BEHAVIOR = (ZMQ_ROUTER_BEHAVIOR);
inline constexpr auto value_ZMQ_ROUTER_HANDOVER = (ZMQ_ROUTER_HANDOVER);
inline constexpr auto value_ZMQ_ROUTER_MANDATORY = (ZMQ_ROUTER_MANDATORY);
inline constexpr auto value_ZMQ_ROUTER_RAW = (ZMQ_ROUTER_RAW);
inline constexpr auto value_ZMQ_ROUTING_ID = (ZMQ_ROUTING_ID);
inline constexpr auto value_ZMQ_SHARED = (ZMQ_SHARED);
inline constexpr auto value_ZMQ_SNDBUF = (ZMQ_SNDBUF);
inline constexpr auto value_ZMQ_SNDHWM = (ZMQ_SNDHWM);
inline constexpr auto value_ZMQ_SNDMORE = (ZMQ_SNDMORE);
inline constexpr auto value_ZMQ_SNDTIMEO = (ZMQ_SNDTIMEO);
inline constexpr auto value_ZMQ_SOCKET_LIMIT = (ZMQ_SOCKET_LIMIT);
inline constexpr auto value_ZMQ_SOCKS_PROXY = (ZMQ_SOCKS_PROXY);
inline constexpr auto value_ZMQ_SRCFD = (ZMQ_SRCFD);
inline constexpr auto value_ZMQ_STREAM = (ZMQ_STREAM);
inline constexpr auto value_ZMQ_STREAMER = (ZMQ_STREAMER);
inline constexpr auto value_ZMQ_STREAM_NOTIFY = (ZMQ_STREAM_NOTIFY);
inline constexpr auto value_ZMQ_SUB = (ZMQ_SUB);
inline constexpr auto value_ZMQ_SUBSCRIBE = (ZMQ_SUBSCRIBE);
inline constexpr auto value_ZMQ_TCP_ACCEPT_FILTER = (ZMQ_TCP_ACCEPT_FILTER);
inline constexpr auto value_ZMQ_TCP_KEEPALIVE = (ZMQ_TCP_KEEPALIVE);
inline constexpr auto value_ZMQ_TCP_KEEPALIVE_CNT = (ZMQ_TCP_KEEPALIVE_CNT);
inline constexpr auto value_ZMQ_TCP_KEEPALIVE_IDLE = (ZMQ_TCP_KEEPALIVE_IDLE);
inline constexpr auto value_ZMQ_TCP_KEEPALIVE_INTVL = (ZMQ_TCP_KEEPALIVE_INTVL);
inline constexpr auto value_ZMQ_TCP_MAXRT = (ZMQ_TCP_MAXRT);
inline constexpr auto value_ZMQ_THREAD_AFFINITY_CPU_ADD = (ZMQ_THREAD_AFFINITY_CPU_ADD);
inline constexpr auto value_ZMQ_THREAD_AFFINITY_CPU_REMOVE = (ZMQ_THREAD_AFFINITY_CPU_REMOVE);
inline constexpr auto value_ZMQ_THREAD_NAME_PREFIX = (ZMQ_THREAD_NAME_PREFIX);
inline constexpr auto value_ZMQ_THREAD_PRIORITY = (ZMQ_THREAD_PRIORITY);
inline constexpr auto value_ZMQ_THREAD_PRIORITY_DFLT = (ZMQ_THREAD_PRIORITY_DFLT);
inline constexpr auto value_ZMQ_THREAD_SAFE = (ZMQ_THREAD_SAFE);
inline constexpr auto value_ZMQ_THREAD_SCHED_POLICY = (ZMQ_THREAD_SCHED_POLICY);
inline constexpr auto value_ZMQ_THREAD_SCHED_POLICY_DFLT = (ZMQ_THREAD_SCHED_POLICY_DFLT);
inline constexpr auto value_ZMQ_TOS = (ZMQ_TOS);
inline constexpr auto value_ZMQ_TYPE = (ZMQ_TYPE);
inline constexpr auto value_ZMQ_UNSUBSCRIBE = (ZMQ_UNSUBSCRIBE);
inline constexpr auto value_ZMQ_USE_FD = (ZMQ_USE_FD);
inline constexpr auto value_ZMQ_VERSION = (ZMQ_VERSION);
inline constexpr auto value_ZMQ_VERSION_MAJOR = (ZMQ_VERSION_MAJOR);
inline constexpr auto value_ZMQ_VERSION_MINOR = (ZMQ_VERSION_MINOR);
inline constexpr auto value_ZMQ_VERSION_PATCH = (ZMQ_VERSION_PATCH);
inline constexpr auto value_ZMQ_VMCI_BUFFER_MAX_SIZE = (ZMQ_VMCI_BUFFER_MAX_SIZE);
inline constexpr auto value_ZMQ_VMCI_BUFFER_MIN_SIZE = (ZMQ_VMCI_BUFFER_MIN_SIZE);
inline constexpr auto value_ZMQ_VMCI_BUFFER_SIZE = (ZMQ_VMCI_BUFFER_SIZE);
inline constexpr auto value_ZMQ_VMCI_CONNECT_TIMEOUT = (ZMQ_VMCI_CONNECT_TIMEOUT);
inline constexpr auto value_ZMQ_XPUB = (ZMQ_XPUB);
inline constexpr auto value_ZMQ_XPUB_MANUAL = (ZMQ_XPUB_MANUAL);
inline constexpr auto value_ZMQ_XPUB_NODROP = (ZMQ_XPUB_NODROP);
inline constexpr auto value_ZMQ_XPUB_VERBOSE = (ZMQ_XPUB_VERBOSE);
inline constexpr auto value_ZMQ_XPUB_VERBOSER = (ZMQ_XPUB_VERBOSER);
inline constexpr auto value_ZMQ_XPUB_WELCOME_MSG = (ZMQ_XPUB_WELCOME_MSG);
inline constexpr auto value_ZMQ_XREP = (ZMQ_XREP);
inline constexpr auto value_ZMQ_XREQ = (ZMQ_XREQ);
inline constexpr auto value_ZMQ_XSUB = (ZMQ_XSUB);
inline constexpr auto value_ZMQ_ZAP_DOMAIN = (ZMQ_ZAP_DOMAIN);
}  // namespace mwrap_libzmq_capture

#undef EFSM
#undef EMTHREAD
#undef ENOCOMPATPROTO
#undef ETERM
#undef ZMQ_AFFINITY
#undef ZMQ_BACKLOG
#undef ZMQ_BINDTODEVICE
#undef ZMQ_BLOCKY
#undef ZMQ_CONFLATE
#undef ZMQ_CONNECT_RID
#undef ZMQ_CONNECT_ROUTING_ID
#undef ZMQ_CONNECT_TIMEOUT
#undef ZMQ_CURVE
#undef ZMQ_CURVE_PUBLICKEY
#undef ZMQ_CURVE_SECRETKEY
#undef ZMQ_CURVE_SERVER
#undef ZMQ_CURVE_SERVERKEY
#undef ZMQ_DEALER
#undef ZMQ_DELAY_ATTACH_ON_CONNECT
#undef ZMQ_DONTWAIT
#undef ZMQ_EVENTS
#undef ZMQ_EVENT_ACCEPTED
#undef ZMQ_EVENT_ACCEPT_FAILED
#undef ZMQ_EVENT_ALL
#undef ZMQ_EVENT_BIND_FAILED
#undef ZMQ_EVENT_CLOSED
#undef ZMQ_EVENT_CLOSE_FAILED
#undef ZMQ_EVENT_CONNECTED
#undef ZMQ_EVENT_CONNECT_DELAYED
#undef ZMQ_EVENT_CONNECT_RETRIED
#undef ZMQ_EVENT_DISCONNECTED
#undef ZMQ_EVENT_HANDSHAKE_FAILED_AUTH
#undef ZMQ_EVENT_HANDSHAKE_FAILED_NO_DETAIL
#undef ZMQ_EVENT_HANDSHAKE_FAILED_PROTOCOL
#undef ZMQ_EVENT_HANDSHAKE_SUCCEEDED
#undef ZMQ_EVENT_LISTENING
#undef ZMQ_EVENT_MONITOR_STOPPED
#undef ZMQ_FAIL_UNROUTABLE
#undef ZMQ_FD
#undef ZMQ_FORWARDER
#undef ZMQ_GROUP_MAX_LENGTH
#undef ZMQ_GSSAPI
#undef ZMQ_GSSAPI_NT_HOSTBASED
#undef ZMQ_GSSAPI_NT_KRB5_PRINCIPAL
#undef ZMQ_GSSAPI_NT_USER_NAME
#undef ZMQ_GSSAPI_PLAINTEXT
#undef ZMQ_GSSAPI_PRINCIPAL
#undef ZMQ_GSSAPI_PRINCIPAL_NAMETYPE
#undef ZMQ_GSSAPI_SERVER
#undef ZMQ_GSSAPI_SERVICE_PRINCIPAL
#undef ZMQ_GSSAPI_SERVICE_PRINCIPAL_NAMETYPE
#undef ZMQ_HANDSHAKE_IVL
#undef ZMQ_HAS_CAPABILITIES
#undef ZMQ_HAUSNUMERO
#undef ZMQ_HEARTBEAT_IVL
#undef ZMQ_HEARTBEAT_TIMEOUT
#undef ZMQ_HEARTBEAT_TTL
#undef ZMQ_IDENTITY
#undef ZMQ_IMMEDIATE
#undef ZMQ_INVERT_MATCHING
#undef ZMQ_IO_THREADS
#undef ZMQ_IO_THREADS_DFLT
#undef ZMQ_IPC_FILTER_GID
#undef ZMQ_IPC_FILTER_PID
#undef ZMQ_IPC_FILTER_UID
#undef ZMQ_IPV4ONLY
#undef ZMQ_IPV6
#undef ZMQ_LAST_ENDPOINT
#undef ZMQ_LINGER
#undef ZMQ_MAXMSGSIZE
#undef ZMQ_MAX_MSGSZ
#undef ZMQ_MAX_SOCKETS
#undef ZMQ_MAX_SOCKETS_DFLT
#undef ZMQ_MECHANISM
#undef ZMQ_MORE
#undef ZMQ_MSG_T_SIZE
#undef ZMQ_MULTICAST_HOPS
#undef ZMQ_MULTICAST_MAXTPDU
#undef ZMQ_NOBLOCK
#undef ZMQ_NULL
#undef ZMQ_PAIR
#undef ZMQ_PLAIN
#undef ZMQ_PLAIN_PASSWORD
#undef ZMQ_PLAIN_SERVER
#undef ZMQ_PLAIN_USERNAME
#undef ZMQ_POLLERR
#undef ZMQ_POLLIN
#undef ZMQ_POLLITEMS_DFLT
#undef ZMQ_POLLOUT
#undef ZMQ_POLLPRI
#undef ZMQ_PROBE_ROUTER
#undef ZMQ_PROTOCOL_ERROR_WS_UNSPECIFIED
#undef ZMQ_PROTOCOL_ERROR_ZAP_BAD_REQUEST_ID
#undef ZMQ_PROTOCOL_ERROR_ZAP_BAD_VERSION
#undef ZMQ_PROTOCOL_ERROR_ZAP_INVALID_METADATA
#undef ZMQ_PROTOCOL_ERROR_ZAP_INVALID_STATUS_CODE
#undef ZMQ_PROTOCOL_ERROR_ZAP_MALFORMED_REPLY
#undef ZMQ_PROTOCOL_ERROR_ZAP_UNSPECIFIED
#undef ZMQ_PROTOCOL_ERROR_ZMTP_CRYPTOGRAPHIC
#undef ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_METADATA
#undef ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_SEQUENCE
#undef ZMQ_PROTOCOL_ERROR_ZMTP_KEY_EXCHANGE
#undef ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_ERROR
#undef ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_HELLO
#undef ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_INITIATE
#undef ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_MESSAGE
#undef ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_READY
#undef ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_UNSPECIFIED
#undef ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_WELCOME
#undef ZMQ_PROTOCOL_ERROR_ZMTP_MECHANISM_MISMATCH
#undef ZMQ_PROTOCOL_ERROR_ZMTP_UNEXPECTED_COMMAND
#undef ZMQ_PROTOCOL_ERROR_ZMTP_UNSPECIFIED
#undef ZMQ_PUB
#undef ZMQ_PULL
#undef ZMQ_PUSH
#undef ZMQ_QUEUE
#undef ZMQ_RATE
#undef ZMQ_RCVBUF
#undef ZMQ_RCVHWM
#undef ZMQ_RCVMORE
#undef ZMQ_RCVTIMEO
#undef ZMQ_RECONNECT_IVL
#undef ZMQ_RECONNECT_IVL_MAX
#undef ZMQ_RECOVERY_IVL
#undef ZMQ_REP
#undef ZMQ_REQ
#undef ZMQ_REQ_CORRELATE
#undef ZMQ_REQ_RELAXED
#undef ZMQ_ROUTER
#undef ZMQ_ROUTER_BEHAVIOR
#undef ZMQ_ROUTER_HANDOVER
#undef ZMQ_ROUTER_MANDATORY
#undef ZMQ_ROUTER_RAW
#undef ZMQ_ROUTING_ID
#undef ZMQ_SHARED
#undef ZMQ_SNDBUF
#undef ZMQ_SNDHWM
#undef ZMQ_SNDMORE
#undef ZMQ_SNDTIMEO
#undef ZMQ_SOCKET_LIMIT
#undef ZMQ_SOCKS_PROXY
#undef ZMQ_SRCFD
#undef ZMQ_STREAM
#undef ZMQ_STREAMER
#undef ZMQ_STREAM_NOTIFY
#undef ZMQ_SUB
#undef ZMQ_SUBSCRIBE
#undef ZMQ_TCP_ACCEPT_FILTER
#undef ZMQ_TCP_KEEPALIVE
#undef ZMQ_TCP_KEEPALIVE_CNT
#undef ZMQ_TCP_KEEPALIVE_IDLE
#undef ZMQ_TCP_KEEPALIVE_INTVL
#undef ZMQ_TCP_MAXRT
#undef ZMQ_THREAD_AFFINITY_CPU_ADD
#undef ZMQ_THREAD_AFFINITY_CPU_REMOVE
#undef ZMQ_THREAD_NAME_PREFIX
#undef ZMQ_THREAD_PRIORITY
#undef ZMQ_THREAD_PRIORITY_DFLT
#undef ZMQ_THREAD_SAFE
#undef ZMQ_THREAD_SCHED_POLICY
#undef ZMQ_THREAD_SCHED_POLICY_DFLT
#undef ZMQ_TOS
#undef ZMQ_TYPE
#undef ZMQ_UNSUBSCRIBE
#undef ZMQ_USE_FD
#undef ZMQ_VERSION
#undef ZMQ_VERSION_MAJOR
#undef ZMQ_VERSION_MINOR
#undef ZMQ_VERSION_PATCH
#undef ZMQ_VMCI_BUFFER_MAX_SIZE
#undef ZMQ_VMCI_BUFFER_MIN_SIZE
#undef ZMQ_VMCI_BUFFER_SIZE
#undef ZMQ_VMCI_CONNECT_TIMEOUT
#undef ZMQ_XPUB
#undef ZMQ_XPUB_MANUAL
#undef ZMQ_XPUB_NODROP
#undef ZMQ_XPUB_VERBOSE
#undef ZMQ_XPUB_VERBOSER
#undef ZMQ_XPUB_WELCOME_MSG
#undef ZMQ_XREP
#undef ZMQ_XREQ
#undef ZMQ_XSUB
#undef ZMQ_ZAP_DOMAIN

#undef ZMQ_MAKE_VERSION

export module mcpplibs.mwrap.libzmq.macros;

export namespace mcpplibs::mwrap::libzmq::macros {
inline constexpr auto EFSM = mwrap_libzmq_capture::value_EFSM;
inline constexpr auto EMTHREAD = mwrap_libzmq_capture::value_EMTHREAD;
inline constexpr auto ENOCOMPATPROTO = mwrap_libzmq_capture::value_ENOCOMPATPROTO;
inline constexpr auto ETERM = mwrap_libzmq_capture::value_ETERM;
inline constexpr auto ZMQ_AFFINITY = mwrap_libzmq_capture::value_ZMQ_AFFINITY;
inline constexpr auto ZMQ_BACKLOG = mwrap_libzmq_capture::value_ZMQ_BACKLOG;
inline constexpr auto ZMQ_BINDTODEVICE = mwrap_libzmq_capture::value_ZMQ_BINDTODEVICE;
inline constexpr auto ZMQ_BLOCKY = mwrap_libzmq_capture::value_ZMQ_BLOCKY;
inline constexpr auto ZMQ_CONFLATE = mwrap_libzmq_capture::value_ZMQ_CONFLATE;
inline constexpr auto ZMQ_CONNECT_RID = mwrap_libzmq_capture::value_ZMQ_CONNECT_RID;
inline constexpr auto ZMQ_CONNECT_ROUTING_ID = mwrap_libzmq_capture::value_ZMQ_CONNECT_ROUTING_ID;
inline constexpr auto ZMQ_CONNECT_TIMEOUT = mwrap_libzmq_capture::value_ZMQ_CONNECT_TIMEOUT;
inline constexpr auto ZMQ_CURVE = mwrap_libzmq_capture::value_ZMQ_CURVE;
inline constexpr auto ZMQ_CURVE_PUBLICKEY = mwrap_libzmq_capture::value_ZMQ_CURVE_PUBLICKEY;
inline constexpr auto ZMQ_CURVE_SECRETKEY = mwrap_libzmq_capture::value_ZMQ_CURVE_SECRETKEY;
inline constexpr auto ZMQ_CURVE_SERVER = mwrap_libzmq_capture::value_ZMQ_CURVE_SERVER;
inline constexpr auto ZMQ_CURVE_SERVERKEY = mwrap_libzmq_capture::value_ZMQ_CURVE_SERVERKEY;
inline constexpr auto ZMQ_DEALER = mwrap_libzmq_capture::value_ZMQ_DEALER;
inline constexpr auto ZMQ_DELAY_ATTACH_ON_CONNECT = mwrap_libzmq_capture::value_ZMQ_DELAY_ATTACH_ON_CONNECT;
inline constexpr auto ZMQ_DONTWAIT = mwrap_libzmq_capture::value_ZMQ_DONTWAIT;
inline constexpr auto ZMQ_EVENTS = mwrap_libzmq_capture::value_ZMQ_EVENTS;
inline constexpr auto ZMQ_EVENT_ACCEPTED = mwrap_libzmq_capture::value_ZMQ_EVENT_ACCEPTED;
inline constexpr auto ZMQ_EVENT_ACCEPT_FAILED = mwrap_libzmq_capture::value_ZMQ_EVENT_ACCEPT_FAILED;
inline constexpr auto ZMQ_EVENT_ALL = mwrap_libzmq_capture::value_ZMQ_EVENT_ALL;
inline constexpr auto ZMQ_EVENT_BIND_FAILED = mwrap_libzmq_capture::value_ZMQ_EVENT_BIND_FAILED;
inline constexpr auto ZMQ_EVENT_CLOSED = mwrap_libzmq_capture::value_ZMQ_EVENT_CLOSED;
inline constexpr auto ZMQ_EVENT_CLOSE_FAILED = mwrap_libzmq_capture::value_ZMQ_EVENT_CLOSE_FAILED;
inline constexpr auto ZMQ_EVENT_CONNECTED = mwrap_libzmq_capture::value_ZMQ_EVENT_CONNECTED;
inline constexpr auto ZMQ_EVENT_CONNECT_DELAYED = mwrap_libzmq_capture::value_ZMQ_EVENT_CONNECT_DELAYED;
inline constexpr auto ZMQ_EVENT_CONNECT_RETRIED = mwrap_libzmq_capture::value_ZMQ_EVENT_CONNECT_RETRIED;
inline constexpr auto ZMQ_EVENT_DISCONNECTED = mwrap_libzmq_capture::value_ZMQ_EVENT_DISCONNECTED;
inline constexpr auto ZMQ_EVENT_HANDSHAKE_FAILED_AUTH = mwrap_libzmq_capture::value_ZMQ_EVENT_HANDSHAKE_FAILED_AUTH;
inline constexpr auto ZMQ_EVENT_HANDSHAKE_FAILED_NO_DETAIL = mwrap_libzmq_capture::value_ZMQ_EVENT_HANDSHAKE_FAILED_NO_DETAIL;
inline constexpr auto ZMQ_EVENT_HANDSHAKE_FAILED_PROTOCOL = mwrap_libzmq_capture::value_ZMQ_EVENT_HANDSHAKE_FAILED_PROTOCOL;
inline constexpr auto ZMQ_EVENT_HANDSHAKE_SUCCEEDED = mwrap_libzmq_capture::value_ZMQ_EVENT_HANDSHAKE_SUCCEEDED;
inline constexpr auto ZMQ_EVENT_LISTENING = mwrap_libzmq_capture::value_ZMQ_EVENT_LISTENING;
inline constexpr auto ZMQ_EVENT_MONITOR_STOPPED = mwrap_libzmq_capture::value_ZMQ_EVENT_MONITOR_STOPPED;
inline constexpr auto ZMQ_FAIL_UNROUTABLE = mwrap_libzmq_capture::value_ZMQ_FAIL_UNROUTABLE;
inline constexpr auto ZMQ_FD = mwrap_libzmq_capture::value_ZMQ_FD;
inline constexpr auto ZMQ_FORWARDER = mwrap_libzmq_capture::value_ZMQ_FORWARDER;
inline constexpr auto ZMQ_GROUP_MAX_LENGTH = mwrap_libzmq_capture::value_ZMQ_GROUP_MAX_LENGTH;
inline constexpr auto ZMQ_GSSAPI = mwrap_libzmq_capture::value_ZMQ_GSSAPI;
inline constexpr auto ZMQ_GSSAPI_NT_HOSTBASED = mwrap_libzmq_capture::value_ZMQ_GSSAPI_NT_HOSTBASED;
inline constexpr auto ZMQ_GSSAPI_NT_KRB5_PRINCIPAL = mwrap_libzmq_capture::value_ZMQ_GSSAPI_NT_KRB5_PRINCIPAL;
inline constexpr auto ZMQ_GSSAPI_NT_USER_NAME = mwrap_libzmq_capture::value_ZMQ_GSSAPI_NT_USER_NAME;
inline constexpr auto ZMQ_GSSAPI_PLAINTEXT = mwrap_libzmq_capture::value_ZMQ_GSSAPI_PLAINTEXT;
inline constexpr auto ZMQ_GSSAPI_PRINCIPAL = mwrap_libzmq_capture::value_ZMQ_GSSAPI_PRINCIPAL;
inline constexpr auto ZMQ_GSSAPI_PRINCIPAL_NAMETYPE = mwrap_libzmq_capture::value_ZMQ_GSSAPI_PRINCIPAL_NAMETYPE;
inline constexpr auto ZMQ_GSSAPI_SERVER = mwrap_libzmq_capture::value_ZMQ_GSSAPI_SERVER;
inline constexpr auto ZMQ_GSSAPI_SERVICE_PRINCIPAL = mwrap_libzmq_capture::value_ZMQ_GSSAPI_SERVICE_PRINCIPAL;
inline constexpr auto ZMQ_GSSAPI_SERVICE_PRINCIPAL_NAMETYPE = mwrap_libzmq_capture::value_ZMQ_GSSAPI_SERVICE_PRINCIPAL_NAMETYPE;
inline constexpr auto ZMQ_HANDSHAKE_IVL = mwrap_libzmq_capture::value_ZMQ_HANDSHAKE_IVL;
inline constexpr auto ZMQ_HAS_CAPABILITIES = mwrap_libzmq_capture::value_ZMQ_HAS_CAPABILITIES;
inline constexpr auto ZMQ_HAUSNUMERO = mwrap_libzmq_capture::value_ZMQ_HAUSNUMERO;
inline constexpr auto ZMQ_HEARTBEAT_IVL = mwrap_libzmq_capture::value_ZMQ_HEARTBEAT_IVL;
inline constexpr auto ZMQ_HEARTBEAT_TIMEOUT = mwrap_libzmq_capture::value_ZMQ_HEARTBEAT_TIMEOUT;
inline constexpr auto ZMQ_HEARTBEAT_TTL = mwrap_libzmq_capture::value_ZMQ_HEARTBEAT_TTL;
inline constexpr auto ZMQ_IDENTITY = mwrap_libzmq_capture::value_ZMQ_IDENTITY;
inline constexpr auto ZMQ_IMMEDIATE = mwrap_libzmq_capture::value_ZMQ_IMMEDIATE;
inline constexpr auto ZMQ_INVERT_MATCHING = mwrap_libzmq_capture::value_ZMQ_INVERT_MATCHING;
inline constexpr auto ZMQ_IO_THREADS = mwrap_libzmq_capture::value_ZMQ_IO_THREADS;
inline constexpr auto ZMQ_IO_THREADS_DFLT = mwrap_libzmq_capture::value_ZMQ_IO_THREADS_DFLT;
inline constexpr auto ZMQ_IPC_FILTER_GID = mwrap_libzmq_capture::value_ZMQ_IPC_FILTER_GID;
inline constexpr auto ZMQ_IPC_FILTER_PID = mwrap_libzmq_capture::value_ZMQ_IPC_FILTER_PID;
inline constexpr auto ZMQ_IPC_FILTER_UID = mwrap_libzmq_capture::value_ZMQ_IPC_FILTER_UID;
inline constexpr auto ZMQ_IPV4ONLY = mwrap_libzmq_capture::value_ZMQ_IPV4ONLY;
inline constexpr auto ZMQ_IPV6 = mwrap_libzmq_capture::value_ZMQ_IPV6;
inline constexpr auto ZMQ_LAST_ENDPOINT = mwrap_libzmq_capture::value_ZMQ_LAST_ENDPOINT;
inline constexpr auto ZMQ_LINGER = mwrap_libzmq_capture::value_ZMQ_LINGER;
inline constexpr auto ZMQ_MAXMSGSIZE = mwrap_libzmq_capture::value_ZMQ_MAXMSGSIZE;
inline constexpr auto ZMQ_MAX_MSGSZ = mwrap_libzmq_capture::value_ZMQ_MAX_MSGSZ;
inline constexpr auto ZMQ_MAX_SOCKETS = mwrap_libzmq_capture::value_ZMQ_MAX_SOCKETS;
inline constexpr auto ZMQ_MAX_SOCKETS_DFLT = mwrap_libzmq_capture::value_ZMQ_MAX_SOCKETS_DFLT;
inline constexpr auto ZMQ_MECHANISM = mwrap_libzmq_capture::value_ZMQ_MECHANISM;
inline constexpr auto ZMQ_MORE = mwrap_libzmq_capture::value_ZMQ_MORE;
inline constexpr auto ZMQ_MSG_T_SIZE = mwrap_libzmq_capture::value_ZMQ_MSG_T_SIZE;
inline constexpr auto ZMQ_MULTICAST_HOPS = mwrap_libzmq_capture::value_ZMQ_MULTICAST_HOPS;
inline constexpr auto ZMQ_MULTICAST_MAXTPDU = mwrap_libzmq_capture::value_ZMQ_MULTICAST_MAXTPDU;
inline constexpr auto ZMQ_NOBLOCK = mwrap_libzmq_capture::value_ZMQ_NOBLOCK;
inline constexpr auto ZMQ_NULL = mwrap_libzmq_capture::value_ZMQ_NULL;
inline constexpr auto ZMQ_PAIR = mwrap_libzmq_capture::value_ZMQ_PAIR;
inline constexpr auto ZMQ_PLAIN = mwrap_libzmq_capture::value_ZMQ_PLAIN;
inline constexpr auto ZMQ_PLAIN_PASSWORD = mwrap_libzmq_capture::value_ZMQ_PLAIN_PASSWORD;
inline constexpr auto ZMQ_PLAIN_SERVER = mwrap_libzmq_capture::value_ZMQ_PLAIN_SERVER;
inline constexpr auto ZMQ_PLAIN_USERNAME = mwrap_libzmq_capture::value_ZMQ_PLAIN_USERNAME;
inline constexpr auto ZMQ_POLLERR = mwrap_libzmq_capture::value_ZMQ_POLLERR;
inline constexpr auto ZMQ_POLLIN = mwrap_libzmq_capture::value_ZMQ_POLLIN;
inline constexpr auto ZMQ_POLLITEMS_DFLT = mwrap_libzmq_capture::value_ZMQ_POLLITEMS_DFLT;
inline constexpr auto ZMQ_POLLOUT = mwrap_libzmq_capture::value_ZMQ_POLLOUT;
inline constexpr auto ZMQ_POLLPRI = mwrap_libzmq_capture::value_ZMQ_POLLPRI;
inline constexpr auto ZMQ_PROBE_ROUTER = mwrap_libzmq_capture::value_ZMQ_PROBE_ROUTER;
inline constexpr auto ZMQ_PROTOCOL_ERROR_WS_UNSPECIFIED = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_WS_UNSPECIFIED;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZAP_BAD_REQUEST_ID = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZAP_BAD_REQUEST_ID;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZAP_BAD_VERSION = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZAP_BAD_VERSION;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZAP_INVALID_METADATA = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZAP_INVALID_METADATA;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZAP_INVALID_STATUS_CODE = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZAP_INVALID_STATUS_CODE;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZAP_MALFORMED_REPLY = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZAP_MALFORMED_REPLY;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZAP_UNSPECIFIED = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZAP_UNSPECIFIED;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_CRYPTOGRAPHIC = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_CRYPTOGRAPHIC;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_METADATA = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_METADATA;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_SEQUENCE = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_INVALID_SEQUENCE;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_KEY_EXCHANGE = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_KEY_EXCHANGE;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_ERROR = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_ERROR;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_HELLO = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_HELLO;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_INITIATE = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_INITIATE;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_MESSAGE = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_MESSAGE;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_READY = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_READY;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_UNSPECIFIED = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_UNSPECIFIED;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_WELCOME = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_MALFORMED_COMMAND_WELCOME;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_MECHANISM_MISMATCH = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_MECHANISM_MISMATCH;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_UNEXPECTED_COMMAND = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_UNEXPECTED_COMMAND;
inline constexpr auto ZMQ_PROTOCOL_ERROR_ZMTP_UNSPECIFIED = mwrap_libzmq_capture::value_ZMQ_PROTOCOL_ERROR_ZMTP_UNSPECIFIED;
inline constexpr auto ZMQ_PUB = mwrap_libzmq_capture::value_ZMQ_PUB;
inline constexpr auto ZMQ_PULL = mwrap_libzmq_capture::value_ZMQ_PULL;
inline constexpr auto ZMQ_PUSH = mwrap_libzmq_capture::value_ZMQ_PUSH;
inline constexpr auto ZMQ_QUEUE = mwrap_libzmq_capture::value_ZMQ_QUEUE;
inline constexpr auto ZMQ_RATE = mwrap_libzmq_capture::value_ZMQ_RATE;
inline constexpr auto ZMQ_RCVBUF = mwrap_libzmq_capture::value_ZMQ_RCVBUF;
inline constexpr auto ZMQ_RCVHWM = mwrap_libzmq_capture::value_ZMQ_RCVHWM;
inline constexpr auto ZMQ_RCVMORE = mwrap_libzmq_capture::value_ZMQ_RCVMORE;
inline constexpr auto ZMQ_RCVTIMEO = mwrap_libzmq_capture::value_ZMQ_RCVTIMEO;
inline constexpr auto ZMQ_RECONNECT_IVL = mwrap_libzmq_capture::value_ZMQ_RECONNECT_IVL;
inline constexpr auto ZMQ_RECONNECT_IVL_MAX = mwrap_libzmq_capture::value_ZMQ_RECONNECT_IVL_MAX;
inline constexpr auto ZMQ_RECOVERY_IVL = mwrap_libzmq_capture::value_ZMQ_RECOVERY_IVL;
inline constexpr auto ZMQ_REP = mwrap_libzmq_capture::value_ZMQ_REP;
inline constexpr auto ZMQ_REQ = mwrap_libzmq_capture::value_ZMQ_REQ;
inline constexpr auto ZMQ_REQ_CORRELATE = mwrap_libzmq_capture::value_ZMQ_REQ_CORRELATE;
inline constexpr auto ZMQ_REQ_RELAXED = mwrap_libzmq_capture::value_ZMQ_REQ_RELAXED;
inline constexpr auto ZMQ_ROUTER = mwrap_libzmq_capture::value_ZMQ_ROUTER;
inline constexpr auto ZMQ_ROUTER_BEHAVIOR = mwrap_libzmq_capture::value_ZMQ_ROUTER_BEHAVIOR;
inline constexpr auto ZMQ_ROUTER_HANDOVER = mwrap_libzmq_capture::value_ZMQ_ROUTER_HANDOVER;
inline constexpr auto ZMQ_ROUTER_MANDATORY = mwrap_libzmq_capture::value_ZMQ_ROUTER_MANDATORY;
inline constexpr auto ZMQ_ROUTER_RAW = mwrap_libzmq_capture::value_ZMQ_ROUTER_RAW;
inline constexpr auto ZMQ_ROUTING_ID = mwrap_libzmq_capture::value_ZMQ_ROUTING_ID;
inline constexpr auto ZMQ_SHARED = mwrap_libzmq_capture::value_ZMQ_SHARED;
inline constexpr auto ZMQ_SNDBUF = mwrap_libzmq_capture::value_ZMQ_SNDBUF;
inline constexpr auto ZMQ_SNDHWM = mwrap_libzmq_capture::value_ZMQ_SNDHWM;
inline constexpr auto ZMQ_SNDMORE = mwrap_libzmq_capture::value_ZMQ_SNDMORE;
inline constexpr auto ZMQ_SNDTIMEO = mwrap_libzmq_capture::value_ZMQ_SNDTIMEO;
inline constexpr auto ZMQ_SOCKET_LIMIT = mwrap_libzmq_capture::value_ZMQ_SOCKET_LIMIT;
inline constexpr auto ZMQ_SOCKS_PROXY = mwrap_libzmq_capture::value_ZMQ_SOCKS_PROXY;
inline constexpr auto ZMQ_SRCFD = mwrap_libzmq_capture::value_ZMQ_SRCFD;
inline constexpr auto ZMQ_STREAM = mwrap_libzmq_capture::value_ZMQ_STREAM;
inline constexpr auto ZMQ_STREAMER = mwrap_libzmq_capture::value_ZMQ_STREAMER;
inline constexpr auto ZMQ_STREAM_NOTIFY = mwrap_libzmq_capture::value_ZMQ_STREAM_NOTIFY;
inline constexpr auto ZMQ_SUB = mwrap_libzmq_capture::value_ZMQ_SUB;
inline constexpr auto ZMQ_SUBSCRIBE = mwrap_libzmq_capture::value_ZMQ_SUBSCRIBE;
inline constexpr auto ZMQ_TCP_ACCEPT_FILTER = mwrap_libzmq_capture::value_ZMQ_TCP_ACCEPT_FILTER;
inline constexpr auto ZMQ_TCP_KEEPALIVE = mwrap_libzmq_capture::value_ZMQ_TCP_KEEPALIVE;
inline constexpr auto ZMQ_TCP_KEEPALIVE_CNT = mwrap_libzmq_capture::value_ZMQ_TCP_KEEPALIVE_CNT;
inline constexpr auto ZMQ_TCP_KEEPALIVE_IDLE = mwrap_libzmq_capture::value_ZMQ_TCP_KEEPALIVE_IDLE;
inline constexpr auto ZMQ_TCP_KEEPALIVE_INTVL = mwrap_libzmq_capture::value_ZMQ_TCP_KEEPALIVE_INTVL;
inline constexpr auto ZMQ_TCP_MAXRT = mwrap_libzmq_capture::value_ZMQ_TCP_MAXRT;
inline constexpr auto ZMQ_THREAD_AFFINITY_CPU_ADD = mwrap_libzmq_capture::value_ZMQ_THREAD_AFFINITY_CPU_ADD;
inline constexpr auto ZMQ_THREAD_AFFINITY_CPU_REMOVE = mwrap_libzmq_capture::value_ZMQ_THREAD_AFFINITY_CPU_REMOVE;
inline constexpr auto ZMQ_THREAD_NAME_PREFIX = mwrap_libzmq_capture::value_ZMQ_THREAD_NAME_PREFIX;
inline constexpr auto ZMQ_THREAD_PRIORITY = mwrap_libzmq_capture::value_ZMQ_THREAD_PRIORITY;
inline constexpr auto ZMQ_THREAD_PRIORITY_DFLT = mwrap_libzmq_capture::value_ZMQ_THREAD_PRIORITY_DFLT;
inline constexpr auto ZMQ_THREAD_SAFE = mwrap_libzmq_capture::value_ZMQ_THREAD_SAFE;
inline constexpr auto ZMQ_THREAD_SCHED_POLICY = mwrap_libzmq_capture::value_ZMQ_THREAD_SCHED_POLICY;
inline constexpr auto ZMQ_THREAD_SCHED_POLICY_DFLT = mwrap_libzmq_capture::value_ZMQ_THREAD_SCHED_POLICY_DFLT;
inline constexpr auto ZMQ_TOS = mwrap_libzmq_capture::value_ZMQ_TOS;
inline constexpr auto ZMQ_TYPE = mwrap_libzmq_capture::value_ZMQ_TYPE;
inline constexpr auto ZMQ_UNSUBSCRIBE = mwrap_libzmq_capture::value_ZMQ_UNSUBSCRIBE;
inline constexpr auto ZMQ_USE_FD = mwrap_libzmq_capture::value_ZMQ_USE_FD;
inline constexpr auto ZMQ_VERSION = mwrap_libzmq_capture::value_ZMQ_VERSION;
inline constexpr auto ZMQ_VERSION_MAJOR = mwrap_libzmq_capture::value_ZMQ_VERSION_MAJOR;
inline constexpr auto ZMQ_VERSION_MINOR = mwrap_libzmq_capture::value_ZMQ_VERSION_MINOR;
inline constexpr auto ZMQ_VERSION_PATCH = mwrap_libzmq_capture::value_ZMQ_VERSION_PATCH;
inline constexpr auto ZMQ_VMCI_BUFFER_MAX_SIZE = mwrap_libzmq_capture::value_ZMQ_VMCI_BUFFER_MAX_SIZE;
inline constexpr auto ZMQ_VMCI_BUFFER_MIN_SIZE = mwrap_libzmq_capture::value_ZMQ_VMCI_BUFFER_MIN_SIZE;
inline constexpr auto ZMQ_VMCI_BUFFER_SIZE = mwrap_libzmq_capture::value_ZMQ_VMCI_BUFFER_SIZE;
inline constexpr auto ZMQ_VMCI_CONNECT_TIMEOUT = mwrap_libzmq_capture::value_ZMQ_VMCI_CONNECT_TIMEOUT;
inline constexpr auto ZMQ_XPUB = mwrap_libzmq_capture::value_ZMQ_XPUB;
inline constexpr auto ZMQ_XPUB_MANUAL = mwrap_libzmq_capture::value_ZMQ_XPUB_MANUAL;
inline constexpr auto ZMQ_XPUB_NODROP = mwrap_libzmq_capture::value_ZMQ_XPUB_NODROP;
inline constexpr auto ZMQ_XPUB_VERBOSE = mwrap_libzmq_capture::value_ZMQ_XPUB_VERBOSE;
inline constexpr auto ZMQ_XPUB_VERBOSER = mwrap_libzmq_capture::value_ZMQ_XPUB_VERBOSER;
inline constexpr auto ZMQ_XPUB_WELCOME_MSG = mwrap_libzmq_capture::value_ZMQ_XPUB_WELCOME_MSG;
inline constexpr auto ZMQ_XREP = mwrap_libzmq_capture::value_ZMQ_XREP;
inline constexpr auto ZMQ_XREQ = mwrap_libzmq_capture::value_ZMQ_XREQ;
inline constexpr auto ZMQ_XSUB = mwrap_libzmq_capture::value_ZMQ_XSUB;
inline constexpr auto ZMQ_ZAP_DOMAIN = mwrap_libzmq_capture::value_ZMQ_ZAP_DOMAIN;

constexpr int ZMQ_MAKE_VERSION(int major, int minor, int patch) { return major * 10000 + minor * 100 + patch; }
}  // namespace mcpplibs::mwrap::libzmq::macros
