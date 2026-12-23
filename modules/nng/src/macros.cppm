// mcpplibs.mwrap.nng.macros — the constants of <nng/nng.h> and <nng/http.h>, under their original names in
// mcpplibs::mwrap::nng::macros (a named module cannot export a macro). The NNG_*_INITIALIZER are constants of
// their handle types.
module;
#include <nng/nng.h>
#include <nng/http.h>

namespace mwrap_nng_capture {
inline constexpr auto value_NNG_DURATION_DEFAULT = (NNG_DURATION_DEFAULT);
inline constexpr auto value_NNG_DURATION_INFINITE = (NNG_DURATION_INFINITE);
inline constexpr auto value_NNG_DURATION_ZERO = (NNG_DURATION_ZERO);
inline constexpr auto value_NNG_FLAG_NONBLOCK = (NNG_FLAG_NONBLOCK);
inline constexpr auto value_NNG_HTTP_VERSION_1_0 = (NNG_HTTP_VERSION_1_0);
inline constexpr auto value_NNG_HTTP_VERSION_1_1 = (NNG_HTTP_VERSION_1_1);
inline constexpr auto value_NNG_HTTP_VERSION_2 = (NNG_HTTP_VERSION_2);
inline constexpr auto value_NNG_HTTP_VERSION_3 = (NNG_HTTP_VERSION_3);
inline constexpr auto value_NNG_MAJOR_VERSION = (NNG_MAJOR_VERSION);
inline constexpr auto value_NNG_MAP_RANDOM = (NNG_MAP_RANDOM);
inline constexpr auto value_NNG_MAXADDRLEN = (NNG_MAXADDRLEN);
inline constexpr auto value_NNG_MAXADDRSTRLEN = (NNG_MAXADDRSTRLEN);
inline constexpr auto value_NNG_MINOR_VERSION = (NNG_MINOR_VERSION);
inline constexpr auto value_NNG_OPT_BOUND_PORT = (NNG_OPT_BOUND_PORT);
inline constexpr auto value_NNG_OPT_DTLS_CONN_RATE = (NNG_OPT_DTLS_CONN_RATE);
inline constexpr auto value_NNG_OPT_IPC_GROUP = (NNG_OPT_IPC_GROUP);
inline constexpr auto value_NNG_OPT_IPC_OWNER = (NNG_OPT_IPC_OWNER);
inline constexpr auto value_NNG_OPT_IPC_PEER_GID = (NNG_OPT_IPC_PEER_GID);
inline constexpr auto value_NNG_OPT_IPC_PEER_PID = (NNG_OPT_IPC_PEER_PID);
inline constexpr auto value_NNG_OPT_IPC_PEER_UID = (NNG_OPT_IPC_PEER_UID);
inline constexpr auto value_NNG_OPT_IPC_PEER_ZONEID = (NNG_OPT_IPC_PEER_ZONEID);
inline constexpr auto value_NNG_OPT_IPC_PERMISSIONS = (NNG_OPT_IPC_PERMISSIONS);
inline constexpr auto value_NNG_OPT_LISTEN_FD = (NNG_OPT_LISTEN_FD);
inline constexpr auto value_NNG_OPT_MAXTTL = (NNG_OPT_MAXTTL);
inline constexpr auto value_NNG_OPT_PAIR1_POLY = (NNG_OPT_PAIR1_POLY);
inline constexpr auto value_NNG_OPT_PEER_GID = (NNG_OPT_PEER_GID);
inline constexpr auto value_NNG_OPT_PEER_PID = (NNG_OPT_PEER_PID);
inline constexpr auto value_NNG_OPT_PEER_UID = (NNG_OPT_PEER_UID);
inline constexpr auto value_NNG_OPT_PEER_ZONEID = (NNG_OPT_PEER_ZONEID);
inline constexpr auto value_NNG_OPT_RECONNMAXT = (NNG_OPT_RECONNMAXT);
inline constexpr auto value_NNG_OPT_RECONNMINT = (NNG_OPT_RECONNMINT);
inline constexpr auto value_NNG_OPT_RECVBUF = (NNG_OPT_RECVBUF);
inline constexpr auto value_NNG_OPT_RECVMAXSZ = (NNG_OPT_RECVMAXSZ);
inline constexpr auto value_NNG_OPT_RECVTIMEO = (NNG_OPT_RECVTIMEO);
inline constexpr auto value_NNG_OPT_REQ_RESENDTICK = (NNG_OPT_REQ_RESENDTICK);
inline constexpr auto value_NNG_OPT_REQ_RESENDTIME = (NNG_OPT_REQ_RESENDTIME);
inline constexpr auto value_NNG_OPT_SENDBUF = (NNG_OPT_SENDBUF);
inline constexpr auto value_NNG_OPT_SENDTIMEO = (NNG_OPT_SENDTIMEO);
inline constexpr auto value_NNG_OPT_SOCKET_FD = (NNG_OPT_SOCKET_FD);
inline constexpr auto value_NNG_OPT_SUB_PREFNEW = (NNG_OPT_SUB_PREFNEW);
inline constexpr auto value_NNG_OPT_SURVEYOR_SURVEYTIME = (NNG_OPT_SURVEYOR_SURVEYTIME);
inline constexpr auto value_NNG_OPT_TCP_KEEPALIVE = (NNG_OPT_TCP_KEEPALIVE);
inline constexpr auto value_NNG_OPT_TCP_NODELAY = (NNG_OPT_TCP_NODELAY);
inline constexpr auto value_NNG_OPT_TLS_PEER_CN = (NNG_OPT_TLS_PEER_CN);
inline constexpr auto value_NNG_OPT_TLS_VERIFIED = (NNG_OPT_TLS_VERIFIED);
inline constexpr auto value_NNG_OPT_UDP_CONN_EXPIRE = (NNG_OPT_UDP_CONN_EXPIRE);
inline constexpr auto value_NNG_OPT_UDP_CONN_RETRY = (NNG_OPT_UDP_CONN_RETRY);
inline constexpr auto value_NNG_OPT_UDP_COPY_MAX = (NNG_OPT_UDP_COPY_MAX);
inline constexpr auto value_NNG_OPT_UDP_MAX_PEERS = (NNG_OPT_UDP_MAX_PEERS);
inline constexpr auto value_NNG_OPT_WS_FOLLOW_REDIRECTS = (NNG_OPT_WS_FOLLOW_REDIRECTS);
inline constexpr auto value_NNG_OPT_WS_HEADER = (NNG_OPT_WS_HEADER);
inline constexpr auto value_NNG_OPT_WS_HEADER_KEY = (NNG_OPT_WS_HEADER_KEY);
inline constexpr auto value_NNG_OPT_WS_HEADER_NEXT = (NNG_OPT_WS_HEADER_NEXT);
inline constexpr auto value_NNG_OPT_WS_HEADER_RESET = (NNG_OPT_WS_HEADER_RESET);
inline constexpr auto value_NNG_OPT_WS_HEADER_VALUE = (NNG_OPT_WS_HEADER_VALUE);
inline constexpr auto value_NNG_OPT_WS_PROTOCOL = (NNG_OPT_WS_PROTOCOL);
inline constexpr auto value_NNG_OPT_WS_RECVMAXFRAME = (NNG_OPT_WS_RECVMAXFRAME);
inline constexpr auto value_NNG_OPT_WS_RECV_TEXT = (NNG_OPT_WS_RECV_TEXT);
inline constexpr auto value_NNG_OPT_WS_REQUEST_URI = (NNG_OPT_WS_REQUEST_URI);
inline constexpr auto value_NNG_OPT_WS_SENDMAXFRAME = (NNG_OPT_WS_SENDMAXFRAME);
inline constexpr auto value_NNG_OPT_WS_SEND_TEXT = (NNG_OPT_WS_SEND_TEXT);
inline constexpr auto value_NNG_OPT_WS_TREE = (NNG_OPT_WS_TREE);
inline constexpr auto value_NNG_PATCH_VERSION = (NNG_PATCH_VERSION);
inline constexpr auto value_NNG_RELEASE_SUFFIX = (NNG_RELEASE_SUFFIX);
}  // namespace mwrap_nng_capture

#undef NNG_CTX_INITIALIZER
#undef NNG_DIALER_INITIALIZER
#undef NNG_DURATION_DEFAULT
#undef NNG_DURATION_INFINITE
#undef NNG_DURATION_ZERO
#undef NNG_FLAG_NONBLOCK
#undef NNG_HTTP_VERSION_1_0
#undef NNG_HTTP_VERSION_1_1
#undef NNG_HTTP_VERSION_2
#undef NNG_HTTP_VERSION_3
#undef NNG_LISTENER_INITIALIZER
#undef NNG_MAJOR_VERSION
#undef NNG_MAP_RANDOM
#undef NNG_MAXADDRLEN
#undef NNG_MAXADDRSTRLEN
#undef NNG_MINOR_VERSION
#undef NNG_OPT_BOUND_PORT
#undef NNG_OPT_DTLS_CONN_RATE
#undef NNG_OPT_IPC_GROUP
#undef NNG_OPT_IPC_OWNER
#undef NNG_OPT_IPC_PEER_GID
#undef NNG_OPT_IPC_PEER_PID
#undef NNG_OPT_IPC_PEER_UID
#undef NNG_OPT_IPC_PEER_ZONEID
#undef NNG_OPT_IPC_PERMISSIONS
#undef NNG_OPT_LISTEN_FD
#undef NNG_OPT_MAXTTL
#undef NNG_OPT_PAIR1_POLY
#undef NNG_OPT_PEER_GID
#undef NNG_OPT_PEER_PID
#undef NNG_OPT_PEER_UID
#undef NNG_OPT_PEER_ZONEID
#undef NNG_OPT_RECONNMAXT
#undef NNG_OPT_RECONNMINT
#undef NNG_OPT_RECVBUF
#undef NNG_OPT_RECVMAXSZ
#undef NNG_OPT_RECVTIMEO
#undef NNG_OPT_REQ_RESENDTICK
#undef NNG_OPT_REQ_RESENDTIME
#undef NNG_OPT_SENDBUF
#undef NNG_OPT_SENDTIMEO
#undef NNG_OPT_SOCKET_FD
#undef NNG_OPT_SUB_PREFNEW
#undef NNG_OPT_SURVEYOR_SURVEYTIME
#undef NNG_OPT_TCP_KEEPALIVE
#undef NNG_OPT_TCP_NODELAY
#undef NNG_OPT_TLS_PEER_CN
#undef NNG_OPT_TLS_VERIFIED
#undef NNG_OPT_UDP_CONN_EXPIRE
#undef NNG_OPT_UDP_CONN_RETRY
#undef NNG_OPT_UDP_COPY_MAX
#undef NNG_OPT_UDP_MAX_PEERS
#undef NNG_OPT_WS_FOLLOW_REDIRECTS
#undef NNG_OPT_WS_HEADER
#undef NNG_OPT_WS_HEADER_KEY
#undef NNG_OPT_WS_HEADER_NEXT
#undef NNG_OPT_WS_HEADER_RESET
#undef NNG_OPT_WS_HEADER_VALUE
#undef NNG_OPT_WS_PROTOCOL
#undef NNG_OPT_WS_RECVMAXFRAME
#undef NNG_OPT_WS_RECV_TEXT
#undef NNG_OPT_WS_REQUEST_URI
#undef NNG_OPT_WS_SENDMAXFRAME
#undef NNG_OPT_WS_SEND_TEXT
#undef NNG_OPT_WS_TREE
#undef NNG_PATCH_VERSION
#undef NNG_PIPE_INITIALIZER
#undef NNG_RELEASE_SUFFIX
#undef NNG_SOCKET_INITIALIZER

#undef NNG_PROTOCOL_NUMBER

export module mcpplibs.mwrap.nng.macros;

export namespace mcpplibs::mwrap::nng::macros {
inline constexpr ::nng_ctx NNG_CTX_INITIALIZER = {0};
inline constexpr ::nng_dialer NNG_DIALER_INITIALIZER = {0};
inline constexpr auto NNG_DURATION_DEFAULT = mwrap_nng_capture::value_NNG_DURATION_DEFAULT;
inline constexpr auto NNG_DURATION_INFINITE = mwrap_nng_capture::value_NNG_DURATION_INFINITE;
inline constexpr auto NNG_DURATION_ZERO = mwrap_nng_capture::value_NNG_DURATION_ZERO;
inline constexpr auto NNG_FLAG_NONBLOCK = mwrap_nng_capture::value_NNG_FLAG_NONBLOCK;
inline constexpr auto NNG_HTTP_VERSION_1_0 = mwrap_nng_capture::value_NNG_HTTP_VERSION_1_0;
inline constexpr auto NNG_HTTP_VERSION_1_1 = mwrap_nng_capture::value_NNG_HTTP_VERSION_1_1;
inline constexpr auto NNG_HTTP_VERSION_2 = mwrap_nng_capture::value_NNG_HTTP_VERSION_2;
inline constexpr auto NNG_HTTP_VERSION_3 = mwrap_nng_capture::value_NNG_HTTP_VERSION_3;
inline constexpr ::nng_listener NNG_LISTENER_INITIALIZER = {0};
inline constexpr auto NNG_MAJOR_VERSION = mwrap_nng_capture::value_NNG_MAJOR_VERSION;
inline constexpr auto NNG_MAP_RANDOM = mwrap_nng_capture::value_NNG_MAP_RANDOM;
inline constexpr auto NNG_MAXADDRLEN = mwrap_nng_capture::value_NNG_MAXADDRLEN;
inline constexpr auto NNG_MAXADDRSTRLEN = mwrap_nng_capture::value_NNG_MAXADDRSTRLEN;
inline constexpr auto NNG_MINOR_VERSION = mwrap_nng_capture::value_NNG_MINOR_VERSION;
inline constexpr auto NNG_OPT_BOUND_PORT = mwrap_nng_capture::value_NNG_OPT_BOUND_PORT;
inline constexpr auto NNG_OPT_DTLS_CONN_RATE = mwrap_nng_capture::value_NNG_OPT_DTLS_CONN_RATE;
inline constexpr auto NNG_OPT_IPC_GROUP = mwrap_nng_capture::value_NNG_OPT_IPC_GROUP;
inline constexpr auto NNG_OPT_IPC_OWNER = mwrap_nng_capture::value_NNG_OPT_IPC_OWNER;
inline constexpr auto NNG_OPT_IPC_PEER_GID = mwrap_nng_capture::value_NNG_OPT_IPC_PEER_GID;
inline constexpr auto NNG_OPT_IPC_PEER_PID = mwrap_nng_capture::value_NNG_OPT_IPC_PEER_PID;
inline constexpr auto NNG_OPT_IPC_PEER_UID = mwrap_nng_capture::value_NNG_OPT_IPC_PEER_UID;
inline constexpr auto NNG_OPT_IPC_PEER_ZONEID = mwrap_nng_capture::value_NNG_OPT_IPC_PEER_ZONEID;
inline constexpr auto NNG_OPT_IPC_PERMISSIONS = mwrap_nng_capture::value_NNG_OPT_IPC_PERMISSIONS;
inline constexpr auto NNG_OPT_LISTEN_FD = mwrap_nng_capture::value_NNG_OPT_LISTEN_FD;
inline constexpr auto NNG_OPT_MAXTTL = mwrap_nng_capture::value_NNG_OPT_MAXTTL;
inline constexpr auto NNG_OPT_PAIR1_POLY = mwrap_nng_capture::value_NNG_OPT_PAIR1_POLY;
inline constexpr auto NNG_OPT_PEER_GID = mwrap_nng_capture::value_NNG_OPT_PEER_GID;
inline constexpr auto NNG_OPT_PEER_PID = mwrap_nng_capture::value_NNG_OPT_PEER_PID;
inline constexpr auto NNG_OPT_PEER_UID = mwrap_nng_capture::value_NNG_OPT_PEER_UID;
inline constexpr auto NNG_OPT_PEER_ZONEID = mwrap_nng_capture::value_NNG_OPT_PEER_ZONEID;
inline constexpr auto NNG_OPT_RECONNMAXT = mwrap_nng_capture::value_NNG_OPT_RECONNMAXT;
inline constexpr auto NNG_OPT_RECONNMINT = mwrap_nng_capture::value_NNG_OPT_RECONNMINT;
inline constexpr auto NNG_OPT_RECVBUF = mwrap_nng_capture::value_NNG_OPT_RECVBUF;
inline constexpr auto NNG_OPT_RECVMAXSZ = mwrap_nng_capture::value_NNG_OPT_RECVMAXSZ;
inline constexpr auto NNG_OPT_RECVTIMEO = mwrap_nng_capture::value_NNG_OPT_RECVTIMEO;
inline constexpr auto NNG_OPT_REQ_RESENDTICK = mwrap_nng_capture::value_NNG_OPT_REQ_RESENDTICK;
inline constexpr auto NNG_OPT_REQ_RESENDTIME = mwrap_nng_capture::value_NNG_OPT_REQ_RESENDTIME;
inline constexpr auto NNG_OPT_SENDBUF = mwrap_nng_capture::value_NNG_OPT_SENDBUF;
inline constexpr auto NNG_OPT_SENDTIMEO = mwrap_nng_capture::value_NNG_OPT_SENDTIMEO;
inline constexpr auto NNG_OPT_SOCKET_FD = mwrap_nng_capture::value_NNG_OPT_SOCKET_FD;
inline constexpr auto NNG_OPT_SUB_PREFNEW = mwrap_nng_capture::value_NNG_OPT_SUB_PREFNEW;
inline constexpr auto NNG_OPT_SURVEYOR_SURVEYTIME = mwrap_nng_capture::value_NNG_OPT_SURVEYOR_SURVEYTIME;
inline constexpr auto NNG_OPT_TCP_KEEPALIVE = mwrap_nng_capture::value_NNG_OPT_TCP_KEEPALIVE;
inline constexpr auto NNG_OPT_TCP_NODELAY = mwrap_nng_capture::value_NNG_OPT_TCP_NODELAY;
inline constexpr auto NNG_OPT_TLS_PEER_CN = mwrap_nng_capture::value_NNG_OPT_TLS_PEER_CN;
inline constexpr auto NNG_OPT_TLS_VERIFIED = mwrap_nng_capture::value_NNG_OPT_TLS_VERIFIED;
inline constexpr auto NNG_OPT_UDP_CONN_EXPIRE = mwrap_nng_capture::value_NNG_OPT_UDP_CONN_EXPIRE;
inline constexpr auto NNG_OPT_UDP_CONN_RETRY = mwrap_nng_capture::value_NNG_OPT_UDP_CONN_RETRY;
inline constexpr auto NNG_OPT_UDP_COPY_MAX = mwrap_nng_capture::value_NNG_OPT_UDP_COPY_MAX;
inline constexpr auto NNG_OPT_UDP_MAX_PEERS = mwrap_nng_capture::value_NNG_OPT_UDP_MAX_PEERS;
inline constexpr auto NNG_OPT_WS_FOLLOW_REDIRECTS = mwrap_nng_capture::value_NNG_OPT_WS_FOLLOW_REDIRECTS;
inline constexpr auto NNG_OPT_WS_HEADER = mwrap_nng_capture::value_NNG_OPT_WS_HEADER;
inline constexpr auto NNG_OPT_WS_HEADER_KEY = mwrap_nng_capture::value_NNG_OPT_WS_HEADER_KEY;
inline constexpr auto NNG_OPT_WS_HEADER_NEXT = mwrap_nng_capture::value_NNG_OPT_WS_HEADER_NEXT;
inline constexpr auto NNG_OPT_WS_HEADER_RESET = mwrap_nng_capture::value_NNG_OPT_WS_HEADER_RESET;
inline constexpr auto NNG_OPT_WS_HEADER_VALUE = mwrap_nng_capture::value_NNG_OPT_WS_HEADER_VALUE;
inline constexpr auto NNG_OPT_WS_PROTOCOL = mwrap_nng_capture::value_NNG_OPT_WS_PROTOCOL;
inline constexpr auto NNG_OPT_WS_RECVMAXFRAME = mwrap_nng_capture::value_NNG_OPT_WS_RECVMAXFRAME;
inline constexpr auto NNG_OPT_WS_RECV_TEXT = mwrap_nng_capture::value_NNG_OPT_WS_RECV_TEXT;
inline constexpr auto NNG_OPT_WS_REQUEST_URI = mwrap_nng_capture::value_NNG_OPT_WS_REQUEST_URI;
inline constexpr auto NNG_OPT_WS_SENDMAXFRAME = mwrap_nng_capture::value_NNG_OPT_WS_SENDMAXFRAME;
inline constexpr auto NNG_OPT_WS_SEND_TEXT = mwrap_nng_capture::value_NNG_OPT_WS_SEND_TEXT;
inline constexpr auto NNG_OPT_WS_TREE = mwrap_nng_capture::value_NNG_OPT_WS_TREE;
inline constexpr auto NNG_PATCH_VERSION = mwrap_nng_capture::value_NNG_PATCH_VERSION;
inline constexpr ::nng_pipe NNG_PIPE_INITIALIZER = {0};
inline constexpr auto NNG_RELEASE_SUFFIX = mwrap_nng_capture::value_NNG_RELEASE_SUFFIX;
inline constexpr ::nng_socket NNG_SOCKET_INITIALIZER = {0};

constexpr int NNG_PROTOCOL_NUMBER(int maj, int min) { return maj * 16 + min; }
}  // namespace mcpplibs::mwrap::nng::macros
