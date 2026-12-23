// mcpplibs.mwrap.libwebsockets.macros — the constants and expression macros of <libwebsockets.h> under their
// original names in mcpplibs::mwrap::libwebsockets::macros (a named module cannot export a macro). The lwsl_*
// level macros are functions that log without the caller's function name.
module;
#include <fcntl.h>
#include <libwebsockets.h>
#include <lws_config.h>

namespace mwrap_libwebsockets_capture {
inline constexpr auto value_AUTH_MODE_MASK = (AUTH_MODE_MASK);
inline constexpr auto value_CCPAS_BOTTOM = (CCPAS_BOTTOM);
inline constexpr auto value_CCPAS_LEFT = (CCPAS_LEFT);
inline constexpr auto value_CCPAS_RIGHT = (CCPAS_RIGHT);
inline constexpr auto value_CCPAS_TOP = (CCPAS_TOP);
inline constexpr auto value_CONTEXT_PORT_NO_LISTEN = (CONTEXT_PORT_NO_LISTEN);
inline constexpr auto value_CONTEXT_PORT_NO_LISTEN_SERVER = (CONTEXT_PORT_NO_LISTEN_SERVER);
inline constexpr auto value_DHT_MAX_HASHES = (DHT_MAX_HASHES);
inline constexpr auto value_DHT_MAX_HASHES_PER_SOURCE = (DHT_MAX_HASHES_PER_SOURCE);
inline constexpr auto value_DHT_MAX_PEERS = (DHT_MAX_PEERS);
inline constexpr auto value_DHT_MAX_SEARCHES = (DHT_MAX_SEARCHES);
inline constexpr auto value_DHT_SEARCH_EXPIRE_TIME = (DHT_SEARCH_EXPIRE_TIME);
inline constexpr auto value_LCSC_FL_ADD_CBOR_PREFER_MAC0 = (LCSC_FL_ADD_CBOR_PREFER_MAC0);
inline constexpr auto value_LCSC_FL_ADD_CBOR_TAG = (LCSC_FL_ADD_CBOR_TAG);
inline constexpr auto value_LECP_FLAG_CB_IS_VALUE = (LECP_FLAG_CB_IS_VALUE);
inline constexpr auto value_LECP_MAX_DEPTH = (LECP_MAX_DEPTH);
inline constexpr auto value_LECP_MAX_INDEX_DEPTH = (LECP_MAX_INDEX_DEPTH);
inline constexpr auto value_LECP_MAX_PARSING_STACK_DEPTH = (LECP_MAX_PARSING_STACK_DEPTH);
inline constexpr auto value_LECP_MAX_PATH = (LECP_MAX_PATH);
inline constexpr auto value_LECP_STRING_CHUNK = (LECP_STRING_CHUNK);
inline constexpr auto value_LEJP_FLAG_CB_IS_VALUE = (LEJP_FLAG_CB_IS_VALUE);
inline constexpr auto value_LEJP_FLAG_FEAT_COMMENTS = (LEJP_FLAG_FEAT_COMMENTS);
inline constexpr auto value_LEJP_FLAG_FEAT_LEADING_WC = (LEJP_FLAG_FEAT_LEADING_WC);
inline constexpr auto value_LEJP_FLAG_FEAT_OBJECT_INDEXES = (LEJP_FLAG_FEAT_OBJECT_INDEXES);
inline constexpr auto value_LEJP_FLAG_FEAT_STRICT_KEY_CHARS = (LEJP_FLAG_FEAT_STRICT_KEY_CHARS);
inline constexpr auto value_LEJP_FLAG_LATEST = (LEJP_FLAG_LATEST);
inline constexpr auto value_LEJP_FLAG_WS_COMMENTLINE = (LEJP_FLAG_WS_COMMENTLINE);
inline constexpr auto value_LEJP_FLAG_WS_KEEP = (LEJP_FLAG_WS_KEEP);
inline constexpr auto value_LEJP_MAX_DEPTH = (LEJP_MAX_DEPTH);
inline constexpr auto value_LEJP_MAX_INDEX_DEPTH = (LEJP_MAX_INDEX_DEPTH);
inline constexpr auto value_LEJP_MAX_PARSING_STACK_DEPTH = (LEJP_MAX_PARSING_STACK_DEPTH);
inline constexpr auto value_LEJP_MAX_PATH = (LEJP_MAX_PATH);
inline constexpr auto value_LEJP_STRING_CHUNK = (LEJP_STRING_CHUNK);
inline constexpr auto value_LHL_HTML_BUF = (LHL_HTML_BUF);
inline constexpr auto value_LHL_PIECE_MAX = (LHL_PIECE_MAX);
inline constexpr auto value_LHL_SCRATCH_SIZE = (LHL_SCRATCH_SIZE);
inline constexpr auto value_LHP_CSS_LAYER_NONE = (LHP_CSS_LAYER_NONE);
inline constexpr auto value_LHP_CSS_PROPVAL_INT_FRAC = (LHP_CSS_PROPVAL_INT_FRAC);
inline constexpr auto value_LHP_CSS_PROPVAL_INT_UNIT = (LHP_CSS_PROPVAL_INT_UNIT);
inline constexpr auto value_LHP_CSS_PROPVAL_INT_WHOLE = (LHP_CSS_PROPVAL_INT_WHOLE);
inline constexpr auto value_LHP_FLAG_DOCUMENT_END = (LHP_FLAG_DOCUMENT_END);
inline constexpr auto value_LHP_MAX_CSS_CASCADE_OPS = (LHP_MAX_CSS_CASCADE_OPS);
inline constexpr auto value_LHP_MAX_CSS_DECL_VALUES = (LHP_MAX_CSS_DECL_VALUES);
inline constexpr auto value_LHP_MAX_CSS_LEVEL_HEAP = (LHP_MAX_CSS_LEVEL_HEAP);
inline constexpr auto value_LHP_MAX_CSS_SELECTORS = (LHP_MAX_CSS_SELECTORS);
inline constexpr auto value_LHP_MAX_CSS_VARS = (LHP_MAX_CSS_VARS);
inline constexpr auto value_LHP_MAX_DEPTH = (LHP_MAX_DEPTH);
inline constexpr auto value_LHP_MAX_ELEMS_NEST = (LHP_MAX_ELEMS_NEST);
inline constexpr auto value_LHP_SELIDX_BUCKETS = (LHP_SELIDX_BUCKETS);
inline constexpr auto value_LHP_SEL_PROG_FORMAT = (LHP_SEL_PROG_FORMAT);
inline constexpr auto value_LHP_SIBLING_HISTORY = (LHP_SIBLING_HISTORY);
inline constexpr auto value_LHP_STRING_CHUNK = (LHP_STRING_CHUNK);
inline constexpr auto value_LHP_URL_LEN = (LHP_URL_LEN);
inline constexpr auto value_LLLF_LOG_CONTEXT_AWARE = (LLLF_LOG_CONTEXT_AWARE);
inline constexpr auto value_LLLF_LOG_SPEW_OFF = (LLLF_LOG_SPEW_OFF);
inline constexpr auto value_LLLF_LOG_TIMESTAMP = (LLLF_LOG_TIMESTAMP);
inline constexpr auto value_LLLF_SECRECY_BEARER = (LLLF_SECRECY_BEARER);
inline constexpr auto value_LLLF_SECRECY_PII = (LLLF_SECRECY_PII);
inline constexpr auto value_LLL_CLIENT = (LLL_CLIENT);
inline constexpr auto value_LLL_COUNT = (LLL_COUNT);
inline constexpr auto value_LLL_DEBUG = (LLL_DEBUG);
inline constexpr auto value_LLL_ERR = (LLL_ERR);
inline constexpr auto value_LLL_EXT = (LLL_EXT);
inline constexpr auto value_LLL_HEADER = (LLL_HEADER);
inline constexpr auto value_LLL_INFO = (LLL_INFO);
inline constexpr auto value_LLL_LATENCY = (LLL_LATENCY);
inline constexpr auto value_LLL_NOTICE = (LLL_NOTICE);
inline constexpr auto value_LLL_PARSER = (LLL_PARSER);
inline constexpr auto value_LLL_THREAD = (LLL_THREAD);
inline constexpr auto value_LLL_USER = (LLL_USER);
inline constexpr auto value_LLL_WARN = (LLL_WARN);
inline constexpr auto value_LMD_HOLD_MAX = (LMD_HOLD_MAX);
inline constexpr auto value_LMD_HTML_BUF = (LMD_HTML_BUF);
inline constexpr auto value_LMD_INFO_MAX = (LMD_INFO_MAX);
inline constexpr auto value_LMD_LINE_MAX = (LMD_LINE_MAX);
inline constexpr auto value_LMD_NEST_MAX = (LMD_NEST_MAX);
inline constexpr auto value_LMD_TEXT_PIECE = (LMD_TEXT_PIECE);
inline constexpr auto value_LMD_URL_MAX = (LMD_URL_MAX);
inline constexpr auto value_LSOOPEN_FLAG_WRITEABLE = (LSOOPEN_FLAG_WRITEABLE);
inline constexpr auto value_LWSAHH_CODE_MASK = (LWSAHH_CODE_MASK);
inline constexpr auto value_LWSAHH_FLAG_NO_SERVER_NAME = (LWSAHH_FLAG_NO_SERVER_NAME);
inline constexpr auto value_LWSBBSPI_FLAG_USE_NCMD0 = (LWSBBSPI_FLAG_USE_NCMD0);
inline constexpr auto value_LWSBBSPI_FLAG_USE_NCMD1 = (LWSBBSPI_FLAG_USE_NCMD1);
inline constexpr auto value_LWSBBSPI_FLAG_USE_NCMD2 = (LWSBBSPI_FLAG_USE_NCMD2);
inline constexpr auto value_LWSBBSPI_FLAG_USE_NCMD3 = (LWSBBSPI_FLAG_USE_NCMD3);
inline constexpr auto value_LWSBBSPI_FLAG_USE_NCS0 = (LWSBBSPI_FLAG_USE_NCS0);
inline constexpr auto value_LWSBBSPI_FLAG_USE_NCS1 = (LWSBBSPI_FLAG_USE_NCS1);
inline constexpr auto value_LWSBBSPI_FLAG_USE_NCS2 = (LWSBBSPI_FLAG_USE_NCS2);
inline constexpr auto value_LWSBBSPI_FLAG_USE_NCS3 = (LWSBBSPI_FLAG_USE_NCS3);
inline constexpr auto value_LWSDLO_TEXT_FLAG_WRAP = (LWSDLO_TEXT_FLAG_WRAP);
inline constexpr auto value_LWSFTS_F_QUERY_AUTOCOMPLETE = (LWSFTS_F_QUERY_AUTOCOMPLETE);
inline constexpr auto value_LWSFTS_F_QUERY_FILES = (LWSFTS_F_QUERY_FILES);
inline constexpr auto value_LWSFTS_F_QUERY_FILE_LINES = (LWSFTS_F_QUERY_FILE_LINES);
inline constexpr auto value_LWSFTS_F_QUERY_QUOTE_LINE = (LWSFTS_F_QUERY_QUOTE_LINE);
inline constexpr auto value_LWSJRPCBP_REQ_ID_END_S = (LWSJRPCBP_REQ_ID_END_S);
inline constexpr auto value_LWSJRPCBP_REQ_NOTIF_END = (LWSJRPCBP_REQ_NOTIF_END);
inline constexpr auto value_LWSJRPCBP_REQ_PARAMS = (LWSJRPCBP_REQ_PARAMS);
inline constexpr auto value_LWSJRPCBP_REQ_START_S = (LWSJRPCBP_REQ_START_S);
inline constexpr auto value_LWSJRPCBP_REQ_VERSION_S = (LWSJRPCBP_REQ_VERSION_S);
inline constexpr auto value_LWSJRPCBP_RESP_ERROR_D = (LWSJRPCBP_RESP_ERROR_D);
inline constexpr auto value_LWSJRPCBP_RESP_ERROR_DATA = (LWSJRPCBP_RESP_ERROR_DATA);
inline constexpr auto value_LWSJRPCBP_RESP_ERROR_END = (LWSJRPCBP_RESP_ERROR_END);
inline constexpr auto value_LWSJRPCBP_RESP_ERROR_MSG_S = (LWSJRPCBP_RESP_ERROR_MSG_S);
inline constexpr auto value_LWSJRPCBP_RESP_ID_END_S = (LWSJRPCBP_RESP_ID_END_S);
inline constexpr auto value_LWSJRPCBP_RESP_RESULT = (LWSJRPCBP_RESP_RESULT);
inline constexpr auto value_LWSOTAFIN_BAD = (LWSOTAFIN_BAD);
inline constexpr auto value_LWSOTAFIN_OK = (LWSOTAFIN_OK);
inline constexpr auto value_LWSSMDREG_FLAG_PROXIED_SS = (LWSSMDREG_FLAG_PROXIED_SS);
inline constexpr auto value_LWSSSS_VERSION = (LWSSSS_VERSION);
inline constexpr auto value_LWSSS_TIMEOUT_FROM_POLICY = (LWSSS_TIMEOUT_FROM_POLICY);
inline constexpr auto value_LWSSULLI_MISS_IF_SUSPENDED = (LWSSULLI_MISS_IF_SUSPENDED);
inline constexpr auto value_LWSSULLI_WAKE_IF_SUSPENDED = (LWSSULLI_WAKE_IF_SUSPENDED);
inline constexpr auto value_LWSSYSGAUTH_HEX = (LWSSYSGAUTH_HEX);
inline constexpr auto value_LWSTMINFO_SERVER = (LWSTMINFO_SERVER);
inline constexpr auto value_LWSTXCR_PEER_TO_US = (LWSTXCR_PEER_TO_US);
inline constexpr auto value_LWSTXCR_US_TO_PEER = (LWSTXCR_US_TO_PEER);
inline constexpr auto value_LWS_ADNS_DIRECT_MAX_RRS = (LWS_ADNS_DIRECT_MAX_RRS);
inline constexpr auto value_LWS_ADNS_DNSSEC_INVALID = (LWS_ADNS_DNSSEC_INVALID);
inline constexpr auto value_LWS_ADNS_DNSSEC_VALID = (LWS_ADNS_DNSSEC_VALID);
inline constexpr auto value_LWS_ADNS_IGNORE_HOSTS_FILE = (LWS_ADNS_IGNORE_HOSTS_FILE);
inline constexpr auto value_LWS_ADNS_INDICATE_LACKS_DNSSEC = (LWS_ADNS_INDICATE_LACKS_DNSSEC);
inline constexpr auto value_LWS_ADNS_NOCACHE = (LWS_ADNS_NOCACHE);
inline constexpr auto value_LWS_ADNS_SYNTHETIC = (LWS_ADNS_SYNTHETIC);
inline constexpr auto value_LWS_ADNS_WANT_DNSSEC = (LWS_ADNS_WANT_DNSSEC);
inline constexpr auto value_LWS_BUFLIST_OOM_LIMIT = (LWS_BUFLIST_OOM_LIMIT);
inline constexpr auto value_LWS_BUILD_HASH = (LWS_BUILD_HASH);
inline constexpr auto value_LWS_BUTTON_MON_TIMER_MS = (LWS_BUTTON_MON_TIMER_MS);
inline constexpr auto value_LWS_CAUDP_BIND = (LWS_CAUDP_BIND);
inline constexpr auto value_LWS_CAUDP_BROADCAST = (LWS_CAUDP_BROADCAST);
inline constexpr auto value_LWS_CAUDP_PF_PACKET = (LWS_CAUDP_PF_PACKET);
inline constexpr auto value_LWS_CAUDP_RANDOM_PORT = (LWS_CAUDP_RANDOM_PORT);
inline constexpr auto value_LWS_CB_REASON_AUX_BF__CGI = (LWS_CB_REASON_AUX_BF__CGI);
inline constexpr auto value_LWS_CB_REASON_AUX_BF__CGI_CHUNK_END = (LWS_CB_REASON_AUX_BF__CGI_CHUNK_END);
inline constexpr auto value_LWS_CB_REASON_AUX_BF__CGI_HEADERS = (LWS_CB_REASON_AUX_BF__CGI_HEADERS);
inline constexpr auto value_LWS_CB_REASON_AUX_BF__PROXY = (LWS_CB_REASON_AUX_BF__PROXY);
inline constexpr auto value_LWS_CB_REASON_AUX_BF__PROXY_HEADERS = (LWS_CB_REASON_AUX_BF__PROXY_HEADERS);
inline constexpr auto value_LWS_CB_REASON_AUX_BF__PROXY_TRANS_END = (LWS_CB_REASON_AUX_BF__PROXY_TRANS_END);
inline constexpr auto value_LWS_COMPRESSED_BACKTRACES_SNIP_POST = (LWS_COMPRESSED_BACKTRACES_SNIP_POST);
inline constexpr auto value_LWS_COMPRESSED_BACKTRACES_SNIP_PRE = (LWS_COMPRESSED_BACKTRACES_SNIP_PRE);
inline constexpr auto value_LWS_COUNT_PT_SUL_OWNERS = (LWS_COUNT_PT_SUL_OWNERS);
inline constexpr auto value_LWS_DHT_DNSSEC_SERIAL_QUERY_SECS = (LWS_DHT_DNSSEC_SERIAL_QUERY_SECS);
inline constexpr auto value_LWS_DHT_SHA1_HASH_LEN = (LWS_DHT_SHA1_HASH_LEN);
inline constexpr auto value_LWS_DHT_STAT_BUCKETS = (LWS_DHT_STAT_BUCKETS);
inline constexpr auto value_LWS_DISKCACHE_DIR_MAX = (LWS_DISKCACHE_DIR_MAX);
inline constexpr auto value_LWS_DISKCACHE_NAME_MAX = (LWS_DISKCACHE_NAME_MAX);
inline constexpr auto value_LWS_DISKCACHE_PATH_MAX = (LWS_DISKCACHE_PATH_MAX);
inline constexpr auto value_LWS_DISKCACHE_QUERY_CREATING = (LWS_DISKCACHE_QUERY_CREATING);
inline constexpr auto value_LWS_DISKCACHE_QUERY_EXISTS = (LWS_DISKCACHE_QUERY_EXISTS);
inline constexpr auto value_LWS_DISKCACHE_QUERY_NO_CACHE = (LWS_DISKCACHE_QUERY_NO_CACHE);
inline constexpr auto value_LWS_DISKCACHE_QUERY_ONGOING = (LWS_DISKCACHE_QUERY_ONGOING);
inline constexpr auto value_LWS_DLL2_ARM_TOTAL_BAN = (LWS_DLL2_ARM_TOTAL_BAN);
inline constexpr auto value_LWS_DLO_ASSET_BLOB_DEFAULT_MAX_FOOTPRINT = (LWS_DLO_ASSET_BLOB_DEFAULT_MAX_FOOTPRINT);
inline constexpr auto value_LWS_DLO_ASSET_BLOB_MAX_PAYLOAD = (LWS_DLO_ASSET_BLOB_MAX_PAYLOAD);
inline constexpr auto value_LWS_DLO_ASSET_CACHE_EXPIRY_S = (LWS_DLO_ASSET_CACHE_EXPIRY_S);
inline constexpr auto value_LWS_DLO_ASSET_L1_MAX_FOOTPRINT = (LWS_DLO_ASSET_L1_MAX_FOOTPRINT);
inline constexpr auto value_LWS_DLO_ASSET_L1_MAX_ITEMS = (LWS_DLO_ASSET_L1_MAX_ITEMS);
inline constexpr auto value_LWS_DLO_STACK_DEPTH = (LWS_DLO_STACK_DEPTH);
inline constexpr auto value_LWS_ETHER_ADDR_LEN = (LWS_ETHER_ADDR_LEN);
inline constexpr auto value_LWS_ETH_ALEN = (LWS_ETH_ALEN);
inline constexpr auto value_LWS_FD_LIMIT_INTERNAL = (LWS_FD_LIMIT_INTERNAL);
inline constexpr auto value_LWS_FD_LIMIT_INTERNAL_ADNS = (LWS_FD_LIMIT_INTERNAL_ADNS);
inline constexpr auto value_LWS_FD_LIMIT_INTERNAL_DHCP = (LWS_FD_LIMIT_INTERNAL_DHCP);
inline constexpr auto value_LWS_FD_LIMIT_INTERNAL_NETLINK = (LWS_FD_LIMIT_INTERNAL_NETLINK);
inline constexpr auto value_LWS_FD_LIMIT_INTERNAL_NTP = (LWS_FD_LIMIT_INTERNAL_NTP);
inline constexpr auto value_LWS_FD_LIMIT_PER_THREAD_MIN = (LWS_FD_LIMIT_PER_THREAD_MIN);
inline constexpr auto value_LWS_FONTS_DIR = (LWS_FONTS_DIR);
inline constexpr auto value_LWS_FOP_FLAGS_MASK = (LWS_FOP_FLAGS_MASK);
inline constexpr auto value_LWS_FOP_FLAG_COMPR_ACCEPTABLE_GZIP = (LWS_FOP_FLAG_COMPR_ACCEPTABLE_GZIP);
inline constexpr auto value_LWS_FOP_FLAG_COMPR_IS_GZIP = (LWS_FOP_FLAG_COMPR_IS_GZIP);
inline constexpr auto value_LWS_FOP_FLAG_MOD_TIME_VALID = (LWS_FOP_FLAG_MOD_TIME_VALID);
inline constexpr auto value_LWS_FOP_FLAG_VIRTUAL = (LWS_FOP_FLAG_VIRTUAL);
inline constexpr auto value_LWS_FX_FRACTION_MSD = (LWS_FX_FRACTION_MSD);
inline constexpr auto value_LWS_GENCRYPTO_MAX_KEYEL_COUNT = (LWS_GENCRYPTO_MAX_KEYEL_COUNT);
inline constexpr auto value_LWS_GENHASH_LARGEST = (LWS_GENHASH_LARGEST);
inline constexpr auto value_LWS_GI = (LWS_GI);
inline constexpr auto value_LWS_H2_STREAM_SID = (LWS_H2_STREAM_SID);
inline constexpr auto value_LWS_HOC_REQUIRE_ORIGIN = (LWS_HOC_REQUIRE_ORIGIN);
inline constexpr auto value_LWS_HOST_KEY_LEN = (LWS_HOST_KEY_LEN);
inline constexpr auto value_LWS_HOST_KEY_UNKNOWN = (LWS_HOST_KEY_UNKNOWN);
inline constexpr auto value_LWS_HOST_KEY_UNPROVEN = (LWS_HOST_KEY_UNPROVEN);
inline constexpr auto value_LWS_HTTP_BODY_MIN_RATE_NONE = (LWS_HTTP_BODY_MIN_RATE_NONE);
inline constexpr auto value_LWS_ILLEGAL_HTTP_CONTENT_LEN = (LWS_ILLEGAL_HTTP_CONTENT_LEN);
inline constexpr auto value_LWS_INSTALL_DATADIR = (LWS_INSTALL_DATADIR);
inline constexpr auto value_LWS_INSTALL_LIBDIR = (LWS_INSTALL_LIBDIR);
// Not constexpr: on Windows it is INVALID_HANDLE_VALUE, an integer cast to a pointer.
inline const auto value_LWS_INVALID_FILE = (LWS_INVALID_FILE);
inline constexpr auto value_LWS_IO_OPS_ABI_VERSION = (LWS_IO_OPS_ABI_VERSION);
inline constexpr auto value_LWS_ITOSA_BUSY = (LWS_ITOSA_BUSY);
inline constexpr auto value_LWS_ITOSA_NOT_EXIST = (LWS_ITOSA_NOT_EXIST);
inline constexpr auto value_LWS_ITOSA_NOT_USABLE = (LWS_ITOSA_NOT_USABLE);
inline constexpr auto value_LWS_ITOSA_USABLE = (LWS_ITOSA_USABLE);
inline constexpr auto value_LWS_JSON_PURIFY_FLAG_HTML_SAFE = (LWS_JSON_PURIFY_FLAG_HTML_SAFE);
inline constexpr auto value_LWS_KI = (LWS_KI);
inline constexpr auto value_LWS_LED_FUNC_PHASE = (LWS_LED_FUNC_PHASE);
inline constexpr auto value_LWS_LED_MAX_INTENSITY = (LWS_LED_MAX_INTENSITY);
inline constexpr auto value_LWS_LED_SEQUENCER_UPDATE_INTERVAL_MS = (LWS_LED_SEQUENCER_UPDATE_INTERVAL_MS);
inline constexpr auto value_LWS_LHPREF_HEIGHT = (LWS_LHPREF_HEIGHT);
inline constexpr auto value_LWS_LHPREF_NONE = (LWS_LHPREF_NONE);
inline constexpr auto value_LWS_LHPREF_WIDTH = (LWS_LHPREF_WIDTH);
inline constexpr auto value_LWS_LIBRARY_VERSION = (LWS_LIBRARY_VERSION);
inline constexpr auto value_LWS_LIBRARY_VERSION_MAJOR = (LWS_LIBRARY_VERSION_MAJOR);
inline constexpr auto value_LWS_LIBRARY_VERSION_MINOR = (LWS_LIBRARY_VERSION_MINOR);
inline constexpr auto value_LWS_LIBRARY_VERSION_NUMBER = (LWS_LIBRARY_VERSION_NUMBER);
inline constexpr auto value_LWS_LIBRARY_VERSION_PATCH = (LWS_LIBRARY_VERSION_PATCH);
inline constexpr auto value_LWS_LOGGING_BITFIELD_CLEAR = (LWS_LOGGING_BITFIELD_CLEAR);
inline constexpr auto value_LWS_LOGGING_BITFIELD_SET = (LWS_LOGGING_BITFIELD_SET);
inline constexpr auto value_LWS_LOGIN_CALLBACK_SESSION_LIVE = (LWS_LOGIN_CALLBACK_SESSION_LIVE);
inline constexpr auto value_LWS_LOGIN_HDR_ADMIN = (LWS_LOGIN_HDR_ADMIN);
inline constexpr auto value_LWS_LOGIN_HDR_GRANT_LEVEL = (LWS_LOGIN_HDR_GRANT_LEVEL);
inline constexpr auto value_LWS_LOGIN_HDR_SERVICE = (LWS_LOGIN_HDR_SERVICE);
inline constexpr auto value_LWS_LOGIN_HDR_STATE = (LWS_LOGIN_HDR_STATE);
inline constexpr auto value_LWS_LOGIN_HDR_SUB = (LWS_LOGIN_HDR_SUB);
inline constexpr auto value_LWS_MAX_SMP = (LWS_MAX_SMP);
inline constexpr auto value_LWS_MI = (LWS_MI);
inline constexpr auto value_LWS_MINILEX_CONTINUE = (LWS_MINILEX_CONTINUE);
inline constexpr auto value_LWS_MINILEX_FAIL = (LWS_MINILEX_FAIL);
inline constexpr auto value_LWS_MINILEX_MATCH = (LWS_MINILEX_MATCH);
inline constexpr auto value_LWS_MS_PER_SEC = (LWS_MS_PER_SEC);
inline constexpr auto value_LWS_MUCH_RANGE = (LWS_MUCH_RANGE);
inline constexpr auto value_LWS_MUX_RESET_LIMIT_NONE = (LWS_MUX_RESET_LIMIT_NONE);
inline constexpr auto value_LWS_NS_PER_US = (LWS_NS_PER_US);
inline constexpr auto value_LWS_OTA_VARIANT = (LWS_OTA_VARIANT);
inline constexpr auto value_LWS_O_CREAT = (LWS_O_CREAT);
inline constexpr auto value_LWS_O_RDONLY = (LWS_O_RDONLY);
inline constexpr auto value_LWS_O_TRUNC = (LWS_O_TRUNC);
inline constexpr auto value_LWS_O_WRONLY = (LWS_O_WRONLY);
inline constexpr auto value_LWS_PEER_DESC_BARE_SINGLE = (LWS_PEER_DESC_BARE_SINGLE);
inline constexpr auto value_LWS_PEER_DESC_LEN = (LWS_PEER_DESC_LEN);
inline constexpr auto value_LWS_PEER_DESC_TOKEN = (LWS_PEER_DESC_TOKEN);
inline constexpr auto value_LWS_PEER_WALK_MAX = (LWS_PEER_WALK_MAX);
inline constexpr auto value_LWS_PI = (LWS_PI);
inline constexpr auto value_LWS_PLUGIN_API_MAGIC = (LWS_PLUGIN_API_MAGIC);
inline constexpr auto value_LWS_PLUGIN_DIR = (LWS_PLUGIN_DIR);
inline constexpr auto value_LWS_POLLHUP = (LWS_POLLHUP);
inline constexpr auto value_LWS_POLLIN = (LWS_POLLIN);
inline constexpr auto value_LWS_POLLOUT = (LWS_POLLOUT);
inline constexpr auto value_LWS_PRE = (LWS_PRE);
inline constexpr auto value_LWS_PROXY_V2_MAX = (LWS_PROXY_V2_MAX);
inline constexpr auto value_LWS_PT_SERV_BUF_SIZE_MAX = (LWS_PT_SERV_BUF_SIZE_MAX);
inline constexpr auto value_LWS_RECOMMENDED_MIN_HEADER_SPACE = (LWS_RECOMMENDED_MIN_HEADER_SPACE);
inline constexpr auto value_LWS_REGION_F_ABORT = (LWS_REGION_F_ABORT);
inline constexpr auto value_LWS_RETRY_CONCEAL_ALWAYS = (LWS_RETRY_CONCEAL_ALWAYS);
inline constexpr auto value_LWS_SEND_BUFFER_POST_PADDING = (LWS_SEND_BUFFER_POST_PADDING);
inline constexpr auto value_LWS_SEND_BUFFER_PRE_PADDING = (LWS_SEND_BUFFER_PRE_PADDING);
inline constexpr auto value_LWS_SEQ_LEDPHASE_TOTAL_ENDLESS = (LWS_SEQ_LEDPHASE_TOTAL_ENDLESS);
inline constexpr auto value_LWS_SERVER_OPTION_ADOPT_APPLY_LISTEN_ACCEPT_CONFIG = (LWS_SERVER_OPTION_ADOPT_APPLY_LISTEN_ACCEPT_CONFIG);
inline constexpr auto value_LWS_SERVER_OPTION_ALLOW_EARLY_DATA = (LWS_SERVER_OPTION_ALLOW_EARLY_DATA);
inline constexpr auto value_LWS_SERVER_OPTION_ALLOW_HTTP_ON_HTTPS_LISTENER = (LWS_SERVER_OPTION_ALLOW_HTTP_ON_HTTPS_LISTENER);
inline constexpr auto value_LWS_SERVER_OPTION_ALLOW_LISTEN_SHARE = (LWS_SERVER_OPTION_ALLOW_LISTEN_SHARE);
inline constexpr auto value_LWS_SERVER_OPTION_ALLOW_NON_SSL_ON_SSL_PORT = (LWS_SERVER_OPTION_ALLOW_NON_SSL_ON_SSL_PORT);
inline constexpr auto value_LWS_SERVER_OPTION_CMDLINE_FORCE_H1 = (LWS_SERVER_OPTION_CMDLINE_FORCE_H1);
inline constexpr auto value_LWS_SERVER_OPTION_CMDLINE_FORCE_H2 = (LWS_SERVER_OPTION_CMDLINE_FORCE_H2);
inline constexpr auto value_LWS_SERVER_OPTION_CMDLINE_FORCE_H3 = (LWS_SERVER_OPTION_CMDLINE_FORCE_H3);
inline constexpr auto value_LWS_SERVER_OPTION_CPD_BYPASS = (LWS_SERVER_OPTION_CPD_BYPASS);
inline constexpr auto value_LWS_SERVER_OPTION_CREATE_VHOST_SSL_CTX = (LWS_SERVER_OPTION_CREATE_VHOST_SSL_CTX);
inline constexpr auto value_LWS_SERVER_OPTION_DISABLE_IPV4 = (LWS_SERVER_OPTION_DISABLE_IPV4);
inline constexpr auto value_LWS_SERVER_OPTION_DISABLE_IPV6 = (LWS_SERVER_OPTION_DISABLE_IPV6);
inline constexpr auto value_LWS_SERVER_OPTION_DISABLE_OS_CA_CERTS = (LWS_SERVER_OPTION_DISABLE_OS_CA_CERTS);
inline constexpr auto value_LWS_SERVER_OPTION_DISABLE_TLS_SESSION_CACHE = (LWS_SERVER_OPTION_DISABLE_TLS_SESSION_CACHE);
inline constexpr auto value_LWS_SERVER_OPTION_DISABLE_UTF8_VALIDATION = (LWS_SERVER_OPTION_DISABLE_UTF8_VALIDATION);
inline constexpr auto value_LWS_SERVER_OPTION_DO_SSL_GLOBAL_INIT = (LWS_SERVER_OPTION_DO_SSL_GLOBAL_INIT);
inline constexpr auto value_LWS_SERVER_OPTION_EXPLICIT_VHOSTS = (LWS_SERVER_OPTION_EXPLICIT_VHOSTS);
inline constexpr auto value_LWS_SERVER_OPTION_FAIL_UPON_UNABLE_TO_BIND = (LWS_SERVER_OPTION_FAIL_UPON_UNABLE_TO_BIND);
inline constexpr auto value_LWS_SERVER_OPTION_FALLBACK_TO_APPLY_LISTEN_ACCEPT_CONFIG = (LWS_SERVER_OPTION_FALLBACK_TO_APPLY_LISTEN_ACCEPT_CONFIG);
inline constexpr auto value_LWS_SERVER_OPTION_FALLBACK_TO_RAW = (LWS_SERVER_OPTION_FALLBACK_TO_RAW);
inline constexpr auto value_LWS_SERVER_OPTION_GLIB = (LWS_SERVER_OPTION_GLIB);
inline constexpr auto value_LWS_SERVER_OPTION_H2_JUST_FIX_WINDOW_UPDATE_OVERFLOW = (LWS_SERVER_OPTION_H2_JUST_FIX_WINDOW_UPDATE_OVERFLOW);
inline constexpr auto value_LWS_SERVER_OPTION_H2_PRIOR_KNOWLEDGE = (LWS_SERVER_OPTION_H2_PRIOR_KNOWLEDGE);
inline constexpr auto value_LWS_SERVER_OPTION_HTTP_HEADERS_SECURITY_BEST_PRACTICES_ENFORCE = (LWS_SERVER_OPTION_HTTP_HEADERS_SECURITY_BEST_PRACTICES_ENFORCE);
inline constexpr auto value_LWS_SERVER_OPTION_IGNORE_MISSING_CERT = (LWS_SERVER_OPTION_IGNORE_MISSING_CERT);
inline constexpr auto value_LWS_SERVER_OPTION_IPV6_V6ONLY_MODIFY = (LWS_SERVER_OPTION_IPV6_V6ONLY_MODIFY);
inline constexpr auto value_LWS_SERVER_OPTION_IPV6_V6ONLY_VALUE = (LWS_SERVER_OPTION_IPV6_V6ONLY_VALUE);
inline constexpr auto value_LWS_SERVER_OPTION_JUST_USE_RAW_ORIGIN = (LWS_SERVER_OPTION_JUST_USE_RAW_ORIGIN);
inline constexpr auto value_LWS_SERVER_OPTION_LIBEV = (LWS_SERVER_OPTION_LIBEV);
inline constexpr auto value_LWS_SERVER_OPTION_LIBEVENT = (LWS_SERVER_OPTION_LIBEVENT);
inline constexpr auto value_LWS_SERVER_OPTION_LIBUV = (LWS_SERVER_OPTION_LIBUV);
inline constexpr auto value_LWS_SERVER_OPTION_MBEDTLS_VERIFY_CLIENT_CERT_POST_HANDSHAKE = (LWS_SERVER_OPTION_MBEDTLS_VERIFY_CLIENT_CERT_POST_HANDSHAKE);
inline constexpr auto value_LWS_SERVER_OPTION_NO_HTTP_STREAM_COMPRESSION = (LWS_SERVER_OPTION_NO_HTTP_STREAM_COMPRESSION);
inline constexpr auto value_LWS_SERVER_OPTION_NO_LWS_SYSTEM_STATES = (LWS_SERVER_OPTION_NO_LWS_SYSTEM_STATES);
inline constexpr auto value_LWS_SERVER_OPTION_ONLY_RAW = (LWS_SERVER_OPTION_ONLY_RAW);
inline constexpr auto value_LWS_SERVER_OPTION_OPENSSL_AUTO_DH_PARAMETERS = (LWS_SERVER_OPTION_OPENSSL_AUTO_DH_PARAMETERS);
inline constexpr auto value_LWS_SERVER_OPTION_PEER_CERT_NOT_REQUIRED = (LWS_SERVER_OPTION_PEER_CERT_NOT_REQUIRED);
inline constexpr auto value_LWS_SERVER_OPTION_QUIC_EARLY_KEY_UPDATE = (LWS_SERVER_OPTION_QUIC_EARLY_KEY_UPDATE);
inline constexpr auto value_LWS_SERVER_OPTION_QUIC_FORCE_RETRY = (LWS_SERVER_OPTION_QUIC_FORCE_RETRY);
inline constexpr auto value_LWS_SERVER_OPTION_QUIC_LATEST_VERSION = (LWS_SERVER_OPTION_QUIC_LATEST_VERSION);
inline constexpr auto value_LWS_SERVER_OPTION_QUIC_PAD_CRYPTO = (LWS_SERVER_OPTION_QUIC_PAD_CRYPTO);
inline constexpr auto value_LWS_SERVER_OPTION_REDIRECT_HTTP_TO_HTTPS = (LWS_SERVER_OPTION_REDIRECT_HTTP_TO_HTTPS);
inline constexpr auto value_LWS_SERVER_OPTION_REQUIRE_VALID_OPENSSL_CLIENT_CERT = (LWS_SERVER_OPTION_REQUIRE_VALID_OPENSSL_CLIENT_CERT);
inline constexpr auto value_LWS_SERVER_OPTION_SDEVENT = (LWS_SERVER_OPTION_SDEVENT);
inline constexpr auto value_LWS_SERVER_OPTION_SKIP_PROTOCOL_INIT = (LWS_SERVER_OPTION_SKIP_PROTOCOL_INIT);
inline constexpr auto value_LWS_SERVER_OPTION_SKIP_SERVER_CANONICAL_NAME = (LWS_SERVER_OPTION_SKIP_SERVER_CANONICAL_NAME);
inline constexpr auto value_LWS_SERVER_OPTION_SNI_FALLBACK = (LWS_SERVER_OPTION_SNI_FALLBACK);
inline constexpr auto value_LWS_SERVER_OPTION_SSL_ECDH = (LWS_SERVER_OPTION_SSL_ECDH);
inline constexpr auto value_LWS_SERVER_OPTION_SS_PROXY = (LWS_SERVER_OPTION_SS_PROXY);
inline constexpr auto value_LWS_SERVER_OPTION_STS = (LWS_SERVER_OPTION_STS);
inline constexpr auto value_LWS_SERVER_OPTION_ULOOP = (LWS_SERVER_OPTION_ULOOP);
inline constexpr auto value_LWS_SERVER_OPTION_UNIX_SOCK = (LWS_SERVER_OPTION_UNIX_SOCK);
inline constexpr auto value_LWS_SERVER_OPTION_UV_NO_SIGSEGV_SIGFPE_SPIN = (LWS_SERVER_OPTION_UV_NO_SIGSEGV_SIGFPE_SPIN);
inline constexpr auto value_LWS_SERVER_OPTION_VALIDATE_UTF8 = (LWS_SERVER_OPTION_VALIDATE_UTF8);
inline constexpr auto value_LWS_SERVER_OPTION_VHOST_UPG_STRICT_HOST_CHECK = (LWS_SERVER_OPTION_VHOST_UPG_STRICT_HOST_CHECK);
inline constexpr auto value_LWS_SERVER_OPTION_VH_H2_HALF_CLOSED_LONG_POLL = (LWS_SERVER_OPTION_VH_H2_HALF_CLOSED_LONG_POLL);
inline constexpr auto value_LWS_SERVER_OPTION_VH_INSTANTIATE_ALL_PROTOCOLS = (LWS_SERVER_OPTION_VH_INSTANTIATE_ALL_PROTOCOLS);
inline constexpr auto value_LWS_SERVER_OPTION_VH_SKIP_PRIV_DROP = (LWS_SERVER_OPTION_VH_SKIP_PRIV_DROP);
inline constexpr auto value_LWS_SET_TIMER_USEC_CANCEL = (LWS_SET_TIMER_USEC_CANCEL);
inline constexpr auto value_LWS_SIZEOFPTR = (LWS_SIZEOFPTR);
inline constexpr auto value_LWS_SMD_CLASS_BITFIELD_BYTES = (LWS_SMD_CLASS_BITFIELD_BYTES);
inline constexpr auto value_LWS_SMD_MAX_PAYLOAD = (LWS_SMD_MAX_PAYLOAD);
inline constexpr auto value_LWS_SMD_SS_RX_HEADER_LEN = (LWS_SMD_SS_RX_HEADER_LEN);
inline constexpr auto value_LWS_SMD_STREAMTYPENAME = (LWS_SMD_STREAMTYPENAME);
inline constexpr auto value_LWS_SOCK_INVALID = (LWS_SOCK_INVALID);
inline constexpr auto value_LWS_SPI_BB_MAX_CH = (LWS_SPI_BB_MAX_CH);
inline constexpr auto value_LWS_SS_MTU = (LWS_SS_MTU);
inline constexpr auto value_LWS_SS_SER_STREAMTYPE_MAX_LEN = (LWS_SS_SER_STREAMTYPE_MAX_LEN);
inline constexpr auto value_LWS_STUN_FINGERPRINT_XOR = (LWS_STUN_FINGERPRINT_XOR);
inline constexpr auto value_LWS_STUN_MAGIC_COOKIE = (LWS_STUN_MAGIC_COOKIE);
inline constexpr auto value_LWS_TI = (LWS_TI);
inline constexpr auto value_LWS_TOKENIZE_F_AGG_COLON = (LWS_TOKENIZE_F_AGG_COLON);
inline constexpr auto value_LWS_TOKENIZE_F_ASTERISK_NONTERM = (LWS_TOKENIZE_F_ASTERISK_NONTERM);
inline constexpr auto value_LWS_TOKENIZE_F_CHUNK = (LWS_TOKENIZE_F_CHUNK);
inline constexpr auto value_LWS_TOKENIZE_F_COLON_NONTERM = (LWS_TOKENIZE_F_COLON_NONTERM);
inline constexpr auto value_LWS_TOKENIZE_F_COMMA_SEP_LIST = (LWS_TOKENIZE_F_COMMA_SEP_LIST);
inline constexpr auto value_LWS_TOKENIZE_F_DOT_NONTERM = (LWS_TOKENIZE_F_DOT_NONTERM);
inline constexpr auto value_LWS_TOKENIZE_F_EQUALS_NONTERM = (LWS_TOKENIZE_F_EQUALS_NONTERM);
inline constexpr auto value_LWS_TOKENIZE_F_EXPECT_MORE = (LWS_TOKENIZE_F_EXPECT_MORE);
inline constexpr auto value_LWS_TOKENIZE_F_HASH_COMMENT = (LWS_TOKENIZE_F_HASH_COMMENT);
inline constexpr auto value_LWS_TOKENIZE_F_MINUS_NONTERM = (LWS_TOKENIZE_F_MINUS_NONTERM);
inline constexpr auto value_LWS_TOKENIZE_F_NO_FLOATS = (LWS_TOKENIZE_F_NO_FLOATS);
inline constexpr auto value_LWS_TOKENIZE_F_NO_INTEGERS = (LWS_TOKENIZE_F_NO_INTEGERS);
inline constexpr auto value_LWS_TOKENIZE_F_PLUS_NONTERM = (LWS_TOKENIZE_F_PLUS_NONTERM);
inline constexpr auto value_LWS_TOKENIZE_F_RFC7230_DELIMS = (LWS_TOKENIZE_F_RFC7230_DELIMS);
inline constexpr auto value_LWS_TOKENIZE_F_SLASH_NONTERM = (LWS_TOKENIZE_F_SLASH_NONTERM);
inline constexpr auto value_LWS_TO_KILL_ASYNC = (LWS_TO_KILL_ASYNC);
inline constexpr auto value_LWS_TO_KILL_SYNC = (LWS_TO_KILL_SYNC);
inline constexpr auto value_LWS_TRANSPORT_MUXCH_MAGIC = (LWS_TRANSPORT_MUXCH_MAGIC);
inline constexpr auto value_LWS_TRANSPORT_MUX_MAGIC = (LWS_TRANSPORT_MUX_MAGIC);
inline constexpr auto value_LWS_USEC_PER_SEC = (LWS_USEC_PER_SEC);
inline constexpr auto value_LWS_US_PER_MS = (LWS_US_PER_MS);
inline constexpr auto value_LWS_US_PER_SEC = (LWS_US_PER_SEC);
inline constexpr auto value_LWS_WEBRTC_OPS_ABI_VERSION = (LWS_WEBRTC_OPS_ABI_VERSION);
inline constexpr auto value_LWS_WHOIS_ANSWER_MAX = (LWS_WHOIS_ANSWER_MAX);
inline constexpr auto value_LWS_WHOIS_CANON_MAX = (LWS_WHOIS_CANON_MAX);
inline constexpr auto value_LWS_WHOIS_TIMEOUT_DEFAULT_MS = (LWS_WHOIS_TIMEOUT_DEFAULT_MS);
inline constexpr auto value_LWS_WIFI_MAX_SCAN_TRACK = (LWS_WIFI_MAX_SCAN_TRACK);
inline constexpr auto value_LWS_WRITE_RAW = (LWS_WRITE_RAW);
inline constexpr auto value_METRES_GO = (METRES_GO);
inline constexpr auto value_METRES_NOGO = (METRES_NOGO);
inline constexpr auto value_SSD1306_I2C7_ADS1 = (SSD1306_I2C7_ADS1);
inline constexpr auto value_SSD1306_I2C7_ADS2 = (SSD1306_I2C7_ADS2);
inline constexpr auto value__LWS_ENABLED_LOGS = (_LWS_ENABLED_LOGS);
inline constexpr auto value__LWS_LBC = (_LWS_LBC);
inline constexpr auto value__LWS_LBS = (_LWS_LBS);
inline constexpr auto value__LWS_LINIT = (_LWS_LINIT);
inline constexpr auto value__LWS_PAD_SIZE = (_LWS_PAD_SIZE);
inline constexpr auto value_lws_plat_service_tsi = (lws_plat_service_tsi);
inline constexpr auto value_lws_time_in_microseconds = (lws_time_in_microseconds);
inline constexpr auto value_lwsac_use_zeroed = (lwsac_use_zeroed);
inline constexpr auto value_qrcodegen_BUFFER_LEN_MAX = (qrcodegen_BUFFER_LEN_MAX);
inline constexpr auto value_qrcodegen_VERSION_MAX = (qrcodegen_VERSION_MAX);
inline constexpr auto value_qrcodegen_VERSION_MIN = (qrcodegen_VERSION_MIN);
using intptr_type = lws_intptr_t;
using tid_type = lws_tid_t;
using pollfd_type = struct lws_pollfd;
#if defined(LWS_WITH_TLS)
inline constexpr auto LWSJWKF_EXPORT_NOCRLF_capture_value = (LWSJWKF_EXPORT_NOCRLF);
inline constexpr auto LWSJWKF_EXPORT_PRIVATE_capture_value = (LWSJWKF_EXPORT_PRIVATE);
inline constexpr auto LWS_AES_BLOCKSIZE_capture_value = (LWS_AES_BLOCKSIZE);
inline constexpr auto LWS_AES_CBC_BLOCKLEN_capture_value = (LWS_AES_CBC_BLOCKLEN);
inline constexpr auto LWS_CHACHA_BLOCKLEN_capture_value = (LWS_CHACHA_BLOCKLEN);
inline constexpr auto LWS_CHACHA_CTRLEN_capture_value = (LWS_CHACHA_CTRLEN);
inline constexpr auto LWS_CHACHA_MINKEYLEN_capture_value = (LWS_CHACHA_MINKEYLEN);
inline constexpr auto LWS_CHACHA_NONCELEN_capture_value = (LWS_CHACHA_NONCELEN);
inline constexpr auto LWS_CHACHA_STATELEN_capture_value = (LWS_CHACHA_STATELEN);
inline constexpr auto LWS_GENEC_CTX_CREATED_MARK_capture_value = (LWS_GENEC_CTX_CREATED_MARK);
inline constexpr auto LWS_GENRSA_CTX_CREATED_MARK_capture_value = (LWS_GENRSA_CTX_CREATED_MARK);
inline constexpr auto LWS_JWE_AES_IV_BYTES_capture_value = (LWS_JWE_AES_IV_BYTES);
inline constexpr auto LWS_JWE_LIMIT_AES_KEY_BITS_capture_value = (LWS_JWE_LIMIT_AES_KEY_BITS);
inline constexpr auto LWS_JWE_LIMIT_EC_KEY_BITS_capture_value = (LWS_JWE_LIMIT_EC_KEY_BITS);
inline constexpr auto LWS_JWE_LIMIT_HASH_BITS_capture_value = (LWS_JWE_LIMIT_HASH_BITS);
inline constexpr auto LWS_JWE_LIMIT_KEY_ELEMENT_BYTES_capture_value = (LWS_JWE_LIMIT_KEY_ELEMENT_BYTES);
inline constexpr auto LWS_JWE_LIMIT_RSA_KEY_BITS_capture_value = (LWS_JWE_LIMIT_RSA_KEY_BITS);
inline constexpr auto LWS_JWE_RFC3394_OVERHEAD_BYTES_capture_value = (LWS_JWE_RFC3394_OVERHEAD_BYTES);
inline constexpr auto LWS_JWS_MAX_RECIPIENTS_capture_value = (LWS_JWS_MAX_RECIPIENTS);
inline constexpr auto LWS_JWS_MAX_SIGS_capture_value = (LWS_JWS_MAX_SIGS);
inline constexpr auto LWS_JWT_AUTH_PURPOSE_SSO_capture_value = (LWS_JWT_AUTH_PURPOSE_SSO);
inline constexpr auto LWS_JWT_AUTH_STATE_EXPIRED_capture_value = (LWS_JWT_AUTH_STATE_EXPIRED);
inline constexpr auto LWS_JWT_AUTH_STATE_REAUTH_capture_value = (LWS_JWT_AUTH_STATE_REAUTH);
inline constexpr auto LWS_JWT_COOKIE_ASCII_LEN_capture_value = (LWS_JWT_COOKIE_ASCII_LEN);
inline constexpr auto LWS_OPENSSL_CLIENT_CERTS_capture_value = (LWS_OPENSSL_CLIENT_CERTS);
inline constexpr auto LWS_POLY1305_KEYLEN_capture_value = (LWS_POLY1305_KEYLEN);
inline constexpr auto LWS_POLY1305_TAGLEN_capture_value = (LWS_POLY1305_TAGLEN);
inline constexpr auto LWS_SESSION_TAG_LEN_capture_value = (LWS_SESSION_TAG_LEN);
inline constexpr auto LWS_SSO_MAX_COOKIE_capture_value = (LWS_SSO_MAX_COOKIE);
#endif
}  // namespace mwrap_libwebsockets_capture

#undef AUTH_MODE_MASK
#undef CCPAS_BOTTOM
#undef CCPAS_LEFT
#undef CCPAS_RIGHT
#undef CCPAS_TOP
#undef CONTEXT_PORT_NO_LISTEN
#undef CONTEXT_PORT_NO_LISTEN_SERVER
#undef DHT_MAX_HASHES
#undef DHT_MAX_HASHES_PER_SOURCE
#undef DHT_MAX_PEERS
#undef DHT_MAX_SEARCHES
#undef DHT_SEARCH_EXPIRE_TIME
#undef LADNS_NO_WSI_BUT_OK
#undef LCSC_FL_ADD_CBOR_PREFER_MAC0
#undef LCSC_FL_ADD_CBOR_TAG
#undef LECP_FLAG_CB_IS_VALUE
#undef LECP_MAX_DEPTH
#undef LECP_MAX_INDEX_DEPTH
#undef LECP_MAX_PARSING_STACK_DEPTH
#undef LECP_MAX_PATH
#undef LECP_STRING_CHUNK
#undef LEJP_FLAG_CB_IS_VALUE
#undef LEJP_FLAG_FEAT_COMMENTS
#undef LEJP_FLAG_FEAT_LEADING_WC
#undef LEJP_FLAG_FEAT_OBJECT_INDEXES
#undef LEJP_FLAG_FEAT_STRICT_KEY_CHARS
#undef LEJP_FLAG_LATEST
#undef LEJP_FLAG_WS_COMMENTLINE
#undef LEJP_FLAG_WS_KEEP
#undef LEJP_MAX_DEPTH
#undef LEJP_MAX_INDEX_DEPTH
#undef LEJP_MAX_PARSING_STACK_DEPTH
#undef LEJP_MAX_PATH
#undef LEJP_STRING_CHUNK
#undef LHL_HTML_BUF
#undef LHL_PIECE_MAX
#undef LHL_SCRATCH_SIZE
#undef LHP_CSS_LAYER_NONE
#undef LHP_CSS_PROPVAL_INT_FRAC
#undef LHP_CSS_PROPVAL_INT_UNIT
#undef LHP_CSS_PROPVAL_INT_WHOLE
#undef LHP_FLAG_DOCUMENT_END
#undef LHP_MAX_CSS_CASCADE_OPS
#undef LHP_MAX_CSS_DECL_VALUES
#undef LHP_MAX_CSS_LEVEL_HEAP
#undef LHP_MAX_CSS_SELECTORS
#undef LHP_MAX_CSS_VARS
#undef LHP_MAX_DEPTH
#undef LHP_MAX_ELEMS_NEST
#undef LHP_SELIDX_BUCKETS
#undef LHP_SEL_PROG_FORMAT
#undef LHP_SIBLING_HISTORY
#undef LHP_STRING_CHUNK
#undef LHP_URL_LEN
#undef LLLF_LOG_CONTEXT_AWARE
#undef LLLF_LOG_SPEW_OFF
#undef LLLF_LOG_TIMESTAMP
#undef LLLF_SECRECY_BEARER
#undef LLLF_SECRECY_PII
#undef LLL_CLIENT
#undef LLL_COUNT
#undef LLL_DEBUG
#undef LLL_ERR
#undef LLL_EXT
#undef LLL_HEADER
#undef LLL_INFO
#undef LLL_LATENCY
#undef LLL_NOTICE
#undef LLL_PARSER
#undef LLL_THREAD
#undef LLL_USER
#undef LLL_WARN
#undef LMD_HOLD_MAX
#undef LMD_HTML_BUF
#undef LMD_INFO_MAX
#undef LMD_LINE_MAX
#undef LMD_NEST_MAX
#undef LMD_TEXT_PIECE
#undef LMD_URL_MAX
#undef LSOOPEN_FLAG_WRITEABLE
#undef LWSAHH_CODE_MASK
#undef LWSAHH_FLAG_NO_SERVER_NAME
#undef LWSBBSPI_FLAG_USE_NCMD0
#undef LWSBBSPI_FLAG_USE_NCMD1
#undef LWSBBSPI_FLAG_USE_NCMD2
#undef LWSBBSPI_FLAG_USE_NCMD3
#undef LWSBBSPI_FLAG_USE_NCS0
#undef LWSBBSPI_FLAG_USE_NCS1
#undef LWSBBSPI_FLAG_USE_NCS2
#undef LWSBBSPI_FLAG_USE_NCS3
#undef LWSDLO_TEXT_FLAG_WRAP
#undef LWSFTS_F_QUERY_AUTOCOMPLETE
#undef LWSFTS_F_QUERY_FILES
#undef LWSFTS_F_QUERY_FILE_LINES
#undef LWSFTS_F_QUERY_QUOTE_LINE
#undef LWSJRPCBP_REQ_ID_END_S
#undef LWSJRPCBP_REQ_NOTIF_END
#undef LWSJRPCBP_REQ_PARAMS
#undef LWSJRPCBP_REQ_START_S
#undef LWSJRPCBP_REQ_VERSION_S
#undef LWSJRPCBP_RESP_ERROR_D
#undef LWSJRPCBP_RESP_ERROR_DATA
#undef LWSJRPCBP_RESP_ERROR_END
#undef LWSJRPCBP_RESP_ERROR_MSG_S
#undef LWSJRPCBP_RESP_ID_END_S
#undef LWSJRPCBP_RESP_RESULT
#undef LWSOTAFIN_BAD
#undef LWSOTAFIN_OK
#undef LWSSMDREG_FLAG_PROXIED_SS
#undef LWSSSS_VERSION
#undef LWSSS_TIMEOUT_FROM_POLICY
#undef LWSSULLI_MISS_IF_SUSPENDED
#undef LWSSULLI_WAKE_IF_SUSPENDED
#undef LWSSYSGAUTH_HEX
#undef LWSTMINFO_SERVER
#undef LWSTXCR_PEER_TO_US
#undef LWSTXCR_US_TO_PEER
#undef LWS_ADNS_DIRECT_MAX_RRS
#undef LWS_ADNS_DNSSEC_INVALID
#undef LWS_ADNS_DNSSEC_VALID
#undef LWS_ADNS_IGNORE_HOSTS_FILE
#undef LWS_ADNS_INDICATE_LACKS_DNSSEC
#undef LWS_ADNS_NOCACHE
#undef LWS_ADNS_SYNTHETIC
#undef LWS_ADNS_WANT_DNSSEC
#undef LWS_BUFLIST_OOM_LIMIT
#undef LWS_BUILD_HASH
#undef LWS_BUTTON_MON_TIMER_MS
#undef LWS_CAUDP_BIND
#undef LWS_CAUDP_BROADCAST
#undef LWS_CAUDP_PF_PACKET
#undef LWS_CAUDP_RANDOM_PORT
#undef LWS_CB_REASON_AUX_BF__CGI
#undef LWS_CB_REASON_AUX_BF__CGI_CHUNK_END
#undef LWS_CB_REASON_AUX_BF__CGI_HEADERS
#undef LWS_CB_REASON_AUX_BF__PROXY
#undef LWS_CB_REASON_AUX_BF__PROXY_HEADERS
#undef LWS_CB_REASON_AUX_BF__PROXY_TRANS_END
#undef LWS_COMPRESSED_BACKTRACES_SNIP_POST
#undef LWS_COMPRESSED_BACKTRACES_SNIP_PRE
#undef LWS_COUNT_PT_SUL_OWNERS
#undef LWS_DHT_DNSSEC_SERIAL_QUERY_SECS
#undef LWS_DHT_SHA1_HASH_LEN
#undef LWS_DHT_STAT_BUCKETS
#undef LWS_DISKCACHE_DIR_MAX
#undef LWS_DISKCACHE_NAME_MAX
#undef LWS_DISKCACHE_PATH_MAX
#undef LWS_DISKCACHE_QUERY_CREATING
#undef LWS_DISKCACHE_QUERY_EXISTS
#undef LWS_DISKCACHE_QUERY_NO_CACHE
#undef LWS_DISKCACHE_QUERY_ONGOING
#undef LWS_DLL2_ARM_TOTAL_BAN
#undef LWS_DLO_ASSET_BLOB_DEFAULT_MAX_FOOTPRINT
#undef LWS_DLO_ASSET_BLOB_MAX_PAYLOAD
#undef LWS_DLO_ASSET_CACHE_EXPIRY_S
#undef LWS_DLO_ASSET_L1_MAX_FOOTPRINT
#undef LWS_DLO_ASSET_L1_MAX_ITEMS
#undef LWS_DLO_STACK_DEPTH
#undef LWS_ETHER_ADDR_LEN
#undef LWS_ETH_ALEN
#undef LWS_FD_LIMIT_INTERNAL
#undef LWS_FD_LIMIT_INTERNAL_ADNS
#undef LWS_FD_LIMIT_INTERNAL_DHCP
#undef LWS_FD_LIMIT_INTERNAL_NETLINK
#undef LWS_FD_LIMIT_INTERNAL_NTP
#undef LWS_FD_LIMIT_PER_THREAD_MIN
#undef LWS_FONTS_DIR
#undef LWS_FOP_FLAGS_MASK
#undef LWS_FOP_FLAG_COMPR_ACCEPTABLE_GZIP
#undef LWS_FOP_FLAG_COMPR_IS_GZIP
#undef LWS_FOP_FLAG_MOD_TIME_VALID
#undef LWS_FOP_FLAG_VIRTUAL
#undef LWS_FX_FRACTION_MSD
#undef LWS_GENCRYPTO_MAX_KEYEL_COUNT
#undef LWS_GENHASH_LARGEST
#undef LWS_GI
#undef LWS_H2_STREAM_SID
#undef LWS_HOC_REQUIRE_ORIGIN
#undef LWS_HOST_KEY_LEN
#undef LWS_HOST_KEY_UNKNOWN
#undef LWS_HOST_KEY_UNPROVEN
#undef LWS_HTTP_BODY_MIN_RATE_NONE
#undef LWS_ILLEGAL_HTTP_CONTENT_LEN
#undef LWS_INSTALL_DATADIR
#undef LWS_INSTALL_LIBDIR
#undef LWS_INVALID_FILE
#undef LWS_IO_OPS_ABI_VERSION
#undef LWS_ITOSA_BUSY
#undef LWS_ITOSA_NOT_EXIST
#undef LWS_ITOSA_NOT_USABLE
#undef LWS_ITOSA_USABLE
#undef LWS_JSON_PURIFY_FLAG_HTML_SAFE
#undef LWS_KI
#undef LWS_LED_FUNC_PHASE
#undef LWS_LED_MAX_INTENSITY
#undef LWS_LED_SEQUENCER_UPDATE_INTERVAL_MS
#undef LWS_LHPREF_HEIGHT
#undef LWS_LHPREF_NONE
#undef LWS_LHPREF_WIDTH
#undef LWS_LIBRARY_VERSION
#undef LWS_LIBRARY_VERSION_MAJOR
#undef LWS_LIBRARY_VERSION_MINOR
#undef LWS_LIBRARY_VERSION_NUMBER
#undef LWS_LIBRARY_VERSION_PATCH
#undef LWS_LOGGING_BITFIELD_CLEAR
#undef LWS_LOGGING_BITFIELD_SET
#undef LWS_LOGIN_CALLBACK_SESSION_LIVE
#undef LWS_LOGIN_HDR_ADMIN
#undef LWS_LOGIN_HDR_GRANT_LEVEL
#undef LWS_LOGIN_HDR_SERVICE
#undef LWS_LOGIN_HDR_STATE
#undef LWS_LOGIN_HDR_SUB
#undef LWS_MAX_SMP
#undef LWS_MI
#undef LWS_MINILEX_CONTINUE
#undef LWS_MINILEX_FAIL
#undef LWS_MINILEX_MATCH
#undef LWS_MS_PER_SEC
#undef LWS_MUCH_RANGE
#undef LWS_MUX_RESET_LIMIT_NONE
#undef LWS_NS_PER_US
#undef LWS_OTA_VARIANT
#undef LWS_O_CREAT
#undef LWS_O_RDONLY
#undef LWS_O_TRUNC
#undef LWS_O_WRONLY
#undef LWS_PEER_DESC_BARE_SINGLE
#undef LWS_PEER_DESC_LEN
#undef LWS_PEER_DESC_TOKEN
#undef LWS_PEER_WALK_MAX
#undef LWS_PI
#undef LWS_PLUGIN_API_MAGIC
#undef LWS_PLUGIN_DIR
#undef LWS_POLLHUP
#undef LWS_POLLIN
#undef LWS_POLLOUT
#undef LWS_PRE
#undef LWS_PROXY_V2_MAX
#undef LWS_PT_SERV_BUF_SIZE_MAX
#undef LWS_RECOMMENDED_MIN_HEADER_SPACE
#undef LWS_REGION_F_ABORT
#undef LWS_RETRY_CONCEAL_ALWAYS
#undef LWS_SEND_BUFFER_POST_PADDING
#undef LWS_SEND_BUFFER_PRE_PADDING
#undef LWS_SEQ_LEDPHASE_TOTAL_ENDLESS
#undef LWS_SERVER_OPTION_ADOPT_APPLY_LISTEN_ACCEPT_CONFIG
#undef LWS_SERVER_OPTION_ALLOW_EARLY_DATA
#undef LWS_SERVER_OPTION_ALLOW_HTTP_ON_HTTPS_LISTENER
#undef LWS_SERVER_OPTION_ALLOW_LISTEN_SHARE
#undef LWS_SERVER_OPTION_ALLOW_NON_SSL_ON_SSL_PORT
#undef LWS_SERVER_OPTION_CMDLINE_FORCE_H1
#undef LWS_SERVER_OPTION_CMDLINE_FORCE_H2
#undef LWS_SERVER_OPTION_CMDLINE_FORCE_H3
#undef LWS_SERVER_OPTION_CPD_BYPASS
#undef LWS_SERVER_OPTION_CREATE_VHOST_SSL_CTX
#undef LWS_SERVER_OPTION_DISABLE_IPV4
#undef LWS_SERVER_OPTION_DISABLE_IPV6
#undef LWS_SERVER_OPTION_DISABLE_OS_CA_CERTS
#undef LWS_SERVER_OPTION_DISABLE_TLS_SESSION_CACHE
#undef LWS_SERVER_OPTION_DISABLE_UTF8_VALIDATION
#undef LWS_SERVER_OPTION_DO_SSL_GLOBAL_INIT
#undef LWS_SERVER_OPTION_EXPLICIT_VHOSTS
#undef LWS_SERVER_OPTION_FAIL_UPON_UNABLE_TO_BIND
#undef LWS_SERVER_OPTION_FALLBACK_TO_APPLY_LISTEN_ACCEPT_CONFIG
#undef LWS_SERVER_OPTION_FALLBACK_TO_RAW
#undef LWS_SERVER_OPTION_GLIB
#undef LWS_SERVER_OPTION_H2_JUST_FIX_WINDOW_UPDATE_OVERFLOW
#undef LWS_SERVER_OPTION_H2_PRIOR_KNOWLEDGE
#undef LWS_SERVER_OPTION_HTTP_HEADERS_SECURITY_BEST_PRACTICES_ENFORCE
#undef LWS_SERVER_OPTION_IGNORE_MISSING_CERT
#undef LWS_SERVER_OPTION_IPV6_V6ONLY_MODIFY
#undef LWS_SERVER_OPTION_IPV6_V6ONLY_VALUE
#undef LWS_SERVER_OPTION_JUST_USE_RAW_ORIGIN
#undef LWS_SERVER_OPTION_LIBEV
#undef LWS_SERVER_OPTION_LIBEVENT
#undef LWS_SERVER_OPTION_LIBUV
#undef LWS_SERVER_OPTION_MBEDTLS_VERIFY_CLIENT_CERT_POST_HANDSHAKE
#undef LWS_SERVER_OPTION_NO_HTTP_STREAM_COMPRESSION
#undef LWS_SERVER_OPTION_NO_LWS_SYSTEM_STATES
#undef LWS_SERVER_OPTION_ONLY_RAW
#undef LWS_SERVER_OPTION_OPENSSL_AUTO_DH_PARAMETERS
#undef LWS_SERVER_OPTION_PEER_CERT_NOT_REQUIRED
#undef LWS_SERVER_OPTION_QUIC_EARLY_KEY_UPDATE
#undef LWS_SERVER_OPTION_QUIC_FORCE_RETRY
#undef LWS_SERVER_OPTION_QUIC_LATEST_VERSION
#undef LWS_SERVER_OPTION_QUIC_PAD_CRYPTO
#undef LWS_SERVER_OPTION_REDIRECT_HTTP_TO_HTTPS
#undef LWS_SERVER_OPTION_REQUIRE_VALID_OPENSSL_CLIENT_CERT
#undef LWS_SERVER_OPTION_SDEVENT
#undef LWS_SERVER_OPTION_SKIP_PROTOCOL_INIT
#undef LWS_SERVER_OPTION_SKIP_SERVER_CANONICAL_NAME
#undef LWS_SERVER_OPTION_SNI_FALLBACK
#undef LWS_SERVER_OPTION_SSL_ECDH
#undef LWS_SERVER_OPTION_SS_PROXY
#undef LWS_SERVER_OPTION_STS
#undef LWS_SERVER_OPTION_ULOOP
#undef LWS_SERVER_OPTION_UNIX_SOCK
#undef LWS_SERVER_OPTION_UV_NO_SIGSEGV_SIGFPE_SPIN
#undef LWS_SERVER_OPTION_VALIDATE_UTF8
#undef LWS_SERVER_OPTION_VHOST_UPG_STRICT_HOST_CHECK
#undef LWS_SERVER_OPTION_VH_H2_HALF_CLOSED_LONG_POLL
#undef LWS_SERVER_OPTION_VH_INSTANTIATE_ALL_PROTOCOLS
#undef LWS_SERVER_OPTION_VH_SKIP_PRIV_DROP
#undef LWS_SET_TIMER_USEC_CANCEL
#undef LWS_SIZEOFPTR
#undef LWS_SMD_CLASS_BITFIELD_BYTES
#undef LWS_SMD_MAX_PAYLOAD
#undef LWS_SMD_SS_RX_HEADER_LEN
#undef LWS_SMD_STREAMTYPENAME
#undef LWS_SOCK_INVALID
#undef LWS_SPI_BB_MAX_CH
#undef LWS_SS_MTU
#undef LWS_SS_SER_STREAMTYPE_MAX_LEN
#undef LWS_STUN_FINGERPRINT_XOR
#undef LWS_STUN_MAGIC_COOKIE
#undef LWS_TI
#undef LWS_TOKENIZE_F_AGG_COLON
#undef LWS_TOKENIZE_F_ASTERISK_NONTERM
#undef LWS_TOKENIZE_F_CHUNK
#undef LWS_TOKENIZE_F_COLON_NONTERM
#undef LWS_TOKENIZE_F_COMMA_SEP_LIST
#undef LWS_TOKENIZE_F_DOT_NONTERM
#undef LWS_TOKENIZE_F_EQUALS_NONTERM
#undef LWS_TOKENIZE_F_EXPECT_MORE
#undef LWS_TOKENIZE_F_HASH_COMMENT
#undef LWS_TOKENIZE_F_MINUS_NONTERM
#undef LWS_TOKENIZE_F_NO_FLOATS
#undef LWS_TOKENIZE_F_NO_INTEGERS
#undef LWS_TOKENIZE_F_PLUS_NONTERM
#undef LWS_TOKENIZE_F_RFC7230_DELIMS
#undef LWS_TOKENIZE_F_SLASH_NONTERM
#undef LWS_TO_KILL_ASYNC
#undef LWS_TO_KILL_SYNC
#undef LWS_TRANSPORT_MUXCH_MAGIC
#undef LWS_TRANSPORT_MUX_MAGIC
#undef LWS_USEC_PER_SEC
#undef LWS_US_PER_MS
#undef LWS_US_PER_SEC
#undef LWS_WEBRTC_OPS_ABI_VERSION
#undef LWS_WHOIS_ANSWER_MAX
#undef LWS_WHOIS_CANON_MAX
#undef LWS_WHOIS_TIMEOUT_DEFAULT_MS
#undef LWS_WIFI_MAX_SCAN_TRACK
#undef LWS_WRITE_RAW
#undef METRES_GO
#undef METRES_NOGO
#undef SSD1306_I2C7_ADS1
#undef SSD1306_I2C7_ADS2
#undef _LWS_ENABLED_LOGS
#undef _LWS_LBC
#undef _LWS_LBS
#undef _LWS_LINIT
#undef _LWS_PAD_SIZE
#undef lws_intptr_t
#undef lws_plat_service_tsi
#undef lws_pollfd
#undef lws_tid_t
#undef lws_time_in_microseconds
#undef lwsac_use_zeroed
#undef qrcodegen_BUFFER_LEN_MAX
#undef qrcodegen_VERSION_MAX
#undef qrcodegen_VERSION_MIN

#undef LWSJWKF_EXPORT_NOCRLF
#undef LWSJWKF_EXPORT_PRIVATE
#undef LWS_AES_BLOCKSIZE
#undef LWS_AES_CBC_BLOCKLEN
#undef LWS_CHACHA_BLOCKLEN
#undef LWS_CHACHA_CTRLEN
#undef LWS_CHACHA_MINKEYLEN
#undef LWS_CHACHA_NONCELEN
#undef LWS_CHACHA_STATELEN
#undef LWS_GENEC_CTX_CREATED_MARK
#undef LWS_GENRSA_CTX_CREATED_MARK
#undef LWS_JWE_AES_IV_BYTES
#undef LWS_JWE_LIMIT_AES_KEY_BITS
#undef LWS_JWE_LIMIT_EC_KEY_BITS
#undef LWS_JWE_LIMIT_HASH_BITS
#undef LWS_JWE_LIMIT_KEY_ELEMENT_BYTES
#undef LWS_JWE_LIMIT_RSA_KEY_BITS
#undef LWS_JWE_RFC3394_OVERHEAD_BYTES
#undef LWS_JWS_MAX_RECIPIENTS
#undef LWS_JWS_MAX_SIGS
#undef LWS_JWT_AUTH_PURPOSE_SSO
#undef LWS_JWT_AUTH_STATE_EXPIRED
#undef LWS_JWT_AUTH_STATE_REAUTH
#undef LWS_JWT_COOKIE_ASCII_LEN
#undef LWS_OPENSSL_CLIENT_CERTS
#undef LWS_POLY1305_KEYLEN
#undef LWS_POLY1305_TAGLEN
#undef LWS_SESSION_TAG_LEN
#undef LWS_SSO_MAX_COOKIE
#undef LWSDC_ALPHA
#undef LWSDC_B
#undef LWSDC_G
#undef LWSDC_R
#undef LWSDC_RGBA
#undef LWS_ARRAY_SIZE
#undef LWS_FOURCC
#undef LWS_SVG_ALPHA
#undef LWS_SVG_RGBA
#undef LWS_US_TO_MS
#undef PALETTE_RGBY
#undef RGB_TO_Y
#undef lws_check_opt
#undef lws_http_client_http_resp_is_error
#undef lws_ptr_diff
#undef lws_ptr_diff_size_t
#undef lws_write_http
#undef lws_wsi_close
#undef lwsl_client
#undef lwsl_debug
#undef lwsl_err
#undef lwsl_ext
#undef lwsl_header
#undef lwsl_info
#undef lwsl_latency
#undef lwsl_notice
#undef lwsl_parser
#undef lwsl_thread
#undef lwsl_user
#undef lwsl_warn
#undef qrcodegen_BUFFER_LEN_FOR_VERSION
#undef sa46_address_len

export module mcpplibs.mwrap.libwebsockets.macros;

export namespace mcpplibs::mwrap::libwebsockets::macros {
inline constexpr auto AUTH_MODE_MASK = mwrap_libwebsockets_capture::value_AUTH_MODE_MASK;
inline constexpr auto CCPAS_BOTTOM = mwrap_libwebsockets_capture::value_CCPAS_BOTTOM;
inline constexpr auto CCPAS_LEFT = mwrap_libwebsockets_capture::value_CCPAS_LEFT;
inline constexpr auto CCPAS_RIGHT = mwrap_libwebsockets_capture::value_CCPAS_RIGHT;
inline constexpr auto CCPAS_TOP = mwrap_libwebsockets_capture::value_CCPAS_TOP;
inline constexpr auto CONTEXT_PORT_NO_LISTEN = mwrap_libwebsockets_capture::value_CONTEXT_PORT_NO_LISTEN;
inline constexpr auto CONTEXT_PORT_NO_LISTEN_SERVER = mwrap_libwebsockets_capture::value_CONTEXT_PORT_NO_LISTEN_SERVER;
inline constexpr auto DHT_MAX_HASHES = mwrap_libwebsockets_capture::value_DHT_MAX_HASHES;
inline constexpr auto DHT_MAX_HASHES_PER_SOURCE = mwrap_libwebsockets_capture::value_DHT_MAX_HASHES_PER_SOURCE;
inline constexpr auto DHT_MAX_PEERS = mwrap_libwebsockets_capture::value_DHT_MAX_PEERS;
inline constexpr auto DHT_MAX_SEARCHES = mwrap_libwebsockets_capture::value_DHT_MAX_SEARCHES;
inline constexpr auto DHT_SEARCH_EXPIRE_TIME = mwrap_libwebsockets_capture::value_DHT_SEARCH_EXPIRE_TIME;
inline struct lws* const LADNS_NO_WSI_BUT_OK = reinterpret_cast<struct lws*>(static_cast<::intptr_t>(1));
inline constexpr auto LCSC_FL_ADD_CBOR_PREFER_MAC0 = mwrap_libwebsockets_capture::value_LCSC_FL_ADD_CBOR_PREFER_MAC0;
inline constexpr auto LCSC_FL_ADD_CBOR_TAG = mwrap_libwebsockets_capture::value_LCSC_FL_ADD_CBOR_TAG;
inline constexpr auto LECP_FLAG_CB_IS_VALUE = mwrap_libwebsockets_capture::value_LECP_FLAG_CB_IS_VALUE;
inline constexpr auto LECP_MAX_DEPTH = mwrap_libwebsockets_capture::value_LECP_MAX_DEPTH;
inline constexpr auto LECP_MAX_INDEX_DEPTH = mwrap_libwebsockets_capture::value_LECP_MAX_INDEX_DEPTH;
inline constexpr auto LECP_MAX_PARSING_STACK_DEPTH = mwrap_libwebsockets_capture::value_LECP_MAX_PARSING_STACK_DEPTH;
inline constexpr auto LECP_MAX_PATH = mwrap_libwebsockets_capture::value_LECP_MAX_PATH;
inline constexpr auto LECP_STRING_CHUNK = mwrap_libwebsockets_capture::value_LECP_STRING_CHUNK;
inline constexpr auto LEJP_FLAG_CB_IS_VALUE = mwrap_libwebsockets_capture::value_LEJP_FLAG_CB_IS_VALUE;
inline constexpr auto LEJP_FLAG_FEAT_COMMENTS = mwrap_libwebsockets_capture::value_LEJP_FLAG_FEAT_COMMENTS;
inline constexpr auto LEJP_FLAG_FEAT_LEADING_WC = mwrap_libwebsockets_capture::value_LEJP_FLAG_FEAT_LEADING_WC;
inline constexpr auto LEJP_FLAG_FEAT_OBJECT_INDEXES = mwrap_libwebsockets_capture::value_LEJP_FLAG_FEAT_OBJECT_INDEXES;
inline constexpr auto LEJP_FLAG_FEAT_STRICT_KEY_CHARS = mwrap_libwebsockets_capture::value_LEJP_FLAG_FEAT_STRICT_KEY_CHARS;
inline constexpr auto LEJP_FLAG_LATEST = mwrap_libwebsockets_capture::value_LEJP_FLAG_LATEST;
inline constexpr auto LEJP_FLAG_WS_COMMENTLINE = mwrap_libwebsockets_capture::value_LEJP_FLAG_WS_COMMENTLINE;
inline constexpr auto LEJP_FLAG_WS_KEEP = mwrap_libwebsockets_capture::value_LEJP_FLAG_WS_KEEP;
inline constexpr auto LEJP_MAX_DEPTH = mwrap_libwebsockets_capture::value_LEJP_MAX_DEPTH;
inline constexpr auto LEJP_MAX_INDEX_DEPTH = mwrap_libwebsockets_capture::value_LEJP_MAX_INDEX_DEPTH;
inline constexpr auto LEJP_MAX_PARSING_STACK_DEPTH = mwrap_libwebsockets_capture::value_LEJP_MAX_PARSING_STACK_DEPTH;
inline constexpr auto LEJP_MAX_PATH = mwrap_libwebsockets_capture::value_LEJP_MAX_PATH;
inline constexpr auto LEJP_STRING_CHUNK = mwrap_libwebsockets_capture::value_LEJP_STRING_CHUNK;
inline constexpr auto LHL_HTML_BUF = mwrap_libwebsockets_capture::value_LHL_HTML_BUF;
inline constexpr auto LHL_PIECE_MAX = mwrap_libwebsockets_capture::value_LHL_PIECE_MAX;
inline constexpr auto LHL_SCRATCH_SIZE = mwrap_libwebsockets_capture::value_LHL_SCRATCH_SIZE;
inline constexpr auto LHP_CSS_LAYER_NONE = mwrap_libwebsockets_capture::value_LHP_CSS_LAYER_NONE;
inline constexpr auto LHP_CSS_PROPVAL_INT_FRAC = mwrap_libwebsockets_capture::value_LHP_CSS_PROPVAL_INT_FRAC;
inline constexpr auto LHP_CSS_PROPVAL_INT_UNIT = mwrap_libwebsockets_capture::value_LHP_CSS_PROPVAL_INT_UNIT;
inline constexpr auto LHP_CSS_PROPVAL_INT_WHOLE = mwrap_libwebsockets_capture::value_LHP_CSS_PROPVAL_INT_WHOLE;
inline constexpr auto LHP_FLAG_DOCUMENT_END = mwrap_libwebsockets_capture::value_LHP_FLAG_DOCUMENT_END;
inline constexpr auto LHP_MAX_CSS_CASCADE_OPS = mwrap_libwebsockets_capture::value_LHP_MAX_CSS_CASCADE_OPS;
inline constexpr auto LHP_MAX_CSS_DECL_VALUES = mwrap_libwebsockets_capture::value_LHP_MAX_CSS_DECL_VALUES;
inline constexpr auto LHP_MAX_CSS_LEVEL_HEAP = mwrap_libwebsockets_capture::value_LHP_MAX_CSS_LEVEL_HEAP;
inline constexpr auto LHP_MAX_CSS_SELECTORS = mwrap_libwebsockets_capture::value_LHP_MAX_CSS_SELECTORS;
inline constexpr auto LHP_MAX_CSS_VARS = mwrap_libwebsockets_capture::value_LHP_MAX_CSS_VARS;
inline constexpr auto LHP_MAX_DEPTH = mwrap_libwebsockets_capture::value_LHP_MAX_DEPTH;
inline constexpr auto LHP_MAX_ELEMS_NEST = mwrap_libwebsockets_capture::value_LHP_MAX_ELEMS_NEST;
inline constexpr auto LHP_SELIDX_BUCKETS = mwrap_libwebsockets_capture::value_LHP_SELIDX_BUCKETS;
inline constexpr auto LHP_SEL_PROG_FORMAT = mwrap_libwebsockets_capture::value_LHP_SEL_PROG_FORMAT;
inline constexpr auto LHP_SIBLING_HISTORY = mwrap_libwebsockets_capture::value_LHP_SIBLING_HISTORY;
inline constexpr auto LHP_STRING_CHUNK = mwrap_libwebsockets_capture::value_LHP_STRING_CHUNK;
inline constexpr auto LHP_URL_LEN = mwrap_libwebsockets_capture::value_LHP_URL_LEN;
inline constexpr auto LLLF_LOG_CONTEXT_AWARE = mwrap_libwebsockets_capture::value_LLLF_LOG_CONTEXT_AWARE;
inline constexpr auto LLLF_LOG_SPEW_OFF = mwrap_libwebsockets_capture::value_LLLF_LOG_SPEW_OFF;
inline constexpr auto LLLF_LOG_TIMESTAMP = mwrap_libwebsockets_capture::value_LLLF_LOG_TIMESTAMP;
inline constexpr auto LLLF_SECRECY_BEARER = mwrap_libwebsockets_capture::value_LLLF_SECRECY_BEARER;
inline constexpr auto LLLF_SECRECY_PII = mwrap_libwebsockets_capture::value_LLLF_SECRECY_PII;
inline constexpr auto LLL_CLIENT = mwrap_libwebsockets_capture::value_LLL_CLIENT;
inline constexpr auto LLL_COUNT = mwrap_libwebsockets_capture::value_LLL_COUNT;
inline constexpr auto LLL_DEBUG = mwrap_libwebsockets_capture::value_LLL_DEBUG;
inline constexpr auto LLL_ERR = mwrap_libwebsockets_capture::value_LLL_ERR;
inline constexpr auto LLL_EXT = mwrap_libwebsockets_capture::value_LLL_EXT;
inline constexpr auto LLL_HEADER = mwrap_libwebsockets_capture::value_LLL_HEADER;
inline constexpr auto LLL_INFO = mwrap_libwebsockets_capture::value_LLL_INFO;
inline constexpr auto LLL_LATENCY = mwrap_libwebsockets_capture::value_LLL_LATENCY;
inline constexpr auto LLL_NOTICE = mwrap_libwebsockets_capture::value_LLL_NOTICE;
inline constexpr auto LLL_PARSER = mwrap_libwebsockets_capture::value_LLL_PARSER;
inline constexpr auto LLL_THREAD = mwrap_libwebsockets_capture::value_LLL_THREAD;
inline constexpr auto LLL_USER = mwrap_libwebsockets_capture::value_LLL_USER;
inline constexpr auto LLL_WARN = mwrap_libwebsockets_capture::value_LLL_WARN;
inline constexpr auto LMD_HOLD_MAX = mwrap_libwebsockets_capture::value_LMD_HOLD_MAX;
inline constexpr auto LMD_HTML_BUF = mwrap_libwebsockets_capture::value_LMD_HTML_BUF;
inline constexpr auto LMD_INFO_MAX = mwrap_libwebsockets_capture::value_LMD_INFO_MAX;
inline constexpr auto LMD_LINE_MAX = mwrap_libwebsockets_capture::value_LMD_LINE_MAX;
inline constexpr auto LMD_NEST_MAX = mwrap_libwebsockets_capture::value_LMD_NEST_MAX;
inline constexpr auto LMD_TEXT_PIECE = mwrap_libwebsockets_capture::value_LMD_TEXT_PIECE;
inline constexpr auto LMD_URL_MAX = mwrap_libwebsockets_capture::value_LMD_URL_MAX;
inline constexpr auto LSOOPEN_FLAG_WRITEABLE = mwrap_libwebsockets_capture::value_LSOOPEN_FLAG_WRITEABLE;
inline constexpr auto LWSAHH_CODE_MASK = mwrap_libwebsockets_capture::value_LWSAHH_CODE_MASK;
inline constexpr auto LWSAHH_FLAG_NO_SERVER_NAME = mwrap_libwebsockets_capture::value_LWSAHH_FLAG_NO_SERVER_NAME;
inline constexpr auto LWSBBSPI_FLAG_USE_NCMD0 = mwrap_libwebsockets_capture::value_LWSBBSPI_FLAG_USE_NCMD0;
inline constexpr auto LWSBBSPI_FLAG_USE_NCMD1 = mwrap_libwebsockets_capture::value_LWSBBSPI_FLAG_USE_NCMD1;
inline constexpr auto LWSBBSPI_FLAG_USE_NCMD2 = mwrap_libwebsockets_capture::value_LWSBBSPI_FLAG_USE_NCMD2;
inline constexpr auto LWSBBSPI_FLAG_USE_NCMD3 = mwrap_libwebsockets_capture::value_LWSBBSPI_FLAG_USE_NCMD3;
inline constexpr auto LWSBBSPI_FLAG_USE_NCS0 = mwrap_libwebsockets_capture::value_LWSBBSPI_FLAG_USE_NCS0;
inline constexpr auto LWSBBSPI_FLAG_USE_NCS1 = mwrap_libwebsockets_capture::value_LWSBBSPI_FLAG_USE_NCS1;
inline constexpr auto LWSBBSPI_FLAG_USE_NCS2 = mwrap_libwebsockets_capture::value_LWSBBSPI_FLAG_USE_NCS2;
inline constexpr auto LWSBBSPI_FLAG_USE_NCS3 = mwrap_libwebsockets_capture::value_LWSBBSPI_FLAG_USE_NCS3;
inline constexpr auto LWSDLO_TEXT_FLAG_WRAP = mwrap_libwebsockets_capture::value_LWSDLO_TEXT_FLAG_WRAP;
inline constexpr auto LWSFTS_F_QUERY_AUTOCOMPLETE = mwrap_libwebsockets_capture::value_LWSFTS_F_QUERY_AUTOCOMPLETE;
inline constexpr auto LWSFTS_F_QUERY_FILES = mwrap_libwebsockets_capture::value_LWSFTS_F_QUERY_FILES;
inline constexpr auto LWSFTS_F_QUERY_FILE_LINES = mwrap_libwebsockets_capture::value_LWSFTS_F_QUERY_FILE_LINES;
inline constexpr auto LWSFTS_F_QUERY_QUOTE_LINE = mwrap_libwebsockets_capture::value_LWSFTS_F_QUERY_QUOTE_LINE;
inline constexpr auto LWSJRPCBP_REQ_ID_END_S = mwrap_libwebsockets_capture::value_LWSJRPCBP_REQ_ID_END_S;
inline constexpr auto LWSJRPCBP_REQ_NOTIF_END = mwrap_libwebsockets_capture::value_LWSJRPCBP_REQ_NOTIF_END;
inline constexpr auto LWSJRPCBP_REQ_PARAMS = mwrap_libwebsockets_capture::value_LWSJRPCBP_REQ_PARAMS;
inline constexpr auto LWSJRPCBP_REQ_START_S = mwrap_libwebsockets_capture::value_LWSJRPCBP_REQ_START_S;
inline constexpr auto LWSJRPCBP_REQ_VERSION_S = mwrap_libwebsockets_capture::value_LWSJRPCBP_REQ_VERSION_S;
inline constexpr auto LWSJRPCBP_RESP_ERROR_D = mwrap_libwebsockets_capture::value_LWSJRPCBP_RESP_ERROR_D;
inline constexpr auto LWSJRPCBP_RESP_ERROR_DATA = mwrap_libwebsockets_capture::value_LWSJRPCBP_RESP_ERROR_DATA;
inline constexpr auto LWSJRPCBP_RESP_ERROR_END = mwrap_libwebsockets_capture::value_LWSJRPCBP_RESP_ERROR_END;
inline constexpr auto LWSJRPCBP_RESP_ERROR_MSG_S = mwrap_libwebsockets_capture::value_LWSJRPCBP_RESP_ERROR_MSG_S;
inline constexpr auto LWSJRPCBP_RESP_ID_END_S = mwrap_libwebsockets_capture::value_LWSJRPCBP_RESP_ID_END_S;
inline constexpr auto LWSJRPCBP_RESP_RESULT = mwrap_libwebsockets_capture::value_LWSJRPCBP_RESP_RESULT;
inline constexpr auto LWSOTAFIN_BAD = mwrap_libwebsockets_capture::value_LWSOTAFIN_BAD;
inline constexpr auto LWSOTAFIN_OK = mwrap_libwebsockets_capture::value_LWSOTAFIN_OK;
inline constexpr auto LWSSMDREG_FLAG_PROXIED_SS = mwrap_libwebsockets_capture::value_LWSSMDREG_FLAG_PROXIED_SS;
inline constexpr auto LWSSSS_VERSION = mwrap_libwebsockets_capture::value_LWSSSS_VERSION;
inline constexpr auto LWSSS_TIMEOUT_FROM_POLICY = mwrap_libwebsockets_capture::value_LWSSS_TIMEOUT_FROM_POLICY;
inline constexpr auto LWSSULLI_MISS_IF_SUSPENDED = mwrap_libwebsockets_capture::value_LWSSULLI_MISS_IF_SUSPENDED;
inline constexpr auto LWSSULLI_WAKE_IF_SUSPENDED = mwrap_libwebsockets_capture::value_LWSSULLI_WAKE_IF_SUSPENDED;
inline constexpr auto LWSSYSGAUTH_HEX = mwrap_libwebsockets_capture::value_LWSSYSGAUTH_HEX;
inline constexpr auto LWSTMINFO_SERVER = mwrap_libwebsockets_capture::value_LWSTMINFO_SERVER;
inline constexpr auto LWSTXCR_PEER_TO_US = mwrap_libwebsockets_capture::value_LWSTXCR_PEER_TO_US;
inline constexpr auto LWSTXCR_US_TO_PEER = mwrap_libwebsockets_capture::value_LWSTXCR_US_TO_PEER;
inline constexpr auto LWS_ADNS_DIRECT_MAX_RRS = mwrap_libwebsockets_capture::value_LWS_ADNS_DIRECT_MAX_RRS;
inline constexpr auto LWS_ADNS_DNSSEC_INVALID = mwrap_libwebsockets_capture::value_LWS_ADNS_DNSSEC_INVALID;
inline constexpr auto LWS_ADNS_DNSSEC_VALID = mwrap_libwebsockets_capture::value_LWS_ADNS_DNSSEC_VALID;
inline constexpr auto LWS_ADNS_IGNORE_HOSTS_FILE = mwrap_libwebsockets_capture::value_LWS_ADNS_IGNORE_HOSTS_FILE;
inline constexpr auto LWS_ADNS_INDICATE_LACKS_DNSSEC = mwrap_libwebsockets_capture::value_LWS_ADNS_INDICATE_LACKS_DNSSEC;
inline constexpr auto LWS_ADNS_NOCACHE = mwrap_libwebsockets_capture::value_LWS_ADNS_NOCACHE;
inline constexpr auto LWS_ADNS_SYNTHETIC = mwrap_libwebsockets_capture::value_LWS_ADNS_SYNTHETIC;
inline constexpr auto LWS_ADNS_WANT_DNSSEC = mwrap_libwebsockets_capture::value_LWS_ADNS_WANT_DNSSEC;
inline constexpr auto LWS_BUFLIST_OOM_LIMIT = mwrap_libwebsockets_capture::value_LWS_BUFLIST_OOM_LIMIT;
inline constexpr auto LWS_BUILD_HASH = mwrap_libwebsockets_capture::value_LWS_BUILD_HASH;
inline constexpr auto LWS_BUTTON_MON_TIMER_MS = mwrap_libwebsockets_capture::value_LWS_BUTTON_MON_TIMER_MS;
inline constexpr auto LWS_CAUDP_BIND = mwrap_libwebsockets_capture::value_LWS_CAUDP_BIND;
inline constexpr auto LWS_CAUDP_BROADCAST = mwrap_libwebsockets_capture::value_LWS_CAUDP_BROADCAST;
inline constexpr auto LWS_CAUDP_PF_PACKET = mwrap_libwebsockets_capture::value_LWS_CAUDP_PF_PACKET;
inline constexpr auto LWS_CAUDP_RANDOM_PORT = mwrap_libwebsockets_capture::value_LWS_CAUDP_RANDOM_PORT;
inline constexpr auto LWS_CB_REASON_AUX_BF__CGI = mwrap_libwebsockets_capture::value_LWS_CB_REASON_AUX_BF__CGI;
inline constexpr auto LWS_CB_REASON_AUX_BF__CGI_CHUNK_END = mwrap_libwebsockets_capture::value_LWS_CB_REASON_AUX_BF__CGI_CHUNK_END;
inline constexpr auto LWS_CB_REASON_AUX_BF__CGI_HEADERS = mwrap_libwebsockets_capture::value_LWS_CB_REASON_AUX_BF__CGI_HEADERS;
inline constexpr auto LWS_CB_REASON_AUX_BF__PROXY = mwrap_libwebsockets_capture::value_LWS_CB_REASON_AUX_BF__PROXY;
inline constexpr auto LWS_CB_REASON_AUX_BF__PROXY_HEADERS = mwrap_libwebsockets_capture::value_LWS_CB_REASON_AUX_BF__PROXY_HEADERS;
inline constexpr auto LWS_CB_REASON_AUX_BF__PROXY_TRANS_END = mwrap_libwebsockets_capture::value_LWS_CB_REASON_AUX_BF__PROXY_TRANS_END;
inline constexpr auto LWS_COMPRESSED_BACKTRACES_SNIP_POST = mwrap_libwebsockets_capture::value_LWS_COMPRESSED_BACKTRACES_SNIP_POST;
inline constexpr auto LWS_COMPRESSED_BACKTRACES_SNIP_PRE = mwrap_libwebsockets_capture::value_LWS_COMPRESSED_BACKTRACES_SNIP_PRE;
inline constexpr auto LWS_COUNT_PT_SUL_OWNERS = mwrap_libwebsockets_capture::value_LWS_COUNT_PT_SUL_OWNERS;
inline constexpr auto LWS_DHT_DNSSEC_SERIAL_QUERY_SECS = mwrap_libwebsockets_capture::value_LWS_DHT_DNSSEC_SERIAL_QUERY_SECS;
inline constexpr auto LWS_DHT_SHA1_HASH_LEN = mwrap_libwebsockets_capture::value_LWS_DHT_SHA1_HASH_LEN;
inline constexpr auto LWS_DHT_STAT_BUCKETS = mwrap_libwebsockets_capture::value_LWS_DHT_STAT_BUCKETS;
inline constexpr auto LWS_DISKCACHE_DIR_MAX = mwrap_libwebsockets_capture::value_LWS_DISKCACHE_DIR_MAX;
inline constexpr auto LWS_DISKCACHE_NAME_MAX = mwrap_libwebsockets_capture::value_LWS_DISKCACHE_NAME_MAX;
inline constexpr auto LWS_DISKCACHE_PATH_MAX = mwrap_libwebsockets_capture::value_LWS_DISKCACHE_PATH_MAX;
inline constexpr auto LWS_DISKCACHE_QUERY_CREATING = mwrap_libwebsockets_capture::value_LWS_DISKCACHE_QUERY_CREATING;
inline constexpr auto LWS_DISKCACHE_QUERY_EXISTS = mwrap_libwebsockets_capture::value_LWS_DISKCACHE_QUERY_EXISTS;
inline constexpr auto LWS_DISKCACHE_QUERY_NO_CACHE = mwrap_libwebsockets_capture::value_LWS_DISKCACHE_QUERY_NO_CACHE;
inline constexpr auto LWS_DISKCACHE_QUERY_ONGOING = mwrap_libwebsockets_capture::value_LWS_DISKCACHE_QUERY_ONGOING;
inline constexpr auto LWS_DLL2_ARM_TOTAL_BAN = mwrap_libwebsockets_capture::value_LWS_DLL2_ARM_TOTAL_BAN;
inline constexpr auto LWS_DLO_ASSET_BLOB_DEFAULT_MAX_FOOTPRINT = mwrap_libwebsockets_capture::value_LWS_DLO_ASSET_BLOB_DEFAULT_MAX_FOOTPRINT;
inline constexpr auto LWS_DLO_ASSET_BLOB_MAX_PAYLOAD = mwrap_libwebsockets_capture::value_LWS_DLO_ASSET_BLOB_MAX_PAYLOAD;
inline constexpr auto LWS_DLO_ASSET_CACHE_EXPIRY_S = mwrap_libwebsockets_capture::value_LWS_DLO_ASSET_CACHE_EXPIRY_S;
inline constexpr auto LWS_DLO_ASSET_L1_MAX_FOOTPRINT = mwrap_libwebsockets_capture::value_LWS_DLO_ASSET_L1_MAX_FOOTPRINT;
inline constexpr auto LWS_DLO_ASSET_L1_MAX_ITEMS = mwrap_libwebsockets_capture::value_LWS_DLO_ASSET_L1_MAX_ITEMS;
inline constexpr auto LWS_DLO_STACK_DEPTH = mwrap_libwebsockets_capture::value_LWS_DLO_STACK_DEPTH;
inline constexpr auto LWS_ETHER_ADDR_LEN = mwrap_libwebsockets_capture::value_LWS_ETHER_ADDR_LEN;
inline constexpr auto LWS_ETH_ALEN = mwrap_libwebsockets_capture::value_LWS_ETH_ALEN;
inline constexpr auto LWS_FD_LIMIT_INTERNAL = mwrap_libwebsockets_capture::value_LWS_FD_LIMIT_INTERNAL;
inline constexpr auto LWS_FD_LIMIT_INTERNAL_ADNS = mwrap_libwebsockets_capture::value_LWS_FD_LIMIT_INTERNAL_ADNS;
inline constexpr auto LWS_FD_LIMIT_INTERNAL_DHCP = mwrap_libwebsockets_capture::value_LWS_FD_LIMIT_INTERNAL_DHCP;
inline constexpr auto LWS_FD_LIMIT_INTERNAL_NETLINK = mwrap_libwebsockets_capture::value_LWS_FD_LIMIT_INTERNAL_NETLINK;
inline constexpr auto LWS_FD_LIMIT_INTERNAL_NTP = mwrap_libwebsockets_capture::value_LWS_FD_LIMIT_INTERNAL_NTP;
inline constexpr auto LWS_FD_LIMIT_PER_THREAD_MIN = mwrap_libwebsockets_capture::value_LWS_FD_LIMIT_PER_THREAD_MIN;
inline constexpr auto LWS_FONTS_DIR = mwrap_libwebsockets_capture::value_LWS_FONTS_DIR;
inline constexpr auto LWS_FOP_FLAGS_MASK = mwrap_libwebsockets_capture::value_LWS_FOP_FLAGS_MASK;
inline constexpr auto LWS_FOP_FLAG_COMPR_ACCEPTABLE_GZIP = mwrap_libwebsockets_capture::value_LWS_FOP_FLAG_COMPR_ACCEPTABLE_GZIP;
inline constexpr auto LWS_FOP_FLAG_COMPR_IS_GZIP = mwrap_libwebsockets_capture::value_LWS_FOP_FLAG_COMPR_IS_GZIP;
inline constexpr auto LWS_FOP_FLAG_MOD_TIME_VALID = mwrap_libwebsockets_capture::value_LWS_FOP_FLAG_MOD_TIME_VALID;
inline constexpr auto LWS_FOP_FLAG_VIRTUAL = mwrap_libwebsockets_capture::value_LWS_FOP_FLAG_VIRTUAL;
inline constexpr auto LWS_FX_FRACTION_MSD = mwrap_libwebsockets_capture::value_LWS_FX_FRACTION_MSD;
inline constexpr auto LWS_GENCRYPTO_MAX_KEYEL_COUNT = mwrap_libwebsockets_capture::value_LWS_GENCRYPTO_MAX_KEYEL_COUNT;
inline constexpr auto LWS_GENHASH_LARGEST = mwrap_libwebsockets_capture::value_LWS_GENHASH_LARGEST;
inline constexpr auto LWS_GI = mwrap_libwebsockets_capture::value_LWS_GI;
inline constexpr auto LWS_H2_STREAM_SID = mwrap_libwebsockets_capture::value_LWS_H2_STREAM_SID;
inline constexpr auto LWS_HOC_REQUIRE_ORIGIN = mwrap_libwebsockets_capture::value_LWS_HOC_REQUIRE_ORIGIN;
inline constexpr auto LWS_HOST_KEY_LEN = mwrap_libwebsockets_capture::value_LWS_HOST_KEY_LEN;
inline constexpr auto LWS_HOST_KEY_UNKNOWN = mwrap_libwebsockets_capture::value_LWS_HOST_KEY_UNKNOWN;
inline constexpr auto LWS_HOST_KEY_UNPROVEN = mwrap_libwebsockets_capture::value_LWS_HOST_KEY_UNPROVEN;
inline constexpr auto LWS_HTTP_BODY_MIN_RATE_NONE = mwrap_libwebsockets_capture::value_LWS_HTTP_BODY_MIN_RATE_NONE;
inline constexpr auto LWS_ILLEGAL_HTTP_CONTENT_LEN = mwrap_libwebsockets_capture::value_LWS_ILLEGAL_HTTP_CONTENT_LEN;
inline constexpr auto LWS_INSTALL_DATADIR = mwrap_libwebsockets_capture::value_LWS_INSTALL_DATADIR;
inline constexpr auto LWS_INSTALL_LIBDIR = mwrap_libwebsockets_capture::value_LWS_INSTALL_LIBDIR;
inline const auto LWS_INVALID_FILE = mwrap_libwebsockets_capture::value_LWS_INVALID_FILE;
inline constexpr auto LWS_IO_OPS_ABI_VERSION = mwrap_libwebsockets_capture::value_LWS_IO_OPS_ABI_VERSION;
inline constexpr auto LWS_ITOSA_BUSY = mwrap_libwebsockets_capture::value_LWS_ITOSA_BUSY;
inline constexpr auto LWS_ITOSA_NOT_EXIST = mwrap_libwebsockets_capture::value_LWS_ITOSA_NOT_EXIST;
inline constexpr auto LWS_ITOSA_NOT_USABLE = mwrap_libwebsockets_capture::value_LWS_ITOSA_NOT_USABLE;
inline constexpr auto LWS_ITOSA_USABLE = mwrap_libwebsockets_capture::value_LWS_ITOSA_USABLE;
inline constexpr auto LWS_JSON_PURIFY_FLAG_HTML_SAFE = mwrap_libwebsockets_capture::value_LWS_JSON_PURIFY_FLAG_HTML_SAFE;
inline constexpr auto LWS_KI = mwrap_libwebsockets_capture::value_LWS_KI;
inline constexpr auto LWS_LED_FUNC_PHASE = mwrap_libwebsockets_capture::value_LWS_LED_FUNC_PHASE;
inline constexpr auto LWS_LED_MAX_INTENSITY = mwrap_libwebsockets_capture::value_LWS_LED_MAX_INTENSITY;
inline constexpr auto LWS_LED_SEQUENCER_UPDATE_INTERVAL_MS = mwrap_libwebsockets_capture::value_LWS_LED_SEQUENCER_UPDATE_INTERVAL_MS;
inline constexpr auto LWS_LHPREF_HEIGHT = mwrap_libwebsockets_capture::value_LWS_LHPREF_HEIGHT;
inline constexpr auto LWS_LHPREF_NONE = mwrap_libwebsockets_capture::value_LWS_LHPREF_NONE;
inline constexpr auto LWS_LHPREF_WIDTH = mwrap_libwebsockets_capture::value_LWS_LHPREF_WIDTH;
inline constexpr auto LWS_LIBRARY_VERSION = mwrap_libwebsockets_capture::value_LWS_LIBRARY_VERSION;
inline constexpr auto LWS_LIBRARY_VERSION_MAJOR = mwrap_libwebsockets_capture::value_LWS_LIBRARY_VERSION_MAJOR;
inline constexpr auto LWS_LIBRARY_VERSION_MINOR = mwrap_libwebsockets_capture::value_LWS_LIBRARY_VERSION_MINOR;
inline constexpr auto LWS_LIBRARY_VERSION_NUMBER = mwrap_libwebsockets_capture::value_LWS_LIBRARY_VERSION_NUMBER;
inline constexpr auto LWS_LIBRARY_VERSION_PATCH = mwrap_libwebsockets_capture::value_LWS_LIBRARY_VERSION_PATCH;
inline constexpr auto LWS_LOGGING_BITFIELD_CLEAR = mwrap_libwebsockets_capture::value_LWS_LOGGING_BITFIELD_CLEAR;
inline constexpr auto LWS_LOGGING_BITFIELD_SET = mwrap_libwebsockets_capture::value_LWS_LOGGING_BITFIELD_SET;
inline constexpr auto LWS_LOGIN_CALLBACK_SESSION_LIVE = mwrap_libwebsockets_capture::value_LWS_LOGIN_CALLBACK_SESSION_LIVE;
inline constexpr auto LWS_LOGIN_HDR_ADMIN = mwrap_libwebsockets_capture::value_LWS_LOGIN_HDR_ADMIN;
inline constexpr auto LWS_LOGIN_HDR_GRANT_LEVEL = mwrap_libwebsockets_capture::value_LWS_LOGIN_HDR_GRANT_LEVEL;
inline constexpr auto LWS_LOGIN_HDR_SERVICE = mwrap_libwebsockets_capture::value_LWS_LOGIN_HDR_SERVICE;
inline constexpr auto LWS_LOGIN_HDR_STATE = mwrap_libwebsockets_capture::value_LWS_LOGIN_HDR_STATE;
inline constexpr auto LWS_LOGIN_HDR_SUB = mwrap_libwebsockets_capture::value_LWS_LOGIN_HDR_SUB;
inline constexpr auto LWS_MAX_SMP = mwrap_libwebsockets_capture::value_LWS_MAX_SMP;
inline constexpr auto LWS_MI = mwrap_libwebsockets_capture::value_LWS_MI;
inline constexpr auto LWS_MINILEX_CONTINUE = mwrap_libwebsockets_capture::value_LWS_MINILEX_CONTINUE;
inline constexpr auto LWS_MINILEX_FAIL = mwrap_libwebsockets_capture::value_LWS_MINILEX_FAIL;
inline constexpr auto LWS_MINILEX_MATCH = mwrap_libwebsockets_capture::value_LWS_MINILEX_MATCH;
inline constexpr auto LWS_MS_PER_SEC = mwrap_libwebsockets_capture::value_LWS_MS_PER_SEC;
inline constexpr auto LWS_MUCH_RANGE = mwrap_libwebsockets_capture::value_LWS_MUCH_RANGE;
inline constexpr auto LWS_MUX_RESET_LIMIT_NONE = mwrap_libwebsockets_capture::value_LWS_MUX_RESET_LIMIT_NONE;
inline constexpr auto LWS_NS_PER_US = mwrap_libwebsockets_capture::value_LWS_NS_PER_US;
inline constexpr auto LWS_OTA_VARIANT = mwrap_libwebsockets_capture::value_LWS_OTA_VARIANT;
inline constexpr auto LWS_O_CREAT = mwrap_libwebsockets_capture::value_LWS_O_CREAT;
inline constexpr auto LWS_O_RDONLY = mwrap_libwebsockets_capture::value_LWS_O_RDONLY;
inline constexpr auto LWS_O_TRUNC = mwrap_libwebsockets_capture::value_LWS_O_TRUNC;
inline constexpr auto LWS_O_WRONLY = mwrap_libwebsockets_capture::value_LWS_O_WRONLY;
inline constexpr auto LWS_PEER_DESC_BARE_SINGLE = mwrap_libwebsockets_capture::value_LWS_PEER_DESC_BARE_SINGLE;
inline constexpr auto LWS_PEER_DESC_LEN = mwrap_libwebsockets_capture::value_LWS_PEER_DESC_LEN;
inline constexpr auto LWS_PEER_DESC_TOKEN = mwrap_libwebsockets_capture::value_LWS_PEER_DESC_TOKEN;
inline constexpr auto LWS_PEER_WALK_MAX = mwrap_libwebsockets_capture::value_LWS_PEER_WALK_MAX;
inline constexpr auto LWS_PI = mwrap_libwebsockets_capture::value_LWS_PI;
inline constexpr auto LWS_PLUGIN_API_MAGIC = mwrap_libwebsockets_capture::value_LWS_PLUGIN_API_MAGIC;
inline constexpr auto LWS_PLUGIN_DIR = mwrap_libwebsockets_capture::value_LWS_PLUGIN_DIR;
inline constexpr auto LWS_POLLHUP = mwrap_libwebsockets_capture::value_LWS_POLLHUP;
inline constexpr auto LWS_POLLIN = mwrap_libwebsockets_capture::value_LWS_POLLIN;
inline constexpr auto LWS_POLLOUT = mwrap_libwebsockets_capture::value_LWS_POLLOUT;
inline constexpr auto LWS_PRE = mwrap_libwebsockets_capture::value_LWS_PRE;
inline constexpr auto LWS_PROXY_V2_MAX = mwrap_libwebsockets_capture::value_LWS_PROXY_V2_MAX;
inline constexpr auto LWS_PT_SERV_BUF_SIZE_MAX = mwrap_libwebsockets_capture::value_LWS_PT_SERV_BUF_SIZE_MAX;
inline constexpr auto LWS_RECOMMENDED_MIN_HEADER_SPACE = mwrap_libwebsockets_capture::value_LWS_RECOMMENDED_MIN_HEADER_SPACE;
inline constexpr auto LWS_REGION_F_ABORT = mwrap_libwebsockets_capture::value_LWS_REGION_F_ABORT;
inline constexpr auto LWS_RETRY_CONCEAL_ALWAYS = mwrap_libwebsockets_capture::value_LWS_RETRY_CONCEAL_ALWAYS;
inline constexpr auto LWS_SEND_BUFFER_POST_PADDING = mwrap_libwebsockets_capture::value_LWS_SEND_BUFFER_POST_PADDING;
inline constexpr auto LWS_SEND_BUFFER_PRE_PADDING = mwrap_libwebsockets_capture::value_LWS_SEND_BUFFER_PRE_PADDING;
inline constexpr auto LWS_SEQ_LEDPHASE_TOTAL_ENDLESS = mwrap_libwebsockets_capture::value_LWS_SEQ_LEDPHASE_TOTAL_ENDLESS;
inline constexpr auto LWS_SERVER_OPTION_ADOPT_APPLY_LISTEN_ACCEPT_CONFIG = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_ADOPT_APPLY_LISTEN_ACCEPT_CONFIG;
inline constexpr auto LWS_SERVER_OPTION_ALLOW_EARLY_DATA = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_ALLOW_EARLY_DATA;
inline constexpr auto LWS_SERVER_OPTION_ALLOW_HTTP_ON_HTTPS_LISTENER = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_ALLOW_HTTP_ON_HTTPS_LISTENER;
inline constexpr auto LWS_SERVER_OPTION_ALLOW_LISTEN_SHARE = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_ALLOW_LISTEN_SHARE;
inline constexpr auto LWS_SERVER_OPTION_ALLOW_NON_SSL_ON_SSL_PORT = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_ALLOW_NON_SSL_ON_SSL_PORT;
inline constexpr auto LWS_SERVER_OPTION_CMDLINE_FORCE_H1 = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_CMDLINE_FORCE_H1;
inline constexpr auto LWS_SERVER_OPTION_CMDLINE_FORCE_H2 = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_CMDLINE_FORCE_H2;
inline constexpr auto LWS_SERVER_OPTION_CMDLINE_FORCE_H3 = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_CMDLINE_FORCE_H3;
inline constexpr auto LWS_SERVER_OPTION_CPD_BYPASS = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_CPD_BYPASS;
inline constexpr auto LWS_SERVER_OPTION_CREATE_VHOST_SSL_CTX = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_CREATE_VHOST_SSL_CTX;
inline constexpr auto LWS_SERVER_OPTION_DISABLE_IPV4 = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_DISABLE_IPV4;
inline constexpr auto LWS_SERVER_OPTION_DISABLE_IPV6 = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_DISABLE_IPV6;
inline constexpr auto LWS_SERVER_OPTION_DISABLE_OS_CA_CERTS = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_DISABLE_OS_CA_CERTS;
inline constexpr auto LWS_SERVER_OPTION_DISABLE_TLS_SESSION_CACHE = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_DISABLE_TLS_SESSION_CACHE;
inline constexpr auto LWS_SERVER_OPTION_DISABLE_UTF8_VALIDATION = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_DISABLE_UTF8_VALIDATION;
inline constexpr auto LWS_SERVER_OPTION_DO_SSL_GLOBAL_INIT = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_DO_SSL_GLOBAL_INIT;
inline constexpr auto LWS_SERVER_OPTION_EXPLICIT_VHOSTS = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_EXPLICIT_VHOSTS;
inline constexpr auto LWS_SERVER_OPTION_FAIL_UPON_UNABLE_TO_BIND = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_FAIL_UPON_UNABLE_TO_BIND;
inline constexpr auto LWS_SERVER_OPTION_FALLBACK_TO_APPLY_LISTEN_ACCEPT_CONFIG = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_FALLBACK_TO_APPLY_LISTEN_ACCEPT_CONFIG;
inline constexpr auto LWS_SERVER_OPTION_FALLBACK_TO_RAW = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_FALLBACK_TO_RAW;
inline constexpr auto LWS_SERVER_OPTION_GLIB = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_GLIB;
inline constexpr auto LWS_SERVER_OPTION_H2_JUST_FIX_WINDOW_UPDATE_OVERFLOW = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_H2_JUST_FIX_WINDOW_UPDATE_OVERFLOW;
inline constexpr auto LWS_SERVER_OPTION_H2_PRIOR_KNOWLEDGE = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_H2_PRIOR_KNOWLEDGE;
inline constexpr auto LWS_SERVER_OPTION_HTTP_HEADERS_SECURITY_BEST_PRACTICES_ENFORCE = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_HTTP_HEADERS_SECURITY_BEST_PRACTICES_ENFORCE;
inline constexpr auto LWS_SERVER_OPTION_IGNORE_MISSING_CERT = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_IGNORE_MISSING_CERT;
inline constexpr auto LWS_SERVER_OPTION_IPV6_V6ONLY_MODIFY = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_IPV6_V6ONLY_MODIFY;
inline constexpr auto LWS_SERVER_OPTION_IPV6_V6ONLY_VALUE = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_IPV6_V6ONLY_VALUE;
inline constexpr auto LWS_SERVER_OPTION_JUST_USE_RAW_ORIGIN = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_JUST_USE_RAW_ORIGIN;
inline constexpr auto LWS_SERVER_OPTION_LIBEV = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_LIBEV;
inline constexpr auto LWS_SERVER_OPTION_LIBEVENT = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_LIBEVENT;
inline constexpr auto LWS_SERVER_OPTION_LIBUV = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_LIBUV;
inline constexpr auto LWS_SERVER_OPTION_MBEDTLS_VERIFY_CLIENT_CERT_POST_HANDSHAKE = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_MBEDTLS_VERIFY_CLIENT_CERT_POST_HANDSHAKE;
inline constexpr auto LWS_SERVER_OPTION_NO_HTTP_STREAM_COMPRESSION = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_NO_HTTP_STREAM_COMPRESSION;
inline constexpr auto LWS_SERVER_OPTION_NO_LWS_SYSTEM_STATES = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_NO_LWS_SYSTEM_STATES;
inline constexpr auto LWS_SERVER_OPTION_ONLY_RAW = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_ONLY_RAW;
inline constexpr auto LWS_SERVER_OPTION_OPENSSL_AUTO_DH_PARAMETERS = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_OPENSSL_AUTO_DH_PARAMETERS;
inline constexpr auto LWS_SERVER_OPTION_PEER_CERT_NOT_REQUIRED = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_PEER_CERT_NOT_REQUIRED;
inline constexpr auto LWS_SERVER_OPTION_QUIC_EARLY_KEY_UPDATE = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_QUIC_EARLY_KEY_UPDATE;
inline constexpr auto LWS_SERVER_OPTION_QUIC_FORCE_RETRY = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_QUIC_FORCE_RETRY;
inline constexpr auto LWS_SERVER_OPTION_QUIC_LATEST_VERSION = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_QUIC_LATEST_VERSION;
inline constexpr auto LWS_SERVER_OPTION_QUIC_PAD_CRYPTO = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_QUIC_PAD_CRYPTO;
inline constexpr auto LWS_SERVER_OPTION_REDIRECT_HTTP_TO_HTTPS = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_REDIRECT_HTTP_TO_HTTPS;
inline constexpr auto LWS_SERVER_OPTION_REQUIRE_VALID_OPENSSL_CLIENT_CERT = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_REQUIRE_VALID_OPENSSL_CLIENT_CERT;
inline constexpr auto LWS_SERVER_OPTION_SDEVENT = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_SDEVENT;
inline constexpr auto LWS_SERVER_OPTION_SKIP_PROTOCOL_INIT = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_SKIP_PROTOCOL_INIT;
inline constexpr auto LWS_SERVER_OPTION_SKIP_SERVER_CANONICAL_NAME = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_SKIP_SERVER_CANONICAL_NAME;
inline constexpr auto LWS_SERVER_OPTION_SNI_FALLBACK = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_SNI_FALLBACK;
inline constexpr auto LWS_SERVER_OPTION_SSL_ECDH = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_SSL_ECDH;
inline constexpr auto LWS_SERVER_OPTION_SS_PROXY = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_SS_PROXY;
inline constexpr auto LWS_SERVER_OPTION_STS = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_STS;
inline constexpr auto LWS_SERVER_OPTION_ULOOP = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_ULOOP;
inline constexpr auto LWS_SERVER_OPTION_UNIX_SOCK = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_UNIX_SOCK;
inline constexpr auto LWS_SERVER_OPTION_UV_NO_SIGSEGV_SIGFPE_SPIN = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_UV_NO_SIGSEGV_SIGFPE_SPIN;
inline constexpr auto LWS_SERVER_OPTION_VALIDATE_UTF8 = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_VALIDATE_UTF8;
inline constexpr auto LWS_SERVER_OPTION_VHOST_UPG_STRICT_HOST_CHECK = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_VHOST_UPG_STRICT_HOST_CHECK;
inline constexpr auto LWS_SERVER_OPTION_VH_H2_HALF_CLOSED_LONG_POLL = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_VH_H2_HALF_CLOSED_LONG_POLL;
inline constexpr auto LWS_SERVER_OPTION_VH_INSTANTIATE_ALL_PROTOCOLS = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_VH_INSTANTIATE_ALL_PROTOCOLS;
inline constexpr auto LWS_SERVER_OPTION_VH_SKIP_PRIV_DROP = mwrap_libwebsockets_capture::value_LWS_SERVER_OPTION_VH_SKIP_PRIV_DROP;
inline constexpr auto LWS_SET_TIMER_USEC_CANCEL = mwrap_libwebsockets_capture::value_LWS_SET_TIMER_USEC_CANCEL;
inline constexpr auto LWS_SIZEOFPTR = mwrap_libwebsockets_capture::value_LWS_SIZEOFPTR;
inline constexpr auto LWS_SMD_CLASS_BITFIELD_BYTES = mwrap_libwebsockets_capture::value_LWS_SMD_CLASS_BITFIELD_BYTES;
inline constexpr auto LWS_SMD_MAX_PAYLOAD = mwrap_libwebsockets_capture::value_LWS_SMD_MAX_PAYLOAD;
inline constexpr auto LWS_SMD_SS_RX_HEADER_LEN = mwrap_libwebsockets_capture::value_LWS_SMD_SS_RX_HEADER_LEN;
inline constexpr auto LWS_SMD_STREAMTYPENAME = mwrap_libwebsockets_capture::value_LWS_SMD_STREAMTYPENAME;
inline constexpr auto LWS_SOCK_INVALID = mwrap_libwebsockets_capture::value_LWS_SOCK_INVALID;
inline constexpr auto LWS_SPI_BB_MAX_CH = mwrap_libwebsockets_capture::value_LWS_SPI_BB_MAX_CH;
inline constexpr auto LWS_SS_MTU = mwrap_libwebsockets_capture::value_LWS_SS_MTU;
inline constexpr auto LWS_SS_SER_STREAMTYPE_MAX_LEN = mwrap_libwebsockets_capture::value_LWS_SS_SER_STREAMTYPE_MAX_LEN;
inline constexpr auto LWS_STUN_FINGERPRINT_XOR = mwrap_libwebsockets_capture::value_LWS_STUN_FINGERPRINT_XOR;
inline constexpr auto LWS_STUN_MAGIC_COOKIE = mwrap_libwebsockets_capture::value_LWS_STUN_MAGIC_COOKIE;
inline constexpr auto LWS_TI = mwrap_libwebsockets_capture::value_LWS_TI;
inline constexpr auto LWS_TOKENIZE_F_AGG_COLON = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_AGG_COLON;
inline constexpr auto LWS_TOKENIZE_F_ASTERISK_NONTERM = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_ASTERISK_NONTERM;
inline constexpr auto LWS_TOKENIZE_F_CHUNK = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_CHUNK;
inline constexpr auto LWS_TOKENIZE_F_COLON_NONTERM = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_COLON_NONTERM;
inline constexpr auto LWS_TOKENIZE_F_COMMA_SEP_LIST = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_COMMA_SEP_LIST;
inline constexpr auto LWS_TOKENIZE_F_DOT_NONTERM = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_DOT_NONTERM;
inline constexpr auto LWS_TOKENIZE_F_EQUALS_NONTERM = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_EQUALS_NONTERM;
inline constexpr auto LWS_TOKENIZE_F_EXPECT_MORE = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_EXPECT_MORE;
inline constexpr auto LWS_TOKENIZE_F_HASH_COMMENT = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_HASH_COMMENT;
inline constexpr auto LWS_TOKENIZE_F_MINUS_NONTERM = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_MINUS_NONTERM;
inline constexpr auto LWS_TOKENIZE_F_NO_FLOATS = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_NO_FLOATS;
inline constexpr auto LWS_TOKENIZE_F_NO_INTEGERS = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_NO_INTEGERS;
inline constexpr auto LWS_TOKENIZE_F_PLUS_NONTERM = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_PLUS_NONTERM;
inline constexpr auto LWS_TOKENIZE_F_RFC7230_DELIMS = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_RFC7230_DELIMS;
inline constexpr auto LWS_TOKENIZE_F_SLASH_NONTERM = mwrap_libwebsockets_capture::value_LWS_TOKENIZE_F_SLASH_NONTERM;
inline constexpr auto LWS_TO_KILL_ASYNC = mwrap_libwebsockets_capture::value_LWS_TO_KILL_ASYNC;
inline constexpr auto LWS_TO_KILL_SYNC = mwrap_libwebsockets_capture::value_LWS_TO_KILL_SYNC;
inline constexpr auto LWS_TRANSPORT_MUXCH_MAGIC = mwrap_libwebsockets_capture::value_LWS_TRANSPORT_MUXCH_MAGIC;
inline constexpr auto LWS_TRANSPORT_MUX_MAGIC = mwrap_libwebsockets_capture::value_LWS_TRANSPORT_MUX_MAGIC;
inline constexpr auto LWS_USEC_PER_SEC = mwrap_libwebsockets_capture::value_LWS_USEC_PER_SEC;
inline constexpr auto LWS_US_PER_MS = mwrap_libwebsockets_capture::value_LWS_US_PER_MS;
inline constexpr auto LWS_US_PER_SEC = mwrap_libwebsockets_capture::value_LWS_US_PER_SEC;
inline constexpr auto LWS_WEBRTC_OPS_ABI_VERSION = mwrap_libwebsockets_capture::value_LWS_WEBRTC_OPS_ABI_VERSION;
inline constexpr auto LWS_WHOIS_ANSWER_MAX = mwrap_libwebsockets_capture::value_LWS_WHOIS_ANSWER_MAX;
inline constexpr auto LWS_WHOIS_CANON_MAX = mwrap_libwebsockets_capture::value_LWS_WHOIS_CANON_MAX;
inline constexpr auto LWS_WHOIS_TIMEOUT_DEFAULT_MS = mwrap_libwebsockets_capture::value_LWS_WHOIS_TIMEOUT_DEFAULT_MS;
inline constexpr auto LWS_WIFI_MAX_SCAN_TRACK = mwrap_libwebsockets_capture::value_LWS_WIFI_MAX_SCAN_TRACK;
inline constexpr auto LWS_WRITE_RAW = mwrap_libwebsockets_capture::value_LWS_WRITE_RAW;
inline constexpr auto METRES_GO = mwrap_libwebsockets_capture::value_METRES_GO;
inline constexpr auto METRES_NOGO = mwrap_libwebsockets_capture::value_METRES_NOGO;
inline constexpr auto SSD1306_I2C7_ADS1 = mwrap_libwebsockets_capture::value_SSD1306_I2C7_ADS1;
inline constexpr auto SSD1306_I2C7_ADS2 = mwrap_libwebsockets_capture::value_SSD1306_I2C7_ADS2;
inline constexpr auto _LWS_ENABLED_LOGS = mwrap_libwebsockets_capture::value__LWS_ENABLED_LOGS;
inline constexpr auto _LWS_LBC = mwrap_libwebsockets_capture::value__LWS_LBC;
inline constexpr auto _LWS_LBS = mwrap_libwebsockets_capture::value__LWS_LBS;
inline constexpr auto _LWS_LINIT = mwrap_libwebsockets_capture::value__LWS_LINIT;
inline constexpr auto _LWS_PAD_SIZE = mwrap_libwebsockets_capture::value__LWS_PAD_SIZE;
using lws_intptr_t = mwrap_libwebsockets_capture::intptr_type;
inline constexpr auto lws_plat_service_tsi = mwrap_libwebsockets_capture::value_lws_plat_service_tsi;
using lws_pollfd = mwrap_libwebsockets_capture::pollfd_type;
using lws_tid_t = mwrap_libwebsockets_capture::tid_type;
inline constexpr auto lws_time_in_microseconds = mwrap_libwebsockets_capture::value_lws_time_in_microseconds;
inline constexpr auto lwsac_use_zeroed = mwrap_libwebsockets_capture::value_lwsac_use_zeroed;
inline constexpr auto qrcodegen_BUFFER_LEN_MAX = mwrap_libwebsockets_capture::value_qrcodegen_BUFFER_LEN_MAX;
inline constexpr auto qrcodegen_VERSION_MAX = mwrap_libwebsockets_capture::value_qrcodegen_VERSION_MAX;
inline constexpr auto qrcodegen_VERSION_MIN = mwrap_libwebsockets_capture::value_qrcodegen_VERSION_MIN;

        // The expression macros, as functions; the statement, declaration and initialiser macros are in the header.
        constexpr int lws_ptr_diff(const void* head, const void* tail) {
            return static_cast<int>(static_cast<const char*>(head) - static_cast<const char*>(tail));
        }
        constexpr ::size_t lws_ptr_diff_size_t(const void* head, const void* tail) {
            return static_cast<::size_t>(static_cast<const char*>(head) - static_cast<const char*>(tail));
        }
        template <class T, ::size_t N>
        constexpr ::size_t LWS_ARRAY_SIZE(const T (&)[N]) { return N; }
        constexpr bool lws_check_opt(::uint64_t c, ::uint64_t f) { return (c & f) == f; }
        constexpr bool lws_http_client_http_resp_is_error(unsigned int code) { return !(code < 400); }
        constexpr ::int64_t LWS_US_TO_MS(::int64_t x) { return (x + (LWS_US_PER_MS / 2)) / LWS_US_PER_MS; }
        constexpr ::uint32_t LWS_FOURCC(::uint32_t a, ::uint32_t b, ::uint32_t c, ::uint32_t d) {
            return (a << 24) | (b << 16) | (c << 8) | d;
        }
        constexpr ::uint32_t LWSDC_R(::uint32_t c) { return c & 0xff; }
        constexpr ::uint32_t LWSDC_G(::uint32_t c) { return (c >> 8) & 0xff; }
        constexpr ::uint32_t LWSDC_B(::uint32_t c) { return (c >> 16) & 0xff; }
        constexpr ::uint32_t LWSDC_ALPHA(::uint32_t c) { return (c >> 24) & 0xff; }
        constexpr ::uint32_t LWSDC_RGBA(::uint32_t r, ::uint32_t g, ::uint32_t b, ::uint32_t a) {
            return (r & 0xff) | ((g & 0xff) << 8) | ((b & 0xff) << 16) | ((a & 0xff) << 24);
        }
        constexpr ::uint32_t LWS_SVG_ALPHA(::uint32_t c) { return (c >> 24) & 0xff; }
        constexpr ::uint32_t LWS_SVG_RGBA(::uint32_t r, ::uint32_t g, ::uint32_t b, ::uint32_t a) {
            return LWSDC_RGBA(r, g, b, a);
        }
        constexpr int RGB_TO_Y(int r, int g, int b) { return ((r * 299) + (g * 587) + (b * 114)) / 1000; }
        constexpr ::uint32_t PALETTE_RGBY(int r, int g, int b) {
            return LWSDC_RGBA(static_cast<::uint32_t>(r), static_cast<::uint32_t>(g), static_cast<::uint32_t>(b),
                              static_cast<::uint32_t>(RGB_TO_Y(r, g, b)));
        }
        constexpr int qrcodegen_BUFFER_LEN_FOR_VERSION(int n) { return ((n * 4 + 17) * (n * 4 + 17) + 7) / 8 + 1; }
        inline int lws_write_http(struct lws* wsi, const void* buf, ::size_t len) {
            return ::lws_write(wsi, static_cast<unsigned char*>(const_cast<void*>(buf)), len, ::LWS_WRITE_HTTP);
        }
        inline void lws_wsi_close(struct lws* wsi, int to_kill) {
            ::lws_set_timeout(wsi, static_cast<enum pending_timeout>(1), to_kill);
        }
        inline int sa46_address_len(const lws_sockaddr46* sa46) { return sa46->sa4.sin_family == AF_INET ? 4 : 16; }
        // lwsl_err: the message without the call site's function name.
        template <class... Args>
        void lwsl_err(const char* format, Args... args) { ::_lws_log(LLL_ERR, format, args...); }
        // lwsl_warn: the message without the call site's function name.
        template <class... Args>
        void lwsl_warn(const char* format, Args... args) { ::_lws_log(LLL_WARN, format, args...); }
        // lwsl_notice: the message without the call site's function name.
        template <class... Args>
        void lwsl_notice(const char* format, Args... args) { ::_lws_log(LLL_NOTICE, format, args...); }
        // lwsl_info: the message without the call site's function name.
        template <class... Args>
        void lwsl_info(const char* format, Args... args) { ::_lws_log(LLL_INFO, format, args...); }
        // lwsl_debug: the message without the call site's function name.
        template <class... Args>
        void lwsl_debug(const char* format, Args... args) { ::_lws_log(LLL_DEBUG, format, args...); }
        // lwsl_parser: the message without the call site's function name.
        template <class... Args>
        void lwsl_parser(const char* format, Args... args) { ::_lws_log(LLL_PARSER, format, args...); }
        // lwsl_header: the message without the call site's function name.
        template <class... Args>
        void lwsl_header(const char* format, Args... args) { ::_lws_log(LLL_HEADER, format, args...); }
        // lwsl_ext: the message without the call site's function name.
        template <class... Args>
        void lwsl_ext(const char* format, Args... args) { ::_lws_log(LLL_EXT, format, args...); }
        // lwsl_client: the message without the call site's function name.
        template <class... Args>
        void lwsl_client(const char* format, Args... args) { ::_lws_log(LLL_CLIENT, format, args...); }
        // lwsl_latency: the message without the call site's function name.
        template <class... Args>
        void lwsl_latency(const char* format, Args... args) { ::_lws_log(LLL_LATENCY, format, args...); }
        // lwsl_user: the message without the call site's function name.
        template <class... Args>
        void lwsl_user(const char* format, Args... args) { ::_lws_log(LLL_USER, format, args...); }
        // lwsl_thread: the message without the call site's function name.
        template <class... Args>
        void lwsl_thread(const char* format, Args... args) { ::_lws_log(LLL_THREAD, format, args...); }

#if defined(LWS_WITH_TLS)
        inline constexpr auto LWSJWKF_EXPORT_NOCRLF = mwrap_libwebsockets_capture::LWSJWKF_EXPORT_NOCRLF_capture_value;
        inline constexpr auto LWSJWKF_EXPORT_PRIVATE = mwrap_libwebsockets_capture::LWSJWKF_EXPORT_PRIVATE_capture_value;
        inline constexpr auto LWS_AES_BLOCKSIZE = mwrap_libwebsockets_capture::LWS_AES_BLOCKSIZE_capture_value;
        inline constexpr auto LWS_AES_CBC_BLOCKLEN = mwrap_libwebsockets_capture::LWS_AES_CBC_BLOCKLEN_capture_value;
        inline constexpr auto LWS_CHACHA_BLOCKLEN = mwrap_libwebsockets_capture::LWS_CHACHA_BLOCKLEN_capture_value;
        inline constexpr auto LWS_CHACHA_CTRLEN = mwrap_libwebsockets_capture::LWS_CHACHA_CTRLEN_capture_value;
        inline constexpr auto LWS_CHACHA_MINKEYLEN = mwrap_libwebsockets_capture::LWS_CHACHA_MINKEYLEN_capture_value;
        inline constexpr auto LWS_CHACHA_NONCELEN = mwrap_libwebsockets_capture::LWS_CHACHA_NONCELEN_capture_value;
        inline constexpr auto LWS_CHACHA_STATELEN = mwrap_libwebsockets_capture::LWS_CHACHA_STATELEN_capture_value;
        inline constexpr auto LWS_GENEC_CTX_CREATED_MARK = mwrap_libwebsockets_capture::LWS_GENEC_CTX_CREATED_MARK_capture_value;
        inline constexpr auto LWS_GENRSA_CTX_CREATED_MARK = mwrap_libwebsockets_capture::LWS_GENRSA_CTX_CREATED_MARK_capture_value;
        inline constexpr auto LWS_JWE_AES_IV_BYTES = mwrap_libwebsockets_capture::LWS_JWE_AES_IV_BYTES_capture_value;
        inline constexpr auto LWS_JWE_LIMIT_AES_KEY_BITS = mwrap_libwebsockets_capture::LWS_JWE_LIMIT_AES_KEY_BITS_capture_value;
        inline constexpr auto LWS_JWE_LIMIT_EC_KEY_BITS = mwrap_libwebsockets_capture::LWS_JWE_LIMIT_EC_KEY_BITS_capture_value;
        inline constexpr auto LWS_JWE_LIMIT_HASH_BITS = mwrap_libwebsockets_capture::LWS_JWE_LIMIT_HASH_BITS_capture_value;
        inline constexpr auto LWS_JWE_LIMIT_KEY_ELEMENT_BYTES = mwrap_libwebsockets_capture::LWS_JWE_LIMIT_KEY_ELEMENT_BYTES_capture_value;
        inline constexpr auto LWS_JWE_LIMIT_RSA_KEY_BITS = mwrap_libwebsockets_capture::LWS_JWE_LIMIT_RSA_KEY_BITS_capture_value;
        inline constexpr auto LWS_JWE_RFC3394_OVERHEAD_BYTES = mwrap_libwebsockets_capture::LWS_JWE_RFC3394_OVERHEAD_BYTES_capture_value;
        inline constexpr auto LWS_JWS_MAX_RECIPIENTS = mwrap_libwebsockets_capture::LWS_JWS_MAX_RECIPIENTS_capture_value;
        inline constexpr auto LWS_JWS_MAX_SIGS = mwrap_libwebsockets_capture::LWS_JWS_MAX_SIGS_capture_value;
        inline constexpr auto LWS_JWT_AUTH_PURPOSE_SSO = mwrap_libwebsockets_capture::LWS_JWT_AUTH_PURPOSE_SSO_capture_value;
        inline constexpr auto LWS_JWT_AUTH_STATE_EXPIRED = mwrap_libwebsockets_capture::LWS_JWT_AUTH_STATE_EXPIRED_capture_value;
        inline constexpr auto LWS_JWT_AUTH_STATE_REAUTH = mwrap_libwebsockets_capture::LWS_JWT_AUTH_STATE_REAUTH_capture_value;
        inline constexpr auto LWS_JWT_COOKIE_ASCII_LEN = mwrap_libwebsockets_capture::LWS_JWT_COOKIE_ASCII_LEN_capture_value;
        inline constexpr auto LWS_OPENSSL_CLIENT_CERTS = mwrap_libwebsockets_capture::LWS_OPENSSL_CLIENT_CERTS_capture_value;
        inline constexpr auto LWS_POLY1305_KEYLEN = mwrap_libwebsockets_capture::LWS_POLY1305_KEYLEN_capture_value;
        inline constexpr auto LWS_POLY1305_TAGLEN = mwrap_libwebsockets_capture::LWS_POLY1305_TAGLEN_capture_value;
        inline constexpr auto LWS_SESSION_TAG_LEN = mwrap_libwebsockets_capture::LWS_SESSION_TAG_LEN_capture_value;
        inline constexpr auto LWS_SSO_MAX_COOKIE = mwrap_libwebsockets_capture::LWS_SSO_MAX_COOKIE_capture_value;
#endif
}  // namespace mcpplibs::mwrap::libwebsockets::macros
