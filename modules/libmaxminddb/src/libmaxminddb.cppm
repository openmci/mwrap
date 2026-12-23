// mcpplibs.mwrap.libmaxminddb — the MaxMind DB reader as a C++ module. Every exported name is the upstream
// global of <maxminddb.h>, unchanged; the macros are in mcpplibs.mwrap.libmaxminddb.macros, re-exported
// here. mmdb_uint128_t exists where the header declares it (a compiler with a 128-bit integer).
module;
#include <maxminddb.h>

export module mcpplibs.mwrap.libmaxminddb;

export import mcpplibs.mwrap.libmaxminddb.macros;

// types
export using ::MMDB_description_s;
export using ::MMDB_entry_data_list_s;
export using ::MMDB_entry_data_s;
export using ::MMDB_entry_s;
export using ::MMDB_ipv4_start_node_s;
export using ::MMDB_lookup_result_s;
export using ::MMDB_metadata_s;
export using ::MMDB_s;
export using ::MMDB_search_node_s;
#if !(MMDB_UINT128_IS_BYTE_ARRAY)
export using ::mmdb_uint128_t;
#endif

// functions
export using ::MMDB_aget_value;
export using ::MMDB_close;
export using ::MMDB_dump_entry_data_list;
export using ::MMDB_free_entry_data_list;
export using ::MMDB_get_entry_data_list;
export using ::MMDB_get_metadata_as_entry_data_list;
export using ::MMDB_get_value;
export using ::MMDB_lib_version;
export using ::MMDB_lookup_sockaddr;
export using ::MMDB_lookup_string;
export using ::MMDB_open;
export using ::MMDB_read_node;
export using ::MMDB_strerror;
export using ::MMDB_vget_value;
