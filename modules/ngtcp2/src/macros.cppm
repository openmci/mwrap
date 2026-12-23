// mcpplibs.mwrap.ngtcp2.macros — the macros of <ngtcp2/ngtcp2.h> and of the crypto headers under their
// original names in mcpplibs::mwrap::ngtcp2::macros (a named module cannot export a macro): the constants,
// and the calls that fill in a structure version (ngtcp2_conn_client_new and the others) as functions.
module;
#include <cstddef>
#include <cstdint>
#include <ngtcp2/ngtcp2.h>
#include <ngtcp2/version.h>
#include <ngtcp2/ngtcp2_crypto.h>

namespace mwrap_ngtcp2_capture {
inline constexpr auto value_NGTCP2_AEAD_LIMIT_REACHED = (NGTCP2_AEAD_LIMIT_REACHED);
inline constexpr auto value_NGTCP2_AF_INET = (NGTCP2_AF_INET);
inline constexpr auto value_NGTCP2_AF_INET6 = (NGTCP2_AF_INET6);
inline constexpr auto value_NGTCP2_APPLICATION_ERROR = (NGTCP2_APPLICATION_ERROR);
inline constexpr auto value_NGTCP2_CALLBACKS_V1 = (NGTCP2_CALLBACKS_V1);
inline constexpr auto value_NGTCP2_CALLBACKS_V2 = (NGTCP2_CALLBACKS_V2);
inline constexpr auto value_NGTCP2_CALLBACKS_V3 = (NGTCP2_CALLBACKS_V3);
inline constexpr auto value_NGTCP2_CALLBACKS_V4 = (NGTCP2_CALLBACKS_V4);
inline constexpr auto value_NGTCP2_CALLBACKS_V5 = (NGTCP2_CALLBACKS_V5);
inline constexpr auto value_NGTCP2_CALLBACKS_V6 = (NGTCP2_CALLBACKS_V6);
inline constexpr auto value_NGTCP2_CALLBACKS_VERSION = (NGTCP2_CALLBACKS_VERSION);
inline constexpr auto value_NGTCP2_CONNECTION_ID_LIMIT_ERROR = (NGTCP2_CONNECTION_ID_LIMIT_ERROR);
inline constexpr auto value_NGTCP2_CONNECTION_REFUSED = (NGTCP2_CONNECTION_REFUSED);
inline constexpr auto value_NGTCP2_CONN_INFO_V1 = (NGTCP2_CONN_INFO_V1);
inline constexpr auto value_NGTCP2_CONN_INFO_V2 = (NGTCP2_CONN_INFO_V2);
inline constexpr auto value_NGTCP2_CONN_INFO_VERSION = (NGTCP2_CONN_INFO_VERSION);
inline constexpr auto value_NGTCP2_CRYPTO_BUFFER_EXCEEDED = (NGTCP2_CRYPTO_BUFFER_EXCEEDED);
inline constexpr auto value_NGTCP2_CRYPTO_ERROR = (NGTCP2_CRYPTO_ERROR);
inline constexpr auto value_NGTCP2_CRYPTO_ERR_INTERNAL = (NGTCP2_CRYPTO_ERR_INTERNAL);
inline constexpr auto value_NGTCP2_CRYPTO_ERR_NOMEM = (NGTCP2_CRYPTO_ERR_NOMEM);
inline constexpr auto value_NGTCP2_CRYPTO_ERR_UNREADABLE_TOKEN = (NGTCP2_CRYPTO_ERR_UNREADABLE_TOKEN);
inline constexpr auto value_NGTCP2_CRYPTO_ERR_VERIFY_TOKEN = (NGTCP2_CRYPTO_ERR_VERIFY_TOKEN);
inline constexpr auto value_NGTCP2_CRYPTO_MAX_REGULAR_TOKENLEN = (NGTCP2_CRYPTO_MAX_REGULAR_TOKENLEN);
inline constexpr auto value_NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN = (NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN);
inline constexpr auto value_NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN2 = (NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN2);
inline constexpr auto value_NGTCP2_CRYPTO_TOKEN_MAGIC_REGULAR = (NGTCP2_CRYPTO_TOKEN_MAGIC_REGULAR);
inline constexpr auto value_NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY = (NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY);
inline constexpr auto value_NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY2 = (NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY2);
inline constexpr auto value_NGTCP2_CRYPTO_TOKEN_RAND_DATALEN = (NGTCP2_CRYPTO_TOKEN_RAND_DATALEN);
inline constexpr auto value_NGTCP2_DATAGRAM_FLAG_0RTT = (NGTCP2_DATAGRAM_FLAG_0RTT);
inline constexpr auto value_NGTCP2_DATAGRAM_FLAG_NONE = (NGTCP2_DATAGRAM_FLAG_NONE);
inline constexpr auto value_NGTCP2_DEFAULT_ACK_DELAY_EXPONENT = (NGTCP2_DEFAULT_ACK_DELAY_EXPONENT);
inline constexpr auto value_NGTCP2_DEFAULT_ACTIVE_CONNECTION_ID_LIMIT = (NGTCP2_DEFAULT_ACTIVE_CONNECTION_ID_LIMIT);
inline constexpr auto value_NGTCP2_DEFAULT_INITIAL_RTT = (NGTCP2_DEFAULT_INITIAL_RTT);
inline constexpr auto value_NGTCP2_DEFAULT_MAX_ACK_DELAY = (NGTCP2_DEFAULT_MAX_ACK_DELAY);
inline constexpr auto value_NGTCP2_DEFAULT_MAX_RECV_UDP_PAYLOAD_SIZE = (NGTCP2_DEFAULT_MAX_RECV_UDP_PAYLOAD_SIZE);
inline constexpr auto value_NGTCP2_ECN_CE = (NGTCP2_ECN_CE);
inline constexpr auto value_NGTCP2_ECN_ECT_0 = (NGTCP2_ECN_ECT_0);
inline constexpr auto value_NGTCP2_ECN_ECT_1 = (NGTCP2_ECN_ECT_1);
inline constexpr auto value_NGTCP2_ECN_MASK = (NGTCP2_ECN_MASK);
inline constexpr auto value_NGTCP2_ECN_NOT_ECT = (NGTCP2_ECN_NOT_ECT);
inline constexpr auto value_NGTCP2_ERR_ACK_FRAME = (NGTCP2_ERR_ACK_FRAME);
inline constexpr auto value_NGTCP2_ERR_AEAD_LIMIT_REACHED = (NGTCP2_ERR_AEAD_LIMIT_REACHED);
inline constexpr auto value_NGTCP2_ERR_CALLBACK_FAILURE = (NGTCP2_ERR_CALLBACK_FAILURE);
inline constexpr auto value_NGTCP2_ERR_CLOSING = (NGTCP2_ERR_CLOSING);
inline constexpr auto value_NGTCP2_ERR_CONNECTION_ID_LIMIT = (NGTCP2_ERR_CONNECTION_ID_LIMIT);
inline constexpr auto value_NGTCP2_ERR_CONN_ID_BLOCKED = (NGTCP2_ERR_CONN_ID_BLOCKED);
inline constexpr auto value_NGTCP2_ERR_CRYPTO = (NGTCP2_ERR_CRYPTO);
inline constexpr auto value_NGTCP2_ERR_CRYPTO_BUFFER_EXCEEDED = (NGTCP2_ERR_CRYPTO_BUFFER_EXCEEDED);
inline constexpr auto value_NGTCP2_ERR_DECRYPT = (NGTCP2_ERR_DECRYPT);
inline constexpr auto value_NGTCP2_ERR_DISCARD_PKT = (NGTCP2_ERR_DISCARD_PKT);
inline constexpr auto value_NGTCP2_ERR_DRAINING = (NGTCP2_ERR_DRAINING);
inline constexpr auto value_NGTCP2_ERR_DROP_CONN = (NGTCP2_ERR_DROP_CONN);
inline constexpr auto value_NGTCP2_ERR_FATAL = (NGTCP2_ERR_FATAL);
inline constexpr auto value_NGTCP2_ERR_FINAL_SIZE = (NGTCP2_ERR_FINAL_SIZE);
inline constexpr auto value_NGTCP2_ERR_FLOW_CONTROL = (NGTCP2_ERR_FLOW_CONTROL);
inline constexpr auto value_NGTCP2_ERR_FRAME_ENCODING = (NGTCP2_ERR_FRAME_ENCODING);
inline constexpr auto value_NGTCP2_ERR_HANDSHAKE_TIMEOUT = (NGTCP2_ERR_HANDSHAKE_TIMEOUT);
inline constexpr auto value_NGTCP2_ERR_IDLE_CLOSE = (NGTCP2_ERR_IDLE_CLOSE);
inline constexpr auto value_NGTCP2_ERR_INTERNAL = (NGTCP2_ERR_INTERNAL);
inline constexpr auto value_NGTCP2_ERR_INVALID_ARGUMENT = (NGTCP2_ERR_INVALID_ARGUMENT);
inline constexpr auto value_NGTCP2_ERR_INVALID_STATE = (NGTCP2_ERR_INVALID_STATE);
inline constexpr auto value_NGTCP2_ERR_MALFORMED_TRANSPORT_PARAM = (NGTCP2_ERR_MALFORMED_TRANSPORT_PARAM);
inline constexpr auto value_NGTCP2_ERR_NOBUF = (NGTCP2_ERR_NOBUF);
inline constexpr auto value_NGTCP2_ERR_NOMEM = (NGTCP2_ERR_NOMEM);
inline constexpr auto value_NGTCP2_ERR_NO_VIABLE_PATH = (NGTCP2_ERR_NO_VIABLE_PATH);
inline constexpr auto value_NGTCP2_ERR_PKT_NUM_EXHAUSTED = (NGTCP2_ERR_PKT_NUM_EXHAUSTED);
inline constexpr auto value_NGTCP2_ERR_PROTO = (NGTCP2_ERR_PROTO);
inline constexpr auto value_NGTCP2_ERR_RECV_VERSION_NEGOTIATION = (NGTCP2_ERR_RECV_VERSION_NEGOTIATION);
inline constexpr auto value_NGTCP2_ERR_REQUIRED_TRANSPORT_PARAM = (NGTCP2_ERR_REQUIRED_TRANSPORT_PARAM);
inline constexpr auto value_NGTCP2_ERR_RETRY = (NGTCP2_ERR_RETRY);
inline constexpr auto value_NGTCP2_ERR_STREAM_DATA_BLOCKED = (NGTCP2_ERR_STREAM_DATA_BLOCKED);
inline constexpr auto value_NGTCP2_ERR_STREAM_ID_BLOCKED = (NGTCP2_ERR_STREAM_ID_BLOCKED);
inline constexpr auto value_NGTCP2_ERR_STREAM_IN_USE = (NGTCP2_ERR_STREAM_IN_USE);
inline constexpr auto value_NGTCP2_ERR_STREAM_LIMIT = (NGTCP2_ERR_STREAM_LIMIT);
inline constexpr auto value_NGTCP2_ERR_STREAM_NOT_FOUND = (NGTCP2_ERR_STREAM_NOT_FOUND);
inline constexpr auto value_NGTCP2_ERR_STREAM_SHUT_WR = (NGTCP2_ERR_STREAM_SHUT_WR);
inline constexpr auto value_NGTCP2_ERR_STREAM_STATE = (NGTCP2_ERR_STREAM_STATE);
inline constexpr auto value_NGTCP2_ERR_TRANSPORT_PARAM = (NGTCP2_ERR_TRANSPORT_PARAM);
inline constexpr auto value_NGTCP2_ERR_VERSION_NEGOTIATION = (NGTCP2_ERR_VERSION_NEGOTIATION);
inline constexpr auto value_NGTCP2_ERR_VERSION_NEGOTIATION_FAILURE = (NGTCP2_ERR_VERSION_NEGOTIATION_FAILURE);
inline constexpr auto value_NGTCP2_ERR_WRITE_MORE = (NGTCP2_ERR_WRITE_MORE);
inline constexpr auto value_NGTCP2_FINAL_SIZE_ERROR = (NGTCP2_FINAL_SIZE_ERROR);
inline constexpr auto value_NGTCP2_FLOW_CONTROL_ERROR = (NGTCP2_FLOW_CONTROL_ERROR);
inline constexpr auto value_NGTCP2_FRAME_ENCODING_ERROR = (NGTCP2_FRAME_ENCODING_ERROR);
inline constexpr auto value_NGTCP2_HP_MASKLEN = (NGTCP2_HP_MASKLEN);
inline constexpr auto value_NGTCP2_HP_SAMPLELEN = (NGTCP2_HP_SAMPLELEN);
inline constexpr auto value_NGTCP2_INTERNAL_ERROR = (NGTCP2_INTERNAL_ERROR);
inline constexpr auto value_NGTCP2_INVALID_TOKEN = (NGTCP2_INVALID_TOKEN);
inline constexpr auto value_NGTCP2_KEY_UPDATE_ERROR = (NGTCP2_KEY_UPDATE_ERROR);
inline constexpr auto value_NGTCP2_MAX_CIDLEN = (NGTCP2_MAX_CIDLEN);
inline constexpr auto value_NGTCP2_MAX_PMTUD_UDP_PAYLOAD_SIZE = (NGTCP2_MAX_PMTUD_UDP_PAYLOAD_SIZE);
inline constexpr auto value_NGTCP2_MAX_TX_UDP_PAYLOAD_SIZE = (NGTCP2_MAX_TX_UDP_PAYLOAD_SIZE);
inline constexpr auto value_NGTCP2_MAX_UDP_PAYLOAD_SIZE = (NGTCP2_MAX_UDP_PAYLOAD_SIZE);
inline constexpr auto value_NGTCP2_MAX_VARINT = (NGTCP2_MAX_VARINT);
inline constexpr auto value_NGTCP2_MICROSECONDS = (NGTCP2_MICROSECONDS);
inline constexpr auto value_NGTCP2_MILLISECONDS = (NGTCP2_MILLISECONDS);
inline constexpr auto value_NGTCP2_MINUTES = (NGTCP2_MINUTES);
inline constexpr auto value_NGTCP2_MIN_CIDLEN = (NGTCP2_MIN_CIDLEN);
inline constexpr auto value_NGTCP2_MIN_INITIAL_DCIDLEN = (NGTCP2_MIN_INITIAL_DCIDLEN);
inline constexpr auto value_NGTCP2_MIN_STATELESS_RESET_RANDLEN = (NGTCP2_MIN_STATELESS_RESET_RANDLEN);
inline constexpr auto value_NGTCP2_NANOSECONDS = (NGTCP2_NANOSECONDS);
inline constexpr auto value_NGTCP2_NO_ERROR = (NGTCP2_NO_ERROR);
inline constexpr auto value_NGTCP2_NO_VIABLE_PATH = (NGTCP2_NO_VIABLE_PATH);
inline constexpr auto value_NGTCP2_PATH_CHALLENGE_DATALEN = (NGTCP2_PATH_CHALLENGE_DATALEN);
inline constexpr auto value_NGTCP2_PATH_VALIDATION_FLAG_NEW_TOKEN = (NGTCP2_PATH_VALIDATION_FLAG_NEW_TOKEN);
inline constexpr auto value_NGTCP2_PATH_VALIDATION_FLAG_NONE = (NGTCP2_PATH_VALIDATION_FLAG_NONE);
inline constexpr auto value_NGTCP2_PATH_VALIDATION_FLAG_PREFERRED_ADDR = (NGTCP2_PATH_VALIDATION_FLAG_PREFERRED_ADDR);
inline constexpr auto value_NGTCP2_PKT_FLAG_FIXED_BIT_CLEAR = (NGTCP2_PKT_FLAG_FIXED_BIT_CLEAR);
inline constexpr auto value_NGTCP2_PKT_FLAG_KEY_PHASE = (NGTCP2_PKT_FLAG_KEY_PHASE);
inline constexpr auto value_NGTCP2_PKT_FLAG_LONG_FORM = (NGTCP2_PKT_FLAG_LONG_FORM);
inline constexpr auto value_NGTCP2_PKT_FLAG_NONE = (NGTCP2_PKT_FLAG_NONE);
inline constexpr auto value_NGTCP2_PKT_INFO_V1 = (NGTCP2_PKT_INFO_V1);
inline constexpr auto value_NGTCP2_PKT_INFO_VERSION = (NGTCP2_PKT_INFO_VERSION);
inline constexpr auto value_NGTCP2_PROTOCOL_VIOLATION = (NGTCP2_PROTOCOL_VIOLATION);
inline constexpr auto value_NGTCP2_PROTO_VER_MAX = (NGTCP2_PROTO_VER_MAX);
inline constexpr auto value_NGTCP2_PROTO_VER_MIN = (NGTCP2_PROTO_VER_MIN);
inline constexpr auto value_NGTCP2_PROTO_VER_V1 = (NGTCP2_PROTO_VER_V1);
inline constexpr auto value_NGTCP2_PROTO_VER_V2 = (NGTCP2_PROTO_VER_V2);
inline constexpr auto value_NGTCP2_QLOG_WRITE_FLAG_FIN = (NGTCP2_QLOG_WRITE_FLAG_FIN);
inline constexpr auto value_NGTCP2_QLOG_WRITE_FLAG_NONE = (NGTCP2_QLOG_WRITE_FLAG_NONE);
inline constexpr auto value_NGTCP2_RESERVED_VERSION_MASK = (NGTCP2_RESERVED_VERSION_MASK);
inline constexpr auto value_NGTCP2_RETRY_KEY_V1 = (NGTCP2_RETRY_KEY_V1);
inline constexpr auto value_NGTCP2_RETRY_KEY_V2 = (NGTCP2_RETRY_KEY_V2);
inline constexpr auto value_NGTCP2_RETRY_NONCE_V1 = (NGTCP2_RETRY_NONCE_V1);
inline constexpr auto value_NGTCP2_RETRY_NONCE_V2 = (NGTCP2_RETRY_NONCE_V2);
inline constexpr auto value_NGTCP2_SECONDS = (NGTCP2_SECONDS);
inline constexpr auto value_NGTCP2_SETTINGS_V1 = (NGTCP2_SETTINGS_V1);
inline constexpr auto value_NGTCP2_SETTINGS_V2 = (NGTCP2_SETTINGS_V2);
inline constexpr auto value_NGTCP2_SETTINGS_V3 = (NGTCP2_SETTINGS_V3);
inline constexpr auto value_NGTCP2_SETTINGS_V4 = (NGTCP2_SETTINGS_V4);
inline constexpr auto value_NGTCP2_SETTINGS_V5 = (NGTCP2_SETTINGS_V5);
inline constexpr auto value_NGTCP2_SETTINGS_VERSION = (NGTCP2_SETTINGS_VERSION);
inline constexpr auto value_NGTCP2_STATELESS_RESET_TOKENLEN = (NGTCP2_STATELESS_RESET_TOKENLEN);
inline constexpr auto value_NGTCP2_STREAM_CLOSE2_FLAG_NONE = (NGTCP2_STREAM_CLOSE2_FLAG_NONE);
inline constexpr auto value_NGTCP2_STREAM_CLOSE2_FLAG_RX_APP_ERROR_CODE_SET = (NGTCP2_STREAM_CLOSE2_FLAG_RX_APP_ERROR_CODE_SET);
inline constexpr auto value_NGTCP2_STREAM_CLOSE2_FLAG_TX_APP_ERROR_CODE_SET = (NGTCP2_STREAM_CLOSE2_FLAG_TX_APP_ERROR_CODE_SET);
inline constexpr auto value_NGTCP2_STREAM_CLOSE_FLAG_APP_ERROR_CODE_SET = (NGTCP2_STREAM_CLOSE_FLAG_APP_ERROR_CODE_SET);
inline constexpr auto value_NGTCP2_STREAM_CLOSE_FLAG_NONE = (NGTCP2_STREAM_CLOSE_FLAG_NONE);
inline constexpr auto value_NGTCP2_STREAM_DATA_FLAG_0RTT = (NGTCP2_STREAM_DATA_FLAG_0RTT);
inline constexpr auto value_NGTCP2_STREAM_DATA_FLAG_FIN = (NGTCP2_STREAM_DATA_FLAG_FIN);
inline constexpr auto value_NGTCP2_STREAM_DATA_FLAG_NONE = (NGTCP2_STREAM_DATA_FLAG_NONE);
inline constexpr auto value_NGTCP2_STREAM_LIMIT_ERROR = (NGTCP2_STREAM_LIMIT_ERROR);
inline constexpr auto value_NGTCP2_STREAM_STATE_ERROR = (NGTCP2_STREAM_STATE_ERROR);
inline constexpr auto value_NGTCP2_TLSEXT_QUIC_TRANSPORT_PARAMETERS_V1 = (NGTCP2_TLSEXT_QUIC_TRANSPORT_PARAMETERS_V1);
inline constexpr auto value_NGTCP2_TRANSPORT_PARAMETER_ERROR = (NGTCP2_TRANSPORT_PARAMETER_ERROR);
inline constexpr auto value_NGTCP2_TRANSPORT_PARAMS_V1 = (NGTCP2_TRANSPORT_PARAMS_V1);
inline constexpr auto value_NGTCP2_TRANSPORT_PARAMS_VERSION = (NGTCP2_TRANSPORT_PARAMS_VERSION);
inline constexpr auto value_NGTCP2_VERSION = (NGTCP2_VERSION);
inline constexpr auto value_NGTCP2_VERSION_AGE = (NGTCP2_VERSION_AGE);
inline constexpr auto value_NGTCP2_VERSION_NEGOTIATION_ERROR = (NGTCP2_VERSION_NEGOTIATION_ERROR);
inline constexpr auto value_NGTCP2_VERSION_NUM = (NGTCP2_VERSION_NUM);
inline constexpr auto value_NGTCP2_WRITE_DATAGRAM_FLAG_MORE = (NGTCP2_WRITE_DATAGRAM_FLAG_MORE);
inline constexpr auto value_NGTCP2_WRITE_DATAGRAM_FLAG_NONE = (NGTCP2_WRITE_DATAGRAM_FLAG_NONE);
inline constexpr auto value_NGTCP2_WRITE_DATAGRAM_FLAG_PADDING = (NGTCP2_WRITE_DATAGRAM_FLAG_PADDING);
inline constexpr auto value_NGTCP2_WRITE_STREAM_FLAG_FIN = (NGTCP2_WRITE_STREAM_FLAG_FIN);
inline constexpr auto value_NGTCP2_WRITE_STREAM_FLAG_MORE = (NGTCP2_WRITE_STREAM_FLAG_MORE);
inline constexpr auto value_NGTCP2_WRITE_STREAM_FLAG_NONE = (NGTCP2_WRITE_STREAM_FLAG_NONE);
inline constexpr auto value_NGTCP2_WRITE_STREAM_FLAG_PADDING = (NGTCP2_WRITE_STREAM_FLAG_PADDING);
}  // namespace mwrap_ngtcp2_capture

#undef NGTCP2_AEAD_LIMIT_REACHED
#undef NGTCP2_AF_INET
#undef NGTCP2_AF_INET6
#undef NGTCP2_APPLICATION_ERROR
#undef NGTCP2_CALLBACKS_V1
#undef NGTCP2_CALLBACKS_V2
#undef NGTCP2_CALLBACKS_V3
#undef NGTCP2_CALLBACKS_V4
#undef NGTCP2_CALLBACKS_V5
#undef NGTCP2_CALLBACKS_V6
#undef NGTCP2_CALLBACKS_VERSION
#undef NGTCP2_CONNECTION_ID_LIMIT_ERROR
#undef NGTCP2_CONNECTION_REFUSED
#undef NGTCP2_CONN_INFO_V1
#undef NGTCP2_CONN_INFO_V2
#undef NGTCP2_CONN_INFO_VERSION
#undef NGTCP2_CRYPTO_BUFFER_EXCEEDED
#undef NGTCP2_CRYPTO_ERROR
#undef NGTCP2_CRYPTO_ERR_INTERNAL
#undef NGTCP2_CRYPTO_ERR_NOMEM
#undef NGTCP2_CRYPTO_ERR_UNREADABLE_TOKEN
#undef NGTCP2_CRYPTO_ERR_VERIFY_TOKEN
#undef NGTCP2_CRYPTO_MAX_REGULAR_TOKENLEN
#undef NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN
#undef NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN2
#undef NGTCP2_CRYPTO_TOKEN_MAGIC_REGULAR
#undef NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY
#undef NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY2
#undef NGTCP2_CRYPTO_TOKEN_RAND_DATALEN
#undef NGTCP2_DATAGRAM_FLAG_0RTT
#undef NGTCP2_DATAGRAM_FLAG_NONE
#undef NGTCP2_DEFAULT_ACK_DELAY_EXPONENT
#undef NGTCP2_DEFAULT_ACTIVE_CONNECTION_ID_LIMIT
#undef NGTCP2_DEFAULT_INITIAL_RTT
#undef NGTCP2_DEFAULT_MAX_ACK_DELAY
#undef NGTCP2_DEFAULT_MAX_RECV_UDP_PAYLOAD_SIZE
#undef NGTCP2_ECN_CE
#undef NGTCP2_ECN_ECT_0
#undef NGTCP2_ECN_ECT_1
#undef NGTCP2_ECN_MASK
#undef NGTCP2_ECN_NOT_ECT
#undef NGTCP2_ERR_ACK_FRAME
#undef NGTCP2_ERR_AEAD_LIMIT_REACHED
#undef NGTCP2_ERR_CALLBACK_FAILURE
#undef NGTCP2_ERR_CLOSING
#undef NGTCP2_ERR_CONNECTION_ID_LIMIT
#undef NGTCP2_ERR_CONN_ID_BLOCKED
#undef NGTCP2_ERR_CRYPTO
#undef NGTCP2_ERR_CRYPTO_BUFFER_EXCEEDED
#undef NGTCP2_ERR_DECRYPT
#undef NGTCP2_ERR_DISCARD_PKT
#undef NGTCP2_ERR_DRAINING
#undef NGTCP2_ERR_DROP_CONN
#undef NGTCP2_ERR_FATAL
#undef NGTCP2_ERR_FINAL_SIZE
#undef NGTCP2_ERR_FLOW_CONTROL
#undef NGTCP2_ERR_FRAME_ENCODING
#undef NGTCP2_ERR_HANDSHAKE_TIMEOUT
#undef NGTCP2_ERR_IDLE_CLOSE
#undef NGTCP2_ERR_INTERNAL
#undef NGTCP2_ERR_INVALID_ARGUMENT
#undef NGTCP2_ERR_INVALID_STATE
#undef NGTCP2_ERR_MALFORMED_TRANSPORT_PARAM
#undef NGTCP2_ERR_NOBUF
#undef NGTCP2_ERR_NOMEM
#undef NGTCP2_ERR_NO_VIABLE_PATH
#undef NGTCP2_ERR_PKT_NUM_EXHAUSTED
#undef NGTCP2_ERR_PROTO
#undef NGTCP2_ERR_RECV_VERSION_NEGOTIATION
#undef NGTCP2_ERR_REQUIRED_TRANSPORT_PARAM
#undef NGTCP2_ERR_RETRY
#undef NGTCP2_ERR_STREAM_DATA_BLOCKED
#undef NGTCP2_ERR_STREAM_ID_BLOCKED
#undef NGTCP2_ERR_STREAM_IN_USE
#undef NGTCP2_ERR_STREAM_LIMIT
#undef NGTCP2_ERR_STREAM_NOT_FOUND
#undef NGTCP2_ERR_STREAM_SHUT_WR
#undef NGTCP2_ERR_STREAM_STATE
#undef NGTCP2_ERR_TRANSPORT_PARAM
#undef NGTCP2_ERR_VERSION_NEGOTIATION
#undef NGTCP2_ERR_VERSION_NEGOTIATION_FAILURE
#undef NGTCP2_ERR_WRITE_MORE
#undef NGTCP2_FINAL_SIZE_ERROR
#undef NGTCP2_FLOW_CONTROL_ERROR
#undef NGTCP2_FRAME_ENCODING_ERROR
#undef NGTCP2_HP_MASKLEN
#undef NGTCP2_HP_SAMPLELEN
#undef NGTCP2_INTERNAL_ERROR
#undef NGTCP2_INVALID_TOKEN
#undef NGTCP2_KEY_UPDATE_ERROR
#undef NGTCP2_MAX_CIDLEN
#undef NGTCP2_MAX_PMTUD_UDP_PAYLOAD_SIZE
#undef NGTCP2_MAX_TX_UDP_PAYLOAD_SIZE
#undef NGTCP2_MAX_UDP_PAYLOAD_SIZE
#undef NGTCP2_MAX_VARINT
#undef NGTCP2_MICROSECONDS
#undef NGTCP2_MILLISECONDS
#undef NGTCP2_MINUTES
#undef NGTCP2_MIN_CIDLEN
#undef NGTCP2_MIN_INITIAL_DCIDLEN
#undef NGTCP2_MIN_STATELESS_RESET_RANDLEN
#undef NGTCP2_NANOSECONDS
#undef NGTCP2_NO_ERROR
#undef NGTCP2_NO_VIABLE_PATH
#undef NGTCP2_PATH_CHALLENGE_DATALEN
#undef NGTCP2_PATH_VALIDATION_FLAG_NEW_TOKEN
#undef NGTCP2_PATH_VALIDATION_FLAG_NONE
#undef NGTCP2_PATH_VALIDATION_FLAG_PREFERRED_ADDR
#undef NGTCP2_PKT_FLAG_FIXED_BIT_CLEAR
#undef NGTCP2_PKT_FLAG_KEY_PHASE
#undef NGTCP2_PKT_FLAG_LONG_FORM
#undef NGTCP2_PKT_FLAG_NONE
#undef NGTCP2_PKT_INFO_V1
#undef NGTCP2_PKT_INFO_VERSION
#undef NGTCP2_PROTOCOL_VIOLATION
#undef NGTCP2_PROTO_VER_MAX
#undef NGTCP2_PROTO_VER_MIN
#undef NGTCP2_PROTO_VER_V1
#undef NGTCP2_PROTO_VER_V2
#undef NGTCP2_QLOG_WRITE_FLAG_FIN
#undef NGTCP2_QLOG_WRITE_FLAG_NONE
#undef NGTCP2_RESERVED_VERSION_MASK
#undef NGTCP2_RETRY_KEY_V1
#undef NGTCP2_RETRY_KEY_V2
#undef NGTCP2_RETRY_NONCE_V1
#undef NGTCP2_RETRY_NONCE_V2
#undef NGTCP2_SECONDS
#undef NGTCP2_SETTINGS_V1
#undef NGTCP2_SETTINGS_V2
#undef NGTCP2_SETTINGS_V3
#undef NGTCP2_SETTINGS_V4
#undef NGTCP2_SETTINGS_V5
#undef NGTCP2_SETTINGS_VERSION
#undef NGTCP2_STATELESS_RESET_TOKENLEN
#undef NGTCP2_STREAM_CLOSE2_FLAG_NONE
#undef NGTCP2_STREAM_CLOSE2_FLAG_RX_APP_ERROR_CODE_SET
#undef NGTCP2_STREAM_CLOSE2_FLAG_TX_APP_ERROR_CODE_SET
#undef NGTCP2_STREAM_CLOSE_FLAG_APP_ERROR_CODE_SET
#undef NGTCP2_STREAM_CLOSE_FLAG_NONE
#undef NGTCP2_STREAM_DATA_FLAG_0RTT
#undef NGTCP2_STREAM_DATA_FLAG_FIN
#undef NGTCP2_STREAM_DATA_FLAG_NONE
#undef NGTCP2_STREAM_LIMIT_ERROR
#undef NGTCP2_STREAM_STATE_ERROR
#undef NGTCP2_TLSEXT_QUIC_TRANSPORT_PARAMETERS_V1
#undef NGTCP2_TRANSPORT_PARAMETER_ERROR
#undef NGTCP2_TRANSPORT_PARAMS_V1
#undef NGTCP2_TRANSPORT_PARAMS_VERSION
#undef NGTCP2_VERSION
#undef NGTCP2_VERSION_AGE
#undef NGTCP2_VERSION_NEGOTIATION_ERROR
#undef NGTCP2_VERSION_NUM
#undef NGTCP2_WRITE_DATAGRAM_FLAG_MORE
#undef NGTCP2_WRITE_DATAGRAM_FLAG_NONE
#undef NGTCP2_WRITE_DATAGRAM_FLAG_PADDING
#undef NGTCP2_WRITE_STREAM_FLAG_FIN
#undef NGTCP2_WRITE_STREAM_FLAG_MORE
#undef NGTCP2_WRITE_STREAM_FLAG_NONE
#undef NGTCP2_WRITE_STREAM_FLAG_PADDING

#undef ngtcp2_conn_client_new
#undef ngtcp2_conn_get_conn_info
#undef ngtcp2_conn_get_conn_info2
#undef ngtcp2_conn_read_pkt
#undef ngtcp2_conn_server_new
#undef ngtcp2_conn_set_local_transport_params
#undef ngtcp2_conn_write_aggregate_pkt
#undef ngtcp2_conn_write_aggregate_pkt2
#undef ngtcp2_conn_write_connection_close
#undef ngtcp2_conn_write_datagram
#undef ngtcp2_conn_write_pkt
#undef ngtcp2_conn_write_stream
#undef ngtcp2_conn_writev_datagram
#undef ngtcp2_conn_writev_stream
#undef ngtcp2_settings_default
#undef ngtcp2_transport_params_decode
#undef ngtcp2_transport_params_default
#undef ngtcp2_transport_params_encode

export module mcpplibs.mwrap.ngtcp2.macros;

export namespace mcpplibs::mwrap::ngtcp2::macros {
inline constexpr auto NGTCP2_AEAD_LIMIT_REACHED = mwrap_ngtcp2_capture::value_NGTCP2_AEAD_LIMIT_REACHED;
inline constexpr auto NGTCP2_AF_INET = mwrap_ngtcp2_capture::value_NGTCP2_AF_INET;
inline constexpr auto NGTCP2_AF_INET6 = mwrap_ngtcp2_capture::value_NGTCP2_AF_INET6;
inline constexpr auto NGTCP2_APPLICATION_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_APPLICATION_ERROR;
inline constexpr auto NGTCP2_CALLBACKS_V1 = mwrap_ngtcp2_capture::value_NGTCP2_CALLBACKS_V1;
inline constexpr auto NGTCP2_CALLBACKS_V2 = mwrap_ngtcp2_capture::value_NGTCP2_CALLBACKS_V2;
inline constexpr auto NGTCP2_CALLBACKS_V3 = mwrap_ngtcp2_capture::value_NGTCP2_CALLBACKS_V3;
inline constexpr auto NGTCP2_CALLBACKS_V4 = mwrap_ngtcp2_capture::value_NGTCP2_CALLBACKS_V4;
inline constexpr auto NGTCP2_CALLBACKS_V5 = mwrap_ngtcp2_capture::value_NGTCP2_CALLBACKS_V5;
inline constexpr auto NGTCP2_CALLBACKS_V6 = mwrap_ngtcp2_capture::value_NGTCP2_CALLBACKS_V6;
inline constexpr auto NGTCP2_CALLBACKS_VERSION = mwrap_ngtcp2_capture::value_NGTCP2_CALLBACKS_VERSION;
inline constexpr auto NGTCP2_CONNECTION_ID_LIMIT_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_CONNECTION_ID_LIMIT_ERROR;
inline constexpr auto NGTCP2_CONNECTION_REFUSED = mwrap_ngtcp2_capture::value_NGTCP2_CONNECTION_REFUSED;
inline constexpr auto NGTCP2_CONN_INFO_V1 = mwrap_ngtcp2_capture::value_NGTCP2_CONN_INFO_V1;
inline constexpr auto NGTCP2_CONN_INFO_V2 = mwrap_ngtcp2_capture::value_NGTCP2_CONN_INFO_V2;
inline constexpr auto NGTCP2_CONN_INFO_VERSION = mwrap_ngtcp2_capture::value_NGTCP2_CONN_INFO_VERSION;
inline constexpr auto NGTCP2_CRYPTO_BUFFER_EXCEEDED = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_BUFFER_EXCEEDED;
inline constexpr auto NGTCP2_CRYPTO_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_ERROR;
inline constexpr auto NGTCP2_CRYPTO_ERR_INTERNAL = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_ERR_INTERNAL;
inline constexpr auto NGTCP2_CRYPTO_ERR_NOMEM = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_ERR_NOMEM;
inline constexpr auto NGTCP2_CRYPTO_ERR_UNREADABLE_TOKEN = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_ERR_UNREADABLE_TOKEN;
inline constexpr auto NGTCP2_CRYPTO_ERR_VERIFY_TOKEN = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_ERR_VERIFY_TOKEN;
inline constexpr auto NGTCP2_CRYPTO_MAX_REGULAR_TOKENLEN = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_MAX_REGULAR_TOKENLEN;
inline constexpr auto NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN;
inline constexpr auto NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN2 = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_MAX_RETRY_TOKENLEN2;
inline constexpr int NGTCP2_CRYPTO_OSSL_ERR_TLS_WANT_CLIENT_HELLO_CB = -10002;
inline constexpr int NGTCP2_CRYPTO_OSSL_ERR_TLS_WANT_X509_LOOKUP = -10001;
inline constexpr auto NGTCP2_CRYPTO_TOKEN_MAGIC_REGULAR = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_TOKEN_MAGIC_REGULAR;
inline constexpr auto NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY;
inline constexpr auto NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY2 = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_TOKEN_MAGIC_RETRY2;
inline constexpr auto NGTCP2_CRYPTO_TOKEN_RAND_DATALEN = mwrap_ngtcp2_capture::value_NGTCP2_CRYPTO_TOKEN_RAND_DATALEN;
inline constexpr auto NGTCP2_DATAGRAM_FLAG_0RTT = mwrap_ngtcp2_capture::value_NGTCP2_DATAGRAM_FLAG_0RTT;
inline constexpr auto NGTCP2_DATAGRAM_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_DATAGRAM_FLAG_NONE;
inline constexpr auto NGTCP2_DEFAULT_ACK_DELAY_EXPONENT = mwrap_ngtcp2_capture::value_NGTCP2_DEFAULT_ACK_DELAY_EXPONENT;
inline constexpr auto NGTCP2_DEFAULT_ACTIVE_CONNECTION_ID_LIMIT = mwrap_ngtcp2_capture::value_NGTCP2_DEFAULT_ACTIVE_CONNECTION_ID_LIMIT;
inline constexpr auto NGTCP2_DEFAULT_INITIAL_RTT = mwrap_ngtcp2_capture::value_NGTCP2_DEFAULT_INITIAL_RTT;
inline constexpr auto NGTCP2_DEFAULT_MAX_ACK_DELAY = mwrap_ngtcp2_capture::value_NGTCP2_DEFAULT_MAX_ACK_DELAY;
inline constexpr auto NGTCP2_DEFAULT_MAX_RECV_UDP_PAYLOAD_SIZE = mwrap_ngtcp2_capture::value_NGTCP2_DEFAULT_MAX_RECV_UDP_PAYLOAD_SIZE;
inline constexpr auto NGTCP2_ECN_CE = mwrap_ngtcp2_capture::value_NGTCP2_ECN_CE;
inline constexpr auto NGTCP2_ECN_ECT_0 = mwrap_ngtcp2_capture::value_NGTCP2_ECN_ECT_0;
inline constexpr auto NGTCP2_ECN_ECT_1 = mwrap_ngtcp2_capture::value_NGTCP2_ECN_ECT_1;
inline constexpr auto NGTCP2_ECN_MASK = mwrap_ngtcp2_capture::value_NGTCP2_ECN_MASK;
inline constexpr auto NGTCP2_ECN_NOT_ECT = mwrap_ngtcp2_capture::value_NGTCP2_ECN_NOT_ECT;
inline constexpr auto NGTCP2_ERR_ACK_FRAME = mwrap_ngtcp2_capture::value_NGTCP2_ERR_ACK_FRAME;
inline constexpr auto NGTCP2_ERR_AEAD_LIMIT_REACHED = mwrap_ngtcp2_capture::value_NGTCP2_ERR_AEAD_LIMIT_REACHED;
inline constexpr auto NGTCP2_ERR_CALLBACK_FAILURE = mwrap_ngtcp2_capture::value_NGTCP2_ERR_CALLBACK_FAILURE;
inline constexpr auto NGTCP2_ERR_CLOSING = mwrap_ngtcp2_capture::value_NGTCP2_ERR_CLOSING;
inline constexpr auto NGTCP2_ERR_CONNECTION_ID_LIMIT = mwrap_ngtcp2_capture::value_NGTCP2_ERR_CONNECTION_ID_LIMIT;
inline constexpr auto NGTCP2_ERR_CONN_ID_BLOCKED = mwrap_ngtcp2_capture::value_NGTCP2_ERR_CONN_ID_BLOCKED;
inline constexpr auto NGTCP2_ERR_CRYPTO = mwrap_ngtcp2_capture::value_NGTCP2_ERR_CRYPTO;
inline constexpr auto NGTCP2_ERR_CRYPTO_BUFFER_EXCEEDED = mwrap_ngtcp2_capture::value_NGTCP2_ERR_CRYPTO_BUFFER_EXCEEDED;
inline constexpr auto NGTCP2_ERR_DECRYPT = mwrap_ngtcp2_capture::value_NGTCP2_ERR_DECRYPT;
inline constexpr auto NGTCP2_ERR_DISCARD_PKT = mwrap_ngtcp2_capture::value_NGTCP2_ERR_DISCARD_PKT;
inline constexpr auto NGTCP2_ERR_DRAINING = mwrap_ngtcp2_capture::value_NGTCP2_ERR_DRAINING;
inline constexpr auto NGTCP2_ERR_DROP_CONN = mwrap_ngtcp2_capture::value_NGTCP2_ERR_DROP_CONN;
inline constexpr auto NGTCP2_ERR_FATAL = mwrap_ngtcp2_capture::value_NGTCP2_ERR_FATAL;
inline constexpr auto NGTCP2_ERR_FINAL_SIZE = mwrap_ngtcp2_capture::value_NGTCP2_ERR_FINAL_SIZE;
inline constexpr auto NGTCP2_ERR_FLOW_CONTROL = mwrap_ngtcp2_capture::value_NGTCP2_ERR_FLOW_CONTROL;
inline constexpr auto NGTCP2_ERR_FRAME_ENCODING = mwrap_ngtcp2_capture::value_NGTCP2_ERR_FRAME_ENCODING;
inline constexpr auto NGTCP2_ERR_HANDSHAKE_TIMEOUT = mwrap_ngtcp2_capture::value_NGTCP2_ERR_HANDSHAKE_TIMEOUT;
inline constexpr auto NGTCP2_ERR_IDLE_CLOSE = mwrap_ngtcp2_capture::value_NGTCP2_ERR_IDLE_CLOSE;
inline constexpr auto NGTCP2_ERR_INTERNAL = mwrap_ngtcp2_capture::value_NGTCP2_ERR_INTERNAL;
inline constexpr auto NGTCP2_ERR_INVALID_ARGUMENT = mwrap_ngtcp2_capture::value_NGTCP2_ERR_INVALID_ARGUMENT;
inline constexpr auto NGTCP2_ERR_INVALID_STATE = mwrap_ngtcp2_capture::value_NGTCP2_ERR_INVALID_STATE;
inline constexpr auto NGTCP2_ERR_MALFORMED_TRANSPORT_PARAM = mwrap_ngtcp2_capture::value_NGTCP2_ERR_MALFORMED_TRANSPORT_PARAM;
inline constexpr auto NGTCP2_ERR_NOBUF = mwrap_ngtcp2_capture::value_NGTCP2_ERR_NOBUF;
inline constexpr auto NGTCP2_ERR_NOMEM = mwrap_ngtcp2_capture::value_NGTCP2_ERR_NOMEM;
inline constexpr auto NGTCP2_ERR_NO_VIABLE_PATH = mwrap_ngtcp2_capture::value_NGTCP2_ERR_NO_VIABLE_PATH;
inline constexpr auto NGTCP2_ERR_PKT_NUM_EXHAUSTED = mwrap_ngtcp2_capture::value_NGTCP2_ERR_PKT_NUM_EXHAUSTED;
inline constexpr auto NGTCP2_ERR_PROTO = mwrap_ngtcp2_capture::value_NGTCP2_ERR_PROTO;
inline constexpr auto NGTCP2_ERR_RECV_VERSION_NEGOTIATION = mwrap_ngtcp2_capture::value_NGTCP2_ERR_RECV_VERSION_NEGOTIATION;
inline constexpr auto NGTCP2_ERR_REQUIRED_TRANSPORT_PARAM = mwrap_ngtcp2_capture::value_NGTCP2_ERR_REQUIRED_TRANSPORT_PARAM;
inline constexpr auto NGTCP2_ERR_RETRY = mwrap_ngtcp2_capture::value_NGTCP2_ERR_RETRY;
inline constexpr auto NGTCP2_ERR_STREAM_DATA_BLOCKED = mwrap_ngtcp2_capture::value_NGTCP2_ERR_STREAM_DATA_BLOCKED;
inline constexpr auto NGTCP2_ERR_STREAM_ID_BLOCKED = mwrap_ngtcp2_capture::value_NGTCP2_ERR_STREAM_ID_BLOCKED;
inline constexpr auto NGTCP2_ERR_STREAM_IN_USE = mwrap_ngtcp2_capture::value_NGTCP2_ERR_STREAM_IN_USE;
inline constexpr auto NGTCP2_ERR_STREAM_LIMIT = mwrap_ngtcp2_capture::value_NGTCP2_ERR_STREAM_LIMIT;
inline constexpr auto NGTCP2_ERR_STREAM_NOT_FOUND = mwrap_ngtcp2_capture::value_NGTCP2_ERR_STREAM_NOT_FOUND;
inline constexpr auto NGTCP2_ERR_STREAM_SHUT_WR = mwrap_ngtcp2_capture::value_NGTCP2_ERR_STREAM_SHUT_WR;
inline constexpr auto NGTCP2_ERR_STREAM_STATE = mwrap_ngtcp2_capture::value_NGTCP2_ERR_STREAM_STATE;
inline constexpr auto NGTCP2_ERR_TRANSPORT_PARAM = mwrap_ngtcp2_capture::value_NGTCP2_ERR_TRANSPORT_PARAM;
inline constexpr auto NGTCP2_ERR_VERSION_NEGOTIATION = mwrap_ngtcp2_capture::value_NGTCP2_ERR_VERSION_NEGOTIATION;
inline constexpr auto NGTCP2_ERR_VERSION_NEGOTIATION_FAILURE = mwrap_ngtcp2_capture::value_NGTCP2_ERR_VERSION_NEGOTIATION_FAILURE;
inline constexpr auto NGTCP2_ERR_WRITE_MORE = mwrap_ngtcp2_capture::value_NGTCP2_ERR_WRITE_MORE;
inline constexpr auto NGTCP2_FINAL_SIZE_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_FINAL_SIZE_ERROR;
inline constexpr auto NGTCP2_FLOW_CONTROL_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_FLOW_CONTROL_ERROR;
inline constexpr auto NGTCP2_FRAME_ENCODING_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_FRAME_ENCODING_ERROR;
inline constexpr auto NGTCP2_HP_MASKLEN = mwrap_ngtcp2_capture::value_NGTCP2_HP_MASKLEN;
inline constexpr auto NGTCP2_HP_SAMPLELEN = mwrap_ngtcp2_capture::value_NGTCP2_HP_SAMPLELEN;
inline constexpr auto NGTCP2_INTERNAL_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_INTERNAL_ERROR;
inline constexpr auto NGTCP2_INVALID_TOKEN = mwrap_ngtcp2_capture::value_NGTCP2_INVALID_TOKEN;
inline constexpr auto NGTCP2_KEY_UPDATE_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_KEY_UPDATE_ERROR;
inline constexpr auto NGTCP2_MAX_CIDLEN = mwrap_ngtcp2_capture::value_NGTCP2_MAX_CIDLEN;
inline constexpr auto NGTCP2_MAX_PMTUD_UDP_PAYLOAD_SIZE = mwrap_ngtcp2_capture::value_NGTCP2_MAX_PMTUD_UDP_PAYLOAD_SIZE;
inline constexpr auto NGTCP2_MAX_TX_UDP_PAYLOAD_SIZE = mwrap_ngtcp2_capture::value_NGTCP2_MAX_TX_UDP_PAYLOAD_SIZE;
inline constexpr auto NGTCP2_MAX_UDP_PAYLOAD_SIZE = mwrap_ngtcp2_capture::value_NGTCP2_MAX_UDP_PAYLOAD_SIZE;
inline constexpr auto NGTCP2_MAX_VARINT = mwrap_ngtcp2_capture::value_NGTCP2_MAX_VARINT;
inline constexpr auto NGTCP2_MICROSECONDS = mwrap_ngtcp2_capture::value_NGTCP2_MICROSECONDS;
inline constexpr auto NGTCP2_MILLISECONDS = mwrap_ngtcp2_capture::value_NGTCP2_MILLISECONDS;
inline constexpr auto NGTCP2_MINUTES = mwrap_ngtcp2_capture::value_NGTCP2_MINUTES;
inline constexpr auto NGTCP2_MIN_CIDLEN = mwrap_ngtcp2_capture::value_NGTCP2_MIN_CIDLEN;
inline constexpr auto NGTCP2_MIN_INITIAL_DCIDLEN = mwrap_ngtcp2_capture::value_NGTCP2_MIN_INITIAL_DCIDLEN;
inline constexpr auto NGTCP2_MIN_STATELESS_RESET_RANDLEN = mwrap_ngtcp2_capture::value_NGTCP2_MIN_STATELESS_RESET_RANDLEN;
inline constexpr auto NGTCP2_NANOSECONDS = mwrap_ngtcp2_capture::value_NGTCP2_NANOSECONDS;
inline constexpr auto NGTCP2_NO_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_NO_ERROR;
inline constexpr auto NGTCP2_NO_VIABLE_PATH = mwrap_ngtcp2_capture::value_NGTCP2_NO_VIABLE_PATH;
inline constexpr auto NGTCP2_PATH_CHALLENGE_DATALEN = mwrap_ngtcp2_capture::value_NGTCP2_PATH_CHALLENGE_DATALEN;
inline constexpr auto NGTCP2_PATH_VALIDATION_FLAG_NEW_TOKEN = mwrap_ngtcp2_capture::value_NGTCP2_PATH_VALIDATION_FLAG_NEW_TOKEN;
inline constexpr auto NGTCP2_PATH_VALIDATION_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_PATH_VALIDATION_FLAG_NONE;
inline constexpr auto NGTCP2_PATH_VALIDATION_FLAG_PREFERRED_ADDR = mwrap_ngtcp2_capture::value_NGTCP2_PATH_VALIDATION_FLAG_PREFERRED_ADDR;
inline constexpr auto NGTCP2_PKT_FLAG_FIXED_BIT_CLEAR = mwrap_ngtcp2_capture::value_NGTCP2_PKT_FLAG_FIXED_BIT_CLEAR;
inline constexpr auto NGTCP2_PKT_FLAG_KEY_PHASE = mwrap_ngtcp2_capture::value_NGTCP2_PKT_FLAG_KEY_PHASE;
inline constexpr auto NGTCP2_PKT_FLAG_LONG_FORM = mwrap_ngtcp2_capture::value_NGTCP2_PKT_FLAG_LONG_FORM;
inline constexpr auto NGTCP2_PKT_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_PKT_FLAG_NONE;
inline constexpr auto NGTCP2_PKT_INFO_V1 = mwrap_ngtcp2_capture::value_NGTCP2_PKT_INFO_V1;
inline constexpr auto NGTCP2_PKT_INFO_VERSION = mwrap_ngtcp2_capture::value_NGTCP2_PKT_INFO_VERSION;
inline constexpr auto NGTCP2_PROTOCOL_VIOLATION = mwrap_ngtcp2_capture::value_NGTCP2_PROTOCOL_VIOLATION;
inline constexpr auto NGTCP2_PROTO_VER_MAX = mwrap_ngtcp2_capture::value_NGTCP2_PROTO_VER_MAX;
inline constexpr auto NGTCP2_PROTO_VER_MIN = mwrap_ngtcp2_capture::value_NGTCP2_PROTO_VER_MIN;
inline constexpr auto NGTCP2_PROTO_VER_V1 = mwrap_ngtcp2_capture::value_NGTCP2_PROTO_VER_V1;
inline constexpr auto NGTCP2_PROTO_VER_V2 = mwrap_ngtcp2_capture::value_NGTCP2_PROTO_VER_V2;
inline constexpr auto NGTCP2_QLOG_WRITE_FLAG_FIN = mwrap_ngtcp2_capture::value_NGTCP2_QLOG_WRITE_FLAG_FIN;
inline constexpr auto NGTCP2_QLOG_WRITE_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_QLOG_WRITE_FLAG_NONE;
inline constexpr auto NGTCP2_RESERVED_VERSION_MASK = mwrap_ngtcp2_capture::value_NGTCP2_RESERVED_VERSION_MASK;
inline constexpr auto NGTCP2_RETRY_KEY_V1 = mwrap_ngtcp2_capture::value_NGTCP2_RETRY_KEY_V1;
inline constexpr auto NGTCP2_RETRY_KEY_V2 = mwrap_ngtcp2_capture::value_NGTCP2_RETRY_KEY_V2;
inline constexpr auto NGTCP2_RETRY_NONCE_V1 = mwrap_ngtcp2_capture::value_NGTCP2_RETRY_NONCE_V1;
inline constexpr auto NGTCP2_RETRY_NONCE_V2 = mwrap_ngtcp2_capture::value_NGTCP2_RETRY_NONCE_V2;
inline constexpr auto NGTCP2_SECONDS = mwrap_ngtcp2_capture::value_NGTCP2_SECONDS;
inline constexpr auto NGTCP2_SETTINGS_V1 = mwrap_ngtcp2_capture::value_NGTCP2_SETTINGS_V1;
inline constexpr auto NGTCP2_SETTINGS_V2 = mwrap_ngtcp2_capture::value_NGTCP2_SETTINGS_V2;
inline constexpr auto NGTCP2_SETTINGS_V3 = mwrap_ngtcp2_capture::value_NGTCP2_SETTINGS_V3;
inline constexpr auto NGTCP2_SETTINGS_V4 = mwrap_ngtcp2_capture::value_NGTCP2_SETTINGS_V4;
inline constexpr auto NGTCP2_SETTINGS_V5 = mwrap_ngtcp2_capture::value_NGTCP2_SETTINGS_V5;
inline constexpr auto NGTCP2_SETTINGS_VERSION = mwrap_ngtcp2_capture::value_NGTCP2_SETTINGS_VERSION;
inline constexpr auto NGTCP2_STATELESS_RESET_TOKENLEN = mwrap_ngtcp2_capture::value_NGTCP2_STATELESS_RESET_TOKENLEN;
inline constexpr auto NGTCP2_STREAM_CLOSE2_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_CLOSE2_FLAG_NONE;
inline constexpr auto NGTCP2_STREAM_CLOSE2_FLAG_RX_APP_ERROR_CODE_SET = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_CLOSE2_FLAG_RX_APP_ERROR_CODE_SET;
inline constexpr auto NGTCP2_STREAM_CLOSE2_FLAG_TX_APP_ERROR_CODE_SET = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_CLOSE2_FLAG_TX_APP_ERROR_CODE_SET;
inline constexpr auto NGTCP2_STREAM_CLOSE_FLAG_APP_ERROR_CODE_SET = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_CLOSE_FLAG_APP_ERROR_CODE_SET;
inline constexpr auto NGTCP2_STREAM_CLOSE_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_CLOSE_FLAG_NONE;
inline constexpr auto NGTCP2_STREAM_DATA_FLAG_0RTT = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_DATA_FLAG_0RTT;
inline constexpr auto NGTCP2_STREAM_DATA_FLAG_FIN = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_DATA_FLAG_FIN;
inline constexpr auto NGTCP2_STREAM_DATA_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_DATA_FLAG_NONE;
inline constexpr auto NGTCP2_STREAM_LIMIT_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_LIMIT_ERROR;
inline constexpr auto NGTCP2_STREAM_STATE_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_STREAM_STATE_ERROR;
inline constexpr auto NGTCP2_TLSEXT_QUIC_TRANSPORT_PARAMETERS_V1 = mwrap_ngtcp2_capture::value_NGTCP2_TLSEXT_QUIC_TRANSPORT_PARAMETERS_V1;
inline constexpr auto NGTCP2_TRANSPORT_PARAMETER_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_TRANSPORT_PARAMETER_ERROR;
inline constexpr auto NGTCP2_TRANSPORT_PARAMS_V1 = mwrap_ngtcp2_capture::value_NGTCP2_TRANSPORT_PARAMS_V1;
inline constexpr auto NGTCP2_TRANSPORT_PARAMS_VERSION = mwrap_ngtcp2_capture::value_NGTCP2_TRANSPORT_PARAMS_VERSION;
inline constexpr auto NGTCP2_VERSION = mwrap_ngtcp2_capture::value_NGTCP2_VERSION;
inline constexpr auto NGTCP2_VERSION_AGE = mwrap_ngtcp2_capture::value_NGTCP2_VERSION_AGE;
inline constexpr auto NGTCP2_VERSION_NEGOTIATION_ERROR = mwrap_ngtcp2_capture::value_NGTCP2_VERSION_NEGOTIATION_ERROR;
inline constexpr auto NGTCP2_VERSION_NUM = mwrap_ngtcp2_capture::value_NGTCP2_VERSION_NUM;
inline constexpr auto NGTCP2_WRITE_DATAGRAM_FLAG_MORE = mwrap_ngtcp2_capture::value_NGTCP2_WRITE_DATAGRAM_FLAG_MORE;
inline constexpr auto NGTCP2_WRITE_DATAGRAM_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_WRITE_DATAGRAM_FLAG_NONE;
inline constexpr auto NGTCP2_WRITE_DATAGRAM_FLAG_PADDING = mwrap_ngtcp2_capture::value_NGTCP2_WRITE_DATAGRAM_FLAG_PADDING;
inline constexpr auto NGTCP2_WRITE_STREAM_FLAG_FIN = mwrap_ngtcp2_capture::value_NGTCP2_WRITE_STREAM_FLAG_FIN;
inline constexpr auto NGTCP2_WRITE_STREAM_FLAG_MORE = mwrap_ngtcp2_capture::value_NGTCP2_WRITE_STREAM_FLAG_MORE;
inline constexpr auto NGTCP2_WRITE_STREAM_FLAG_NONE = mwrap_ngtcp2_capture::value_NGTCP2_WRITE_STREAM_FLAG_NONE;
inline constexpr auto NGTCP2_WRITE_STREAM_FLAG_PADDING = mwrap_ngtcp2_capture::value_NGTCP2_WRITE_STREAM_FLAG_PADDING;

// The calls the header writes as macros: each passes the version of the structures this build was compiled with.
inline ngtcp2_ssize ngtcp2_transport_params_encode(uint8_t *dest, size_t destlen, const ngtcp2_transport_params *params) {
    return ::ngtcp2_transport_params_encode_versioned(dest, destlen, NGTCP2_TRANSPORT_PARAMS_VERSION, params);
}
inline int ngtcp2_transport_params_decode(ngtcp2_transport_params *params, const uint8_t *data, size_t datalen) {
    return ::ngtcp2_transport_params_decode_versioned(NGTCP2_TRANSPORT_PARAMS_VERSION, params, data, datalen);
}
inline int ngtcp2_conn_client_new(ngtcp2_conn **pconn, const ngtcp2_cid *dcid, const ngtcp2_cid *scid, const ngtcp2_path *path, uint32_t client_chosen_version, const ngtcp2_callbacks *callbacks, const ngtcp2_settings *settings, const ngtcp2_transport_params *params, const ngtcp2_mem *mem, void *user_data) {
    return ::ngtcp2_conn_client_new_versioned(pconn, dcid, scid, path, client_chosen_version, NGTCP2_CALLBACKS_VERSION, callbacks, NGTCP2_SETTINGS_VERSION, settings, NGTCP2_TRANSPORT_PARAMS_VERSION, params, mem, user_data);
}
inline int ngtcp2_conn_server_new(ngtcp2_conn **pconn, const ngtcp2_cid *dcid, const ngtcp2_cid *scid, const ngtcp2_path *path, uint32_t client_chosen_version, const ngtcp2_callbacks *callbacks, const ngtcp2_settings *settings, const ngtcp2_transport_params *params, const ngtcp2_mem *mem, void *user_data) {
    return ::ngtcp2_conn_server_new_versioned(pconn, dcid, scid, path, client_chosen_version, NGTCP2_CALLBACKS_VERSION, callbacks, NGTCP2_SETTINGS_VERSION, settings, NGTCP2_TRANSPORT_PARAMS_VERSION, params, mem, user_data);
}
inline int ngtcp2_conn_read_pkt(ngtcp2_conn *conn, const ngtcp2_path *path, const ngtcp2_pkt_info *pi, const uint8_t *pkt, size_t pktlen, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_read_pkt_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, pkt, pktlen, ts);
}
inline ngtcp2_ssize ngtcp2_conn_write_pkt(ngtcp2_conn *conn, ngtcp2_path *path, ngtcp2_pkt_info *pi, uint8_t *dest, size_t destlen, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_write_pkt_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, dest, destlen, ts);
}
inline int ngtcp2_conn_set_local_transport_params(ngtcp2_conn *conn, const ngtcp2_transport_params *params) {
    return ::ngtcp2_conn_set_local_transport_params_versioned(conn, NGTCP2_TRANSPORT_PARAMS_VERSION, params);
}
inline ngtcp2_ssize ngtcp2_conn_write_stream(ngtcp2_conn *conn, ngtcp2_path *path, ngtcp2_pkt_info *pi, uint8_t *dest, size_t destlen, ngtcp2_ssize *pdatalen, uint32_t flags, int64_t stream_id, const uint8_t *data, size_t datalen, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_write_stream_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, dest, destlen, pdatalen, flags, stream_id, data, datalen, ts);
}
inline ngtcp2_ssize ngtcp2_conn_writev_stream(ngtcp2_conn *conn, ngtcp2_path *path, ngtcp2_pkt_info *pi, uint8_t *dest, size_t destlen, ngtcp2_ssize *pdatalen, uint32_t flags, int64_t stream_id, const ngtcp2_vec *datav, size_t datavcnt, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_writev_stream_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, dest, destlen, pdatalen, flags, stream_id, datav, datavcnt, ts);
}
inline ngtcp2_ssize ngtcp2_conn_write_datagram(ngtcp2_conn *conn, ngtcp2_path *path, ngtcp2_pkt_info *pi, uint8_t *dest, size_t destlen, int *paccepted, uint32_t flags, uint64_t dgram_id, const uint8_t *data, size_t datalen, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_write_datagram_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, dest, destlen, paccepted, flags, dgram_id, data, datalen, ts);
}
inline ngtcp2_ssize ngtcp2_conn_writev_datagram(ngtcp2_conn *conn, ngtcp2_path *path, ngtcp2_pkt_info *pi, uint8_t *dest, size_t destlen, int *paccepted, uint32_t flags, uint64_t dgram_id, const ngtcp2_vec *datav, size_t datavcnt, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_writev_datagram_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, dest, destlen, paccepted, flags, dgram_id, datav, datavcnt, ts);
}
inline void ngtcp2_conn_get_conn_info(ngtcp2_conn *conn, ngtcp2_conn_info *cinfo) {
    ::ngtcp2_conn_get_conn_info_versioned(conn, NGTCP2_CONN_INFO_VERSION, cinfo);
}
inline void ngtcp2_conn_get_conn_info2(const ngtcp2_conn *conn, ngtcp2_conn_info *cinfo) {
    ::ngtcp2_conn_get_conn_info2_versioned(conn, NGTCP2_CONN_INFO_VERSION, cinfo);
}
inline ngtcp2_ssize ngtcp2_conn_write_connection_close(ngtcp2_conn *conn, ngtcp2_path *path, ngtcp2_pkt_info *pi, uint8_t *dest, size_t destlen, const ngtcp2_ccerr *ccerr, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_write_connection_close_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, dest, destlen, ccerr, ts);
}
inline ngtcp2_ssize ngtcp2_conn_write_aggregate_pkt(ngtcp2_conn *conn, ngtcp2_path *path, ngtcp2_pkt_info *pi, uint8_t *buf, size_t buflen, size_t *pgsolen, ngtcp2_write_pkt write_pkt, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_write_aggregate_pkt_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, buf, buflen, pgsolen, write_pkt, ts);
}
inline ngtcp2_ssize ngtcp2_conn_write_aggregate_pkt2(ngtcp2_conn *conn, ngtcp2_path *path, ngtcp2_pkt_info *pi, uint8_t *buf, size_t buflen, size_t *pgsolen, ngtcp2_write_pkt write_pkt, size_t num_pkts, ngtcp2_tstamp ts) {
    return ::ngtcp2_conn_write_aggregate_pkt2_versioned(conn, path, NGTCP2_PKT_INFO_VERSION, pi, buf, buflen, pgsolen, write_pkt, num_pkts, ts);
}
inline void ngtcp2_settings_default(ngtcp2_settings *settings) {
    ::ngtcp2_settings_default_versioned(NGTCP2_SETTINGS_VERSION, settings);
}
inline void ngtcp2_transport_params_default(ngtcp2_transport_params *params) {
    ::ngtcp2_transport_params_default_versioned(NGTCP2_TRANSPORT_PARAMS_VERSION, params);
}
}  // namespace mcpplibs::mwrap::ngtcp2::macros
