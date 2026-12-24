// mcpplibs.mwrap.usrsctp.macros — the macros of <usrsctp.h>, under their original names in
// mcpplibs::mwrap::usrsctp::macros (a named module cannot export a macro).
module;
#include <usrsctp.h>

namespace mwrap_usrsctp_capture {
inline constexpr auto value_AF_CONN = (AF_CONN);
inline constexpr auto value_MSG_NOTIFICATION = (MSG_NOTIFICATION);
inline constexpr auto value_SCTP_ABORT = (SCTP_ABORT);
inline constexpr auto value_SCTP_ABORT_ASSOCIATION = (SCTP_ABORT_ASSOCIATION);
inline constexpr auto value_SCTP_ACTIVE = (SCTP_ACTIVE);
inline constexpr auto value_SCTP_ADAPTATION_INDICATION = (SCTP_ADAPTATION_INDICATION);
inline constexpr auto value_SCTP_ADAPTATION_LAYER = (SCTP_ADAPTATION_LAYER);
inline constexpr auto value_SCTP_ADDR_ADDED = (SCTP_ADDR_ADDED);
inline constexpr auto value_SCTP_ADDR_AVAILABLE = (SCTP_ADDR_AVAILABLE);
inline constexpr auto value_SCTP_ADDR_CONFIRMED = (SCTP_ADDR_CONFIRMED);
inline constexpr auto value_SCTP_ADDR_MADE_PRIM = (SCTP_ADDR_MADE_PRIM);
inline constexpr auto value_SCTP_ADDR_OVER = (SCTP_ADDR_OVER);
inline constexpr auto value_SCTP_ADDR_REMOVED = (SCTP_ADDR_REMOVED);
inline constexpr auto value_SCTP_ADDR_UNREACHABLE = (SCTP_ADDR_UNREACHABLE);
inline constexpr auto value_SCTP_ADD_STREAMS = (SCTP_ADD_STREAMS);
inline constexpr auto value_SCTP_ALIGN_RESV_PAD = (SCTP_ALIGN_RESV_PAD);
inline constexpr auto value_SCTP_ALIGN_RESV_PAD_SHORT = (SCTP_ALIGN_RESV_PAD_SHORT);
inline constexpr auto value_SCTP_ALL_ASSOC = (SCTP_ALL_ASSOC);
inline constexpr auto value_SCTP_ASCONF = (SCTP_ASCONF);
inline constexpr auto value_SCTP_ASCONF_ACK = (SCTP_ASCONF_ACK);
inline constexpr auto value_SCTP_ASCONF_SUPPORTED = (SCTP_ASCONF_SUPPORTED);
inline constexpr auto value_SCTP_ASSOCINFO = (SCTP_ASSOCINFO);
inline constexpr auto value_SCTP_ASSOC_CHANGE = (SCTP_ASSOC_CHANGE);
inline constexpr auto value_SCTP_ASSOC_RESET_DENIED = (SCTP_ASSOC_RESET_DENIED);
inline constexpr auto value_SCTP_ASSOC_RESET_EVENT = (SCTP_ASSOC_RESET_EVENT);
inline constexpr auto value_SCTP_ASSOC_RESET_FAILED = (SCTP_ASSOC_RESET_FAILED);
inline constexpr auto value_SCTP_ASSOC_SUPPORTS_ASCONF = (SCTP_ASSOC_SUPPORTS_ASCONF);
inline constexpr auto value_SCTP_ASSOC_SUPPORTS_AUTH = (SCTP_ASSOC_SUPPORTS_AUTH);
inline constexpr auto value_SCTP_ASSOC_SUPPORTS_INTERLEAVING = (SCTP_ASSOC_SUPPORTS_INTERLEAVING);
inline constexpr auto value_SCTP_ASSOC_SUPPORTS_MAX = (SCTP_ASSOC_SUPPORTS_MAX);
inline constexpr auto value_SCTP_ASSOC_SUPPORTS_MULTIBUF = (SCTP_ASSOC_SUPPORTS_MULTIBUF);
inline constexpr auto value_SCTP_ASSOC_SUPPORTS_PR = (SCTP_ASSOC_SUPPORTS_PR);
inline constexpr auto value_SCTP_ASSOC_SUPPORTS_RE_CONFIG = (SCTP_ASSOC_SUPPORTS_RE_CONFIG);
inline constexpr auto value_SCTP_AUTHENTICATION = (SCTP_AUTHENTICATION);
inline constexpr auto value_SCTP_AUTHENTICATION_EVENT = (SCTP_AUTHENTICATION_EVENT);
inline constexpr auto value_SCTP_AUTH_ACTIVE_KEY = (SCTP_AUTH_ACTIVE_KEY);
inline constexpr auto value_SCTP_AUTH_CHUNK = (SCTP_AUTH_CHUNK);
inline constexpr auto value_SCTP_AUTH_DEACTIVATE_KEY = (SCTP_AUTH_DEACTIVATE_KEY);
inline constexpr auto value_SCTP_AUTH_DELETE_KEY = (SCTP_AUTH_DELETE_KEY);
inline constexpr auto value_SCTP_AUTH_FREE_KEY = (SCTP_AUTH_FREE_KEY);
inline constexpr auto value_SCTP_AUTH_HMAC_ID_RSVD = (SCTP_AUTH_HMAC_ID_RSVD);
inline constexpr auto value_SCTP_AUTH_HMAC_ID_SHA1 = (SCTP_AUTH_HMAC_ID_SHA1);
inline constexpr auto value_SCTP_AUTH_HMAC_ID_SHA224 = (SCTP_AUTH_HMAC_ID_SHA224);
inline constexpr auto value_SCTP_AUTH_HMAC_ID_SHA256 = (SCTP_AUTH_HMAC_ID_SHA256);
inline constexpr auto value_SCTP_AUTH_HMAC_ID_SHA384 = (SCTP_AUTH_HMAC_ID_SHA384);
inline constexpr auto value_SCTP_AUTH_HMAC_ID_SHA512 = (SCTP_AUTH_HMAC_ID_SHA512);
inline constexpr auto value_SCTP_AUTH_KEY = (SCTP_AUTH_KEY);
inline constexpr auto value_SCTP_AUTH_NEW_KEY = (SCTP_AUTH_NEW_KEY);
inline constexpr auto value_SCTP_AUTH_NO_AUTH = (SCTP_AUTH_NO_AUTH);
inline constexpr auto value_SCTP_AUTH_SUPPORTED = (SCTP_AUTH_SUPPORTED);
inline constexpr auto value_SCTP_AUTOCLOSE = (SCTP_AUTOCLOSE);
inline constexpr auto value_SCTP_AUTO_ASCONF = (SCTP_AUTO_ASCONF);
inline constexpr auto value_SCTP_BINDX_ADD_ADDR = (SCTP_BINDX_ADD_ADDR);
inline constexpr auto value_SCTP_BINDX_REM_ADDR = (SCTP_BINDX_REM_ADDR);
inline constexpr auto value_SCTP_BOUND = (SCTP_BOUND);
inline constexpr auto value_SCTP_CANT_STR_ASSOC = (SCTP_CANT_STR_ASSOC);
inline constexpr auto value_SCTP_CC_HSTCP = (SCTP_CC_HSTCP);
inline constexpr auto value_SCTP_CC_HTCP = (SCTP_CC_HTCP);
inline constexpr auto value_SCTP_CC_OPT_RTCC_SETMODE = (SCTP_CC_OPT_RTCC_SETMODE);
inline constexpr auto value_SCTP_CC_OPT_STEADY_STEP = (SCTP_CC_OPT_STEADY_STEP);
inline constexpr auto value_SCTP_CC_OPT_USE_DCCC_EC = (SCTP_CC_OPT_USE_DCCC_EC);
inline constexpr auto value_SCTP_CC_RFC2581 = (SCTP_CC_RFC2581);
inline constexpr auto value_SCTP_CC_RTCC = (SCTP_CC_RTCC);
inline constexpr auto value_SCTP_CLOSED = (SCTP_CLOSED);
inline constexpr auto value_SCTP_CMT_BASE = (SCTP_CMT_BASE);
inline constexpr auto value_SCTP_CMT_MAX = (SCTP_CMT_MAX);
inline constexpr auto value_SCTP_CMT_MPTCP = (SCTP_CMT_MPTCP);
inline constexpr auto value_SCTP_CMT_OFF = (SCTP_CMT_OFF);
inline constexpr auto value_SCTP_CMT_RPV1 = (SCTP_CMT_RPV1);
inline constexpr auto value_SCTP_CMT_RPV2 = (SCTP_CMT_RPV2);
inline constexpr auto value_SCTP_COMM_LOST = (SCTP_COMM_LOST);
inline constexpr auto value_SCTP_COMM_UP = (SCTP_COMM_UP);
inline constexpr auto value_SCTP_COMPLETE = (SCTP_COMPLETE);
inline constexpr auto value_SCTP_CONTEXT = (SCTP_CONTEXT);
inline constexpr auto value_SCTP_COOKIE_ACK = (SCTP_COOKIE_ACK);
inline constexpr auto value_SCTP_COOKIE_ECHO = (SCTP_COOKIE_ECHO);
inline constexpr auto value_SCTP_COOKIE_ECHOED = (SCTP_COOKIE_ECHOED);
inline constexpr auto value_SCTP_COOKIE_WAIT = (SCTP_COOKIE_WAIT);
inline constexpr auto value_SCTP_CURRENT_ASSOC = (SCTP_CURRENT_ASSOC);
inline constexpr auto value_SCTP_DATA = (SCTP_DATA);
inline constexpr auto value_SCTP_DATA_LAST_FRAG = (SCTP_DATA_LAST_FRAG);
inline constexpr auto value_SCTP_DATA_NOT_FRAG = (SCTP_DATA_NOT_FRAG);
inline constexpr auto value_SCTP_DATA_SENT = (SCTP_DATA_SENT);
inline constexpr auto value_SCTP_DATA_UNSENT = (SCTP_DATA_UNSENT);
inline constexpr auto value_SCTP_DEFAULT_PRINFO = (SCTP_DEFAULT_PRINFO);
inline constexpr auto value_SCTP_DEFAULT_SNDINFO = (SCTP_DEFAULT_SNDINFO);
inline constexpr auto value_SCTP_DELAYED_SACK = (SCTP_DELAYED_SACK);
inline constexpr auto value_SCTP_DISABLE_FRAGMENTS = (SCTP_DISABLE_FRAGMENTS);
inline constexpr auto value_SCTP_DUMP_INBOUND = (SCTP_DUMP_INBOUND);
inline constexpr auto value_SCTP_DUMP_OUTBOUND = (SCTP_DUMP_OUTBOUND);
inline constexpr auto value_SCTP_ECN_CWR = (SCTP_ECN_CWR);
inline constexpr auto value_SCTP_ECN_ECHO = (SCTP_ECN_ECHO);
inline constexpr auto value_SCTP_ECN_SUPPORTED = (SCTP_ECN_SUPPORTED);
inline constexpr auto value_SCTP_ENABLE_CHANGE_ASSOC_REQ = (SCTP_ENABLE_CHANGE_ASSOC_REQ);
inline constexpr auto value_SCTP_ENABLE_RESET_ASSOC_REQ = (SCTP_ENABLE_RESET_ASSOC_REQ);
inline constexpr auto value_SCTP_ENABLE_RESET_STREAM_REQ = (SCTP_ENABLE_RESET_STREAM_REQ);
inline constexpr auto value_SCTP_ENABLE_STREAM_RESET = (SCTP_ENABLE_STREAM_RESET);
inline constexpr auto value_SCTP_ENABLE_VALUE_MASK = (SCTP_ENABLE_VALUE_MASK);
inline constexpr auto value_SCTP_EOF = (SCTP_EOF);
inline constexpr auto value_SCTP_EOR = (SCTP_EOR);
inline constexpr auto value_SCTP_ESTABLISHED = (SCTP_ESTABLISHED);
inline constexpr auto value_SCTP_EVENT = (SCTP_EVENT);
inline constexpr auto value_SCTP_EVENT_ERROR = (SCTP_EVENT_ERROR);
inline constexpr auto value_SCTP_EVENT_READ = (SCTP_EVENT_READ);
inline constexpr auto value_SCTP_EVENT_WRITE = (SCTP_EVENT_WRITE);
inline constexpr auto value_SCTP_EXPLICIT_EOR = (SCTP_EXPLICIT_EOR);
inline constexpr auto value_SCTP_FORWARD_CUM_TSN = (SCTP_FORWARD_CUM_TSN);
inline constexpr auto value_SCTP_FRAGMENT_INTERLEAVE = (SCTP_FRAGMENT_INTERLEAVE);
inline constexpr auto value_SCTP_FUTURE_ASSOC = (SCTP_FUTURE_ASSOC);
inline constexpr auto value_SCTP_GET_ASSOC_ID_LIST = (SCTP_GET_ASSOC_ID_LIST);
inline constexpr auto value_SCTP_GET_ASSOC_NUMBER = (SCTP_GET_ASSOC_NUMBER);
inline constexpr auto value_SCTP_GET_PEER_ADDR_INFO = (SCTP_GET_PEER_ADDR_INFO);
inline constexpr auto value_SCTP_HEARTBEAT_ACK = (SCTP_HEARTBEAT_ACK);
inline constexpr auto value_SCTP_HEARTBEAT_REQUEST = (SCTP_HEARTBEAT_REQUEST);
inline constexpr auto value_SCTP_HMAC_IDENT = (SCTP_HMAC_IDENT);
inline constexpr auto value_SCTP_INACTIVE = (SCTP_INACTIVE);
inline constexpr auto value_SCTP_INITIATION = (SCTP_INITIATION);
inline constexpr auto value_SCTP_INITIATION_ACK = (SCTP_INITIATION_ACK);
inline constexpr auto value_SCTP_INITMSG = (SCTP_INITMSG);
inline constexpr auto value_SCTP_I_WANT_MAPPED_V4_ADDR = (SCTP_I_WANT_MAPPED_V4_ADDR);
inline constexpr auto value_SCTP_LISTEN = (SCTP_LISTEN);
inline constexpr auto value_SCTP_LOCAL_AUTH_CHUNKS = (SCTP_LOCAL_AUTH_CHUNKS);
inline constexpr auto value_SCTP_MAXSEG = (SCTP_MAXSEG);
inline constexpr auto value_SCTP_MAX_BURST = (SCTP_MAX_BURST);
inline constexpr auto value_SCTP_MAX_CWND = (SCTP_MAX_CWND);
inline constexpr auto value_SCTP_NEXT_MSG_AVAIL = (SCTP_NEXT_MSG_AVAIL);
inline constexpr auto value_SCTP_NEXT_MSG_ISCOMPLETE = (SCTP_NEXT_MSG_ISCOMPLETE);
inline constexpr auto value_SCTP_NEXT_MSG_IS_NOTIFICATION = (SCTP_NEXT_MSG_IS_NOTIFICATION);
inline constexpr auto value_SCTP_NEXT_MSG_IS_UNORDERED = (SCTP_NEXT_MSG_IS_UNORDERED);
inline constexpr auto value_SCTP_NODELAY = (SCTP_NODELAY);
inline constexpr auto value_SCTP_NOTIFICATION = (SCTP_NOTIFICATION);
inline constexpr auto value_SCTP_NOTIFICATIONS_STOPPED_EVENT = (SCTP_NOTIFICATIONS_STOPPED_EVENT);
inline constexpr auto value_SCTP_NO_NEXT_MSG = (SCTP_NO_NEXT_MSG);
inline constexpr auto value_SCTP_NRSACK_SUPPORTED = (SCTP_NRSACK_SUPPORTED);
inline constexpr auto value_SCTP_NR_SELECTIVE_ACK = (SCTP_NR_SELECTIVE_ACK);
inline constexpr auto value_SCTP_OPERATION_ERROR = (SCTP_OPERATION_ERROR);
inline constexpr auto value_SCTP_PACKET_DROPPED = (SCTP_PACKET_DROPPED);
inline constexpr auto value_SCTP_PAD_CHUNK = (SCTP_PAD_CHUNK);
inline constexpr auto value_SCTP_PARTIAL_DELIVERY_ABORTED = (SCTP_PARTIAL_DELIVERY_ABORTED);
inline constexpr auto value_SCTP_PARTIAL_DELIVERY_EVENT = (SCTP_PARTIAL_DELIVERY_EVENT);
inline constexpr auto value_SCTP_PARTIAL_DELIVERY_POINT = (SCTP_PARTIAL_DELIVERY_POINT);
inline constexpr auto value_SCTP_PEER_ADDR_CHANGE = (SCTP_PEER_ADDR_CHANGE);
inline constexpr auto value_SCTP_PEER_ADDR_PARAMS = (SCTP_PEER_ADDR_PARAMS);
inline constexpr auto value_SCTP_PEER_AUTH_CHUNKS = (SCTP_PEER_AUTH_CHUNKS);
inline constexpr auto value_SCTP_PKTDROP_SUPPORTED = (SCTP_PKTDROP_SUPPORTED);
inline constexpr auto value_SCTP_PLUGGABLE_SS = (SCTP_PLUGGABLE_SS);
inline constexpr auto value_SCTP_PRIMARY_ADDR = (SCTP_PRIMARY_ADDR);
inline constexpr auto value_SCTP_PR_ASSOC_STATUS = (SCTP_PR_ASSOC_STATUS);
inline constexpr auto value_SCTP_PR_SCTP_BUF = (SCTP_PR_SCTP_BUF);
inline constexpr auto value_SCTP_PR_SCTP_NONE = (SCTP_PR_SCTP_NONE);
inline constexpr auto value_SCTP_PR_SCTP_RTX = (SCTP_PR_SCTP_RTX);
inline constexpr auto value_SCTP_PR_SCTP_TTL = (SCTP_PR_SCTP_TTL);
inline constexpr auto value_SCTP_PR_STREAM_STATUS = (SCTP_PR_STREAM_STATUS);
inline constexpr auto value_SCTP_PR_SUPPORTED = (SCTP_PR_SUPPORTED);
inline constexpr auto value_SCTP_RECONFIG_SUPPORTED = (SCTP_RECONFIG_SUPPORTED);
inline constexpr auto value_SCTP_RECVNXTINFO = (SCTP_RECVNXTINFO);
inline constexpr auto value_SCTP_RECVRCVINFO = (SCTP_RECVRCVINFO);
inline constexpr auto value_SCTP_RECVV_NOINFO = (SCTP_RECVV_NOINFO);
inline constexpr auto value_SCTP_RECVV_NXTINFO = (SCTP_RECVV_NXTINFO);
inline constexpr auto value_SCTP_RECVV_RCVINFO = (SCTP_RECVV_RCVINFO);
inline constexpr auto value_SCTP_RECVV_RN = (SCTP_RECVV_RN);
inline constexpr auto value_SCTP_REMOTE_ERROR = (SCTP_REMOTE_ERROR);
inline constexpr auto value_SCTP_REMOTE_UDP_ENCAPS_PORT = (SCTP_REMOTE_UDP_ENCAPS_PORT);
inline constexpr auto value_SCTP_RESET_ASSOC = (SCTP_RESET_ASSOC);
inline constexpr auto value_SCTP_RESET_STREAMS = (SCTP_RESET_STREAMS);
inline constexpr auto value_SCTP_RESTART = (SCTP_RESTART);
inline constexpr auto value_SCTP_REUSE_PORT = (SCTP_REUSE_PORT);
inline constexpr auto value_SCTP_RTOINFO = (SCTP_RTOINFO);
inline constexpr auto value_SCTP_SACK_IMMEDIATELY = (SCTP_SACK_IMMEDIATELY);
inline constexpr auto value_SCTP_SELECTIVE_ACK = (SCTP_SELECTIVE_ACK);
inline constexpr auto value_SCTP_SENDALL = (SCTP_SENDALL);
inline constexpr auto value_SCTP_SENDER_DRY_EVENT = (SCTP_SENDER_DRY_EVENT);
inline constexpr auto value_SCTP_SENDV_AUTHINFO = (SCTP_SENDV_AUTHINFO);
inline constexpr auto value_SCTP_SENDV_NOINFO = (SCTP_SENDV_NOINFO);
inline constexpr auto value_SCTP_SENDV_PRINFO = (SCTP_SENDV_PRINFO);
inline constexpr auto value_SCTP_SENDV_SNDINFO = (SCTP_SENDV_SNDINFO);
inline constexpr auto value_SCTP_SENDV_SPA = (SCTP_SENDV_SPA);
inline constexpr auto value_SCTP_SEND_AUTHINFO_VALID = (SCTP_SEND_AUTHINFO_VALID);
inline constexpr auto value_SCTP_SEND_FAILED = (SCTP_SEND_FAILED);
inline constexpr auto value_SCTP_SEND_FAILED_EVENT = (SCTP_SEND_FAILED_EVENT);
inline constexpr auto value_SCTP_SEND_PRINFO_VALID = (SCTP_SEND_PRINFO_VALID);
inline constexpr auto value_SCTP_SEND_SNDINFO_VALID = (SCTP_SEND_SNDINFO_VALID);
inline constexpr auto value_SCTP_SET_PEER_PRIMARY_ADDR = (SCTP_SET_PEER_PRIMARY_ADDR);
inline constexpr auto value_SCTP_SHUTDOWN = (SCTP_SHUTDOWN);
inline constexpr auto value_SCTP_SHUTDOWN_ACK = (SCTP_SHUTDOWN_ACK);
inline constexpr auto value_SCTP_SHUTDOWN_ACK_SENT = (SCTP_SHUTDOWN_ACK_SENT);
inline constexpr auto value_SCTP_SHUTDOWN_COMP = (SCTP_SHUTDOWN_COMP);
inline constexpr auto value_SCTP_SHUTDOWN_COMPLETE = (SCTP_SHUTDOWN_COMPLETE);
inline constexpr auto value_SCTP_SHUTDOWN_EVENT = (SCTP_SHUTDOWN_EVENT);
inline constexpr auto value_SCTP_SHUTDOWN_PENDING = (SCTP_SHUTDOWN_PENDING);
inline constexpr auto value_SCTP_SHUTDOWN_RECEIVED = (SCTP_SHUTDOWN_RECEIVED);
inline constexpr auto value_SCTP_SHUTDOWN_SENT = (SCTP_SHUTDOWN_SENT);
inline constexpr auto value_SCTP_SS_DEFAULT = (SCTP_SS_DEFAULT);
inline constexpr auto value_SCTP_SS_FAIR_BANDWITH = (SCTP_SS_FAIR_BANDWITH);
inline constexpr auto value_SCTP_SS_FIRST_COME = (SCTP_SS_FIRST_COME);
inline constexpr auto value_SCTP_SS_PRIORITY = (SCTP_SS_PRIORITY);
inline constexpr auto value_SCTP_SS_ROUND_ROBIN = (SCTP_SS_ROUND_ROBIN);
inline constexpr auto value_SCTP_SS_ROUND_ROBIN_PACKET = (SCTP_SS_ROUND_ROBIN_PACKET);
inline constexpr auto value_SCTP_SS_VALUE = (SCTP_SS_VALUE);
inline constexpr auto value_SCTP_STATUS = (SCTP_STATUS);
inline constexpr auto value_SCTP_STREAM_CHANGED_DENIED = (SCTP_STREAM_CHANGED_DENIED);
inline constexpr auto value_SCTP_STREAM_CHANGE_DENIED = (SCTP_STREAM_CHANGE_DENIED);
inline constexpr auto value_SCTP_STREAM_CHANGE_EVENT = (SCTP_STREAM_CHANGE_EVENT);
inline constexpr auto value_SCTP_STREAM_CHANGE_FAILED = (SCTP_STREAM_CHANGE_FAILED);
inline constexpr auto value_SCTP_STREAM_RESET = (SCTP_STREAM_RESET);
inline constexpr auto value_SCTP_STREAM_RESET_DENIED = (SCTP_STREAM_RESET_DENIED);
inline constexpr auto value_SCTP_STREAM_RESET_EVENT = (SCTP_STREAM_RESET_EVENT);
inline constexpr auto value_SCTP_STREAM_RESET_FAILED = (SCTP_STREAM_RESET_FAILED);
inline constexpr auto value_SCTP_STREAM_RESET_INCOMING = (SCTP_STREAM_RESET_INCOMING);
inline constexpr auto value_SCTP_STREAM_RESET_INCOMING_SSN = (SCTP_STREAM_RESET_INCOMING_SSN);
inline constexpr auto value_SCTP_STREAM_RESET_OUTGOING = (SCTP_STREAM_RESET_OUTGOING);
inline constexpr auto value_SCTP_STREAM_RESET_OUTGOING_SSN = (SCTP_STREAM_RESET_OUTGOING_SSN);
inline constexpr auto value_SCTP_TIMEOUTS = (SCTP_TIMEOUTS);
inline constexpr auto value_SCTP_UNCONFIRMED = (SCTP_UNCONFIRMED);
inline constexpr auto value_SCTP_UNORDERED = (SCTP_UNORDERED);
inline constexpr auto value_SPP_DSCP = (SPP_DSCP);
inline constexpr auto value_SPP_HB_DEMAND = (SPP_HB_DEMAND);
inline constexpr auto value_SPP_HB_DISABLE = (SPP_HB_DISABLE);
inline constexpr auto value_SPP_HB_ENABLE = (SPP_HB_ENABLE);
inline constexpr auto value_SPP_HB_TIME_IS_ZERO = (SPP_HB_TIME_IS_ZERO);
inline constexpr auto value_SPP_IPV6_FLOWLABEL = (SPP_IPV6_FLOWLABEL);
inline constexpr auto value_SPP_PMTUD_DISABLE = (SPP_PMTUD_DISABLE);
inline constexpr auto value_SPP_PMTUD_ENABLE = (SPP_PMTUD_ENABLE);
}  // namespace mwrap_usrsctp_capture

#undef AF_CONN
#undef MSG_NOTIFICATION
#undef SCTP_ABORT
#undef SCTP_ABORT_ASSOCIATION
#undef SCTP_ACTIVE
#undef SCTP_ADAPTATION_INDICATION
#undef SCTP_ADAPTATION_LAYER
#undef SCTP_ADDR_ADDED
#undef SCTP_ADDR_AVAILABLE
#undef SCTP_ADDR_CONFIRMED
#undef SCTP_ADDR_MADE_PRIM
#undef SCTP_ADDR_OVER
#undef SCTP_ADDR_REMOVED
#undef SCTP_ADDR_UNREACHABLE
#undef SCTP_ADD_STREAMS
#undef SCTP_ALIGN_RESV_PAD
#undef SCTP_ALIGN_RESV_PAD_SHORT
#undef SCTP_ALL_ASSOC
#undef SCTP_ASCONF
#undef SCTP_ASCONF_ACK
#undef SCTP_ASCONF_SUPPORTED
#undef SCTP_ASSOCINFO
#undef SCTP_ASSOC_CHANGE
#undef SCTP_ASSOC_RESET_DENIED
#undef SCTP_ASSOC_RESET_EVENT
#undef SCTP_ASSOC_RESET_FAILED
#undef SCTP_ASSOC_SUPPORTS_ASCONF
#undef SCTP_ASSOC_SUPPORTS_AUTH
#undef SCTP_ASSOC_SUPPORTS_INTERLEAVING
#undef SCTP_ASSOC_SUPPORTS_MAX
#undef SCTP_ASSOC_SUPPORTS_MULTIBUF
#undef SCTP_ASSOC_SUPPORTS_PR
#undef SCTP_ASSOC_SUPPORTS_RE_CONFIG
#undef SCTP_AUTHENTICATION
#undef SCTP_AUTHENTICATION_EVENT
#undef SCTP_AUTH_ACTIVE_KEY
#undef SCTP_AUTH_CHUNK
#undef SCTP_AUTH_DEACTIVATE_KEY
#undef SCTP_AUTH_DELETE_KEY
#undef SCTP_AUTH_FREE_KEY
#undef SCTP_AUTH_HMAC_ID_RSVD
#undef SCTP_AUTH_HMAC_ID_SHA1
#undef SCTP_AUTH_HMAC_ID_SHA224
#undef SCTP_AUTH_HMAC_ID_SHA256
#undef SCTP_AUTH_HMAC_ID_SHA384
#undef SCTP_AUTH_HMAC_ID_SHA512
#undef SCTP_AUTH_KEY
#undef SCTP_AUTH_NEW_KEY
#undef SCTP_AUTH_NO_AUTH
#undef SCTP_AUTH_SUPPORTED
#undef SCTP_AUTOCLOSE
#undef SCTP_AUTO_ASCONF
#undef SCTP_BINDX_ADD_ADDR
#undef SCTP_BINDX_REM_ADDR
#undef SCTP_BOUND
#undef SCTP_CANT_STR_ASSOC
#undef SCTP_CC_HSTCP
#undef SCTP_CC_HTCP
#undef SCTP_CC_OPT_RTCC_SETMODE
#undef SCTP_CC_OPT_STEADY_STEP
#undef SCTP_CC_OPT_USE_DCCC_EC
#undef SCTP_CC_RFC2581
#undef SCTP_CC_RTCC
#undef SCTP_CLOSED
#undef SCTP_CMT_BASE
#undef SCTP_CMT_MAX
#undef SCTP_CMT_MPTCP
#undef SCTP_CMT_OFF
#undef SCTP_CMT_RPV1
#undef SCTP_CMT_RPV2
#undef SCTP_COMM_LOST
#undef SCTP_COMM_UP
#undef SCTP_COMPLETE
#undef SCTP_CONTEXT
#undef SCTP_COOKIE_ACK
#undef SCTP_COOKIE_ECHO
#undef SCTP_COOKIE_ECHOED
#undef SCTP_COOKIE_WAIT
#undef SCTP_CURRENT_ASSOC
#undef SCTP_DATA
#undef SCTP_DATA_LAST_FRAG
#undef SCTP_DATA_NOT_FRAG
#undef SCTP_DATA_SENT
#undef SCTP_DATA_UNSENT
#undef SCTP_DEFAULT_PRINFO
#undef SCTP_DEFAULT_SNDINFO
#undef SCTP_DELAYED_SACK
#undef SCTP_DISABLE_FRAGMENTS
#undef SCTP_DUMP_INBOUND
#undef SCTP_DUMP_OUTBOUND
#undef SCTP_ECN_CWR
#undef SCTP_ECN_ECHO
#undef SCTP_ECN_SUPPORTED
#undef SCTP_ENABLE_CHANGE_ASSOC_REQ
#undef SCTP_ENABLE_RESET_ASSOC_REQ
#undef SCTP_ENABLE_RESET_STREAM_REQ
#undef SCTP_ENABLE_STREAM_RESET
#undef SCTP_ENABLE_VALUE_MASK
#undef SCTP_EOF
#undef SCTP_EOR
#undef SCTP_ESTABLISHED
#undef SCTP_EVENT
#undef SCTP_EVENT_ERROR
#undef SCTP_EVENT_READ
#undef SCTP_EVENT_WRITE
#undef SCTP_EXPLICIT_EOR
#undef SCTP_FORWARD_CUM_TSN
#undef SCTP_FRAGMENT_INTERLEAVE
#undef SCTP_FUTURE_ASSOC
#undef SCTP_GET_ASSOC_ID_LIST
#undef SCTP_GET_ASSOC_NUMBER
#undef SCTP_GET_PEER_ADDR_INFO
#undef SCTP_HEARTBEAT_ACK
#undef SCTP_HEARTBEAT_REQUEST
#undef SCTP_HMAC_IDENT
#undef SCTP_INACTIVE
#undef SCTP_INITIATION
#undef SCTP_INITIATION_ACK
#undef SCTP_INITMSG
#undef SCTP_I_WANT_MAPPED_V4_ADDR
#undef SCTP_LISTEN
#undef SCTP_LOCAL_AUTH_CHUNKS
#undef SCTP_MAXSEG
#undef SCTP_MAX_BURST
#undef SCTP_MAX_CWND
#undef SCTP_NEXT_MSG_AVAIL
#undef SCTP_NEXT_MSG_ISCOMPLETE
#undef SCTP_NEXT_MSG_IS_NOTIFICATION
#undef SCTP_NEXT_MSG_IS_UNORDERED
#undef SCTP_NODELAY
#undef SCTP_NOTIFICATION
#undef SCTP_NOTIFICATIONS_STOPPED_EVENT
#undef SCTP_NO_NEXT_MSG
#undef SCTP_NRSACK_SUPPORTED
#undef SCTP_NR_SELECTIVE_ACK
#undef SCTP_OPERATION_ERROR
#undef SCTP_PACKET_DROPPED
#undef SCTP_PAD_CHUNK
#undef SCTP_PARTIAL_DELIVERY_ABORTED
#undef SCTP_PARTIAL_DELIVERY_EVENT
#undef SCTP_PARTIAL_DELIVERY_POINT
#undef SCTP_PEER_ADDR_CHANGE
#undef SCTP_PEER_ADDR_PARAMS
#undef SCTP_PEER_AUTH_CHUNKS
#undef SCTP_PKTDROP_SUPPORTED
#undef SCTP_PLUGGABLE_SS
#undef SCTP_PRIMARY_ADDR
#undef SCTP_PR_ASSOC_STATUS
#undef SCTP_PR_SCTP_BUF
#undef SCTP_PR_SCTP_NONE
#undef SCTP_PR_SCTP_RTX
#undef SCTP_PR_SCTP_TTL
#undef SCTP_PR_STREAM_STATUS
#undef SCTP_PR_SUPPORTED
#undef SCTP_RECONFIG_SUPPORTED
#undef SCTP_RECVNXTINFO
#undef SCTP_RECVRCVINFO
#undef SCTP_RECVV_NOINFO
#undef SCTP_RECVV_NXTINFO
#undef SCTP_RECVV_RCVINFO
#undef SCTP_RECVV_RN
#undef SCTP_REMOTE_ERROR
#undef SCTP_REMOTE_UDP_ENCAPS_PORT
#undef SCTP_RESET_ASSOC
#undef SCTP_RESET_STREAMS
#undef SCTP_RESTART
#undef SCTP_REUSE_PORT
#undef SCTP_RTOINFO
#undef SCTP_SACK_IMMEDIATELY
#undef SCTP_SELECTIVE_ACK
#undef SCTP_SENDALL
#undef SCTP_SENDER_DRY_EVENT
#undef SCTP_SENDV_AUTHINFO
#undef SCTP_SENDV_NOINFO
#undef SCTP_SENDV_PRINFO
#undef SCTP_SENDV_SNDINFO
#undef SCTP_SENDV_SPA
#undef SCTP_SEND_AUTHINFO_VALID
#undef SCTP_SEND_FAILED
#undef SCTP_SEND_FAILED_EVENT
#undef SCTP_SEND_PRINFO_VALID
#undef SCTP_SEND_SNDINFO_VALID
#undef SCTP_SET_PEER_PRIMARY_ADDR
#undef SCTP_SHUTDOWN
#undef SCTP_SHUTDOWN_ACK
#undef SCTP_SHUTDOWN_ACK_SENT
#undef SCTP_SHUTDOWN_COMP
#undef SCTP_SHUTDOWN_COMPLETE
#undef SCTP_SHUTDOWN_EVENT
#undef SCTP_SHUTDOWN_PENDING
#undef SCTP_SHUTDOWN_RECEIVED
#undef SCTP_SHUTDOWN_SENT
#undef SCTP_SS_DEFAULT
#undef SCTP_SS_FAIR_BANDWITH
#undef SCTP_SS_FIRST_COME
#undef SCTP_SS_PRIORITY
#undef SCTP_SS_ROUND_ROBIN
#undef SCTP_SS_ROUND_ROBIN_PACKET
#undef SCTP_SS_VALUE
#undef SCTP_STATUS
#undef SCTP_STREAM_CHANGED_DENIED
#undef SCTP_STREAM_CHANGE_DENIED
#undef SCTP_STREAM_CHANGE_EVENT
#undef SCTP_STREAM_CHANGE_FAILED
#undef SCTP_STREAM_RESET
#undef SCTP_STREAM_RESET_DENIED
#undef SCTP_STREAM_RESET_EVENT
#undef SCTP_STREAM_RESET_FAILED
#undef SCTP_STREAM_RESET_INCOMING
#undef SCTP_STREAM_RESET_INCOMING_SSN
#undef SCTP_STREAM_RESET_OUTGOING
#undef SCTP_STREAM_RESET_OUTGOING_SSN
#undef SCTP_TIMEOUTS
#undef SCTP_UNCONFIRMED
#undef SCTP_UNORDERED
#undef SPP_DSCP
#undef SPP_HB_DEMAND
#undef SPP_HB_DISABLE
#undef SPP_HB_ENABLE
#undef SPP_HB_TIME_IS_ZERO
#undef SPP_IPV6_FLOWLABEL
#undef SPP_PMTUD_DISABLE
#undef SPP_PMTUD_ENABLE

#undef IPPROTO_SCTP
#undef INVALID_SINFO_FLAG
#undef PR_SCTP_BUF_ENABLED
#undef PR_SCTP_ENABLED
#undef PR_SCTP_INVALID_POLICY
#undef PR_SCTP_POLICY
#undef PR_SCTP_RTX_ENABLED
#undef PR_SCTP_TTL_ENABLED

#ifdef _WIN32
// The header defines these POSIX names as macros for Windows; the module declares them as constants.
#undef MSG_EOR
#undef SHUT_RD
#undef SHUT_WR
#undef SHUT_RDWR
#endif

export module mcpplibs.mwrap.usrsctp.macros;

export namespace mcpplibs::mwrap::usrsctp::macros {
inline constexpr auto AF_CONN = mwrap_usrsctp_capture::value_AF_CONN;
inline constexpr auto MSG_NOTIFICATION = mwrap_usrsctp_capture::value_MSG_NOTIFICATION;
inline constexpr auto SCTP_ABORT = mwrap_usrsctp_capture::value_SCTP_ABORT;
inline constexpr auto SCTP_ABORT_ASSOCIATION = mwrap_usrsctp_capture::value_SCTP_ABORT_ASSOCIATION;
inline constexpr auto SCTP_ACTIVE = mwrap_usrsctp_capture::value_SCTP_ACTIVE;
inline constexpr auto SCTP_ADAPTATION_INDICATION = mwrap_usrsctp_capture::value_SCTP_ADAPTATION_INDICATION;
inline constexpr auto SCTP_ADAPTATION_LAYER = mwrap_usrsctp_capture::value_SCTP_ADAPTATION_LAYER;
inline constexpr auto SCTP_ADDR_ADDED = mwrap_usrsctp_capture::value_SCTP_ADDR_ADDED;
inline constexpr auto SCTP_ADDR_AVAILABLE = mwrap_usrsctp_capture::value_SCTP_ADDR_AVAILABLE;
inline constexpr auto SCTP_ADDR_CONFIRMED = mwrap_usrsctp_capture::value_SCTP_ADDR_CONFIRMED;
inline constexpr auto SCTP_ADDR_MADE_PRIM = mwrap_usrsctp_capture::value_SCTP_ADDR_MADE_PRIM;
inline constexpr auto SCTP_ADDR_OVER = mwrap_usrsctp_capture::value_SCTP_ADDR_OVER;
inline constexpr auto SCTP_ADDR_REMOVED = mwrap_usrsctp_capture::value_SCTP_ADDR_REMOVED;
inline constexpr auto SCTP_ADDR_UNREACHABLE = mwrap_usrsctp_capture::value_SCTP_ADDR_UNREACHABLE;
inline constexpr auto SCTP_ADD_STREAMS = mwrap_usrsctp_capture::value_SCTP_ADD_STREAMS;
inline constexpr auto SCTP_ALIGN_RESV_PAD = mwrap_usrsctp_capture::value_SCTP_ALIGN_RESV_PAD;
inline constexpr auto SCTP_ALIGN_RESV_PAD_SHORT = mwrap_usrsctp_capture::value_SCTP_ALIGN_RESV_PAD_SHORT;
inline constexpr auto SCTP_ALL_ASSOC = mwrap_usrsctp_capture::value_SCTP_ALL_ASSOC;
inline constexpr auto SCTP_ASCONF = mwrap_usrsctp_capture::value_SCTP_ASCONF;
inline constexpr auto SCTP_ASCONF_ACK = mwrap_usrsctp_capture::value_SCTP_ASCONF_ACK;
inline constexpr auto SCTP_ASCONF_SUPPORTED = mwrap_usrsctp_capture::value_SCTP_ASCONF_SUPPORTED;
inline constexpr auto SCTP_ASSOCINFO = mwrap_usrsctp_capture::value_SCTP_ASSOCINFO;
inline constexpr auto SCTP_ASSOC_CHANGE = mwrap_usrsctp_capture::value_SCTP_ASSOC_CHANGE;
inline constexpr auto SCTP_ASSOC_RESET_DENIED = mwrap_usrsctp_capture::value_SCTP_ASSOC_RESET_DENIED;
inline constexpr auto SCTP_ASSOC_RESET_EVENT = mwrap_usrsctp_capture::value_SCTP_ASSOC_RESET_EVENT;
inline constexpr auto SCTP_ASSOC_RESET_FAILED = mwrap_usrsctp_capture::value_SCTP_ASSOC_RESET_FAILED;
inline constexpr auto SCTP_ASSOC_SUPPORTS_ASCONF = mwrap_usrsctp_capture::value_SCTP_ASSOC_SUPPORTS_ASCONF;
inline constexpr auto SCTP_ASSOC_SUPPORTS_AUTH = mwrap_usrsctp_capture::value_SCTP_ASSOC_SUPPORTS_AUTH;
inline constexpr auto SCTP_ASSOC_SUPPORTS_INTERLEAVING = mwrap_usrsctp_capture::value_SCTP_ASSOC_SUPPORTS_INTERLEAVING;
inline constexpr auto SCTP_ASSOC_SUPPORTS_MAX = mwrap_usrsctp_capture::value_SCTP_ASSOC_SUPPORTS_MAX;
inline constexpr auto SCTP_ASSOC_SUPPORTS_MULTIBUF = mwrap_usrsctp_capture::value_SCTP_ASSOC_SUPPORTS_MULTIBUF;
inline constexpr auto SCTP_ASSOC_SUPPORTS_PR = mwrap_usrsctp_capture::value_SCTP_ASSOC_SUPPORTS_PR;
inline constexpr auto SCTP_ASSOC_SUPPORTS_RE_CONFIG = mwrap_usrsctp_capture::value_SCTP_ASSOC_SUPPORTS_RE_CONFIG;
inline constexpr auto SCTP_AUTHENTICATION = mwrap_usrsctp_capture::value_SCTP_AUTHENTICATION;
inline constexpr auto SCTP_AUTHENTICATION_EVENT = mwrap_usrsctp_capture::value_SCTP_AUTHENTICATION_EVENT;
inline constexpr auto SCTP_AUTH_ACTIVE_KEY = mwrap_usrsctp_capture::value_SCTP_AUTH_ACTIVE_KEY;
inline constexpr auto SCTP_AUTH_CHUNK = mwrap_usrsctp_capture::value_SCTP_AUTH_CHUNK;
inline constexpr auto SCTP_AUTH_DEACTIVATE_KEY = mwrap_usrsctp_capture::value_SCTP_AUTH_DEACTIVATE_KEY;
inline constexpr auto SCTP_AUTH_DELETE_KEY = mwrap_usrsctp_capture::value_SCTP_AUTH_DELETE_KEY;
inline constexpr auto SCTP_AUTH_FREE_KEY = mwrap_usrsctp_capture::value_SCTP_AUTH_FREE_KEY;
inline constexpr auto SCTP_AUTH_HMAC_ID_RSVD = mwrap_usrsctp_capture::value_SCTP_AUTH_HMAC_ID_RSVD;
inline constexpr auto SCTP_AUTH_HMAC_ID_SHA1 = mwrap_usrsctp_capture::value_SCTP_AUTH_HMAC_ID_SHA1;
inline constexpr auto SCTP_AUTH_HMAC_ID_SHA224 = mwrap_usrsctp_capture::value_SCTP_AUTH_HMAC_ID_SHA224;
inline constexpr auto SCTP_AUTH_HMAC_ID_SHA256 = mwrap_usrsctp_capture::value_SCTP_AUTH_HMAC_ID_SHA256;
inline constexpr auto SCTP_AUTH_HMAC_ID_SHA384 = mwrap_usrsctp_capture::value_SCTP_AUTH_HMAC_ID_SHA384;
inline constexpr auto SCTP_AUTH_HMAC_ID_SHA512 = mwrap_usrsctp_capture::value_SCTP_AUTH_HMAC_ID_SHA512;
inline constexpr auto SCTP_AUTH_KEY = mwrap_usrsctp_capture::value_SCTP_AUTH_KEY;
inline constexpr auto SCTP_AUTH_NEW_KEY = mwrap_usrsctp_capture::value_SCTP_AUTH_NEW_KEY;
inline constexpr auto SCTP_AUTH_NO_AUTH = mwrap_usrsctp_capture::value_SCTP_AUTH_NO_AUTH;
inline constexpr auto SCTP_AUTH_SUPPORTED = mwrap_usrsctp_capture::value_SCTP_AUTH_SUPPORTED;
inline constexpr auto SCTP_AUTOCLOSE = mwrap_usrsctp_capture::value_SCTP_AUTOCLOSE;
inline constexpr auto SCTP_AUTO_ASCONF = mwrap_usrsctp_capture::value_SCTP_AUTO_ASCONF;
inline constexpr auto SCTP_BINDX_ADD_ADDR = mwrap_usrsctp_capture::value_SCTP_BINDX_ADD_ADDR;
inline constexpr auto SCTP_BINDX_REM_ADDR = mwrap_usrsctp_capture::value_SCTP_BINDX_REM_ADDR;
inline constexpr auto SCTP_BOUND = mwrap_usrsctp_capture::value_SCTP_BOUND;
inline constexpr auto SCTP_CANT_STR_ASSOC = mwrap_usrsctp_capture::value_SCTP_CANT_STR_ASSOC;
inline constexpr auto SCTP_CC_HSTCP = mwrap_usrsctp_capture::value_SCTP_CC_HSTCP;
inline constexpr auto SCTP_CC_HTCP = mwrap_usrsctp_capture::value_SCTP_CC_HTCP;
inline constexpr auto SCTP_CC_OPT_RTCC_SETMODE = mwrap_usrsctp_capture::value_SCTP_CC_OPT_RTCC_SETMODE;
inline constexpr auto SCTP_CC_OPT_STEADY_STEP = mwrap_usrsctp_capture::value_SCTP_CC_OPT_STEADY_STEP;
inline constexpr auto SCTP_CC_OPT_USE_DCCC_EC = mwrap_usrsctp_capture::value_SCTP_CC_OPT_USE_DCCC_EC;
inline constexpr auto SCTP_CC_RFC2581 = mwrap_usrsctp_capture::value_SCTP_CC_RFC2581;
inline constexpr auto SCTP_CC_RTCC = mwrap_usrsctp_capture::value_SCTP_CC_RTCC;
inline constexpr auto SCTP_CLOSED = mwrap_usrsctp_capture::value_SCTP_CLOSED;
inline constexpr auto SCTP_CMT_BASE = mwrap_usrsctp_capture::value_SCTP_CMT_BASE;
inline constexpr auto SCTP_CMT_MAX = mwrap_usrsctp_capture::value_SCTP_CMT_MAX;
inline constexpr auto SCTP_CMT_MPTCP = mwrap_usrsctp_capture::value_SCTP_CMT_MPTCP;
inline constexpr auto SCTP_CMT_OFF = mwrap_usrsctp_capture::value_SCTP_CMT_OFF;
inline constexpr auto SCTP_CMT_RPV1 = mwrap_usrsctp_capture::value_SCTP_CMT_RPV1;
inline constexpr auto SCTP_CMT_RPV2 = mwrap_usrsctp_capture::value_SCTP_CMT_RPV2;
inline constexpr auto SCTP_COMM_LOST = mwrap_usrsctp_capture::value_SCTP_COMM_LOST;
inline constexpr auto SCTP_COMM_UP = mwrap_usrsctp_capture::value_SCTP_COMM_UP;
inline constexpr auto SCTP_COMPLETE = mwrap_usrsctp_capture::value_SCTP_COMPLETE;
inline constexpr auto SCTP_CONTEXT = mwrap_usrsctp_capture::value_SCTP_CONTEXT;
inline constexpr auto SCTP_COOKIE_ACK = mwrap_usrsctp_capture::value_SCTP_COOKIE_ACK;
inline constexpr auto SCTP_COOKIE_ECHO = mwrap_usrsctp_capture::value_SCTP_COOKIE_ECHO;
inline constexpr auto SCTP_COOKIE_ECHOED = mwrap_usrsctp_capture::value_SCTP_COOKIE_ECHOED;
inline constexpr auto SCTP_COOKIE_WAIT = mwrap_usrsctp_capture::value_SCTP_COOKIE_WAIT;
inline constexpr auto SCTP_CURRENT_ASSOC = mwrap_usrsctp_capture::value_SCTP_CURRENT_ASSOC;
inline constexpr auto SCTP_DATA = mwrap_usrsctp_capture::value_SCTP_DATA;
inline constexpr auto SCTP_DATA_LAST_FRAG = mwrap_usrsctp_capture::value_SCTP_DATA_LAST_FRAG;
inline constexpr auto SCTP_DATA_NOT_FRAG = mwrap_usrsctp_capture::value_SCTP_DATA_NOT_FRAG;
inline constexpr auto SCTP_DATA_SENT = mwrap_usrsctp_capture::value_SCTP_DATA_SENT;
inline constexpr auto SCTP_DATA_UNSENT = mwrap_usrsctp_capture::value_SCTP_DATA_UNSENT;
inline constexpr auto SCTP_DEFAULT_PRINFO = mwrap_usrsctp_capture::value_SCTP_DEFAULT_PRINFO;
inline constexpr auto SCTP_DEFAULT_SNDINFO = mwrap_usrsctp_capture::value_SCTP_DEFAULT_SNDINFO;
inline constexpr auto SCTP_DELAYED_SACK = mwrap_usrsctp_capture::value_SCTP_DELAYED_SACK;
inline constexpr auto SCTP_DISABLE_FRAGMENTS = mwrap_usrsctp_capture::value_SCTP_DISABLE_FRAGMENTS;
inline constexpr auto SCTP_DUMP_INBOUND = mwrap_usrsctp_capture::value_SCTP_DUMP_INBOUND;
inline constexpr auto SCTP_DUMP_OUTBOUND = mwrap_usrsctp_capture::value_SCTP_DUMP_OUTBOUND;
inline constexpr auto SCTP_ECN_CWR = mwrap_usrsctp_capture::value_SCTP_ECN_CWR;
inline constexpr auto SCTP_ECN_ECHO = mwrap_usrsctp_capture::value_SCTP_ECN_ECHO;
inline constexpr auto SCTP_ECN_SUPPORTED = mwrap_usrsctp_capture::value_SCTP_ECN_SUPPORTED;
inline constexpr auto SCTP_ENABLE_CHANGE_ASSOC_REQ = mwrap_usrsctp_capture::value_SCTP_ENABLE_CHANGE_ASSOC_REQ;
inline constexpr auto SCTP_ENABLE_RESET_ASSOC_REQ = mwrap_usrsctp_capture::value_SCTP_ENABLE_RESET_ASSOC_REQ;
inline constexpr auto SCTP_ENABLE_RESET_STREAM_REQ = mwrap_usrsctp_capture::value_SCTP_ENABLE_RESET_STREAM_REQ;
inline constexpr auto SCTP_ENABLE_STREAM_RESET = mwrap_usrsctp_capture::value_SCTP_ENABLE_STREAM_RESET;
inline constexpr auto SCTP_ENABLE_VALUE_MASK = mwrap_usrsctp_capture::value_SCTP_ENABLE_VALUE_MASK;
inline constexpr auto SCTP_EOF = mwrap_usrsctp_capture::value_SCTP_EOF;
inline constexpr auto SCTP_EOR = mwrap_usrsctp_capture::value_SCTP_EOR;
inline constexpr auto SCTP_ESTABLISHED = mwrap_usrsctp_capture::value_SCTP_ESTABLISHED;
inline constexpr auto SCTP_EVENT = mwrap_usrsctp_capture::value_SCTP_EVENT;
inline constexpr auto SCTP_EVENT_ERROR = mwrap_usrsctp_capture::value_SCTP_EVENT_ERROR;
inline constexpr auto SCTP_EVENT_READ = mwrap_usrsctp_capture::value_SCTP_EVENT_READ;
inline constexpr auto SCTP_EVENT_WRITE = mwrap_usrsctp_capture::value_SCTP_EVENT_WRITE;
inline constexpr auto SCTP_EXPLICIT_EOR = mwrap_usrsctp_capture::value_SCTP_EXPLICIT_EOR;
inline constexpr auto SCTP_FORWARD_CUM_TSN = mwrap_usrsctp_capture::value_SCTP_FORWARD_CUM_TSN;
inline constexpr auto SCTP_FRAGMENT_INTERLEAVE = mwrap_usrsctp_capture::value_SCTP_FRAGMENT_INTERLEAVE;
inline constexpr auto SCTP_FUTURE_ASSOC = mwrap_usrsctp_capture::value_SCTP_FUTURE_ASSOC;
inline constexpr auto SCTP_GET_ASSOC_ID_LIST = mwrap_usrsctp_capture::value_SCTP_GET_ASSOC_ID_LIST;
inline constexpr auto SCTP_GET_ASSOC_NUMBER = mwrap_usrsctp_capture::value_SCTP_GET_ASSOC_NUMBER;
inline constexpr auto SCTP_GET_PEER_ADDR_INFO = mwrap_usrsctp_capture::value_SCTP_GET_PEER_ADDR_INFO;
inline constexpr auto SCTP_HEARTBEAT_ACK = mwrap_usrsctp_capture::value_SCTP_HEARTBEAT_ACK;
inline constexpr auto SCTP_HEARTBEAT_REQUEST = mwrap_usrsctp_capture::value_SCTP_HEARTBEAT_REQUEST;
inline constexpr auto SCTP_HMAC_IDENT = mwrap_usrsctp_capture::value_SCTP_HMAC_IDENT;
inline constexpr auto SCTP_INACTIVE = mwrap_usrsctp_capture::value_SCTP_INACTIVE;
inline constexpr auto SCTP_INITIATION = mwrap_usrsctp_capture::value_SCTP_INITIATION;
inline constexpr auto SCTP_INITIATION_ACK = mwrap_usrsctp_capture::value_SCTP_INITIATION_ACK;
inline constexpr auto SCTP_INITMSG = mwrap_usrsctp_capture::value_SCTP_INITMSG;
inline constexpr auto SCTP_I_WANT_MAPPED_V4_ADDR = mwrap_usrsctp_capture::value_SCTP_I_WANT_MAPPED_V4_ADDR;
inline constexpr auto SCTP_LISTEN = mwrap_usrsctp_capture::value_SCTP_LISTEN;
inline constexpr auto SCTP_LOCAL_AUTH_CHUNKS = mwrap_usrsctp_capture::value_SCTP_LOCAL_AUTH_CHUNKS;
inline constexpr auto SCTP_MAXSEG = mwrap_usrsctp_capture::value_SCTP_MAXSEG;
inline constexpr auto SCTP_MAX_BURST = mwrap_usrsctp_capture::value_SCTP_MAX_BURST;
inline constexpr auto SCTP_MAX_CWND = mwrap_usrsctp_capture::value_SCTP_MAX_CWND;
inline constexpr auto SCTP_NEXT_MSG_AVAIL = mwrap_usrsctp_capture::value_SCTP_NEXT_MSG_AVAIL;
inline constexpr auto SCTP_NEXT_MSG_ISCOMPLETE = mwrap_usrsctp_capture::value_SCTP_NEXT_MSG_ISCOMPLETE;
inline constexpr auto SCTP_NEXT_MSG_IS_NOTIFICATION = mwrap_usrsctp_capture::value_SCTP_NEXT_MSG_IS_NOTIFICATION;
inline constexpr auto SCTP_NEXT_MSG_IS_UNORDERED = mwrap_usrsctp_capture::value_SCTP_NEXT_MSG_IS_UNORDERED;
inline constexpr auto SCTP_NODELAY = mwrap_usrsctp_capture::value_SCTP_NODELAY;
inline constexpr auto SCTP_NOTIFICATION = mwrap_usrsctp_capture::value_SCTP_NOTIFICATION;
inline constexpr auto SCTP_NOTIFICATIONS_STOPPED_EVENT = mwrap_usrsctp_capture::value_SCTP_NOTIFICATIONS_STOPPED_EVENT;
inline constexpr auto SCTP_NO_NEXT_MSG = mwrap_usrsctp_capture::value_SCTP_NO_NEXT_MSG;
inline constexpr auto SCTP_NRSACK_SUPPORTED = mwrap_usrsctp_capture::value_SCTP_NRSACK_SUPPORTED;
inline constexpr auto SCTP_NR_SELECTIVE_ACK = mwrap_usrsctp_capture::value_SCTP_NR_SELECTIVE_ACK;
inline constexpr auto SCTP_OPERATION_ERROR = mwrap_usrsctp_capture::value_SCTP_OPERATION_ERROR;
inline constexpr auto SCTP_PACKET_DROPPED = mwrap_usrsctp_capture::value_SCTP_PACKET_DROPPED;
inline constexpr auto SCTP_PAD_CHUNK = mwrap_usrsctp_capture::value_SCTP_PAD_CHUNK;
inline constexpr auto SCTP_PARTIAL_DELIVERY_ABORTED = mwrap_usrsctp_capture::value_SCTP_PARTIAL_DELIVERY_ABORTED;
inline constexpr auto SCTP_PARTIAL_DELIVERY_EVENT = mwrap_usrsctp_capture::value_SCTP_PARTIAL_DELIVERY_EVENT;
inline constexpr auto SCTP_PARTIAL_DELIVERY_POINT = mwrap_usrsctp_capture::value_SCTP_PARTIAL_DELIVERY_POINT;
inline constexpr auto SCTP_PEER_ADDR_CHANGE = mwrap_usrsctp_capture::value_SCTP_PEER_ADDR_CHANGE;
inline constexpr auto SCTP_PEER_ADDR_PARAMS = mwrap_usrsctp_capture::value_SCTP_PEER_ADDR_PARAMS;
inline constexpr auto SCTP_PEER_AUTH_CHUNKS = mwrap_usrsctp_capture::value_SCTP_PEER_AUTH_CHUNKS;
inline constexpr auto SCTP_PKTDROP_SUPPORTED = mwrap_usrsctp_capture::value_SCTP_PKTDROP_SUPPORTED;
inline constexpr auto SCTP_PLUGGABLE_SS = mwrap_usrsctp_capture::value_SCTP_PLUGGABLE_SS;
inline constexpr auto SCTP_PRIMARY_ADDR = mwrap_usrsctp_capture::value_SCTP_PRIMARY_ADDR;
inline constexpr auto SCTP_PR_ASSOC_STATUS = mwrap_usrsctp_capture::value_SCTP_PR_ASSOC_STATUS;
inline constexpr auto SCTP_PR_SCTP_BUF = mwrap_usrsctp_capture::value_SCTP_PR_SCTP_BUF;
inline constexpr auto SCTP_PR_SCTP_NONE = mwrap_usrsctp_capture::value_SCTP_PR_SCTP_NONE;
inline constexpr auto SCTP_PR_SCTP_RTX = mwrap_usrsctp_capture::value_SCTP_PR_SCTP_RTX;
inline constexpr auto SCTP_PR_SCTP_TTL = mwrap_usrsctp_capture::value_SCTP_PR_SCTP_TTL;
inline constexpr auto SCTP_PR_STREAM_STATUS = mwrap_usrsctp_capture::value_SCTP_PR_STREAM_STATUS;
inline constexpr auto SCTP_PR_SUPPORTED = mwrap_usrsctp_capture::value_SCTP_PR_SUPPORTED;
inline constexpr auto SCTP_RECONFIG_SUPPORTED = mwrap_usrsctp_capture::value_SCTP_RECONFIG_SUPPORTED;
inline constexpr auto SCTP_RECVNXTINFO = mwrap_usrsctp_capture::value_SCTP_RECVNXTINFO;
inline constexpr auto SCTP_RECVRCVINFO = mwrap_usrsctp_capture::value_SCTP_RECVRCVINFO;
inline constexpr auto SCTP_RECVV_NOINFO = mwrap_usrsctp_capture::value_SCTP_RECVV_NOINFO;
inline constexpr auto SCTP_RECVV_NXTINFO = mwrap_usrsctp_capture::value_SCTP_RECVV_NXTINFO;
inline constexpr auto SCTP_RECVV_RCVINFO = mwrap_usrsctp_capture::value_SCTP_RECVV_RCVINFO;
inline constexpr auto SCTP_RECVV_RN = mwrap_usrsctp_capture::value_SCTP_RECVV_RN;
inline constexpr auto SCTP_REMOTE_ERROR = mwrap_usrsctp_capture::value_SCTP_REMOTE_ERROR;
inline constexpr auto SCTP_REMOTE_UDP_ENCAPS_PORT = mwrap_usrsctp_capture::value_SCTP_REMOTE_UDP_ENCAPS_PORT;
inline constexpr auto SCTP_RESET_ASSOC = mwrap_usrsctp_capture::value_SCTP_RESET_ASSOC;
inline constexpr auto SCTP_RESET_STREAMS = mwrap_usrsctp_capture::value_SCTP_RESET_STREAMS;
inline constexpr auto SCTP_RESTART = mwrap_usrsctp_capture::value_SCTP_RESTART;
inline constexpr auto SCTP_REUSE_PORT = mwrap_usrsctp_capture::value_SCTP_REUSE_PORT;
inline constexpr auto SCTP_RTOINFO = mwrap_usrsctp_capture::value_SCTP_RTOINFO;
inline constexpr auto SCTP_SACK_IMMEDIATELY = mwrap_usrsctp_capture::value_SCTP_SACK_IMMEDIATELY;
inline constexpr auto SCTP_SELECTIVE_ACK = mwrap_usrsctp_capture::value_SCTP_SELECTIVE_ACK;
inline constexpr auto SCTP_SENDALL = mwrap_usrsctp_capture::value_SCTP_SENDALL;
inline constexpr auto SCTP_SENDER_DRY_EVENT = mwrap_usrsctp_capture::value_SCTP_SENDER_DRY_EVENT;
inline constexpr auto SCTP_SENDV_AUTHINFO = mwrap_usrsctp_capture::value_SCTP_SENDV_AUTHINFO;
inline constexpr auto SCTP_SENDV_NOINFO = mwrap_usrsctp_capture::value_SCTP_SENDV_NOINFO;
inline constexpr auto SCTP_SENDV_PRINFO = mwrap_usrsctp_capture::value_SCTP_SENDV_PRINFO;
inline constexpr auto SCTP_SENDV_SNDINFO = mwrap_usrsctp_capture::value_SCTP_SENDV_SNDINFO;
inline constexpr auto SCTP_SENDV_SPA = mwrap_usrsctp_capture::value_SCTP_SENDV_SPA;
inline constexpr auto SCTP_SEND_AUTHINFO_VALID = mwrap_usrsctp_capture::value_SCTP_SEND_AUTHINFO_VALID;
inline constexpr auto SCTP_SEND_FAILED = mwrap_usrsctp_capture::value_SCTP_SEND_FAILED;
inline constexpr auto SCTP_SEND_FAILED_EVENT = mwrap_usrsctp_capture::value_SCTP_SEND_FAILED_EVENT;
inline constexpr auto SCTP_SEND_PRINFO_VALID = mwrap_usrsctp_capture::value_SCTP_SEND_PRINFO_VALID;
inline constexpr auto SCTP_SEND_SNDINFO_VALID = mwrap_usrsctp_capture::value_SCTP_SEND_SNDINFO_VALID;
inline constexpr auto SCTP_SET_PEER_PRIMARY_ADDR = mwrap_usrsctp_capture::value_SCTP_SET_PEER_PRIMARY_ADDR;
inline constexpr auto SCTP_SHUTDOWN = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN;
inline constexpr auto SCTP_SHUTDOWN_ACK = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN_ACK;
inline constexpr auto SCTP_SHUTDOWN_ACK_SENT = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN_ACK_SENT;
inline constexpr auto SCTP_SHUTDOWN_COMP = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN_COMP;
inline constexpr auto SCTP_SHUTDOWN_COMPLETE = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN_COMPLETE;
inline constexpr auto SCTP_SHUTDOWN_EVENT = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN_EVENT;
inline constexpr auto SCTP_SHUTDOWN_PENDING = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN_PENDING;
inline constexpr auto SCTP_SHUTDOWN_RECEIVED = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN_RECEIVED;
inline constexpr auto SCTP_SHUTDOWN_SENT = mwrap_usrsctp_capture::value_SCTP_SHUTDOWN_SENT;
inline constexpr auto SCTP_SS_DEFAULT = mwrap_usrsctp_capture::value_SCTP_SS_DEFAULT;
inline constexpr auto SCTP_SS_FAIR_BANDWITH = mwrap_usrsctp_capture::value_SCTP_SS_FAIR_BANDWITH;
inline constexpr auto SCTP_SS_FIRST_COME = mwrap_usrsctp_capture::value_SCTP_SS_FIRST_COME;
inline constexpr auto SCTP_SS_PRIORITY = mwrap_usrsctp_capture::value_SCTP_SS_PRIORITY;
inline constexpr auto SCTP_SS_ROUND_ROBIN = mwrap_usrsctp_capture::value_SCTP_SS_ROUND_ROBIN;
inline constexpr auto SCTP_SS_ROUND_ROBIN_PACKET = mwrap_usrsctp_capture::value_SCTP_SS_ROUND_ROBIN_PACKET;
inline constexpr auto SCTP_SS_VALUE = mwrap_usrsctp_capture::value_SCTP_SS_VALUE;
inline constexpr auto SCTP_STATUS = mwrap_usrsctp_capture::value_SCTP_STATUS;
inline constexpr auto SCTP_STREAM_CHANGED_DENIED = mwrap_usrsctp_capture::value_SCTP_STREAM_CHANGED_DENIED;
inline constexpr auto SCTP_STREAM_CHANGE_DENIED = mwrap_usrsctp_capture::value_SCTP_STREAM_CHANGE_DENIED;
inline constexpr auto SCTP_STREAM_CHANGE_EVENT = mwrap_usrsctp_capture::value_SCTP_STREAM_CHANGE_EVENT;
inline constexpr auto SCTP_STREAM_CHANGE_FAILED = mwrap_usrsctp_capture::value_SCTP_STREAM_CHANGE_FAILED;
inline constexpr auto SCTP_STREAM_RESET = mwrap_usrsctp_capture::value_SCTP_STREAM_RESET;
inline constexpr auto SCTP_STREAM_RESET_DENIED = mwrap_usrsctp_capture::value_SCTP_STREAM_RESET_DENIED;
inline constexpr auto SCTP_STREAM_RESET_EVENT = mwrap_usrsctp_capture::value_SCTP_STREAM_RESET_EVENT;
inline constexpr auto SCTP_STREAM_RESET_FAILED = mwrap_usrsctp_capture::value_SCTP_STREAM_RESET_FAILED;
inline constexpr auto SCTP_STREAM_RESET_INCOMING = mwrap_usrsctp_capture::value_SCTP_STREAM_RESET_INCOMING;
inline constexpr auto SCTP_STREAM_RESET_INCOMING_SSN = mwrap_usrsctp_capture::value_SCTP_STREAM_RESET_INCOMING_SSN;
inline constexpr auto SCTP_STREAM_RESET_OUTGOING = mwrap_usrsctp_capture::value_SCTP_STREAM_RESET_OUTGOING;
inline constexpr auto SCTP_STREAM_RESET_OUTGOING_SSN = mwrap_usrsctp_capture::value_SCTP_STREAM_RESET_OUTGOING_SSN;
inline constexpr auto SCTP_TIMEOUTS = mwrap_usrsctp_capture::value_SCTP_TIMEOUTS;
inline constexpr auto SCTP_UNCONFIRMED = mwrap_usrsctp_capture::value_SCTP_UNCONFIRMED;
inline constexpr auto SCTP_UNORDERED = mwrap_usrsctp_capture::value_SCTP_UNORDERED;
inline constexpr auto SPP_DSCP = mwrap_usrsctp_capture::value_SPP_DSCP;
inline constexpr auto SPP_HB_DEMAND = mwrap_usrsctp_capture::value_SPP_HB_DEMAND;
inline constexpr auto SPP_HB_DISABLE = mwrap_usrsctp_capture::value_SPP_HB_DISABLE;
inline constexpr auto SPP_HB_ENABLE = mwrap_usrsctp_capture::value_SPP_HB_ENABLE;
inline constexpr auto SPP_HB_TIME_IS_ZERO = mwrap_usrsctp_capture::value_SPP_HB_TIME_IS_ZERO;
inline constexpr auto SPP_IPV6_FLOWLABEL = mwrap_usrsctp_capture::value_SPP_IPV6_FLOWLABEL;
inline constexpr auto SPP_PMTUD_DISABLE = mwrap_usrsctp_capture::value_SPP_PMTUD_DISABLE;
inline constexpr auto SPP_PMTUD_ENABLE = mwrap_usrsctp_capture::value_SPP_PMTUD_ENABLE;

// The IANA protocol number of SCTP, which the header defines where the system's does not.
constexpr int IPPROTO_SCTP = 132;

#ifdef _WIN32
// The header gives Windows these POSIX names.
constexpr int MSG_EOR = 0x8;
constexpr int SHUT_RD = 1;
constexpr int SHUT_WR = 2;
constexpr int SHUT_RDWR = 3;
#endif

constexpr int PR_SCTP_POLICY(int x) { return x & 0x0f; }
constexpr bool PR_SCTP_ENABLED(int x) { return PR_SCTP_POLICY(x) != 0x0000 /* SCTP_PR_SCTP_NONE */; }
constexpr bool PR_SCTP_TTL_ENABLED(int x) { return PR_SCTP_POLICY(x) == 0x0001 /* SCTP_PR_SCTP_TTL */; }
constexpr bool PR_SCTP_BUF_ENABLED(int x) { return PR_SCTP_POLICY(x) == 0x0002 /* SCTP_PR_SCTP_BUF */; }
constexpr bool PR_SCTP_RTX_ENABLED(int x) { return PR_SCTP_POLICY(x) == 0x0003 /* SCTP_PR_SCTP_RTX */; }
constexpr bool PR_SCTP_INVALID_POLICY(int x) { return PR_SCTP_POLICY(x) > 0x0003 /* SCTP_PR_SCTP_RTX */; }

// Upstream's definition, over its flag values: SCTP_EOF, SCTP_ABORT, SCTP_UNORDERED, SCTP_ADDR_OVER,
// SCTP_SENDALL, SCTP_EOR and SCTP_SACK_IMMEDIATELY are the flags a sender may set.
constexpr bool INVALID_SINFO_FLAG(unsigned x) {
    return (x & 0xfffffff0u & ~(0x0100u | 0x0200u | 0x0400u | 0x0800u | 0x1000u | 0x2000u | 0x4000u)) != 0;
}
}  // namespace mcpplibs::mwrap::usrsctp::macros
