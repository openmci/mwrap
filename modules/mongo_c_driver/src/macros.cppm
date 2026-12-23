// mcpplibs.mwrap.mongo_c_driver.macros — the constants and expression macros of <mongoc/mongoc.h> and
// <bson/bson.h> under their original names in mcpplibs::mwrap::mongo_c_driver::macros (a named module cannot export
// a macro).
module;
#include <string.h>
#include <bson/bson.h>
#include <mongoc/mongoc.h>
#include <bson/config.h>

namespace mwrap_mongo_c_driver_capture {
inline constexpr auto value_BCON_STACK_MAX = (BCON_STACK_MAX);
inline constexpr auto value_BSON_ALIGN_OF_PTR = (BSON_ALIGN_OF_PTR);
inline constexpr auto value_BSON_BIG_ENDIAN = (BSON_BIG_ENDIAN);
inline constexpr auto value_BSON_BYTE_ORDER = (BSON_BYTE_ORDER);
inline constexpr auto value_BSON_DECIMAL128_INF = (BSON_DECIMAL128_INF);
inline constexpr auto value_BSON_DECIMAL128_NAN = (BSON_DECIMAL128_NAN);
inline constexpr auto value_BSON_DECIMAL128_STRING = (BSON_DECIMAL128_STRING);
inline constexpr auto value_BSON_ERROR_BUFFER_SIZE = (BSON_ERROR_BUFFER_SIZE);
inline constexpr auto value_BSON_ERROR_INVALID = (BSON_ERROR_INVALID);
inline constexpr auto value_BSON_ERROR_JSON = (BSON_ERROR_JSON);
inline constexpr auto value_BSON_ERROR_READER = (BSON_ERROR_READER);
inline constexpr auto value_BSON_ERROR_READER_BADFD = (BSON_ERROR_READER_BADFD);
inline constexpr auto value_BSON_ERROR_VECTOR = (BSON_ERROR_VECTOR);
inline constexpr auto value_BSON_HOST_NAME_MAX = (BSON_HOST_NAME_MAX);
inline constexpr auto value_BSON_LITTLE_ENDIAN = (BSON_LITTLE_ENDIAN);
inline constexpr auto value_BSON_MAJOR_VERSION = (BSON_MAJOR_VERSION);
inline constexpr auto value_BSON_MAX_LEN_UNLIMITED = (BSON_MAX_LEN_UNLIMITED);
inline constexpr auto value_BSON_MAX_SIZE = (BSON_MAX_SIZE);
inline constexpr auto value_BSON_MICRO_VERSION = (BSON_MICRO_VERSION);
inline constexpr auto value_BSON_MINOR_VERSION = (BSON_MINOR_VERSION);
inline constexpr auto value_BSON_OS = (BSON_OS);
inline constexpr auto value_BSON_VECTOR_HEADER_LEN = (BSON_VECTOR_HEADER_LEN);
inline constexpr auto value_BSON_VERSION_HEX = (BSON_VERSION_HEX);
inline constexpr auto value_BSON_VERSION_S = (BSON_VERSION_S);
inline constexpr auto value_BSON_WORD_SIZE = (BSON_WORD_SIZE);
inline constexpr auto value_MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_DETERMINISTIC = (MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_DETERMINISTIC);
inline constexpr auto value_MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_RANDOM = (MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_RANDOM);
inline constexpr auto value_MONGOC_DEFAULT_CONNECTTIMEOUTMS = (MONGOC_DEFAULT_CONNECTTIMEOUTMS);
inline constexpr auto value_MONGOC_DEFAULT_PORT = (MONGOC_DEFAULT_PORT);
inline constexpr auto value_MONGOC_DEFAULT_SOCKETTIMEOUTMS = (MONGOC_DEFAULT_SOCKETTIMEOUTMS);
inline constexpr auto value_MONGOC_ENCRYPT_ALGORITHM_INDEXED = (MONGOC_ENCRYPT_ALGORITHM_INDEXED);
inline constexpr auto value_MONGOC_ENCRYPT_ALGORITHM_RANGE = (MONGOC_ENCRYPT_ALGORITHM_RANGE);
inline constexpr auto value_MONGOC_ENCRYPT_ALGORITHM_RANGEPREVIEW = (MONGOC_ENCRYPT_ALGORITHM_RANGEPREVIEW);
inline constexpr auto value_MONGOC_ENCRYPT_ALGORITHM_STRING = (MONGOC_ENCRYPT_ALGORITHM_STRING);
inline constexpr auto value_MONGOC_ENCRYPT_ALGORITHM_TEXTPREVIEW = (MONGOC_ENCRYPT_ALGORITHM_TEXTPREVIEW);
inline constexpr auto value_MONGOC_ENCRYPT_ALGORITHM_UNINDEXED = (MONGOC_ENCRYPT_ALGORITHM_UNINDEXED);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_EQUALITY = (MONGOC_ENCRYPT_QUERY_TYPE_EQUALITY);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_PREFIX = (MONGOC_ENCRYPT_QUERY_TYPE_PREFIX);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_PREFIXPREVIEW = (MONGOC_ENCRYPT_QUERY_TYPE_PREFIXPREVIEW);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_RANGE = (MONGOC_ENCRYPT_QUERY_TYPE_RANGE);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_RANGEPREVIEW = (MONGOC_ENCRYPT_QUERY_TYPE_RANGEPREVIEW);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRING = (MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRING);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRINGPREVIEW = (MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRINGPREVIEW);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_SUFFIX = (MONGOC_ENCRYPT_QUERY_TYPE_SUFFIX);
inline constexpr auto value_MONGOC_ENCRYPT_QUERY_TYPE_SUFFIXPREVIEW = (MONGOC_ENCRYPT_QUERY_TYPE_SUFFIXPREVIEW);
inline constexpr auto value_MONGOC_ERROR_API_VERSION_2 = (MONGOC_ERROR_API_VERSION_2);
inline constexpr auto value_MONGOC_ERROR_API_VERSION_LEGACY = (MONGOC_ERROR_API_VERSION_LEGACY);
inline constexpr auto value_MONGOC_HANDSHAKE_APPNAME_MAX = (MONGOC_HANDSHAKE_APPNAME_MAX);
inline constexpr auto value_MONGOC_INSERT_NO_VALIDATE = (MONGOC_INSERT_NO_VALIDATE);
inline constexpr auto value_MONGOC_LOG_DOMAIN = (MONGOC_LOG_DOMAIN);
inline constexpr auto value_MONGOC_MAJOR_VERSION = (MONGOC_MAJOR_VERSION);
inline constexpr auto value_MONGOC_MICRO_VERSION = (MONGOC_MICRO_VERSION);
inline constexpr auto value_MONGOC_MINOR_VERSION = (MONGOC_MINOR_VERSION);
inline constexpr auto value_MONGOC_NAMESPACE_MAX = (MONGOC_NAMESPACE_MAX);
inline constexpr auto value_MONGOC_NO_MAX_STALENESS = (MONGOC_NO_MAX_STALENESS);
inline constexpr auto value_MONGOC_READ_CONCERN_LEVEL_AVAILABLE = (MONGOC_READ_CONCERN_LEVEL_AVAILABLE);
inline constexpr auto value_MONGOC_READ_CONCERN_LEVEL_LINEARIZABLE = (MONGOC_READ_CONCERN_LEVEL_LINEARIZABLE);
inline constexpr auto value_MONGOC_READ_CONCERN_LEVEL_LOCAL = (MONGOC_READ_CONCERN_LEVEL_LOCAL);
inline constexpr auto value_MONGOC_READ_CONCERN_LEVEL_MAJORITY = (MONGOC_READ_CONCERN_LEVEL_MAJORITY);
inline constexpr auto value_MONGOC_READ_CONCERN_LEVEL_SNAPSHOT = (MONGOC_READ_CONCERN_LEVEL_SNAPSHOT);
inline constexpr auto value_MONGOC_SMALLEST_MAX_STALENESS_SECONDS = (MONGOC_SMALLEST_MAX_STALENESS_SECONDS);
inline constexpr auto value_MONGOC_UPDATE_NO_VALIDATE = (MONGOC_UPDATE_NO_VALIDATE);
inline constexpr auto value_MONGOC_URI_APPNAME = (MONGOC_URI_APPNAME);
inline constexpr auto value_MONGOC_URI_AUTHMECHANISM = (MONGOC_URI_AUTHMECHANISM);
inline constexpr auto value_MONGOC_URI_AUTHMECHANISMPROPERTIES = (MONGOC_URI_AUTHMECHANISMPROPERTIES);
inline constexpr auto value_MONGOC_URI_AUTHSOURCE = (MONGOC_URI_AUTHSOURCE);
inline constexpr auto value_MONGOC_URI_CANONICALIZEHOSTNAME = (MONGOC_URI_CANONICALIZEHOSTNAME);
inline constexpr auto value_MONGOC_URI_COMPRESSORS = (MONGOC_URI_COMPRESSORS);
inline constexpr auto value_MONGOC_URI_CONNECTTIMEOUTMS = (MONGOC_URI_CONNECTTIMEOUTMS);
inline constexpr auto value_MONGOC_URI_DIRECTCONNECTION = (MONGOC_URI_DIRECTCONNECTION);
inline constexpr auto value_MONGOC_URI_ENABLEOVERLOADRETARGETING = (MONGOC_URI_ENABLEOVERLOADRETARGETING);
inline constexpr auto value_MONGOC_URI_GSSAPISERVICENAME = (MONGOC_URI_GSSAPISERVICENAME);
inline constexpr auto value_MONGOC_URI_HEARTBEATFREQUENCYMS = (MONGOC_URI_HEARTBEATFREQUENCYMS);
inline constexpr auto value_MONGOC_URI_JOURNAL = (MONGOC_URI_JOURNAL);
inline constexpr auto value_MONGOC_URI_LOADBALANCED = (MONGOC_URI_LOADBALANCED);
inline constexpr auto value_MONGOC_URI_LOCALTHRESHOLDMS = (MONGOC_URI_LOCALTHRESHOLDMS);
inline constexpr auto value_MONGOC_URI_MAXADAPTIVERETRIES = (MONGOC_URI_MAXADAPTIVERETRIES);
inline constexpr auto value_MONGOC_URI_MAXPOOLSIZE = (MONGOC_URI_MAXPOOLSIZE);
inline constexpr auto value_MONGOC_URI_MAXSTALENESSSECONDS = (MONGOC_URI_MAXSTALENESSSECONDS);
inline constexpr auto value_MONGOC_URI_READCONCERNLEVEL = (MONGOC_URI_READCONCERNLEVEL);
inline constexpr auto value_MONGOC_URI_READPREFERENCE = (MONGOC_URI_READPREFERENCE);
inline constexpr auto value_MONGOC_URI_READPREFERENCETAGS = (MONGOC_URI_READPREFERENCETAGS);
inline constexpr auto value_MONGOC_URI_REPLICASET = (MONGOC_URI_REPLICASET);
inline constexpr auto value_MONGOC_URI_RETRYREADS = (MONGOC_URI_RETRYREADS);
inline constexpr auto value_MONGOC_URI_RETRYWRITES = (MONGOC_URI_RETRYWRITES);
inline constexpr auto value_MONGOC_URI_SAFE = (MONGOC_URI_SAFE);
inline constexpr auto value_MONGOC_URI_SERVERMONITORINGMODE = (MONGOC_URI_SERVERMONITORINGMODE);
inline constexpr auto value_MONGOC_URI_SERVERSELECTIONTIMEOUTMS = (MONGOC_URI_SERVERSELECTIONTIMEOUTMS);
inline constexpr auto value_MONGOC_URI_SERVERSELECTIONTRYONCE = (MONGOC_URI_SERVERSELECTIONTRYONCE);
inline constexpr auto value_MONGOC_URI_SOCKETCHECKINTERVALMS = (MONGOC_URI_SOCKETCHECKINTERVALMS);
inline constexpr auto value_MONGOC_URI_SOCKETTIMEOUTMS = (MONGOC_URI_SOCKETTIMEOUTMS);
inline constexpr auto value_MONGOC_URI_SRVALLOWEDHOSTSSUFFIX = (MONGOC_URI_SRVALLOWEDHOSTSSUFFIX);
inline constexpr auto value_MONGOC_URI_SRVMAXHOSTS = (MONGOC_URI_SRVMAXHOSTS);
inline constexpr auto value_MONGOC_URI_SRVSERVICENAME = (MONGOC_URI_SRVSERVICENAME);
inline constexpr auto value_MONGOC_URI_SSL = (MONGOC_URI_SSL);
inline constexpr auto value_MONGOC_URI_SSLALLOWINVALIDCERTIFICATES = (MONGOC_URI_SSLALLOWINVALIDCERTIFICATES);
inline constexpr auto value_MONGOC_URI_SSLALLOWINVALIDHOSTNAMES = (MONGOC_URI_SSLALLOWINVALIDHOSTNAMES);
inline constexpr auto value_MONGOC_URI_SSLCERTIFICATEAUTHORITYFILE = (MONGOC_URI_SSLCERTIFICATEAUTHORITYFILE);
inline constexpr auto value_MONGOC_URI_SSLCLIENTCERTIFICATEKEYFILE = (MONGOC_URI_SSLCLIENTCERTIFICATEKEYFILE);
inline constexpr auto value_MONGOC_URI_SSLCLIENTCERTIFICATEKEYPASSWORD = (MONGOC_URI_SSLCLIENTCERTIFICATEKEYPASSWORD);
inline constexpr auto value_MONGOC_URI_TLS = (MONGOC_URI_TLS);
inline constexpr auto value_MONGOC_URI_TLSALLOWINVALIDCERTIFICATES = (MONGOC_URI_TLSALLOWINVALIDCERTIFICATES);
inline constexpr auto value_MONGOC_URI_TLSALLOWINVALIDHOSTNAMES = (MONGOC_URI_TLSALLOWINVALIDHOSTNAMES);
inline constexpr auto value_MONGOC_URI_TLSCAFILE = (MONGOC_URI_TLSCAFILE);
inline constexpr auto value_MONGOC_URI_TLSCERTIFICATEKEYFILE = (MONGOC_URI_TLSCERTIFICATEKEYFILE);
inline constexpr auto value_MONGOC_URI_TLSCERTIFICATEKEYFILEPASSWORD = (MONGOC_URI_TLSCERTIFICATEKEYFILEPASSWORD);
inline constexpr auto value_MONGOC_URI_TLSDISABLECERTIFICATEREVOCATIONCHECK = (MONGOC_URI_TLSDISABLECERTIFICATEREVOCATIONCHECK);
inline constexpr auto value_MONGOC_URI_TLSDISABLEOCSPENDPOINTCHECK = (MONGOC_URI_TLSDISABLEOCSPENDPOINTCHECK);
inline constexpr auto value_MONGOC_URI_TLSINSECURE = (MONGOC_URI_TLSINSECURE);
inline constexpr auto value_MONGOC_URI_W = (MONGOC_URI_W);
inline constexpr auto value_MONGOC_URI_WAITQUEUETIMEOUTMS = (MONGOC_URI_WAITQUEUETIMEOUTMS);
inline constexpr auto value_MONGOC_URI_WTIMEOUTMS = (MONGOC_URI_WTIMEOUTMS);
inline constexpr auto value_MONGOC_URI_ZLIBCOMPRESSIONLEVEL = (MONGOC_URI_ZLIBCOMPRESSIONLEVEL);
inline constexpr auto value_MONGOC_VERSION_HEX = (MONGOC_VERSION_HEX);
inline constexpr auto value_MONGOC_VERSION_S = (MONGOC_VERSION_S);
inline constexpr auto value_MONGOC_WRITE_CONCERN_W_DEFAULT = (MONGOC_WRITE_CONCERN_W_DEFAULT);
inline constexpr auto value_MONGOC_WRITE_CONCERN_W_MAJORITY = (MONGOC_WRITE_CONCERN_W_MAJORITY);
inline constexpr auto value_MONGOC_WRITE_CONCERN_W_TAG = (MONGOC_WRITE_CONCERN_W_TAG);
inline constexpr auto value_MONGOC_WRITE_CONCERN_W_UNACKNOWLEDGED = (MONGOC_WRITE_CONCERN_W_UNACKNOWLEDGED);
}  // namespace mwrap_mongo_c_driver_capture

#undef BCON_STACK_MAX
#undef BSON_ALIGN_OF_PTR
#undef BSON_BIG_ENDIAN
#undef BSON_BYTE_ORDER
#undef BSON_DECIMAL128_INF
#undef BSON_DECIMAL128_NAN
#undef BSON_DECIMAL128_STRING
#undef BSON_ERROR_BUFFER_SIZE
#undef BSON_ERROR_INVALID
#undef BSON_ERROR_JSON
#undef BSON_ERROR_READER
#undef BSON_ERROR_READER_BADFD
#undef BSON_ERROR_VECTOR
#undef BSON_HOST_NAME_MAX
#undef BSON_LITTLE_ENDIAN
#undef BSON_MAJOR_VERSION
#undef BSON_MAX_LEN_UNLIMITED
#undef BSON_MAX_SIZE
#undef BSON_MICRO_VERSION
#undef BSON_MINOR_VERSION
#undef BSON_OS
#undef BSON_VECTOR_HEADER_LEN
#undef BSON_VERSION_HEX
#undef BSON_VERSION_S
#undef BSON_WORD_SIZE
#undef MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_DETERMINISTIC
#undef MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_RANDOM
#undef MONGOC_DEFAULT_CONNECTTIMEOUTMS
#undef MONGOC_DEFAULT_PORT
#undef MONGOC_DEFAULT_SOCKETTIMEOUTMS
#undef MONGOC_ENCRYPT_ALGORITHM_INDEXED
#undef MONGOC_ENCRYPT_ALGORITHM_RANGE
#undef MONGOC_ENCRYPT_ALGORITHM_RANGEPREVIEW
#undef MONGOC_ENCRYPT_ALGORITHM_STRING
#undef MONGOC_ENCRYPT_ALGORITHM_TEXTPREVIEW
#undef MONGOC_ENCRYPT_ALGORITHM_UNINDEXED
#undef MONGOC_ENCRYPT_QUERY_TYPE_EQUALITY
#undef MONGOC_ENCRYPT_QUERY_TYPE_PREFIX
#undef MONGOC_ENCRYPT_QUERY_TYPE_PREFIXPREVIEW
#undef MONGOC_ENCRYPT_QUERY_TYPE_RANGE
#undef MONGOC_ENCRYPT_QUERY_TYPE_RANGEPREVIEW
#undef MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRING
#undef MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRINGPREVIEW
#undef MONGOC_ENCRYPT_QUERY_TYPE_SUFFIX
#undef MONGOC_ENCRYPT_QUERY_TYPE_SUFFIXPREVIEW
#undef MONGOC_ERROR_API_VERSION_2
#undef MONGOC_ERROR_API_VERSION_LEGACY
#undef MONGOC_HANDSHAKE_APPNAME_MAX
#undef MONGOC_INSERT_NO_VALIDATE
#undef MONGOC_LOG_DOMAIN
#undef MONGOC_MAJOR_VERSION
#undef MONGOC_MICRO_VERSION
#undef MONGOC_MINOR_VERSION
#undef MONGOC_NAMESPACE_MAX
#undef MONGOC_NO_MAX_STALENESS
#undef MONGOC_READ_CONCERN_LEVEL_AVAILABLE
#undef MONGOC_READ_CONCERN_LEVEL_LINEARIZABLE
#undef MONGOC_READ_CONCERN_LEVEL_LOCAL
#undef MONGOC_READ_CONCERN_LEVEL_MAJORITY
#undef MONGOC_READ_CONCERN_LEVEL_SNAPSHOT
#undef MONGOC_SMALLEST_MAX_STALENESS_SECONDS
#undef MONGOC_UPDATE_NO_VALIDATE
#undef MONGOC_URI_APPNAME
#undef MONGOC_URI_AUTHMECHANISM
#undef MONGOC_URI_AUTHMECHANISMPROPERTIES
#undef MONGOC_URI_AUTHSOURCE
#undef MONGOC_URI_CANONICALIZEHOSTNAME
#undef MONGOC_URI_COMPRESSORS
#undef MONGOC_URI_CONNECTTIMEOUTMS
#undef MONGOC_URI_DIRECTCONNECTION
#undef MONGOC_URI_ENABLEOVERLOADRETARGETING
#undef MONGOC_URI_GSSAPISERVICENAME
#undef MONGOC_URI_HEARTBEATFREQUENCYMS
#undef MONGOC_URI_JOURNAL
#undef MONGOC_URI_LOADBALANCED
#undef MONGOC_URI_LOCALTHRESHOLDMS
#undef MONGOC_URI_MAXADAPTIVERETRIES
#undef MONGOC_URI_MAXPOOLSIZE
#undef MONGOC_URI_MAXSTALENESSSECONDS
#undef MONGOC_URI_READCONCERNLEVEL
#undef MONGOC_URI_READPREFERENCE
#undef MONGOC_URI_READPREFERENCETAGS
#undef MONGOC_URI_REPLICASET
#undef MONGOC_URI_RETRYREADS
#undef MONGOC_URI_RETRYWRITES
#undef MONGOC_URI_SAFE
#undef MONGOC_URI_SERVERMONITORINGMODE
#undef MONGOC_URI_SERVERSELECTIONTIMEOUTMS
#undef MONGOC_URI_SERVERSELECTIONTRYONCE
#undef MONGOC_URI_SOCKETCHECKINTERVALMS
#undef MONGOC_URI_SOCKETTIMEOUTMS
#undef MONGOC_URI_SRVALLOWEDHOSTSSUFFIX
#undef MONGOC_URI_SRVMAXHOSTS
#undef MONGOC_URI_SRVSERVICENAME
#undef MONGOC_URI_SSL
#undef MONGOC_URI_SSLALLOWINVALIDCERTIFICATES
#undef MONGOC_URI_SSLALLOWINVALIDHOSTNAMES
#undef MONGOC_URI_SSLCERTIFICATEAUTHORITYFILE
#undef MONGOC_URI_SSLCLIENTCERTIFICATEKEYFILE
#undef MONGOC_URI_SSLCLIENTCERTIFICATEKEYPASSWORD
#undef MONGOC_URI_TLS
#undef MONGOC_URI_TLSALLOWINVALIDCERTIFICATES
#undef MONGOC_URI_TLSALLOWINVALIDHOSTNAMES
#undef MONGOC_URI_TLSCAFILE
#undef MONGOC_URI_TLSCERTIFICATEKEYFILE
#undef MONGOC_URI_TLSCERTIFICATEKEYFILEPASSWORD
#undef MONGOC_URI_TLSDISABLECERTIFICATEREVOCATIONCHECK
#undef MONGOC_URI_TLSDISABLEOCSPENDPOINTCHECK
#undef MONGOC_URI_TLSINSECURE
#undef MONGOC_URI_W
#undef MONGOC_URI_WAITQUEUETIMEOUTMS
#undef MONGOC_URI_WTIMEOUTMS
#undef MONGOC_URI_ZLIBCOMPRESSIONLEVEL
#undef MONGOC_VERSION_HEX
#undef MONGOC_VERSION_S
#undef MONGOC_WRITE_CONCERN_W_DEFAULT
#undef MONGOC_WRITE_CONCERN_W_MAJORITY
#undef MONGOC_WRITE_CONCERN_W_TAG
#undef MONGOC_WRITE_CONCERN_W_UNACKNOWLEDGED

#undef BSON_ABS
#undef BSON_APPEND_ARRAY
#undef BSON_APPEND_ARRAY_BEGIN
#undef BSON_APPEND_ARRAY_BUILDER_APPEND_SYMBOL
#undef BSON_APPEND_ARRAY_BUILDER_APPEND_UTF8
#undef BSON_APPEND_ARRAY_BUILDER_BEGIN
#undef BSON_APPEND_ARRAY_FROM_VECTOR
#undef BSON_APPEND_ARRAY_FROM_VECTOR_FLOAT32
#undef BSON_APPEND_ARRAY_FROM_VECTOR_INT8
#undef BSON_APPEND_ARRAY_FROM_VECTOR_PACKED_BIT
#undef BSON_APPEND_ARRAY_UNSAFE_BEGIN
#undef BSON_APPEND_BINARY
#undef BSON_APPEND_BINARY_UNINIT
#undef BSON_APPEND_BOOL
#undef BSON_APPEND_CODE
#undef BSON_APPEND_CODE_WITH_SCOPE
#undef BSON_APPEND_DATE_TIME
#undef BSON_APPEND_DBPOINTER
#undef BSON_APPEND_DECIMAL128
#undef BSON_APPEND_DOCUMENT
#undef BSON_APPEND_DOCUMENT_BEGIN
#undef BSON_APPEND_DOUBLE
#undef BSON_APPEND_INT32
#undef BSON_APPEND_INT64
#undef BSON_APPEND_ITER
#undef BSON_APPEND_MAXKEY
#undef BSON_APPEND_MINKEY
#undef BSON_APPEND_NOW_UTC
#undef BSON_APPEND_NULL
#undef BSON_APPEND_OID
#undef BSON_APPEND_REGEX
#undef BSON_APPEND_SYMBOL
#undef BSON_APPEND_TIMESTAMP
#undef BSON_APPEND_TIMEVAL
#undef BSON_APPEND_TIME_T
#undef BSON_APPEND_UNDEFINED
#undef BSON_APPEND_UTF8
#undef BSON_APPEND_VALUE
#undef BSON_APPEND_VECTOR_FLOAT32_FROM_ARRAY
#undef BSON_APPEND_VECTOR_FLOAT32_UNINIT
#undef BSON_APPEND_VECTOR_INT8_FROM_ARRAY
#undef BSON_APPEND_VECTOR_INT8_UNINIT
#undef BSON_APPEND_VECTOR_PACKED_BIT_FROM_ARRAY
#undef BSON_APPEND_VECTOR_PACKED_BIT_UNINIT
#undef BSON_CHECK_VERSION
#undef BSON_DOUBLE_FROM_LE
#undef BSON_DOUBLE_TO_LE
#undef BSON_FLOAT_FROM_LE
#undef BSON_FLOAT_TO_LE
#undef BSON_ITER_HOLDS_ARRAY
#undef BSON_ITER_HOLDS_BINARY
#undef BSON_ITER_HOLDS_BOOL
#undef BSON_ITER_HOLDS_CODE
#undef BSON_ITER_HOLDS_CODEWSCOPE
#undef BSON_ITER_HOLDS_DATE_TIME
#undef BSON_ITER_HOLDS_DBPOINTER
#undef BSON_ITER_HOLDS_DECIMAL128
#undef BSON_ITER_HOLDS_DOCUMENT
#undef BSON_ITER_HOLDS_DOUBLE
#undef BSON_ITER_HOLDS_INT
#undef BSON_ITER_HOLDS_INT32
#undef BSON_ITER_HOLDS_INT64
#undef BSON_ITER_HOLDS_MAXKEY
#undef BSON_ITER_HOLDS_MINKEY
#undef BSON_ITER_HOLDS_NULL
#undef BSON_ITER_HOLDS_NUMBER
#undef BSON_ITER_HOLDS_OID
#undef BSON_ITER_HOLDS_REGEX
#undef BSON_ITER_HOLDS_SYMBOL
#undef BSON_ITER_HOLDS_TIMESTAMP
#undef BSON_ITER_HOLDS_UNDEFINED
#undef BSON_ITER_HOLDS_UTF8
#undef BSON_ITER_HOLDS_VECTOR
#undef BSON_ITER_HOLDS_VECTOR_FLOAT32
#undef BSON_ITER_HOLDS_VECTOR_INT8
#undef BSON_ITER_HOLDS_VECTOR_PACKED_BIT
#undef BSON_ITER_IS_KEY
#undef BSON_MAX
#undef BSON_MIN
#undef BSON_UINT16_FROM_BE
#undef BSON_UINT16_FROM_LE
#undef BSON_UINT16_SWAP_LE_BE
#undef BSON_UINT16_TO_BE
#undef BSON_UINT16_TO_LE
#undef BSON_UINT32_FROM_BE
#undef BSON_UINT32_FROM_LE
#undef BSON_UINT32_SWAP_LE_BE
#undef BSON_UINT32_TO_BE
#undef BSON_UINT32_TO_LE
#undef BSON_UINT64_FROM_BE
#undef BSON_UINT64_FROM_LE
#undef BSON_UINT64_SWAP_LE_BE
#undef BSON_UINT64_TO_BE
#undef BSON_UINT64_TO_LE
#undef MONGOC_CHECK_VERSION
#undef MONGOC_CRITICAL
#undef MONGOC_DEBUG
#undef MONGOC_ERROR
#undef MONGOC_INFO
#undef MONGOC_MESSAGE
#undef MONGOC_WARNING
#undef bson_clear
#undef bson_empty
#undef bson_empty0
#undef bson_str_empty
#undef bson_str_empty0

export module mcpplibs.mwrap.mongo_c_driver.macros;

export namespace mcpplibs::mwrap::mongo_c_driver::macros {
inline constexpr auto BCON_STACK_MAX = mwrap_mongo_c_driver_capture::value_BCON_STACK_MAX;
inline constexpr auto BSON_ALIGN_OF_PTR = mwrap_mongo_c_driver_capture::value_BSON_ALIGN_OF_PTR;
inline constexpr auto BSON_BIG_ENDIAN = mwrap_mongo_c_driver_capture::value_BSON_BIG_ENDIAN;
inline constexpr auto BSON_BYTE_ORDER = mwrap_mongo_c_driver_capture::value_BSON_BYTE_ORDER;
inline constexpr auto BSON_DECIMAL128_INF = mwrap_mongo_c_driver_capture::value_BSON_DECIMAL128_INF;
inline constexpr auto BSON_DECIMAL128_NAN = mwrap_mongo_c_driver_capture::value_BSON_DECIMAL128_NAN;
inline constexpr auto BSON_DECIMAL128_STRING = mwrap_mongo_c_driver_capture::value_BSON_DECIMAL128_STRING;
inline constexpr auto BSON_ERROR_BUFFER_SIZE = mwrap_mongo_c_driver_capture::value_BSON_ERROR_BUFFER_SIZE;
inline constexpr auto BSON_ERROR_INVALID = mwrap_mongo_c_driver_capture::value_BSON_ERROR_INVALID;
inline constexpr auto BSON_ERROR_JSON = mwrap_mongo_c_driver_capture::value_BSON_ERROR_JSON;
inline constexpr auto BSON_ERROR_READER = mwrap_mongo_c_driver_capture::value_BSON_ERROR_READER;
inline constexpr auto BSON_ERROR_READER_BADFD = mwrap_mongo_c_driver_capture::value_BSON_ERROR_READER_BADFD;
inline constexpr auto BSON_ERROR_VECTOR = mwrap_mongo_c_driver_capture::value_BSON_ERROR_VECTOR;
inline constexpr auto BSON_HOST_NAME_MAX = mwrap_mongo_c_driver_capture::value_BSON_HOST_NAME_MAX;
inline constexpr auto BSON_LITTLE_ENDIAN = mwrap_mongo_c_driver_capture::value_BSON_LITTLE_ENDIAN;
inline constexpr auto BSON_MAJOR_VERSION = mwrap_mongo_c_driver_capture::value_BSON_MAJOR_VERSION;
inline constexpr auto BSON_MAX_LEN_UNLIMITED = mwrap_mongo_c_driver_capture::value_BSON_MAX_LEN_UNLIMITED;
inline constexpr auto BSON_MAX_SIZE = mwrap_mongo_c_driver_capture::value_BSON_MAX_SIZE;
inline constexpr auto BSON_MICRO_VERSION = mwrap_mongo_c_driver_capture::value_BSON_MICRO_VERSION;
inline constexpr auto BSON_MINOR_VERSION = mwrap_mongo_c_driver_capture::value_BSON_MINOR_VERSION;
inline constexpr auto BSON_OS = mwrap_mongo_c_driver_capture::value_BSON_OS;
inline constexpr auto BSON_VECTOR_HEADER_LEN = mwrap_mongo_c_driver_capture::value_BSON_VECTOR_HEADER_LEN;
inline constexpr auto BSON_VERSION_HEX = mwrap_mongo_c_driver_capture::value_BSON_VERSION_HEX;
inline constexpr auto BSON_VERSION_S = mwrap_mongo_c_driver_capture::value_BSON_VERSION_S;
inline constexpr auto BSON_WORD_SIZE = mwrap_mongo_c_driver_capture::value_BSON_WORD_SIZE;
inline constexpr auto MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_DETERMINISTIC = mwrap_mongo_c_driver_capture::value_MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_DETERMINISTIC;
inline constexpr auto MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_RANDOM = mwrap_mongo_c_driver_capture::value_MONGOC_AEAD_AES_256_CBC_HMAC_SHA_512_RANDOM;
inline constexpr auto MONGOC_DEFAULT_CONNECTTIMEOUTMS = mwrap_mongo_c_driver_capture::value_MONGOC_DEFAULT_CONNECTTIMEOUTMS;
inline constexpr auto MONGOC_DEFAULT_PORT = mwrap_mongo_c_driver_capture::value_MONGOC_DEFAULT_PORT;
inline constexpr auto MONGOC_DEFAULT_SOCKETTIMEOUTMS = mwrap_mongo_c_driver_capture::value_MONGOC_DEFAULT_SOCKETTIMEOUTMS;
inline constexpr auto MONGOC_ENCRYPT_ALGORITHM_INDEXED = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_ALGORITHM_INDEXED;
inline constexpr auto MONGOC_ENCRYPT_ALGORITHM_RANGE = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_ALGORITHM_RANGE;
inline constexpr auto MONGOC_ENCRYPT_ALGORITHM_RANGEPREVIEW = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_ALGORITHM_RANGEPREVIEW;
inline constexpr auto MONGOC_ENCRYPT_ALGORITHM_STRING = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_ALGORITHM_STRING;
inline constexpr auto MONGOC_ENCRYPT_ALGORITHM_TEXTPREVIEW = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_ALGORITHM_TEXTPREVIEW;
inline constexpr auto MONGOC_ENCRYPT_ALGORITHM_UNINDEXED = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_ALGORITHM_UNINDEXED;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_EQUALITY = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_EQUALITY;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_PREFIX = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_PREFIX;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_PREFIXPREVIEW = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_PREFIXPREVIEW;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_RANGE = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_RANGE;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_RANGEPREVIEW = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_RANGEPREVIEW;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRING = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRING;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRINGPREVIEW = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_SUBSTRINGPREVIEW;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_SUFFIX = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_SUFFIX;
inline constexpr auto MONGOC_ENCRYPT_QUERY_TYPE_SUFFIXPREVIEW = mwrap_mongo_c_driver_capture::value_MONGOC_ENCRYPT_QUERY_TYPE_SUFFIXPREVIEW;
inline constexpr auto MONGOC_ERROR_API_VERSION_2 = mwrap_mongo_c_driver_capture::value_MONGOC_ERROR_API_VERSION_2;
inline constexpr auto MONGOC_ERROR_API_VERSION_LEGACY = mwrap_mongo_c_driver_capture::value_MONGOC_ERROR_API_VERSION_LEGACY;
inline constexpr auto MONGOC_HANDSHAKE_APPNAME_MAX = mwrap_mongo_c_driver_capture::value_MONGOC_HANDSHAKE_APPNAME_MAX;
inline constexpr auto MONGOC_INSERT_NO_VALIDATE = mwrap_mongo_c_driver_capture::value_MONGOC_INSERT_NO_VALIDATE;
inline constexpr auto MONGOC_LOG_DOMAIN = mwrap_mongo_c_driver_capture::value_MONGOC_LOG_DOMAIN;
inline constexpr auto MONGOC_MAJOR_VERSION = mwrap_mongo_c_driver_capture::value_MONGOC_MAJOR_VERSION;
inline constexpr auto MONGOC_MICRO_VERSION = mwrap_mongo_c_driver_capture::value_MONGOC_MICRO_VERSION;
inline constexpr auto MONGOC_MINOR_VERSION = mwrap_mongo_c_driver_capture::value_MONGOC_MINOR_VERSION;
inline constexpr auto MONGOC_NAMESPACE_MAX = mwrap_mongo_c_driver_capture::value_MONGOC_NAMESPACE_MAX;
inline constexpr auto MONGOC_NO_MAX_STALENESS = mwrap_mongo_c_driver_capture::value_MONGOC_NO_MAX_STALENESS;
inline constexpr auto MONGOC_READ_CONCERN_LEVEL_AVAILABLE = mwrap_mongo_c_driver_capture::value_MONGOC_READ_CONCERN_LEVEL_AVAILABLE;
inline constexpr auto MONGOC_READ_CONCERN_LEVEL_LINEARIZABLE = mwrap_mongo_c_driver_capture::value_MONGOC_READ_CONCERN_LEVEL_LINEARIZABLE;
inline constexpr auto MONGOC_READ_CONCERN_LEVEL_LOCAL = mwrap_mongo_c_driver_capture::value_MONGOC_READ_CONCERN_LEVEL_LOCAL;
inline constexpr auto MONGOC_READ_CONCERN_LEVEL_MAJORITY = mwrap_mongo_c_driver_capture::value_MONGOC_READ_CONCERN_LEVEL_MAJORITY;
inline constexpr auto MONGOC_READ_CONCERN_LEVEL_SNAPSHOT = mwrap_mongo_c_driver_capture::value_MONGOC_READ_CONCERN_LEVEL_SNAPSHOT;
inline constexpr auto MONGOC_SMALLEST_MAX_STALENESS_SECONDS = mwrap_mongo_c_driver_capture::value_MONGOC_SMALLEST_MAX_STALENESS_SECONDS;
inline constexpr auto MONGOC_UPDATE_NO_VALIDATE = mwrap_mongo_c_driver_capture::value_MONGOC_UPDATE_NO_VALIDATE;
inline constexpr auto MONGOC_URI_APPNAME = mwrap_mongo_c_driver_capture::value_MONGOC_URI_APPNAME;
inline constexpr auto MONGOC_URI_AUTHMECHANISM = mwrap_mongo_c_driver_capture::value_MONGOC_URI_AUTHMECHANISM;
inline constexpr auto MONGOC_URI_AUTHMECHANISMPROPERTIES = mwrap_mongo_c_driver_capture::value_MONGOC_URI_AUTHMECHANISMPROPERTIES;
inline constexpr auto MONGOC_URI_AUTHSOURCE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_AUTHSOURCE;
inline constexpr auto MONGOC_URI_CANONICALIZEHOSTNAME = mwrap_mongo_c_driver_capture::value_MONGOC_URI_CANONICALIZEHOSTNAME;
inline constexpr auto MONGOC_URI_COMPRESSORS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_COMPRESSORS;
inline constexpr auto MONGOC_URI_CONNECTTIMEOUTMS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_CONNECTTIMEOUTMS;
inline constexpr auto MONGOC_URI_DIRECTCONNECTION = mwrap_mongo_c_driver_capture::value_MONGOC_URI_DIRECTCONNECTION;
inline constexpr auto MONGOC_URI_ENABLEOVERLOADRETARGETING = mwrap_mongo_c_driver_capture::value_MONGOC_URI_ENABLEOVERLOADRETARGETING;
inline constexpr auto MONGOC_URI_GSSAPISERVICENAME = mwrap_mongo_c_driver_capture::value_MONGOC_URI_GSSAPISERVICENAME;
inline constexpr auto MONGOC_URI_HEARTBEATFREQUENCYMS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_HEARTBEATFREQUENCYMS;
inline constexpr auto MONGOC_URI_JOURNAL = mwrap_mongo_c_driver_capture::value_MONGOC_URI_JOURNAL;
inline constexpr auto MONGOC_URI_LOADBALANCED = mwrap_mongo_c_driver_capture::value_MONGOC_URI_LOADBALANCED;
inline constexpr auto MONGOC_URI_LOCALTHRESHOLDMS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_LOCALTHRESHOLDMS;
inline constexpr auto MONGOC_URI_MAXADAPTIVERETRIES = mwrap_mongo_c_driver_capture::value_MONGOC_URI_MAXADAPTIVERETRIES;
inline constexpr auto MONGOC_URI_MAXPOOLSIZE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_MAXPOOLSIZE;
inline constexpr auto MONGOC_URI_MAXSTALENESSSECONDS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_MAXSTALENESSSECONDS;
inline constexpr auto MONGOC_URI_READCONCERNLEVEL = mwrap_mongo_c_driver_capture::value_MONGOC_URI_READCONCERNLEVEL;
inline constexpr auto MONGOC_URI_READPREFERENCE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_READPREFERENCE;
inline constexpr auto MONGOC_URI_READPREFERENCETAGS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_READPREFERENCETAGS;
inline constexpr auto MONGOC_URI_REPLICASET = mwrap_mongo_c_driver_capture::value_MONGOC_URI_REPLICASET;
inline constexpr auto MONGOC_URI_RETRYREADS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_RETRYREADS;
inline constexpr auto MONGOC_URI_RETRYWRITES = mwrap_mongo_c_driver_capture::value_MONGOC_URI_RETRYWRITES;
inline constexpr auto MONGOC_URI_SAFE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SAFE;
inline constexpr auto MONGOC_URI_SERVERMONITORINGMODE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SERVERMONITORINGMODE;
inline constexpr auto MONGOC_URI_SERVERSELECTIONTIMEOUTMS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SERVERSELECTIONTIMEOUTMS;
inline constexpr auto MONGOC_URI_SERVERSELECTIONTRYONCE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SERVERSELECTIONTRYONCE;
inline constexpr auto MONGOC_URI_SOCKETCHECKINTERVALMS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SOCKETCHECKINTERVALMS;
inline constexpr auto MONGOC_URI_SOCKETTIMEOUTMS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SOCKETTIMEOUTMS;
inline constexpr auto MONGOC_URI_SRVALLOWEDHOSTSSUFFIX = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SRVALLOWEDHOSTSSUFFIX;
inline constexpr auto MONGOC_URI_SRVMAXHOSTS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SRVMAXHOSTS;
inline constexpr auto MONGOC_URI_SRVSERVICENAME = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SRVSERVICENAME;
inline constexpr auto MONGOC_URI_SSL = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SSL;
inline constexpr auto MONGOC_URI_SSLALLOWINVALIDCERTIFICATES = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SSLALLOWINVALIDCERTIFICATES;
inline constexpr auto MONGOC_URI_SSLALLOWINVALIDHOSTNAMES = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SSLALLOWINVALIDHOSTNAMES;
inline constexpr auto MONGOC_URI_SSLCERTIFICATEAUTHORITYFILE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SSLCERTIFICATEAUTHORITYFILE;
inline constexpr auto MONGOC_URI_SSLCLIENTCERTIFICATEKEYFILE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SSLCLIENTCERTIFICATEKEYFILE;
inline constexpr auto MONGOC_URI_SSLCLIENTCERTIFICATEKEYPASSWORD = mwrap_mongo_c_driver_capture::value_MONGOC_URI_SSLCLIENTCERTIFICATEKEYPASSWORD;
inline constexpr auto MONGOC_URI_TLS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLS;
inline constexpr auto MONGOC_URI_TLSALLOWINVALIDCERTIFICATES = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLSALLOWINVALIDCERTIFICATES;
inline constexpr auto MONGOC_URI_TLSALLOWINVALIDHOSTNAMES = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLSALLOWINVALIDHOSTNAMES;
inline constexpr auto MONGOC_URI_TLSCAFILE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLSCAFILE;
inline constexpr auto MONGOC_URI_TLSCERTIFICATEKEYFILE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLSCERTIFICATEKEYFILE;
inline constexpr auto MONGOC_URI_TLSCERTIFICATEKEYFILEPASSWORD = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLSCERTIFICATEKEYFILEPASSWORD;
inline constexpr auto MONGOC_URI_TLSDISABLECERTIFICATEREVOCATIONCHECK = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLSDISABLECERTIFICATEREVOCATIONCHECK;
inline constexpr auto MONGOC_URI_TLSDISABLEOCSPENDPOINTCHECK = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLSDISABLEOCSPENDPOINTCHECK;
inline constexpr auto MONGOC_URI_TLSINSECURE = mwrap_mongo_c_driver_capture::value_MONGOC_URI_TLSINSECURE;
inline constexpr auto MONGOC_URI_W = mwrap_mongo_c_driver_capture::value_MONGOC_URI_W;
inline constexpr auto MONGOC_URI_WAITQUEUETIMEOUTMS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_WAITQUEUETIMEOUTMS;
inline constexpr auto MONGOC_URI_WTIMEOUTMS = mwrap_mongo_c_driver_capture::value_MONGOC_URI_WTIMEOUTMS;
inline constexpr auto MONGOC_URI_ZLIBCOMPRESSIONLEVEL = mwrap_mongo_c_driver_capture::value_MONGOC_URI_ZLIBCOMPRESSIONLEVEL;
inline constexpr auto MONGOC_VERSION_HEX = mwrap_mongo_c_driver_capture::value_MONGOC_VERSION_HEX;
inline constexpr auto MONGOC_VERSION_S = mwrap_mongo_c_driver_capture::value_MONGOC_VERSION_S;
inline constexpr auto MONGOC_WRITE_CONCERN_W_DEFAULT = mwrap_mongo_c_driver_capture::value_MONGOC_WRITE_CONCERN_W_DEFAULT;
inline constexpr auto MONGOC_WRITE_CONCERN_W_MAJORITY = mwrap_mongo_c_driver_capture::value_MONGOC_WRITE_CONCERN_W_MAJORITY;
inline constexpr auto MONGOC_WRITE_CONCERN_W_TAG = mwrap_mongo_c_driver_capture::value_MONGOC_WRITE_CONCERN_W_TAG;
inline constexpr auto MONGOC_WRITE_CONCERN_W_UNACKNOWLEDGED = mwrap_mongo_c_driver_capture::value_MONGOC_WRITE_CONCERN_W_UNACKNOWLEDGED;

// The expression macros, as functions. BCON_* (several arguments each) are in <mwrap/mongo_c_driver/macros.hpp>;
// the declaration, assertion and type-argument macros are in the headers.
template <class A, class B>
constexpr auto BSON_MIN(A a, B b) { return a < b ? a : b; }
template <class A, class B>
constexpr auto BSON_MAX(A a, B b) { return a > b ? a : b; }
template <class A>
constexpr auto BSON_ABS(A a) { return a < 0 ? a * -1 : a; }
constexpr bool BSON_CHECK_VERSION(int major, int minor, int micro) {
    return BSON_MAJOR_VERSION > major || (BSON_MAJOR_VERSION == major && BSON_MINOR_VERSION > minor) ||
           (BSON_MAJOR_VERSION == major && BSON_MINOR_VERSION == minor && BSON_MICRO_VERSION >= micro);
}
constexpr bool MONGOC_CHECK_VERSION(int major, int minor, int micro) {
    return MONGOC_MAJOR_VERSION > major || (MONGOC_MAJOR_VERSION == major && MONGOC_MINOR_VERSION > minor) ||
           (MONGOC_MAJOR_VERSION == major && MONGOC_MINOR_VERSION == minor && MONGOC_MICRO_VERSION >= micro);
}
inline bool bson_empty(const bson_t* b) { return b->len == 5 || !::bson_get_data(b)[4]; }
inline bool bson_empty0(const bson_t* b) { return !b || bson_empty(b); }
inline void bson_clear(bson_t** bptr) {
    if (*bptr) {
        ::bson_destroy(*bptr);
        *bptr = nullptr;
    }
}
inline bool bson_str_empty(const char* s) { return !s[0]; }
inline bool bson_str_empty0(const char* s) { return !s || !s[0]; }
inline bool BSON_ITER_IS_KEY(const bson_iter_t* iter, const char* key) { return 0 == ::strcmp(key, ::bson_iter_key(iter)); }
template <class... Args>
void MONGOC_ERROR(const char* format, Args... args) {
    ::mongoc_log(::MONGOC_LOG_LEVEL_ERROR, MONGOC_LOG_DOMAIN, format, args...);
}
template <class... Args>
void MONGOC_CRITICAL(const char* format, Args... args) {
    ::mongoc_log(::MONGOC_LOG_LEVEL_CRITICAL, MONGOC_LOG_DOMAIN, format, args...);
}
template <class... Args>
void MONGOC_WARNING(const char* format, Args... args) {
    ::mongoc_log(::MONGOC_LOG_LEVEL_WARNING, MONGOC_LOG_DOMAIN, format, args...);
}
template <class... Args>
void MONGOC_MESSAGE(const char* format, Args... args) {
    ::mongoc_log(::MONGOC_LOG_LEVEL_MESSAGE, MONGOC_LOG_DOMAIN, format, args...);
}
template <class... Args>
void MONGOC_INFO(const char* format, Args... args) {
    ::mongoc_log(::MONGOC_LOG_LEVEL_INFO, MONGOC_LOG_DOMAIN, format, args...);
}
template <class... Args>
void MONGOC_DEBUG(const char* format, Args... args) {
    ::mongoc_log(::MONGOC_LOG_LEVEL_DEBUG, MONGOC_LOG_DOMAIN, format, args...);
}
constexpr ::uint16_t BSON_UINT16_SWAP_LE_BE(::uint16_t v) {
    return static_cast<::uint16_t>(static_cast<::uint16_t>((v >> 0 & 0xffu) << 8) | static_cast<::uint16_t>((v >> 8 & 0xffu) << 0));
}
constexpr ::uint16_t BSON_UINT16_FROM_LE(::uint16_t v) { return v; }
constexpr ::uint16_t BSON_UINT16_TO_LE(::uint16_t v) { return v; }
constexpr ::uint16_t BSON_UINT16_FROM_BE(::uint16_t v) { return BSON_UINT16_SWAP_LE_BE(v); }
constexpr ::uint16_t BSON_UINT16_TO_BE(::uint16_t v) { return BSON_UINT16_SWAP_LE_BE(v); }
constexpr ::uint32_t BSON_UINT32_SWAP_LE_BE(::uint32_t v) {
    return static_cast<::uint32_t>(static_cast<::uint32_t>((v >> 0 & 0xffu) << 24) | static_cast<::uint32_t>((v >> 8 & 0xffu) << 16) | static_cast<::uint32_t>((v >> 16 & 0xffu) << 8) | static_cast<::uint32_t>((v >> 24 & 0xffu) << 0));
}
constexpr ::uint32_t BSON_UINT32_FROM_LE(::uint32_t v) { return v; }
constexpr ::uint32_t BSON_UINT32_TO_LE(::uint32_t v) { return v; }
constexpr ::uint32_t BSON_UINT32_FROM_BE(::uint32_t v) { return BSON_UINT32_SWAP_LE_BE(v); }
constexpr ::uint32_t BSON_UINT32_TO_BE(::uint32_t v) { return BSON_UINT32_SWAP_LE_BE(v); }
constexpr ::uint64_t BSON_UINT64_SWAP_LE_BE(::uint64_t v) {
    return static_cast<::uint64_t>(static_cast<::uint64_t>((v >> 0 & 0xffu) << 56) | static_cast<::uint64_t>((v >> 8 & 0xffu) << 48) | static_cast<::uint64_t>((v >> 16 & 0xffu) << 40) | static_cast<::uint64_t>((v >> 24 & 0xffu) << 32) | static_cast<::uint64_t>((v >> 32 & 0xffu) << 24) | static_cast<::uint64_t>((v >> 40 & 0xffu) << 16) | static_cast<::uint64_t>((v >> 48 & 0xffu) << 8) | static_cast<::uint64_t>((v >> 56 & 0xffu) << 0));
}
constexpr ::uint64_t BSON_UINT64_FROM_LE(::uint64_t v) { return v; }
constexpr ::uint64_t BSON_UINT64_TO_LE(::uint64_t v) { return v; }
constexpr ::uint64_t BSON_UINT64_FROM_BE(::uint64_t v) { return BSON_UINT64_SWAP_LE_BE(v); }
constexpr ::uint64_t BSON_UINT64_TO_BE(::uint64_t v) { return BSON_UINT64_SWAP_LE_BE(v); }
constexpr double BSON_DOUBLE_FROM_LE(double v) { return v; }
constexpr double BSON_DOUBLE_TO_LE(double v) { return v; }
constexpr float BSON_FLOAT_FROM_LE(float v) { return v; }
constexpr float BSON_FLOAT_TO_LE(float v) { return v; }
inline bool BSON_ITER_HOLDS_DOUBLE(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_DOUBLE; }
inline bool BSON_ITER_HOLDS_UTF8(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_UTF8; }
inline bool BSON_ITER_HOLDS_DOCUMENT(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_DOCUMENT; }
inline bool BSON_ITER_HOLDS_ARRAY(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_ARRAY; }
inline bool BSON_ITER_HOLDS_BINARY(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_BINARY; }
inline bool BSON_ITER_HOLDS_UNDEFINED(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_UNDEFINED; }
inline bool BSON_ITER_HOLDS_OID(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_OID; }
inline bool BSON_ITER_HOLDS_BOOL(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_BOOL; }
inline bool BSON_ITER_HOLDS_DATE_TIME(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_DATE_TIME; }
inline bool BSON_ITER_HOLDS_NULL(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_NULL; }
inline bool BSON_ITER_HOLDS_REGEX(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_REGEX; }
inline bool BSON_ITER_HOLDS_DBPOINTER(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_DBPOINTER; }
inline bool BSON_ITER_HOLDS_CODE(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_CODE; }
inline bool BSON_ITER_HOLDS_SYMBOL(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_SYMBOL; }
inline bool BSON_ITER_HOLDS_CODEWSCOPE(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_CODEWSCOPE; }
inline bool BSON_ITER_HOLDS_INT32(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_INT32; }
inline bool BSON_ITER_HOLDS_TIMESTAMP(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_TIMESTAMP; }
inline bool BSON_ITER_HOLDS_INT64(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_INT64; }
inline bool BSON_ITER_HOLDS_DECIMAL128(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_DECIMAL128; }
inline bool BSON_ITER_HOLDS_MAXKEY(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_MAXKEY; }
inline bool BSON_ITER_HOLDS_MINKEY(const bson_iter_t* iter) { return ::bson_iter_type(iter) == ::BSON_TYPE_MINKEY; }
inline bool BSON_ITER_HOLDS_VECTOR(const bson_iter_t* iter) {
    if (::bson_iter_type(iter) != ::BSON_TYPE_BINARY) return false;
    ::bson_subtype_t subtype{};
    ::bson_iter_binary(iter, &subtype, nullptr, nullptr);
    return subtype == ::BSON_SUBTYPE_VECTOR;
}
inline bool BSON_ITER_HOLDS_VECTOR_INT8(const bson_iter_t* iter) { return ::bson_vector_int8_const_view_from_iter(nullptr, iter); }
inline bool BSON_ITER_HOLDS_VECTOR_FLOAT32(const bson_iter_t* iter) { return ::bson_vector_float32_const_view_from_iter(nullptr, iter); }
inline bool BSON_ITER_HOLDS_VECTOR_PACKED_BIT(const bson_iter_t* iter) { return ::bson_vector_packed_bit_const_view_from_iter(nullptr, iter); }
inline bool BSON_ITER_HOLDS_INT(const bson_iter_t* iter) {
    return BSON_ITER_HOLDS_INT32(iter) || BSON_ITER_HOLDS_INT64(iter);
}
inline bool BSON_ITER_HOLDS_NUMBER(const bson_iter_t* iter) {
    return BSON_ITER_HOLDS_INT(iter) || BSON_ITER_HOLDS_DOUBLE(iter);
}
inline bool BSON_APPEND_VECTOR_INT8_UNINIT(bson_t* b, const char* key, size_t count, bson_vector_int8_view_t* view) {
    return ::bson_append_vector_int8_uninit(b, key, static_cast<int>(::strlen(key)), count, view);
}
inline bool BSON_APPEND_VECTOR_FLOAT32_UNINIT(bson_t* b, const char* key, size_t count, bson_vector_float32_view_t* view) {
    return ::bson_append_vector_float32_uninit(b, key, static_cast<int>(::strlen(key)), count, view);
}
inline bool BSON_APPEND_VECTOR_PACKED_BIT_UNINIT(bson_t* b, const char* key, size_t count, bson_vector_packed_bit_view_t* view) {
    return ::bson_append_vector_packed_bit_uninit(b, key, static_cast<int>(::strlen(key)), count, view);
}
inline bool BSON_APPEND_VECTOR_INT8_FROM_ARRAY(bson_t* b, const char* key, const bson_iter_t* iter, bson_error_t* err) {
    return ::bson_append_vector_int8_from_array(b, key, static_cast<int>(::strlen(key)), iter, err);
}
inline bool BSON_APPEND_VECTOR_FLOAT32_FROM_ARRAY(bson_t* b, const char* key, const bson_iter_t* iter, bson_error_t* err) {
    return ::bson_append_vector_float32_from_array(b, key, static_cast<int>(::strlen(key)), iter, err);
}
inline bool BSON_APPEND_VECTOR_PACKED_BIT_FROM_ARRAY(bson_t* b, const char* key, const bson_iter_t* iter, bson_error_t* err) {
    return ::bson_append_vector_packed_bit_from_array(b, key, static_cast<int>(::strlen(key)), iter, err);
}
inline bool BSON_APPEND_ARRAY_FROM_VECTOR_INT8(bson_t* b, const char* key, bson_vector_int8_const_view_t view) {
    return ::bson_append_array_from_vector_int8(b, key, static_cast<int>(::strlen(key)), view);
}
inline bool BSON_APPEND_ARRAY_FROM_VECTOR_FLOAT32(bson_t* b, const char* key, bson_vector_float32_const_view_t view) {
    return ::bson_append_array_from_vector_float32(b, key, static_cast<int>(::strlen(key)), view);
}
inline bool BSON_APPEND_ARRAY_FROM_VECTOR_PACKED_BIT(bson_t* b, const char* key, bson_vector_packed_bit_const_view_t view) {
    return ::bson_append_array_from_vector_packed_bit(b, key, static_cast<int>(::strlen(key)), view);
}
inline bool BSON_APPEND_ARRAY(bson_t* b, const char* key, const bson_t* val) {
    return ::bson_append_array(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_ARRAY_BEGIN(bson_t* b, const char* key, bson_t* child) {
    return ::bson_append_array_begin(b, key, static_cast<int>(::strlen(key)), child);
}
inline bool BSON_APPEND_BINARY(bson_t* b, const char* key, bson_subtype_t subtype, const uint8_t* val, uint32_t len) {
    return ::bson_append_binary(b, key, static_cast<int>(::strlen(key)), subtype, val, len);
}
inline bool BSON_APPEND_BOOL(bson_t* b, const char* key, bool val) {
    return ::bson_append_bool(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_CODE(bson_t* b, const char* key, const char* val) {
    return ::bson_append_code(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_CODE_WITH_SCOPE(bson_t* b, const char* key, const char* val, const bson_t* scope) {
    return ::bson_append_code_with_scope(b, key, static_cast<int>(::strlen(key)), val, scope);
}
inline bool BSON_APPEND_DBPOINTER(bson_t* b, const char* key, const char* coll, const bson_oid_t* oid) {
    return ::bson_append_dbpointer(b, key, static_cast<int>(::strlen(key)), coll, oid);
}
inline bool BSON_APPEND_DOCUMENT_BEGIN(bson_t* b, const char* key, bson_t* child) {
    return ::bson_append_document_begin(b, key, static_cast<int>(::strlen(key)), child);
}
inline bool BSON_APPEND_DOUBLE(bson_t* b, const char* key, double val) {
    return ::bson_append_double(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_DOCUMENT(bson_t* b, const char* key, const bson_t* val) {
    return ::bson_append_document(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_INT32(bson_t* b, const char* key, int32_t val) {
    return ::bson_append_int32(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_INT64(bson_t* b, const char* key, int64_t val) {
    return ::bson_append_int64(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_MINKEY(bson_t* b, const char* key) {
    return ::bson_append_minkey(b, key, static_cast<int>(::strlen(key)));
}
inline bool BSON_APPEND_DECIMAL128(bson_t* b, const char* key, const bson_decimal128_t* val) {
    return ::bson_append_decimal128(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_MAXKEY(bson_t* b, const char* key) {
    return ::bson_append_maxkey(b, key, static_cast<int>(::strlen(key)));
}
inline bool BSON_APPEND_NULL(bson_t* b, const char* key) {
    return ::bson_append_null(b, key, static_cast<int>(::strlen(key)));
}
inline bool BSON_APPEND_OID(bson_t* b, const char* key, const bson_oid_t* val) {
    return ::bson_append_oid(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_REGEX(bson_t* b, const char* key, const char* val, const char* opt) {
    return ::bson_append_regex(b, key, static_cast<int>(::strlen(key)), val, opt);
}
inline bool BSON_APPEND_UTF8(bson_t* b, const char* key, const char* val) {
    return ::bson_append_utf8(b, key, static_cast<int>(::strlen(key)), val, static_cast<int>(::strlen(val)));
}
inline bool BSON_APPEND_SYMBOL(bson_t* b, const char* key, const char* val) {
    return ::bson_append_symbol(b, key, static_cast<int>(::strlen(key)), val, static_cast<int>(::strlen(val)));
}
inline bool BSON_APPEND_TIME_T(bson_t* b, const char* key, time_t val) {
    return ::bson_append_time_t(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_TIMEVAL(bson_t* b, const char* key, struct timeval* val) {
    return ::bson_append_timeval(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_DATE_TIME(bson_t* b, const char* key, int64_t val) {
    return ::bson_append_date_time(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_TIMESTAMP(bson_t* b, const char* key, uint32_t val, uint32_t inc) {
    return ::bson_append_timestamp(b, key, static_cast<int>(::strlen(key)), val, inc);
}
inline bool BSON_APPEND_UNDEFINED(bson_t* b, const char* key) {
    return ::bson_append_undefined(b, key, static_cast<int>(::strlen(key)));
}
inline bool BSON_APPEND_VALUE(bson_t* b, const char* key, const bson_value_t* val) {
    return ::bson_append_value(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_ARRAY_FROM_VECTOR(bson_t* b, const char* key, const bson_iter_t* iter) {
    return ::bson_append_array_from_vector(b, key, static_cast<int>(::strlen(key)), iter);
}
inline bool BSON_APPEND_BINARY_UNINIT(bson_t* b, const char* key, bson_subtype_t subtype, uint8_t** val, uint32_t len) {
    return ::bson_append_binary_uninit(b, key, static_cast<int>(::strlen(key)), subtype, val, len);
}
inline bool BSON_APPEND_ARRAY_UNSAFE_BEGIN(bson_t* b, const char* key, bson_t* child) {
    return ::bson_append_array_unsafe_begin(b, key, static_cast<int>(::strlen(key)), child);
}
inline bool BSON_APPEND_ITER(bson_t* b, const char* key, const bson_iter_t* val) {
    return ::bson_append_iter(b, key, static_cast<int>(::strlen(key)), val);
}
inline bool BSON_APPEND_ARRAY_BUILDER_APPEND_UTF8(bson_array_builder_t* b, const char* value) {
    return ::bson_array_builder_append_utf8(b, value, static_cast<int>(::strlen(value)));
}
inline bool BSON_APPEND_ARRAY_BUILDER_APPEND_SYMBOL(bson_array_builder_t* b, const char* value) {
    return ::bson_array_builder_append_symbol(b, value, static_cast<int>(::strlen(value)));
}
inline bool BSON_APPEND_NOW_UTC(bson_t* b, const char* key) {
    return ::bson_append_now_utc(b, key, static_cast<int>(::strlen(key)));
}
inline bool BSON_APPEND_ARRAY_BUILDER_BEGIN(bson_t* b, const char* key, bson_array_builder_t** child) {
    return ::bson_append_array_builder_begin(b, key, static_cast<int>(::strlen(key)), child);
}
}  // namespace mcpplibs::mwrap::mongo_c_driver::macros
