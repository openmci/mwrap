// mcpplibs.mwrap.libuuid — util-linux's libuuid as a C++ module: UUIDs generated (random, time, time v6 and
// v7, MD5 and SHA-1 names), parsed and formatted. Every exported name is the upstream global of
// <uuid/uuid.h>, unchanged; the constants are in mcpplibs.mwrap.libuuid.macros, re-exported here, and
// UUID_DEFINE is in <mwrap/libuuid/macros.hpp>. Linux and macOS.
module;
#include <uuid/uuid.h>

export module mcpplibs.mwrap.libuuid;

export import mcpplibs.mwrap.libuuid.macros;

// types
export using ::uuid_t;

// functions
export using ::uuid_clear;
export using ::uuid_compare;
export using ::uuid_copy;
export using ::uuid_generate;
export using ::uuid_generate_md5;
export using ::uuid_generate_random;
export using ::uuid_generate_sha1;
export using ::uuid_generate_time;
export using ::uuid_generate_time_safe;
export using ::uuid_generate_time_v6;
export using ::uuid_generate_time_v7;
export using ::uuid_get_template;
export using ::uuid_is_null;
export using ::uuid_parse;
export using ::uuid_parse_range;
export using ::uuid_time64;
export using ::uuid_type;
export using ::uuid_unparse;
export using ::uuid_unparse_lower;
export using ::uuid_unparse_upper;
export using ::uuid_variant;
