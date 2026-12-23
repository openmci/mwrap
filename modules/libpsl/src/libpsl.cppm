// mcpplibs.mwrap.libpsl — the Public Suffix List library as a C++ module. Every exported name is the
// upstream global of <libpsl.h>, unchanged; the macros are in mcpplibs.mwrap.libpsl.macros, re-exported
// here.
module;
#include <libpsl.h>

export module mcpplibs.mwrap.libpsl;

export import mcpplibs.mwrap.libpsl.macros;

// types
export using ::psl_ctx_t;
export using ::psl_error_t;

// enumerators
export using ::PSL_ERR_CONVERTER;
export using ::PSL_ERR_INVALID_ARG;
export using ::PSL_ERR_NO_MEM;
export using ::PSL_ERR_TO_LOWER;
export using ::PSL_ERR_TO_UTF16;
export using ::PSL_ERR_TO_UTF8;
export using ::PSL_SUCCESS;

// functions
export using ::psl_builtin;
export using ::psl_builtin_file_time;
export using ::psl_builtin_filename;
export using ::psl_builtin_outdated;
export using ::psl_builtin_sha1sum;
export using ::psl_check_version_number;
export using ::psl_dist_filename;
export using ::psl_free;
export using ::psl_free_string;
export using ::psl_get_version;
export using ::psl_is_cookie_domain_acceptable;
export using ::psl_is_public_suffix;
export using ::psl_is_public_suffix2;
export using ::psl_latest;
export using ::psl_load_file;
export using ::psl_load_fp;
export using ::psl_registrable_domain;
export using ::psl_str_to_utf8lower;
export using ::psl_suffix_count;
export using ::psl_suffix_exception_count;
export using ::psl_suffix_wildcard_count;
export using ::psl_unregistrable_domain;
