// The object-like macros of <pg_query.h> as typed constants in mcpplibs::mwrap::libpg_query::macros: the parser
// and fingerprint options and the PostgreSQL version.
module;
#include <pg_query.h>
#include <pg_query_scan_tokens.h>
#include <postgres_deparse.h>

namespace mwrap_libpg_query_capture {
inline constexpr auto value_PG_MAJORVERSION = (PG_MAJORVERSION);
inline constexpr auto value_PG_QUERY_DISABLE_BACKSLASH_QUOTE = (PG_QUERY_DISABLE_BACKSLASH_QUOTE);
inline constexpr auto value_PG_QUERY_DISABLE_ESCAPE_STRING_WARNING = (PG_QUERY_DISABLE_ESCAPE_STRING_WARNING);
inline constexpr auto value_PG_QUERY_DISABLE_STANDARD_CONFORMING_STRINGS = (PG_QUERY_DISABLE_STANDARD_CONFORMING_STRINGS);
inline constexpr auto value_PG_QUERY_FINGERPRINT_DEFAULT = (PG_QUERY_FINGERPRINT_DEFAULT);
inline constexpr auto value_PG_QUERY_FINGERPRINT_FULL_RELNAME = (PG_QUERY_FINGERPRINT_FULL_RELNAME);
inline constexpr auto value_PG_QUERY_FINGERPRINT_RANGEVAR_IGNORE_ALIASES = (PG_QUERY_FINGERPRINT_RANGEVAR_IGNORE_ALIASES);
inline constexpr auto value_PG_QUERY_FINGERPRINT_RANGEVAR_INCLUDE_SCHEMA = (PG_QUERY_FINGERPRINT_RANGEVAR_INCLUDE_SCHEMA);
inline constexpr auto value_PG_QUERY_FINGERPRINT_RANGEVAR_PG17_COMPAT = (PG_QUERY_FINGERPRINT_RANGEVAR_PG17_COMPAT);
inline constexpr auto value_PG_QUERY_PARSE_MODE_BITMASK = (PG_QUERY_PARSE_MODE_BITMASK);
inline constexpr auto value_PG_QUERY_PARSE_MODE_BITS = (PG_QUERY_PARSE_MODE_BITS);
inline constexpr auto value_PG_VERSION = (PG_VERSION);
inline constexpr auto value_PG_VERSION_NUM = (PG_VERSION_NUM);
}  // namespace mwrap_libpg_query_capture

#undef PG_MAJORVERSION
#undef PG_QUERY_DISABLE_BACKSLASH_QUOTE
#undef PG_QUERY_DISABLE_ESCAPE_STRING_WARNING
#undef PG_QUERY_DISABLE_STANDARD_CONFORMING_STRINGS
#undef PG_QUERY_FINGERPRINT_DEFAULT
#undef PG_QUERY_FINGERPRINT_FULL_RELNAME
#undef PG_QUERY_FINGERPRINT_RANGEVAR_IGNORE_ALIASES
#undef PG_QUERY_FINGERPRINT_RANGEVAR_INCLUDE_SCHEMA
#undef PG_QUERY_FINGERPRINT_RANGEVAR_PG17_COMPAT
#undef PG_QUERY_PARSE_MODE_BITMASK
#undef PG_QUERY_PARSE_MODE_BITS
#undef PG_VERSION
#undef PG_VERSION_NUM

export module mcpplibs.mwrap.libpg_query.macros;

export namespace mcpplibs::mwrap::libpg_query::macros {
inline constexpr auto PG_MAJORVERSION = mwrap_libpg_query_capture::value_PG_MAJORVERSION;
inline constexpr auto PG_QUERY_DISABLE_BACKSLASH_QUOTE = mwrap_libpg_query_capture::value_PG_QUERY_DISABLE_BACKSLASH_QUOTE;
inline constexpr auto PG_QUERY_DISABLE_ESCAPE_STRING_WARNING = mwrap_libpg_query_capture::value_PG_QUERY_DISABLE_ESCAPE_STRING_WARNING;
inline constexpr auto PG_QUERY_DISABLE_STANDARD_CONFORMING_STRINGS = mwrap_libpg_query_capture::value_PG_QUERY_DISABLE_STANDARD_CONFORMING_STRINGS;
inline constexpr auto PG_QUERY_FINGERPRINT_DEFAULT = mwrap_libpg_query_capture::value_PG_QUERY_FINGERPRINT_DEFAULT;
inline constexpr auto PG_QUERY_FINGERPRINT_FULL_RELNAME = mwrap_libpg_query_capture::value_PG_QUERY_FINGERPRINT_FULL_RELNAME;
inline constexpr auto PG_QUERY_FINGERPRINT_RANGEVAR_IGNORE_ALIASES = mwrap_libpg_query_capture::value_PG_QUERY_FINGERPRINT_RANGEVAR_IGNORE_ALIASES;
inline constexpr auto PG_QUERY_FINGERPRINT_RANGEVAR_INCLUDE_SCHEMA = mwrap_libpg_query_capture::value_PG_QUERY_FINGERPRINT_RANGEVAR_INCLUDE_SCHEMA;
inline constexpr auto PG_QUERY_FINGERPRINT_RANGEVAR_PG17_COMPAT = mwrap_libpg_query_capture::value_PG_QUERY_FINGERPRINT_RANGEVAR_PG17_COMPAT;
inline constexpr auto PG_QUERY_PARSE_MODE_BITMASK = mwrap_libpg_query_capture::value_PG_QUERY_PARSE_MODE_BITMASK;
inline constexpr auto PG_QUERY_PARSE_MODE_BITS = mwrap_libpg_query_capture::value_PG_QUERY_PARSE_MODE_BITS;
inline constexpr auto PG_VERSION = mwrap_libpg_query_capture::value_PG_VERSION;
inline constexpr auto PG_VERSION_NUM = mwrap_libpg_query_capture::value_PG_VERSION_NUM;
}  // namespace mcpplibs::mwrap::libpg_query::macros
