// mcpplibs.mwrap.libmaxminddb.macros — the constants of <maxminddb.h> (data types, record types, open
// flags, error codes) under their original names in mcpplibs::mwrap::libmaxminddb::macros (a named
// module cannot export a macro).
module;
#include <maxminddb.h>

namespace mwrap_libmaxminddb_capture {
inline constexpr auto value_MMDB_CORRUPT_SEARCH_TREE_ERROR = (MMDB_CORRUPT_SEARCH_TREE_ERROR);
inline constexpr auto value_MMDB_DATA_TYPE_ARRAY = (MMDB_DATA_TYPE_ARRAY);
inline constexpr auto value_MMDB_DATA_TYPE_BOOLEAN = (MMDB_DATA_TYPE_BOOLEAN);
inline constexpr auto value_MMDB_DATA_TYPE_BYTES = (MMDB_DATA_TYPE_BYTES);
inline constexpr auto value_MMDB_DATA_TYPE_CONTAINER = (MMDB_DATA_TYPE_CONTAINER);
inline constexpr auto value_MMDB_DATA_TYPE_DOUBLE = (MMDB_DATA_TYPE_DOUBLE);
inline constexpr auto value_MMDB_DATA_TYPE_END_MARKER = (MMDB_DATA_TYPE_END_MARKER);
inline constexpr auto value_MMDB_DATA_TYPE_EXTENDED = (MMDB_DATA_TYPE_EXTENDED);
inline constexpr auto value_MMDB_DATA_TYPE_FLOAT = (MMDB_DATA_TYPE_FLOAT);
inline constexpr auto value_MMDB_DATA_TYPE_INT32 = (MMDB_DATA_TYPE_INT32);
inline constexpr auto value_MMDB_DATA_TYPE_MAP = (MMDB_DATA_TYPE_MAP);
inline constexpr auto value_MMDB_DATA_TYPE_POINTER = (MMDB_DATA_TYPE_POINTER);
inline constexpr auto value_MMDB_DATA_TYPE_UINT128 = (MMDB_DATA_TYPE_UINT128);
inline constexpr auto value_MMDB_DATA_TYPE_UINT16 = (MMDB_DATA_TYPE_UINT16);
inline constexpr auto value_MMDB_DATA_TYPE_UINT32 = (MMDB_DATA_TYPE_UINT32);
inline constexpr auto value_MMDB_DATA_TYPE_UINT64 = (MMDB_DATA_TYPE_UINT64);
inline constexpr auto value_MMDB_DATA_TYPE_UTF8_STRING = (MMDB_DATA_TYPE_UTF8_STRING);
inline constexpr auto value_MMDB_DECODER_LIMIT_ERROR = (MMDB_DECODER_LIMIT_ERROR);
inline constexpr auto value_MMDB_FILE_OPEN_ERROR = (MMDB_FILE_OPEN_ERROR);
inline constexpr auto value_MMDB_INVALID_DATA_ERROR = (MMDB_INVALID_DATA_ERROR);
inline constexpr auto value_MMDB_INVALID_LOOKUP_PATH_ERROR = (MMDB_INVALID_LOOKUP_PATH_ERROR);
inline constexpr auto value_MMDB_INVALID_METADATA_ERROR = (MMDB_INVALID_METADATA_ERROR);
inline constexpr auto value_MMDB_INVALID_NETWORK_ADDRESS_ERROR = (MMDB_INVALID_NETWORK_ADDRESS_ERROR);
inline constexpr auto value_MMDB_INVALID_NODE_NUMBER_ERROR = (MMDB_INVALID_NODE_NUMBER_ERROR);
inline constexpr auto value_MMDB_IO_ERROR = (MMDB_IO_ERROR);
inline constexpr auto value_MMDB_IPV6_LOOKUP_IN_IPV4_DATABASE_ERROR = (MMDB_IPV6_LOOKUP_IN_IPV4_DATABASE_ERROR);
inline constexpr auto value_MMDB_LOOKUP_PATH_DOES_NOT_MATCH_DATA_ERROR = (MMDB_LOOKUP_PATH_DOES_NOT_MATCH_DATA_ERROR);
inline constexpr auto value_MMDB_MODE_MASK = (MMDB_MODE_MASK);
inline constexpr auto value_MMDB_MODE_MMAP = (MMDB_MODE_MMAP);
inline constexpr auto value_MMDB_OUT_OF_MEMORY_ERROR = (MMDB_OUT_OF_MEMORY_ERROR);
inline constexpr auto value_MMDB_RECORD_TYPE_DATA = (MMDB_RECORD_TYPE_DATA);
inline constexpr auto value_MMDB_RECORD_TYPE_EMPTY = (MMDB_RECORD_TYPE_EMPTY);
inline constexpr auto value_MMDB_RECORD_TYPE_INVALID = (MMDB_RECORD_TYPE_INVALID);
inline constexpr auto value_MMDB_RECORD_TYPE_SEARCH_NODE = (MMDB_RECORD_TYPE_SEARCH_NODE);
inline constexpr auto value_MMDB_SUCCESS = (MMDB_SUCCESS);
inline constexpr auto value_MMDB_UNKNOWN_DATABASE_FORMAT_ERROR = (MMDB_UNKNOWN_DATABASE_FORMAT_ERROR);
}  // namespace mwrap_libmaxminddb_capture

#undef MMDB_CORRUPT_SEARCH_TREE_ERROR
#undef MMDB_DATA_TYPE_ARRAY
#undef MMDB_DATA_TYPE_BOOLEAN
#undef MMDB_DATA_TYPE_BYTES
#undef MMDB_DATA_TYPE_CONTAINER
#undef MMDB_DATA_TYPE_DOUBLE
#undef MMDB_DATA_TYPE_END_MARKER
#undef MMDB_DATA_TYPE_EXTENDED
#undef MMDB_DATA_TYPE_FLOAT
#undef MMDB_DATA_TYPE_INT32
#undef MMDB_DATA_TYPE_MAP
#undef MMDB_DATA_TYPE_POINTER
#undef MMDB_DATA_TYPE_UINT128
#undef MMDB_DATA_TYPE_UINT16
#undef MMDB_DATA_TYPE_UINT32
#undef MMDB_DATA_TYPE_UINT64
#undef MMDB_DATA_TYPE_UTF8_STRING
#undef MMDB_DECODER_LIMIT_ERROR
#undef MMDB_FILE_OPEN_ERROR
#undef MMDB_INVALID_DATA_ERROR
#undef MMDB_INVALID_LOOKUP_PATH_ERROR
#undef MMDB_INVALID_METADATA_ERROR
#undef MMDB_INVALID_NETWORK_ADDRESS_ERROR
#undef MMDB_INVALID_NODE_NUMBER_ERROR
#undef MMDB_IO_ERROR
#undef MMDB_IPV6_LOOKUP_IN_IPV4_DATABASE_ERROR
#undef MMDB_LOOKUP_PATH_DOES_NOT_MATCH_DATA_ERROR
#undef MMDB_MODE_MASK
#undef MMDB_MODE_MMAP
#undef MMDB_OUT_OF_MEMORY_ERROR
#undef MMDB_RECORD_TYPE_DATA
#undef MMDB_RECORD_TYPE_EMPTY
#undef MMDB_RECORD_TYPE_INVALID
#undef MMDB_RECORD_TYPE_SEARCH_NODE
#undef MMDB_SUCCESS
#undef MMDB_UNKNOWN_DATABASE_FORMAT_ERROR

export module mcpplibs.mwrap.libmaxminddb.macros;

export namespace mcpplibs::mwrap::libmaxminddb::macros {
inline constexpr auto MMDB_CORRUPT_SEARCH_TREE_ERROR = mwrap_libmaxminddb_capture::value_MMDB_CORRUPT_SEARCH_TREE_ERROR;
inline constexpr auto MMDB_DATA_TYPE_ARRAY = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_ARRAY;
inline constexpr auto MMDB_DATA_TYPE_BOOLEAN = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_BOOLEAN;
inline constexpr auto MMDB_DATA_TYPE_BYTES = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_BYTES;
inline constexpr auto MMDB_DATA_TYPE_CONTAINER = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_CONTAINER;
inline constexpr auto MMDB_DATA_TYPE_DOUBLE = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_DOUBLE;
inline constexpr auto MMDB_DATA_TYPE_END_MARKER = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_END_MARKER;
inline constexpr auto MMDB_DATA_TYPE_EXTENDED = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_EXTENDED;
inline constexpr auto MMDB_DATA_TYPE_FLOAT = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_FLOAT;
inline constexpr auto MMDB_DATA_TYPE_INT32 = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_INT32;
inline constexpr auto MMDB_DATA_TYPE_MAP = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_MAP;
inline constexpr auto MMDB_DATA_TYPE_POINTER = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_POINTER;
inline constexpr auto MMDB_DATA_TYPE_UINT128 = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_UINT128;
inline constexpr auto MMDB_DATA_TYPE_UINT16 = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_UINT16;
inline constexpr auto MMDB_DATA_TYPE_UINT32 = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_UINT32;
inline constexpr auto MMDB_DATA_TYPE_UINT64 = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_UINT64;
inline constexpr auto MMDB_DATA_TYPE_UTF8_STRING = mwrap_libmaxminddb_capture::value_MMDB_DATA_TYPE_UTF8_STRING;
inline constexpr auto MMDB_DECODER_LIMIT_ERROR = mwrap_libmaxminddb_capture::value_MMDB_DECODER_LIMIT_ERROR;
inline constexpr auto MMDB_FILE_OPEN_ERROR = mwrap_libmaxminddb_capture::value_MMDB_FILE_OPEN_ERROR;
inline constexpr auto MMDB_INVALID_DATA_ERROR = mwrap_libmaxminddb_capture::value_MMDB_INVALID_DATA_ERROR;
inline constexpr auto MMDB_INVALID_LOOKUP_PATH_ERROR = mwrap_libmaxminddb_capture::value_MMDB_INVALID_LOOKUP_PATH_ERROR;
inline constexpr auto MMDB_INVALID_METADATA_ERROR = mwrap_libmaxminddb_capture::value_MMDB_INVALID_METADATA_ERROR;
inline constexpr auto MMDB_INVALID_NETWORK_ADDRESS_ERROR = mwrap_libmaxminddb_capture::value_MMDB_INVALID_NETWORK_ADDRESS_ERROR;
inline constexpr auto MMDB_INVALID_NODE_NUMBER_ERROR = mwrap_libmaxminddb_capture::value_MMDB_INVALID_NODE_NUMBER_ERROR;
inline constexpr auto MMDB_IO_ERROR = mwrap_libmaxminddb_capture::value_MMDB_IO_ERROR;
inline constexpr auto MMDB_IPV6_LOOKUP_IN_IPV4_DATABASE_ERROR = mwrap_libmaxminddb_capture::value_MMDB_IPV6_LOOKUP_IN_IPV4_DATABASE_ERROR;
inline constexpr auto MMDB_LOOKUP_PATH_DOES_NOT_MATCH_DATA_ERROR = mwrap_libmaxminddb_capture::value_MMDB_LOOKUP_PATH_DOES_NOT_MATCH_DATA_ERROR;
inline constexpr auto MMDB_MODE_MASK = mwrap_libmaxminddb_capture::value_MMDB_MODE_MASK;
inline constexpr auto MMDB_MODE_MMAP = mwrap_libmaxminddb_capture::value_MMDB_MODE_MMAP;
inline constexpr auto MMDB_OUT_OF_MEMORY_ERROR = mwrap_libmaxminddb_capture::value_MMDB_OUT_OF_MEMORY_ERROR;
inline constexpr auto MMDB_RECORD_TYPE_DATA = mwrap_libmaxminddb_capture::value_MMDB_RECORD_TYPE_DATA;
inline constexpr auto MMDB_RECORD_TYPE_EMPTY = mwrap_libmaxminddb_capture::value_MMDB_RECORD_TYPE_EMPTY;
inline constexpr auto MMDB_RECORD_TYPE_INVALID = mwrap_libmaxminddb_capture::value_MMDB_RECORD_TYPE_INVALID;
inline constexpr auto MMDB_RECORD_TYPE_SEARCH_NODE = mwrap_libmaxminddb_capture::value_MMDB_RECORD_TYPE_SEARCH_NODE;
inline constexpr auto MMDB_SUCCESS = mwrap_libmaxminddb_capture::value_MMDB_SUCCESS;
inline constexpr auto MMDB_UNKNOWN_DATABASE_FORMAT_ERROR = mwrap_libmaxminddb_capture::value_MMDB_UNKNOWN_DATABASE_FORMAT_ERROR;
}  // namespace mcpplibs::mwrap::libmaxminddb::macros
