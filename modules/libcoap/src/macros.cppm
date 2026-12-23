// mcpplibs.mwrap.libcoap.macros — the macros of <coap3/coap.h> under their original names in
// mcpplibs::mwrap::libcoap::macros (a named module cannot export a macro): constants, and the function-like
// macros as functions (coap_log and coap_log_<level>, the option and string helpers).
module;
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#ifndef _WIN32
#include <unistd.h>
#endif
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <coap3/coap.h>
#include <coap3/libcoap.h>
#include <coap3/coap_forward_decls.h>
#include <coap3/coap_address.h>
#include <coap3/coap_async.h>
#include <coap3/coap_block.h>
#include <coap3/coap_cache.h>
#include <coap3/coap_debug.h>
#include <coap3/coap_dtls.h>
#include <coap3/coap_encode.h>
#include <coap3/coap_event.h>
#include <coap3/coap_io.h>
#include <coap3/coap_mem.h>
#include <coap3/coap_net.h>
#include <coap3/coap_option.h>
#include <coap3/coap_oscore.h>
#include <coap3/coap_pdu.h>
#include <coap3/coap_prng.h>
#include <coap3/coap_proxy.h>
#include <coap3/coap_resource.h>
#include <coap3/coap_session.h>
#include <coap3/coap_str.h>
#include <coap3/coap_subscribe.h>
#include <coap3/coap_supported.h>
#include <coap3/coap_time.h>
#include <coap3/coap_uri.h>
#include <coap3/coap_ws.h>

namespace mwrap_libcoap_capture {
inline constexpr auto value_COAPS_DEFAULT_PORT = (COAPS_DEFAULT_PORT);
inline constexpr auto value_COAP_ATTR_FLAGS_RELEASE_NAME = (COAP_ATTR_FLAGS_RELEASE_NAME);
inline constexpr auto value_COAP_ATTR_FLAGS_RELEASE_VALUE = (COAP_ATTR_FLAGS_RELEASE_VALUE);
inline constexpr auto value_COAP_BERT_BASE = (COAP_BERT_BASE);
inline constexpr auto value_COAP_BLOCK_NOT_RANDOM_BLOCK1 = (COAP_BLOCK_NOT_RANDOM_BLOCK1);
inline constexpr auto value_COAP_BLOCK_NO_PREEMPTIVE_RTAG = (COAP_BLOCK_NO_PREEMPTIVE_RTAG);
inline constexpr auto value_COAP_BLOCK_SINGLE_BODY = (COAP_BLOCK_SINGLE_BODY);
inline constexpr auto value_COAP_BLOCK_STLESS_BLOCK2 = (COAP_BLOCK_STLESS_BLOCK2);
inline constexpr auto value_COAP_BLOCK_STLESS_FETCH = (COAP_BLOCK_STLESS_FETCH);
inline constexpr auto value_COAP_BLOCK_TRY_Q_BLOCK = (COAP_BLOCK_TRY_Q_BLOCK);
inline constexpr auto value_COAP_BLOCK_USE_LIBCOAP = (COAP_BLOCK_USE_LIBCOAP);
inline constexpr auto value_COAP_BLOCK_USE_M_Q_BLOCK = (COAP_BLOCK_USE_M_Q_BLOCK);
inline std::FILE* const value_COAP_DEBUG_FD = COAP_DEBUG_FD;
inline constexpr ::coap_fixed_point_t value_COAP_DEFAULT_ACK_RANDOM_FACTOR{1, 500};
inline constexpr ::coap_fixed_point_t value_COAP_DEFAULT_ACK_TIMEOUT{2, 0};
inline constexpr ::coap_fixed_point_t value_COAP_DEFAULT_DEFAULT_LEISURE{5, 0};
inline constexpr auto value_COAP_DEFAULT_HOP_LIMIT = (COAP_DEFAULT_HOP_LIMIT);
inline constexpr auto value_COAP_DEFAULT_MAX_AGE = (COAP_DEFAULT_MAX_AGE);
inline constexpr auto value_COAP_DEFAULT_MAX_LATENCY = (COAP_DEFAULT_MAX_LATENCY);
inline constexpr auto value_COAP_DEFAULT_MAX_PAYLOADS = (COAP_DEFAULT_MAX_PAYLOADS);
inline constexpr auto value_COAP_DEFAULT_MAX_RETRANSMIT = (COAP_DEFAULT_MAX_RETRANSMIT);
inline constexpr auto value_COAP_DEFAULT_MTU = (COAP_DEFAULT_MTU);
inline constexpr auto value_COAP_DEFAULT_NON_MAX_RETRANSMIT = (COAP_DEFAULT_NON_MAX_RETRANSMIT);
inline constexpr ::coap_fixed_point_t value_COAP_DEFAULT_NON_RECEIVE_TIMEOUT{4, 0};
inline constexpr ::coap_fixed_point_t value_COAP_DEFAULT_NON_TIMEOUT{2, 0};
inline constexpr auto value_COAP_DEFAULT_NSTART = (COAP_DEFAULT_NSTART);
inline constexpr auto value_COAP_DEFAULT_PORT = (COAP_DEFAULT_PORT);
inline constexpr auto value_COAP_DEFAULT_PROBING_RATE = (COAP_DEFAULT_PROBING_RATE);
inline constexpr auto value_COAP_DEFAULT_SCHEME = (COAP_DEFAULT_SCHEME);
inline constexpr auto value_COAP_DEFAULT_URI_WELLKNOWN = (COAP_DEFAULT_URI_WELLKNOWN);
inline constexpr auto value_COAP_DTLS_CPSK_SETUP_VERSION = (COAP_DTLS_CPSK_SETUP_VERSION);
inline constexpr auto value_COAP_DTLS_HINT_LENGTH = (COAP_DTLS_HINT_LENGTH);
inline constexpr auto value_COAP_DTLS_MAX_PSK = (COAP_DTLS_MAX_PSK);
inline constexpr auto value_COAP_DTLS_MAX_PSK_IDENTITY = (COAP_DTLS_MAX_PSK_IDENTITY);
inline constexpr auto value_COAP_DTLS_PKI_SETUP_VERSION = (COAP_DTLS_PKI_SETUP_VERSION);
inline constexpr auto value_COAP_DTLS_RPK_CERT_CN = (COAP_DTLS_RPK_CERT_CN);
inline constexpr auto value_COAP_DTLS_SPSK_SETUP_VERSION = (COAP_DTLS_SPSK_SETUP_VERSION);
inline constexpr auto value_COAP_ERROR_PHRASE_LENGTH = (COAP_ERROR_PHRASE_LENGTH);
inline std::FILE* const value_COAP_ERR_FD = COAP_ERR_FD;
inline constexpr auto value_COAP_INVALID_MID = (COAP_INVALID_MID);
inline constexpr auto value_COAP_INVALID_SOCKET = (COAP_INVALID_SOCKET);
inline constexpr auto value_COAP_INVALID_TID = (COAP_INVALID_TID);
inline constexpr auto value_COAP_IO_NO_WAIT = (COAP_IO_NO_WAIT);
inline constexpr auto value_COAP_IO_WAIT = (COAP_IO_WAIT);
inline constexpr auto value_COAP_LOG_CIPHERS = (COAP_LOG_CIPHERS);
inline constexpr auto value_COAP_MAX_BLOCK_SZX = (COAP_MAX_BLOCK_SZX);
inline constexpr auto value_COAP_MAX_EPOLL_EVENTS = (COAP_MAX_EPOLL_EVENTS);
inline constexpr auto value_COAP_MAX_LOGGING_LEVEL = (COAP_MAX_LOGGING_LEVEL);
inline constexpr auto value_COAP_MAX_OPT = (COAP_MAX_OPT);
inline constexpr auto value_COAP_MAX_STR_CONST_FUNC = (COAP_MAX_STR_CONST_FUNC);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_ACE_CBOR = (COAP_MEDIATYPE_APPLICATION_ACE_CBOR);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_CBOR = (COAP_MEDIATYPE_APPLICATION_CBOR);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COAP_GROUP_JSON = (COAP_MEDIATYPE_APPLICATION_COAP_GROUP_JSON);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT = (COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT0 = (COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT0);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COSE_KEY = (COAP_MEDIATYPE_APPLICATION_COSE_KEY);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COSE_KEY_SET = (COAP_MEDIATYPE_APPLICATION_COSE_KEY_SET);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COSE_MAC = (COAP_MEDIATYPE_APPLICATION_COSE_MAC);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COSE_MAC0 = (COAP_MEDIATYPE_APPLICATION_COSE_MAC0);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COSE_SIGN = (COAP_MEDIATYPE_APPLICATION_COSE_SIGN);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_COSE_SIGN1 = (COAP_MEDIATYPE_APPLICATION_COSE_SIGN1);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_CWT = (COAP_MEDIATYPE_APPLICATION_CWT);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_DOTS_CBOR = (COAP_MEDIATYPE_APPLICATION_DOTS_CBOR);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_EXI = (COAP_MEDIATYPE_APPLICATION_EXI);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_JSON = (COAP_MEDIATYPE_APPLICATION_JSON);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_LINK_FORMAT = (COAP_MEDIATYPE_APPLICATION_LINK_FORMAT);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_MB_CBOR_SEQ = (COAP_MEDIATYPE_APPLICATION_MB_CBOR_SEQ);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_OCTET_STREAM = (COAP_MEDIATYPE_APPLICATION_OCTET_STREAM);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_OSCORE = (COAP_MEDIATYPE_APPLICATION_OSCORE);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_RDF_XML = (COAP_MEDIATYPE_APPLICATION_RDF_XML);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_SENML_CBOR = (COAP_MEDIATYPE_APPLICATION_SENML_CBOR);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_SENML_EXI = (COAP_MEDIATYPE_APPLICATION_SENML_EXI);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_SENML_JSON = (COAP_MEDIATYPE_APPLICATION_SENML_JSON);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_SENML_XML = (COAP_MEDIATYPE_APPLICATION_SENML_XML);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_SENSML_CBOR = (COAP_MEDIATYPE_APPLICATION_SENSML_CBOR);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_SENSML_EXI = (COAP_MEDIATYPE_APPLICATION_SENSML_EXI);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_SENSML_JSON = (COAP_MEDIATYPE_APPLICATION_SENSML_JSON);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_SENSML_XML = (COAP_MEDIATYPE_APPLICATION_SENSML_XML);
inline constexpr auto value_COAP_MEDIATYPE_APPLICATION_XML = (COAP_MEDIATYPE_APPLICATION_XML);
inline constexpr auto value_COAP_MEDIATYPE_TEXT_PLAIN = (COAP_MEDIATYPE_TEXT_PLAIN);
inline constexpr auto value_COAP_OBSERVE_CANCEL = (COAP_OBSERVE_CANCEL);
inline constexpr auto value_COAP_OBSERVE_ESTABLISH = (COAP_OBSERVE_ESTABLISH);
inline constexpr auto value_COAP_OPTION_ACCEPT = (COAP_OPTION_ACCEPT);
inline constexpr auto value_COAP_OPTION_BLOCK1 = (COAP_OPTION_BLOCK1);
inline constexpr auto value_COAP_OPTION_BLOCK2 = (COAP_OPTION_BLOCK2);
inline constexpr auto value_COAP_OPTION_CONTENT_FORMAT = (COAP_OPTION_CONTENT_FORMAT);
inline constexpr auto value_COAP_OPTION_CONTENT_TYPE = (COAP_OPTION_CONTENT_TYPE);
inline constexpr auto value_COAP_OPTION_ECHO = (COAP_OPTION_ECHO);
inline constexpr auto value_COAP_OPTION_ETAG = (COAP_OPTION_ETAG);
inline constexpr auto value_COAP_OPTION_HOP_LIMIT = (COAP_OPTION_HOP_LIMIT);
inline constexpr auto value_COAP_OPTION_IF_MATCH = (COAP_OPTION_IF_MATCH);
inline constexpr auto value_COAP_OPTION_IF_NONE_MATCH = (COAP_OPTION_IF_NONE_MATCH);
inline constexpr auto value_COAP_OPTION_LOCATION_PATH = (COAP_OPTION_LOCATION_PATH);
inline constexpr auto value_COAP_OPTION_LOCATION_QUERY = (COAP_OPTION_LOCATION_QUERY);
inline constexpr auto value_COAP_OPTION_MAXAGE = (COAP_OPTION_MAXAGE);
inline constexpr auto value_COAP_OPTION_NORESPONSE = (COAP_OPTION_NORESPONSE);
inline constexpr auto value_COAP_OPTION_OBSERVE = (COAP_OPTION_OBSERVE);
inline constexpr auto value_COAP_OPTION_OSCORE = (COAP_OPTION_OSCORE);
inline constexpr auto value_COAP_OPTION_PROXY_SCHEME = (COAP_OPTION_PROXY_SCHEME);
inline constexpr auto value_COAP_OPTION_PROXY_URI = (COAP_OPTION_PROXY_URI);
inline constexpr auto value_COAP_OPTION_Q_BLOCK1 = (COAP_OPTION_Q_BLOCK1);
inline constexpr auto value_COAP_OPTION_Q_BLOCK2 = (COAP_OPTION_Q_BLOCK2);
inline constexpr auto value_COAP_OPTION_RTAG = (COAP_OPTION_RTAG);
inline constexpr auto value_COAP_OPTION_SIZE1 = (COAP_OPTION_SIZE1);
inline constexpr auto value_COAP_OPTION_SIZE2 = (COAP_OPTION_SIZE2);
inline constexpr auto value_COAP_OPTION_URI_HOST = (COAP_OPTION_URI_HOST);
inline constexpr auto value_COAP_OPTION_URI_PATH = (COAP_OPTION_URI_PATH);
inline constexpr auto value_COAP_OPTION_URI_PORT = (COAP_OPTION_URI_PORT);
inline constexpr auto value_COAP_OPTION_URI_QUERY = (COAP_OPTION_URI_QUERY);
inline constexpr auto value_COAP_OPT_ALL = (COAP_OPT_ALL);
inline constexpr auto value_COAP_OPT_FILTER_LONG = (COAP_OPT_FILTER_LONG);
inline constexpr auto value_COAP_OPT_FILTER_SHORT = (COAP_OPT_FILTER_SHORT);
inline constexpr auto value_COAP_PRINT_STATUS_ERROR = (COAP_PRINT_STATUS_ERROR);
inline constexpr auto value_COAP_PRINT_STATUS_MASK = (COAP_PRINT_STATUS_MASK);
inline constexpr auto value_COAP_PRINT_STATUS_MAX = (COAP_PRINT_STATUS_MAX);
inline constexpr auto value_COAP_PRINT_STATUS_TRUNC = (COAP_PRINT_STATUS_TRUNC);
inline constexpr auto value_COAP_RESOURCE_CHECK_TIME = (COAP_RESOURCE_CHECK_TIME);
inline constexpr auto value_COAP_RESOURCE_FLAGS_FORCE_SINGLE_BODY = (COAP_RESOURCE_FLAGS_FORCE_SINGLE_BODY);
inline constexpr auto value_COAP_RESOURCE_FLAGS_HAS_MCAST_SUPPORT = (COAP_RESOURCE_FLAGS_HAS_MCAST_SUPPORT);
inline constexpr auto value_COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_DELAYS = (COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_DELAYS);
inline constexpr auto value_COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_4_XX = (COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_4_XX);
inline constexpr auto value_COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_5_XX = (COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_5_XX);
inline constexpr auto value_COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_05 = (COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_05);
inline constexpr auto value_COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_XX = (COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_XX);
inline constexpr auto value_COAP_RESOURCE_FLAGS_MCAST_LIST = (COAP_RESOURCE_FLAGS_MCAST_LIST);
inline constexpr auto value_COAP_RESOURCE_FLAGS_NOTIFY_CON = (COAP_RESOURCE_FLAGS_NOTIFY_CON);
inline constexpr auto value_COAP_RESOURCE_FLAGS_NOTIFY_NON = (COAP_RESOURCE_FLAGS_NOTIFY_NON);
inline constexpr auto value_COAP_RESOURCE_FLAGS_NOTIFY_NON_ALWAYS = (COAP_RESOURCE_FLAGS_NOTIFY_NON_ALWAYS);
inline constexpr auto value_COAP_RESOURCE_FLAGS_OSCORE_ONLY = (COAP_RESOURCE_FLAGS_OSCORE_ONLY);
inline constexpr auto value_COAP_RESOURCE_FLAGS_RELEASE_URI = (COAP_RESOURCE_FLAGS_RELEASE_URI);
inline constexpr auto value_COAP_RESOURCE_HANDLE_WELLKNOWN_CORE = (COAP_RESOURCE_HANDLE_WELLKNOWN_CORE);
inline constexpr auto value_COAP_RESOURCE_HIDE_WELLKNOWN_CORE = (COAP_RESOURCE_HIDE_WELLKNOWN_CORE);
inline constexpr auto value_COAP_RESOURCE_SAFE_REQUEST_HANDLER = (COAP_RESOURCE_SAFE_REQUEST_HANDLER);
inline constexpr auto value_COAP_RESOURCE_USE_BLOCK_DATA_HANDLER = (COAP_RESOURCE_USE_BLOCK_DATA_HANDLER);
inline constexpr auto value_COAP_RXBUFFER_SIZE = (COAP_RXBUFFER_SIZE);
inline constexpr auto value_COAP_SIGNALING_OPTION_ALTERNATIVE_ADDRESS = (COAP_SIGNALING_OPTION_ALTERNATIVE_ADDRESS);
inline constexpr auto value_COAP_SIGNALING_OPTION_BAD_CSM_OPTION = (COAP_SIGNALING_OPTION_BAD_CSM_OPTION);
inline constexpr auto value_COAP_SIGNALING_OPTION_BLOCK_WISE_TRANSFER = (COAP_SIGNALING_OPTION_BLOCK_WISE_TRANSFER);
inline constexpr auto value_COAP_SIGNALING_OPTION_CUSTODY = (COAP_SIGNALING_OPTION_CUSTODY);
inline constexpr auto value_COAP_SIGNALING_OPTION_EXTENDED_TOKEN_LENGTH = (COAP_SIGNALING_OPTION_EXTENDED_TOKEN_LENGTH);
inline constexpr auto value_COAP_SIGNALING_OPTION_HOLD_OFF = (COAP_SIGNALING_OPTION_HOLD_OFF);
inline constexpr auto value_COAP_SIGNALING_OPTION_MAX_MESSAGE_SIZE = (COAP_SIGNALING_OPTION_MAX_MESSAGE_SIZE);
inline constexpr auto value_COAP_SOCKET_ERROR = (COAP_SOCKET_ERROR);
inline constexpr auto value_COAP_TICKS_PER_SECOND = (COAP_TICKS_PER_SECOND);
inline constexpr auto value_COAP_TOKEN_DEFAULT_MAX = (COAP_TOKEN_DEFAULT_MAX);
inline constexpr auto value_COAP_TOKEN_EXT_MAX = (COAP_TOKEN_EXT_MAX);
inline constexpr auto value_COAP_UNIX_PATH_MAX = (COAP_UNIX_PATH_MAX);
inline constexpr auto value_COAP_URI_SCHEME_ALL_COAP_BITS = (COAP_URI_SCHEME_ALL_COAP_BITS);
inline constexpr auto value_COAP_URI_SCHEME_COAPS_BIT = (COAP_URI_SCHEME_COAPS_BIT);
inline constexpr auto value_COAP_URI_SCHEME_COAPS_TCP_BIT = (COAP_URI_SCHEME_COAPS_TCP_BIT);
inline constexpr auto value_COAP_URI_SCHEME_COAPS_WS_BIT = (COAP_URI_SCHEME_COAPS_WS_BIT);
inline constexpr auto value_COAP_URI_SCHEME_COAP_BIT = (COAP_URI_SCHEME_COAP_BIT);
inline constexpr auto value_COAP_URI_SCHEME_COAP_TCP_BIT = (COAP_URI_SCHEME_COAP_TCP_BIT);
inline constexpr auto value_COAP_URI_SCHEME_COAP_WS_BIT = (COAP_URI_SCHEME_COAP_WS_BIT);
inline constexpr auto value_COAP_URI_SCHEME_HTTPS_BIT = (COAP_URI_SCHEME_HTTPS_BIT);
inline constexpr auto value_COAP_URI_SCHEME_HTTP_BIT = (COAP_URI_SCHEME_HTTP_BIT);
inline constexpr auto value_COAP_URI_SCHEME_SECURE_MASK = (COAP_URI_SCHEME_SECURE_MASK);
inline constexpr auto value_LIBCOAP_PACKAGE_BUGREPORT = (LIBCOAP_PACKAGE_BUGREPORT);
inline constexpr auto value_LIBCOAP_PACKAGE_NAME = (LIBCOAP_PACKAGE_NAME);
inline constexpr auto value_LIBCOAP_PACKAGE_STRING = (LIBCOAP_PACKAGE_STRING);
inline constexpr auto value_LIBCOAP_PACKAGE_URL = (LIBCOAP_PACKAGE_URL);
inline constexpr auto value_LIBCOAP_PACKAGE_VERSION = (LIBCOAP_PACKAGE_VERSION);
inline constexpr auto value_LIBCOAP_VERSION = (LIBCOAP_VERSION);
inline constexpr auto value_LOG_ALERT = (LOG_ALERT);
inline constexpr auto value_LOG_CRIT = (LOG_CRIT);
inline constexpr auto value_LOG_DEBUG = (LOG_DEBUG);
inline constexpr auto value_LOG_EMERG = (LOG_EMERG);
inline constexpr auto value_LOG_ERR = (LOG_ERR);
inline constexpr auto value_LOG_INFO = (LOG_INFO);
inline constexpr auto value_LOG_NOTICE = (LOG_NOTICE);
inline constexpr auto value_LOG_WARNING = (LOG_WARNING);
inline int close_socket(coap_fd_t fd) { return coap_closesocket(fd); }
template <class... Args>
inline void log_at(coap_log_t level, const char* format, Args... args) { coap_log(level, format, args...); }
template <class... Args>
inline void dtls_log_at(coap_log_t level, const char* format, Args... args) { coap_dtls_log(level, format, args...); }
}  // namespace mwrap_libcoap_capture

#undef COAPS_DEFAULT_PORT
#undef COAP_ATTR_FLAGS_RELEASE_NAME
#undef COAP_ATTR_FLAGS_RELEASE_VALUE
#undef COAP_BERT_BASE
#undef COAP_BLOCK_NOT_RANDOM_BLOCK1
#undef COAP_BLOCK_NO_PREEMPTIVE_RTAG
#undef COAP_BLOCK_SINGLE_BODY
#undef COAP_BLOCK_STLESS_BLOCK2
#undef COAP_BLOCK_STLESS_FETCH
#undef COAP_BLOCK_TRY_Q_BLOCK
#undef COAP_BLOCK_USE_LIBCOAP
#undef COAP_BLOCK_USE_M_Q_BLOCK
#undef COAP_DEBUG_FD
#undef COAP_DEFAULT_ACK_RANDOM_FACTOR
#undef COAP_DEFAULT_ACK_TIMEOUT
#undef COAP_DEFAULT_DEFAULT_LEISURE
#undef COAP_DEFAULT_HOP_LIMIT
#undef COAP_DEFAULT_MAX_AGE
#undef COAP_DEFAULT_MAX_LATENCY
#undef COAP_DEFAULT_MAX_PAYLOADS
#undef COAP_DEFAULT_MAX_RETRANSMIT
#undef COAP_DEFAULT_MTU
#undef COAP_DEFAULT_NON_MAX_RETRANSMIT
#undef COAP_DEFAULT_NON_RECEIVE_TIMEOUT
#undef COAP_DEFAULT_NON_TIMEOUT
#undef COAP_DEFAULT_NSTART
#undef COAP_DEFAULT_PORT
#undef COAP_DEFAULT_PROBING_RATE
#undef COAP_DEFAULT_SCHEME
#undef COAP_DEFAULT_URI_WELLKNOWN
#undef COAP_DTLS_CPSK_SETUP_VERSION
#undef COAP_DTLS_HINT_LENGTH
#undef COAP_DTLS_MAX_PSK
#undef COAP_DTLS_MAX_PSK_IDENTITY
#undef COAP_DTLS_PKI_SETUP_VERSION
#undef COAP_DTLS_RPK_CERT_CN
#undef COAP_DTLS_SPSK_SETUP_VERSION
#undef COAP_ERROR_PHRASE_LENGTH
#undef COAP_ERR_FD
#undef COAP_INVALID_MID
#undef COAP_INVALID_SOCKET
#undef COAP_INVALID_TID
#undef COAP_IO_NO_WAIT
#undef COAP_IO_WAIT
#undef COAP_LOG_CIPHERS
#undef COAP_MAX_BLOCK_SZX
#undef COAP_MAX_EPOLL_EVENTS
#undef COAP_MAX_LOGGING_LEVEL
#undef COAP_MAX_OPT
#undef COAP_MAX_STR_CONST_FUNC
#undef COAP_MEDIATYPE_APPLICATION_ACE_CBOR
#undef COAP_MEDIATYPE_APPLICATION_CBOR
#undef COAP_MEDIATYPE_APPLICATION_COAP_GROUP_JSON
#undef COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT
#undef COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT0
#undef COAP_MEDIATYPE_APPLICATION_COSE_KEY
#undef COAP_MEDIATYPE_APPLICATION_COSE_KEY_SET
#undef COAP_MEDIATYPE_APPLICATION_COSE_MAC
#undef COAP_MEDIATYPE_APPLICATION_COSE_MAC0
#undef COAP_MEDIATYPE_APPLICATION_COSE_SIGN
#undef COAP_MEDIATYPE_APPLICATION_COSE_SIGN1
#undef COAP_MEDIATYPE_APPLICATION_CWT
#undef COAP_MEDIATYPE_APPLICATION_DOTS_CBOR
#undef COAP_MEDIATYPE_APPLICATION_EXI
#undef COAP_MEDIATYPE_APPLICATION_JSON
#undef COAP_MEDIATYPE_APPLICATION_LINK_FORMAT
#undef COAP_MEDIATYPE_APPLICATION_MB_CBOR_SEQ
#undef COAP_MEDIATYPE_APPLICATION_OCTET_STREAM
#undef COAP_MEDIATYPE_APPLICATION_OSCORE
#undef COAP_MEDIATYPE_APPLICATION_RDF_XML
#undef COAP_MEDIATYPE_APPLICATION_SENML_CBOR
#undef COAP_MEDIATYPE_APPLICATION_SENML_EXI
#undef COAP_MEDIATYPE_APPLICATION_SENML_JSON
#undef COAP_MEDIATYPE_APPLICATION_SENML_XML
#undef COAP_MEDIATYPE_APPLICATION_SENSML_CBOR
#undef COAP_MEDIATYPE_APPLICATION_SENSML_EXI
#undef COAP_MEDIATYPE_APPLICATION_SENSML_JSON
#undef COAP_MEDIATYPE_APPLICATION_SENSML_XML
#undef COAP_MEDIATYPE_APPLICATION_XML
#undef COAP_MEDIATYPE_TEXT_PLAIN
#undef COAP_OBSERVE_CANCEL
#undef COAP_OBSERVE_ESTABLISH
#undef COAP_OPTION_ACCEPT
#undef COAP_OPTION_BLOCK1
#undef COAP_OPTION_BLOCK2
#undef COAP_OPTION_CONTENT_FORMAT
#undef COAP_OPTION_CONTENT_TYPE
#undef COAP_OPTION_ECHO
#undef COAP_OPTION_ETAG
#undef COAP_OPTION_HOP_LIMIT
#undef COAP_OPTION_IF_MATCH
#undef COAP_OPTION_IF_NONE_MATCH
#undef COAP_OPTION_LOCATION_PATH
#undef COAP_OPTION_LOCATION_QUERY
#undef COAP_OPTION_MAXAGE
#undef COAP_OPTION_NORESPONSE
#undef COAP_OPTION_OBSERVE
#undef COAP_OPTION_OSCORE
#undef COAP_OPTION_PROXY_SCHEME
#undef COAP_OPTION_PROXY_URI
#undef COAP_OPTION_Q_BLOCK1
#undef COAP_OPTION_Q_BLOCK2
#undef COAP_OPTION_RTAG
#undef COAP_OPTION_SIZE1
#undef COAP_OPTION_SIZE2
#undef COAP_OPTION_URI_HOST
#undef COAP_OPTION_URI_PATH
#undef COAP_OPTION_URI_PORT
#undef COAP_OPTION_URI_QUERY
#undef COAP_OPT_ALL
#undef COAP_OPT_FILTER_LONG
#undef COAP_OPT_FILTER_SHORT
#undef COAP_PRINT_STATUS_ERROR
#undef COAP_PRINT_STATUS_MASK
#undef COAP_PRINT_STATUS_MAX
#undef COAP_PRINT_STATUS_TRUNC
#undef COAP_RESOURCE_CHECK_TIME
#undef COAP_RESOURCE_FLAGS_FORCE_SINGLE_BODY
#undef COAP_RESOURCE_FLAGS_HAS_MCAST_SUPPORT
#undef COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_DELAYS
#undef COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_4_XX
#undef COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_5_XX
#undef COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_05
#undef COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_XX
#undef COAP_RESOURCE_FLAGS_MCAST_LIST
#undef COAP_RESOURCE_FLAGS_NOTIFY_CON
#undef COAP_RESOURCE_FLAGS_NOTIFY_NON
#undef COAP_RESOURCE_FLAGS_NOTIFY_NON_ALWAYS
#undef COAP_RESOURCE_FLAGS_OSCORE_ONLY
#undef COAP_RESOURCE_FLAGS_RELEASE_URI
#undef COAP_RESOURCE_HANDLE_WELLKNOWN_CORE
#undef COAP_RESOURCE_HIDE_WELLKNOWN_CORE
#undef COAP_RESOURCE_SAFE_REQUEST_HANDLER
#undef COAP_RESOURCE_USE_BLOCK_DATA_HANDLER
#undef COAP_RXBUFFER_SIZE
#undef COAP_SIGNALING_OPTION_ALTERNATIVE_ADDRESS
#undef COAP_SIGNALING_OPTION_BAD_CSM_OPTION
#undef COAP_SIGNALING_OPTION_BLOCK_WISE_TRANSFER
#undef COAP_SIGNALING_OPTION_CUSTODY
#undef COAP_SIGNALING_OPTION_EXTENDED_TOKEN_LENGTH
#undef COAP_SIGNALING_OPTION_HOLD_OFF
#undef COAP_SIGNALING_OPTION_MAX_MESSAGE_SIZE
#undef COAP_SOCKET_ERROR
#undef COAP_TICKS_PER_SECOND
#undef COAP_TOKEN_DEFAULT_MAX
#undef COAP_TOKEN_EXT_MAX
#undef COAP_UNIX_PATH_MAX
#undef COAP_URI_SCHEME_ALL_COAP_BITS
#undef COAP_URI_SCHEME_COAPS_BIT
#undef COAP_URI_SCHEME_COAPS_TCP_BIT
#undef COAP_URI_SCHEME_COAPS_WS_BIT
#undef COAP_URI_SCHEME_COAP_BIT
#undef COAP_URI_SCHEME_COAP_TCP_BIT
#undef COAP_URI_SCHEME_COAP_WS_BIT
#undef COAP_URI_SCHEME_HTTPS_BIT
#undef COAP_URI_SCHEME_HTTP_BIT
#undef COAP_URI_SCHEME_SECURE_MASK
#undef LIBCOAP_PACKAGE_BUGREPORT
#undef LIBCOAP_PACKAGE_NAME
#undef LIBCOAP_PACKAGE_STRING
#undef LIBCOAP_PACKAGE_URL
#undef LIBCOAP_PACKAGE_VERSION
#undef LIBCOAP_VERSION
#undef LOG_ALERT
#undef LOG_CRIT
#undef LOG_DEBUG
#undef LOG_EMERG
#undef LOG_ERR
#undef LOG_INFO
#undef LOG_NOTICE
#undef LOG_WARNING
#undef coap_closesocket

#undef COAP_OPTION_DATA
#undef COAP_OPTION_KEY
#undef COAP_OPTION_LENGTH
#undef COAP_OPT_BLOCK_END_BYTE
#undef COAP_OPT_BLOCK_LAST
#undef COAP_OPT_BLOCK_MORE
#undef COAP_OPT_BLOCK_SZX
#undef COAP_PRINT_OUTPUT_LENGTH
#undef COAP_PROTO_NOT_RELIABLE
#undef COAP_PROTO_RELIABLE
#undef COAP_RESPONSE_CLASS
#undef COAP_RESPONSE_CODE
#undef COAP_SET_STR
#undef COAP_SIGNALING_CODE
#undef PCHAR
#undef coap_binary_equal
#undef coap_dtls_log
#undef coap_join_mcast_group
#undef coap_log
#undef coap_log_alert
#undef coap_log_crit
#undef coap_log_debug
#undef coap_log_emerg
#undef coap_log_err
#undef coap_log_info
#undef coap_log_notice
#undef coap_log_oscore
#undef coap_log_warn
#undef coap_read
#undef coap_run_once
#undef coap_send_large
#undef coap_string_equal
#undef coap_write

export module mcpplibs.mwrap.libcoap.macros;

export namespace mcpplibs::mwrap::libcoap::macros {
inline constexpr auto COAPS_DEFAULT_PORT = mwrap_libcoap_capture::value_COAPS_DEFAULT_PORT;
inline constexpr auto COAP_ATTR_FLAGS_RELEASE_NAME = mwrap_libcoap_capture::value_COAP_ATTR_FLAGS_RELEASE_NAME;
inline constexpr auto COAP_ATTR_FLAGS_RELEASE_VALUE = mwrap_libcoap_capture::value_COAP_ATTR_FLAGS_RELEASE_VALUE;
inline constexpr auto COAP_BERT_BASE = mwrap_libcoap_capture::value_COAP_BERT_BASE;
inline constexpr auto COAP_BLOCK_NOT_RANDOM_BLOCK1 = mwrap_libcoap_capture::value_COAP_BLOCK_NOT_RANDOM_BLOCK1;
inline constexpr auto COAP_BLOCK_NO_PREEMPTIVE_RTAG = mwrap_libcoap_capture::value_COAP_BLOCK_NO_PREEMPTIVE_RTAG;
inline constexpr auto COAP_BLOCK_SINGLE_BODY = mwrap_libcoap_capture::value_COAP_BLOCK_SINGLE_BODY;
inline constexpr auto COAP_BLOCK_STLESS_BLOCK2 = mwrap_libcoap_capture::value_COAP_BLOCK_STLESS_BLOCK2;
inline constexpr auto COAP_BLOCK_STLESS_FETCH = mwrap_libcoap_capture::value_COAP_BLOCK_STLESS_FETCH;
inline constexpr auto COAP_BLOCK_TRY_Q_BLOCK = mwrap_libcoap_capture::value_COAP_BLOCK_TRY_Q_BLOCK;
inline constexpr auto COAP_BLOCK_USE_LIBCOAP = mwrap_libcoap_capture::value_COAP_BLOCK_USE_LIBCOAP;
inline constexpr auto COAP_BLOCK_USE_M_Q_BLOCK = mwrap_libcoap_capture::value_COAP_BLOCK_USE_M_Q_BLOCK;
inline std::FILE* const COAP_DEBUG_FD = mwrap_libcoap_capture::value_COAP_DEBUG_FD;
inline constexpr auto COAP_DEFAULT_ACK_RANDOM_FACTOR = mwrap_libcoap_capture::value_COAP_DEFAULT_ACK_RANDOM_FACTOR;
inline constexpr auto COAP_DEFAULT_ACK_TIMEOUT = mwrap_libcoap_capture::value_COAP_DEFAULT_ACK_TIMEOUT;
inline constexpr auto COAP_DEFAULT_DEFAULT_LEISURE = mwrap_libcoap_capture::value_COAP_DEFAULT_DEFAULT_LEISURE;
inline constexpr auto COAP_DEFAULT_HOP_LIMIT = mwrap_libcoap_capture::value_COAP_DEFAULT_HOP_LIMIT;
inline constexpr auto COAP_DEFAULT_MAX_AGE = mwrap_libcoap_capture::value_COAP_DEFAULT_MAX_AGE;
inline constexpr auto COAP_DEFAULT_MAX_LATENCY = mwrap_libcoap_capture::value_COAP_DEFAULT_MAX_LATENCY;
inline constexpr auto COAP_DEFAULT_MAX_PAYLOADS = mwrap_libcoap_capture::value_COAP_DEFAULT_MAX_PAYLOADS;
inline constexpr auto COAP_DEFAULT_MAX_RETRANSMIT = mwrap_libcoap_capture::value_COAP_DEFAULT_MAX_RETRANSMIT;
inline constexpr auto COAP_DEFAULT_MTU = mwrap_libcoap_capture::value_COAP_DEFAULT_MTU;
inline constexpr auto COAP_DEFAULT_NON_MAX_RETRANSMIT = mwrap_libcoap_capture::value_COAP_DEFAULT_NON_MAX_RETRANSMIT;
inline constexpr auto COAP_DEFAULT_NON_RECEIVE_TIMEOUT = mwrap_libcoap_capture::value_COAP_DEFAULT_NON_RECEIVE_TIMEOUT;
inline constexpr auto COAP_DEFAULT_NON_TIMEOUT = mwrap_libcoap_capture::value_COAP_DEFAULT_NON_TIMEOUT;
inline constexpr auto COAP_DEFAULT_NSTART = mwrap_libcoap_capture::value_COAP_DEFAULT_NSTART;
inline constexpr auto COAP_DEFAULT_PORT = mwrap_libcoap_capture::value_COAP_DEFAULT_PORT;
inline constexpr auto COAP_DEFAULT_PROBING_RATE = mwrap_libcoap_capture::value_COAP_DEFAULT_PROBING_RATE;
inline constexpr auto COAP_DEFAULT_SCHEME = mwrap_libcoap_capture::value_COAP_DEFAULT_SCHEME;
inline constexpr auto COAP_DEFAULT_URI_WELLKNOWN = mwrap_libcoap_capture::value_COAP_DEFAULT_URI_WELLKNOWN;
inline constexpr auto COAP_DTLS_CPSK_SETUP_VERSION = mwrap_libcoap_capture::value_COAP_DTLS_CPSK_SETUP_VERSION;
inline constexpr auto COAP_DTLS_HINT_LENGTH = mwrap_libcoap_capture::value_COAP_DTLS_HINT_LENGTH;
inline constexpr auto COAP_DTLS_MAX_PSK = mwrap_libcoap_capture::value_COAP_DTLS_MAX_PSK;
inline constexpr auto COAP_DTLS_MAX_PSK_IDENTITY = mwrap_libcoap_capture::value_COAP_DTLS_MAX_PSK_IDENTITY;
inline constexpr auto COAP_DTLS_PKI_SETUP_VERSION = mwrap_libcoap_capture::value_COAP_DTLS_PKI_SETUP_VERSION;
inline constexpr auto COAP_DTLS_RPK_CERT_CN = mwrap_libcoap_capture::value_COAP_DTLS_RPK_CERT_CN;
inline constexpr auto COAP_DTLS_SPSK_SETUP_VERSION = mwrap_libcoap_capture::value_COAP_DTLS_SPSK_SETUP_VERSION;
inline constexpr auto COAP_ERROR_PHRASE_LENGTH = mwrap_libcoap_capture::value_COAP_ERROR_PHRASE_LENGTH;
inline std::FILE* const COAP_ERR_FD = mwrap_libcoap_capture::value_COAP_ERR_FD;
inline constexpr auto COAP_INVALID_MID = mwrap_libcoap_capture::value_COAP_INVALID_MID;
inline constexpr auto COAP_INVALID_SOCKET = mwrap_libcoap_capture::value_COAP_INVALID_SOCKET;
inline constexpr auto COAP_INVALID_TID = mwrap_libcoap_capture::value_COAP_INVALID_TID;
inline constexpr auto COAP_IO_NO_WAIT = mwrap_libcoap_capture::value_COAP_IO_NO_WAIT;
inline constexpr auto COAP_IO_WAIT = mwrap_libcoap_capture::value_COAP_IO_WAIT;
inline constexpr auto COAP_LOG_CIPHERS = mwrap_libcoap_capture::value_COAP_LOG_CIPHERS;
inline constexpr auto COAP_MAX_BLOCK_SZX = mwrap_libcoap_capture::value_COAP_MAX_BLOCK_SZX;
inline constexpr auto COAP_MAX_EPOLL_EVENTS = mwrap_libcoap_capture::value_COAP_MAX_EPOLL_EVENTS;
inline constexpr auto COAP_MAX_LOGGING_LEVEL = mwrap_libcoap_capture::value_COAP_MAX_LOGGING_LEVEL;
inline constexpr auto COAP_MAX_OPT = mwrap_libcoap_capture::value_COAP_MAX_OPT;
inline constexpr auto COAP_MAX_STR_CONST_FUNC = mwrap_libcoap_capture::value_COAP_MAX_STR_CONST_FUNC;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_ACE_CBOR = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_ACE_CBOR;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_CBOR = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_CBOR;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COAP_GROUP_JSON = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COAP_GROUP_JSON;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT0 = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COSE_ENCRYPT0;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COSE_KEY = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COSE_KEY;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COSE_KEY_SET = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COSE_KEY_SET;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COSE_MAC = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COSE_MAC;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COSE_MAC0 = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COSE_MAC0;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COSE_SIGN = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COSE_SIGN;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_COSE_SIGN1 = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_COSE_SIGN1;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_CWT = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_CWT;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_DOTS_CBOR = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_DOTS_CBOR;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_EXI = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_EXI;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_JSON = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_JSON;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_LINK_FORMAT = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_LINK_FORMAT;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_MB_CBOR_SEQ = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_MB_CBOR_SEQ;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_OCTET_STREAM = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_OCTET_STREAM;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_OSCORE = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_OSCORE;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_RDF_XML = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_RDF_XML;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_SENML_CBOR = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_SENML_CBOR;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_SENML_EXI = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_SENML_EXI;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_SENML_JSON = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_SENML_JSON;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_SENML_XML = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_SENML_XML;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_SENSML_CBOR = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_SENSML_CBOR;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_SENSML_EXI = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_SENSML_EXI;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_SENSML_JSON = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_SENSML_JSON;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_SENSML_XML = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_SENSML_XML;
inline constexpr auto COAP_MEDIATYPE_APPLICATION_XML = mwrap_libcoap_capture::value_COAP_MEDIATYPE_APPLICATION_XML;
inline constexpr auto COAP_MEDIATYPE_TEXT_PLAIN = mwrap_libcoap_capture::value_COAP_MEDIATYPE_TEXT_PLAIN;
inline constexpr auto COAP_OBSERVE_CANCEL = mwrap_libcoap_capture::value_COAP_OBSERVE_CANCEL;
inline constexpr auto COAP_OBSERVE_ESTABLISH = mwrap_libcoap_capture::value_COAP_OBSERVE_ESTABLISH;
inline constexpr auto COAP_OPTION_ACCEPT = mwrap_libcoap_capture::value_COAP_OPTION_ACCEPT;
inline constexpr auto COAP_OPTION_BLOCK1 = mwrap_libcoap_capture::value_COAP_OPTION_BLOCK1;
inline constexpr auto COAP_OPTION_BLOCK2 = mwrap_libcoap_capture::value_COAP_OPTION_BLOCK2;
inline constexpr auto COAP_OPTION_CONTENT_FORMAT = mwrap_libcoap_capture::value_COAP_OPTION_CONTENT_FORMAT;
inline constexpr auto COAP_OPTION_CONTENT_TYPE = mwrap_libcoap_capture::value_COAP_OPTION_CONTENT_TYPE;
inline constexpr auto COAP_OPTION_ECHO = mwrap_libcoap_capture::value_COAP_OPTION_ECHO;
inline constexpr auto COAP_OPTION_ETAG = mwrap_libcoap_capture::value_COAP_OPTION_ETAG;
inline constexpr auto COAP_OPTION_HOP_LIMIT = mwrap_libcoap_capture::value_COAP_OPTION_HOP_LIMIT;
inline constexpr auto COAP_OPTION_IF_MATCH = mwrap_libcoap_capture::value_COAP_OPTION_IF_MATCH;
inline constexpr auto COAP_OPTION_IF_NONE_MATCH = mwrap_libcoap_capture::value_COAP_OPTION_IF_NONE_MATCH;
inline constexpr auto COAP_OPTION_LOCATION_PATH = mwrap_libcoap_capture::value_COAP_OPTION_LOCATION_PATH;
inline constexpr auto COAP_OPTION_LOCATION_QUERY = mwrap_libcoap_capture::value_COAP_OPTION_LOCATION_QUERY;
inline constexpr auto COAP_OPTION_MAXAGE = mwrap_libcoap_capture::value_COAP_OPTION_MAXAGE;
inline constexpr auto COAP_OPTION_NORESPONSE = mwrap_libcoap_capture::value_COAP_OPTION_NORESPONSE;
inline constexpr auto COAP_OPTION_OBSERVE = mwrap_libcoap_capture::value_COAP_OPTION_OBSERVE;
inline constexpr auto COAP_OPTION_OSCORE = mwrap_libcoap_capture::value_COAP_OPTION_OSCORE;
inline constexpr auto COAP_OPTION_PROXY_SCHEME = mwrap_libcoap_capture::value_COAP_OPTION_PROXY_SCHEME;
inline constexpr auto COAP_OPTION_PROXY_URI = mwrap_libcoap_capture::value_COAP_OPTION_PROXY_URI;
inline constexpr auto COAP_OPTION_Q_BLOCK1 = mwrap_libcoap_capture::value_COAP_OPTION_Q_BLOCK1;
inline constexpr auto COAP_OPTION_Q_BLOCK2 = mwrap_libcoap_capture::value_COAP_OPTION_Q_BLOCK2;
inline constexpr auto COAP_OPTION_RTAG = mwrap_libcoap_capture::value_COAP_OPTION_RTAG;
inline constexpr auto COAP_OPTION_SIZE1 = mwrap_libcoap_capture::value_COAP_OPTION_SIZE1;
inline constexpr auto COAP_OPTION_SIZE2 = mwrap_libcoap_capture::value_COAP_OPTION_SIZE2;
inline constexpr auto COAP_OPTION_URI_HOST = mwrap_libcoap_capture::value_COAP_OPTION_URI_HOST;
inline constexpr auto COAP_OPTION_URI_PATH = mwrap_libcoap_capture::value_COAP_OPTION_URI_PATH;
inline constexpr auto COAP_OPTION_URI_PORT = mwrap_libcoap_capture::value_COAP_OPTION_URI_PORT;
inline constexpr auto COAP_OPTION_URI_QUERY = mwrap_libcoap_capture::value_COAP_OPTION_URI_QUERY;
inline constexpr auto COAP_OPT_ALL = mwrap_libcoap_capture::value_COAP_OPT_ALL;
inline constexpr auto COAP_OPT_FILTER_LONG = mwrap_libcoap_capture::value_COAP_OPT_FILTER_LONG;
inline constexpr auto COAP_OPT_FILTER_SHORT = mwrap_libcoap_capture::value_COAP_OPT_FILTER_SHORT;
inline constexpr auto COAP_PRINT_STATUS_ERROR = mwrap_libcoap_capture::value_COAP_PRINT_STATUS_ERROR;
inline constexpr auto COAP_PRINT_STATUS_MASK = mwrap_libcoap_capture::value_COAP_PRINT_STATUS_MASK;
inline constexpr auto COAP_PRINT_STATUS_MAX = mwrap_libcoap_capture::value_COAP_PRINT_STATUS_MAX;
inline constexpr auto COAP_PRINT_STATUS_TRUNC = mwrap_libcoap_capture::value_COAP_PRINT_STATUS_TRUNC;
inline constexpr auto COAP_RESOURCE_CHECK_TIME = mwrap_libcoap_capture::value_COAP_RESOURCE_CHECK_TIME;
inline constexpr auto COAP_RESOURCE_FLAGS_FORCE_SINGLE_BODY = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_FORCE_SINGLE_BODY;
inline constexpr auto COAP_RESOURCE_FLAGS_HAS_MCAST_SUPPORT = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_HAS_MCAST_SUPPORT;
inline constexpr auto COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_DELAYS = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_DELAYS;
inline constexpr auto COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_4_XX = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_4_XX;
inline constexpr auto COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_5_XX = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_LIB_DIS_MCAST_SUPPRESS_5_XX;
inline constexpr auto COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_05 = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_05;
inline constexpr auto COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_XX = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_LIB_ENA_MCAST_SUPPRESS_2_XX;
inline constexpr auto COAP_RESOURCE_FLAGS_MCAST_LIST = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_MCAST_LIST;
inline constexpr auto COAP_RESOURCE_FLAGS_NOTIFY_CON = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_NOTIFY_CON;
inline constexpr auto COAP_RESOURCE_FLAGS_NOTIFY_NON = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_NOTIFY_NON;
inline constexpr auto COAP_RESOURCE_FLAGS_NOTIFY_NON_ALWAYS = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_NOTIFY_NON_ALWAYS;
inline constexpr auto COAP_RESOURCE_FLAGS_OSCORE_ONLY = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_OSCORE_ONLY;
inline constexpr auto COAP_RESOURCE_FLAGS_RELEASE_URI = mwrap_libcoap_capture::value_COAP_RESOURCE_FLAGS_RELEASE_URI;
inline constexpr auto COAP_RESOURCE_HANDLE_WELLKNOWN_CORE = mwrap_libcoap_capture::value_COAP_RESOURCE_HANDLE_WELLKNOWN_CORE;
inline constexpr auto COAP_RESOURCE_HIDE_WELLKNOWN_CORE = mwrap_libcoap_capture::value_COAP_RESOURCE_HIDE_WELLKNOWN_CORE;
inline constexpr auto COAP_RESOURCE_SAFE_REQUEST_HANDLER = mwrap_libcoap_capture::value_COAP_RESOURCE_SAFE_REQUEST_HANDLER;
inline constexpr auto COAP_RESOURCE_USE_BLOCK_DATA_HANDLER = mwrap_libcoap_capture::value_COAP_RESOURCE_USE_BLOCK_DATA_HANDLER;
inline constexpr auto COAP_RXBUFFER_SIZE = mwrap_libcoap_capture::value_COAP_RXBUFFER_SIZE;
inline constexpr auto COAP_SIGNALING_OPTION_ALTERNATIVE_ADDRESS = mwrap_libcoap_capture::value_COAP_SIGNALING_OPTION_ALTERNATIVE_ADDRESS;
inline constexpr auto COAP_SIGNALING_OPTION_BAD_CSM_OPTION = mwrap_libcoap_capture::value_COAP_SIGNALING_OPTION_BAD_CSM_OPTION;
inline constexpr auto COAP_SIGNALING_OPTION_BLOCK_WISE_TRANSFER = mwrap_libcoap_capture::value_COAP_SIGNALING_OPTION_BLOCK_WISE_TRANSFER;
inline constexpr auto COAP_SIGNALING_OPTION_CUSTODY = mwrap_libcoap_capture::value_COAP_SIGNALING_OPTION_CUSTODY;
inline constexpr auto COAP_SIGNALING_OPTION_EXTENDED_TOKEN_LENGTH = mwrap_libcoap_capture::value_COAP_SIGNALING_OPTION_EXTENDED_TOKEN_LENGTH;
inline constexpr auto COAP_SIGNALING_OPTION_HOLD_OFF = mwrap_libcoap_capture::value_COAP_SIGNALING_OPTION_HOLD_OFF;
inline constexpr auto COAP_SIGNALING_OPTION_MAX_MESSAGE_SIZE = mwrap_libcoap_capture::value_COAP_SIGNALING_OPTION_MAX_MESSAGE_SIZE;
inline constexpr auto COAP_SOCKET_ERROR = mwrap_libcoap_capture::value_COAP_SOCKET_ERROR;
inline constexpr auto COAP_TICKS_PER_SECOND = mwrap_libcoap_capture::value_COAP_TICKS_PER_SECOND;
inline constexpr auto COAP_TOKEN_DEFAULT_MAX = mwrap_libcoap_capture::value_COAP_TOKEN_DEFAULT_MAX;
inline constexpr auto COAP_TOKEN_EXT_MAX = mwrap_libcoap_capture::value_COAP_TOKEN_EXT_MAX;
inline constexpr auto COAP_UNIX_PATH_MAX = mwrap_libcoap_capture::value_COAP_UNIX_PATH_MAX;
inline constexpr auto COAP_URI_SCHEME_ALL_COAP_BITS = mwrap_libcoap_capture::value_COAP_URI_SCHEME_ALL_COAP_BITS;
inline constexpr auto COAP_URI_SCHEME_COAPS_BIT = mwrap_libcoap_capture::value_COAP_URI_SCHEME_COAPS_BIT;
inline constexpr auto COAP_URI_SCHEME_COAPS_TCP_BIT = mwrap_libcoap_capture::value_COAP_URI_SCHEME_COAPS_TCP_BIT;
inline constexpr auto COAP_URI_SCHEME_COAPS_WS_BIT = mwrap_libcoap_capture::value_COAP_URI_SCHEME_COAPS_WS_BIT;
inline constexpr auto COAP_URI_SCHEME_COAP_BIT = mwrap_libcoap_capture::value_COAP_URI_SCHEME_COAP_BIT;
inline constexpr auto COAP_URI_SCHEME_COAP_TCP_BIT = mwrap_libcoap_capture::value_COAP_URI_SCHEME_COAP_TCP_BIT;
inline constexpr auto COAP_URI_SCHEME_COAP_WS_BIT = mwrap_libcoap_capture::value_COAP_URI_SCHEME_COAP_WS_BIT;
inline constexpr auto COAP_URI_SCHEME_HTTPS_BIT = mwrap_libcoap_capture::value_COAP_URI_SCHEME_HTTPS_BIT;
inline constexpr auto COAP_URI_SCHEME_HTTP_BIT = mwrap_libcoap_capture::value_COAP_URI_SCHEME_HTTP_BIT;
inline constexpr auto COAP_URI_SCHEME_SECURE_MASK = mwrap_libcoap_capture::value_COAP_URI_SCHEME_SECURE_MASK;
inline constexpr auto LIBCOAP_PACKAGE_BUGREPORT = mwrap_libcoap_capture::value_LIBCOAP_PACKAGE_BUGREPORT;
inline constexpr auto LIBCOAP_PACKAGE_NAME = mwrap_libcoap_capture::value_LIBCOAP_PACKAGE_NAME;
inline constexpr auto LIBCOAP_PACKAGE_STRING = mwrap_libcoap_capture::value_LIBCOAP_PACKAGE_STRING;
inline constexpr auto LIBCOAP_PACKAGE_URL = mwrap_libcoap_capture::value_LIBCOAP_PACKAGE_URL;
inline constexpr auto LIBCOAP_PACKAGE_VERSION = mwrap_libcoap_capture::value_LIBCOAP_PACKAGE_VERSION;
inline constexpr auto LIBCOAP_VERSION = mwrap_libcoap_capture::value_LIBCOAP_VERSION;
inline constexpr auto LOG_ALERT = mwrap_libcoap_capture::value_LOG_ALERT;
inline constexpr auto LOG_CRIT = mwrap_libcoap_capture::value_LOG_CRIT;
inline constexpr auto LOG_DEBUG = mwrap_libcoap_capture::value_LOG_DEBUG;
inline constexpr auto LOG_EMERG = mwrap_libcoap_capture::value_LOG_EMERG;
inline constexpr auto LOG_ERR = mwrap_libcoap_capture::value_LOG_ERR;
inline constexpr auto LOG_INFO = mwrap_libcoap_capture::value_LOG_INFO;
inline constexpr auto LOG_NOTICE = mwrap_libcoap_capture::value_LOG_NOTICE;
inline constexpr auto LOG_WARNING = mwrap_libcoap_capture::value_LOG_WARNING;

// Function-like macros of <coap3/coap.h>: each is a function of the same name.
template <class... Args>
inline void coap_log(::coap_log_t level, const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(level, format, args...);
}
template <class... Args>
inline void coap_dtls_log(::coap_log_t level, const char* format, Args... args) {
    mwrap_libcoap_capture::dtls_log_at(level, format, args...);
}

template <class... Args>
inline void coap_log_emerg(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_EMERG, format, args...);
}
template <class... Args>
inline void coap_log_alert(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_ALERT, format, args...);
}
template <class... Args>
inline void coap_log_crit(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_CRIT, format, args...);
}
template <class... Args>
inline void coap_log_err(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_ERR, format, args...);
}
template <class... Args>
inline void coap_log_warn(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_WARN, format, args...);
}
template <class... Args>
inline void coap_log_notice(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_NOTICE, format, args...);
}
template <class... Args>
inline void coap_log_info(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_INFO, format, args...);
}
template <class... Args>
inline void coap_log_debug(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_DEBUG, format, args...);
}
template <class... Args>
inline void coap_log_oscore(const char* format, Args... args) {
    mwrap_libcoap_capture::log_at(::COAP_LOG_OSCORE, format, args...);
}

inline auto& COAP_OPTION_KEY(::coap_option& option) { return option.key; }
inline auto& COAP_OPTION_LENGTH(::coap_option& option) { return option.length; }
inline unsigned char* COAP_OPTION_DATA(::coap_option& option) {
    return reinterpret_cast<unsigned char*>(&option) + sizeof(::coap_option);
}

inline const ::coap_opt_t* COAP_OPT_BLOCK_LAST(const ::coap_opt_t* opt) {
    return ::coap_opt_length(opt) ? ::coap_opt_value(opt) + (::coap_opt_length(opt) - 1) : nullptr;
}
inline int COAP_OPT_BLOCK_END_BYTE(const ::coap_opt_t* opt) {
    return ::coap_opt_length(opt) && ::coap_opt_value(opt) ? *(::coap_opt_value(opt) + (::coap_opt_length(opt) - 1)) : 0;
}
inline int COAP_OPT_BLOCK_MORE(const ::coap_opt_t* opt) {
    return ::coap_opt_length(opt) ? (COAP_OPT_BLOCK_END_BYTE(opt) & 0x08) : 0;
}
inline int COAP_OPT_BLOCK_SZX(const ::coap_opt_t* opt) {
    return ::coap_opt_length(opt) ? (COAP_OPT_BLOCK_END_BYTE(opt) & 0x07) : 0;
}

inline constexpr unsigned long COAP_PRINT_OUTPUT_LENGTH(unsigned long status) { return status & 0x3FFFFFFFUL; }
inline constexpr bool COAP_PROTO_NOT_RELIABLE(::coap_proto_t proto) {
    return proto == ::COAP_PROTO_UDP || proto == ::COAP_PROTO_DTLS;
}
inline constexpr bool COAP_PROTO_RELIABLE(::coap_proto_t proto) {
    return proto == ::COAP_PROTO_TCP || proto == ::COAP_PROTO_TLS || proto == ::COAP_PROTO_WS ||
           proto == ::COAP_PROTO_WSS;
}
inline constexpr int COAP_RESPONSE_CODE(int code) { return ((code / 100) << 5) | (code % 100); }
inline constexpr int COAP_RESPONSE_CLASS(int code) { return (code >> 5) & 0xFF; }
inline constexpr int COAP_SIGNALING_CODE(int code) { return ((code / 100) << 5) | (code % 100); }

template <class String, class Length, class Value>
inline void COAP_SET_STR(String* st, Length length, Value value) {
    st->length = length;
    st->s = value;
}
template <class Pointer>
inline ::coap_opt_t* PCHAR(Pointer* pointer) { return (::coap_opt_t*)(pointer); }

template <class Left, class Right>
inline bool coap_string_equal(const Left* left, const Right* right) {
    return left->length == right->length &&
           (left->length == 0 || (left->s && right->s && std::memcmp(left->s, right->s, left->length) == 0));
}
template <class Left, class Right>
inline bool coap_binary_equal(const Left* left, const Right* right) { return coap_string_equal(left, right); }

inline int coap_join_mcast_group(::coap_context_t* context, const char* group) {
    return ::coap_join_mcast_group_intf(context, group, nullptr);
}
// The deprecated spellings of libcoap 4.2.
inline auto coap_read(::coap_context_t* context, ::coap_tick_t now) { return ::coap_io_do_io(context, now); }
inline auto coap_run_once(::coap_context_t* context, std::uint32_t timeout_ms) {
    return ::coap_io_process(context, timeout_ms);
}
inline auto coap_send_large(::coap_session_t* session, ::coap_pdu_t* pdu) { return ::coap_send(session, pdu); }
inline auto coap_write(::coap_context_t* context, ::coap_socket_t* sockets[], unsigned int max_sockets,
                       unsigned int* num_sockets, ::coap_tick_t now) {
    return ::coap_io_prepare_io(context, sockets, max_sockets, num_sockets, now);
}

inline int coap_closesocket(::coap_fd_t fd) { return mwrap_libcoap_capture::close_socket(fd); }
}  // namespace mcpplibs::mwrap::libcoap::macros
