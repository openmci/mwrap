// mcpplibs.mwrap.libconfig.macros — the macros of <libconfig.h> under their original names in
// mcpplibs::mwrap::libconfig::macros (a named module cannot export a macro).
module;
#include <libconfig.h>

namespace mwrap_libconfig_capture {
inline constexpr auto value_CONFIG_FALSE = (CONFIG_FALSE);
inline constexpr auto value_CONFIG_FORMAT_BIN = (CONFIG_FORMAT_BIN);
inline constexpr auto value_CONFIG_FORMAT_DEFAULT = (CONFIG_FORMAT_DEFAULT);
inline constexpr auto value_CONFIG_FORMAT_HEX = (CONFIG_FORMAT_HEX);
inline constexpr auto value_CONFIG_FORMAT_OCT = (CONFIG_FORMAT_OCT);
inline constexpr auto value_CONFIG_OPTION_ALLOW_OVERRIDES = (CONFIG_OPTION_ALLOW_OVERRIDES);
inline constexpr auto value_CONFIG_OPTION_ALLOW_SCIENTIFIC_NOTATION = (CONFIG_OPTION_ALLOW_SCIENTIFIC_NOTATION);
inline constexpr auto value_CONFIG_OPTION_AUTOCONVERT = (CONFIG_OPTION_AUTOCONVERT);
inline constexpr auto value_CONFIG_OPTION_COLON_ASSIGNMENT_FOR_GROUPS = (CONFIG_OPTION_COLON_ASSIGNMENT_FOR_GROUPS);
inline constexpr auto value_CONFIG_OPTION_COLON_ASSIGNMENT_FOR_NON_GROUPS = (CONFIG_OPTION_COLON_ASSIGNMENT_FOR_NON_GROUPS);
inline constexpr auto value_CONFIG_OPTION_FSYNC = (CONFIG_OPTION_FSYNC);
inline constexpr auto value_CONFIG_OPTION_OPEN_BRACE_ON_SEPARATE_LINE = (CONFIG_OPTION_OPEN_BRACE_ON_SEPARATE_LINE);
inline constexpr auto value_CONFIG_OPTION_SEMICOLON_SEPARATORS = (CONFIG_OPTION_SEMICOLON_SEPARATORS);
inline constexpr auto value_CONFIG_TRUE = (CONFIG_TRUE);
inline constexpr auto value_CONFIG_TYPE_ARRAY = (CONFIG_TYPE_ARRAY);
inline constexpr auto value_CONFIG_TYPE_BOOL = (CONFIG_TYPE_BOOL);
inline constexpr auto value_CONFIG_TYPE_FLOAT = (CONFIG_TYPE_FLOAT);
inline constexpr auto value_CONFIG_TYPE_GROUP = (CONFIG_TYPE_GROUP);
inline constexpr auto value_CONFIG_TYPE_INT = (CONFIG_TYPE_INT);
inline constexpr auto value_CONFIG_TYPE_INT64 = (CONFIG_TYPE_INT64);
inline constexpr auto value_CONFIG_TYPE_LIST = (CONFIG_TYPE_LIST);
inline constexpr auto value_CONFIG_TYPE_NONE = (CONFIG_TYPE_NONE);
inline constexpr auto value_CONFIG_TYPE_STRING = (CONFIG_TYPE_STRING);
inline constexpr auto value_LIBCONFIG_VER_MAJOR = (LIBCONFIG_VER_MAJOR);
inline constexpr auto value_LIBCONFIG_VER_MINOR = (LIBCONFIG_VER_MINOR);
inline constexpr auto value_LIBCONFIG_VER_REVISION = (LIBCONFIG_VER_REVISION);
}  // namespace mwrap_libconfig_capture

#undef CONFIG_FALSE
#undef CONFIG_FORMAT_BIN
#undef CONFIG_FORMAT_DEFAULT
#undef CONFIG_FORMAT_HEX
#undef CONFIG_FORMAT_OCT
#undef CONFIG_OPTION_ALLOW_OVERRIDES
#undef CONFIG_OPTION_ALLOW_SCIENTIFIC_NOTATION
#undef CONFIG_OPTION_AUTOCONVERT
#undef CONFIG_OPTION_COLON_ASSIGNMENT_FOR_GROUPS
#undef CONFIG_OPTION_COLON_ASSIGNMENT_FOR_NON_GROUPS
#undef CONFIG_OPTION_FSYNC
#undef CONFIG_OPTION_OPEN_BRACE_ON_SEPARATE_LINE
#undef CONFIG_OPTION_SEMICOLON_SEPARATORS
#undef CONFIG_TRUE
#undef CONFIG_TYPE_ARRAY
#undef CONFIG_TYPE_BOOL
#undef CONFIG_TYPE_FLOAT
#undef CONFIG_TYPE_GROUP
#undef CONFIG_TYPE_INT
#undef CONFIG_TYPE_INT64
#undef CONFIG_TYPE_LIST
#undef CONFIG_TYPE_NONE
#undef CONFIG_TYPE_STRING
#undef LIBCONFIG_VER_MAJOR
#undef LIBCONFIG_VER_MINOR
#undef LIBCONFIG_VER_REVISION

#undef config_set_default_format
#undef config_error_file
#undef config_error_line
#undef config_error_text
#undef config_error_type
#undef config_get_auto_convert
#undef config_get_default_format
#undef config_get_hook
#undef config_get_include_dir
#undef config_root_setting
#undef config_set_auto_convert
#undef config_setting_get_hook
#undef config_setting_is_array
#undef config_setting_is_group
#undef config_setting_is_list
#undef config_setting_is_number
#undef config_setting_is_root
#undef config_setting_name
#undef config_setting_parent
#undef config_setting_source_file
#undef config_setting_source_line
#undef config_setting_type

export module mcpplibs.mwrap.libconfig.macros;

export namespace mcpplibs::mwrap::libconfig::macros {
inline constexpr auto CONFIG_FALSE = mwrap_libconfig_capture::value_CONFIG_FALSE;
inline constexpr auto CONFIG_FORMAT_BIN = mwrap_libconfig_capture::value_CONFIG_FORMAT_BIN;
inline constexpr auto CONFIG_FORMAT_DEFAULT = mwrap_libconfig_capture::value_CONFIG_FORMAT_DEFAULT;
inline constexpr auto CONFIG_FORMAT_HEX = mwrap_libconfig_capture::value_CONFIG_FORMAT_HEX;
inline constexpr auto CONFIG_FORMAT_OCT = mwrap_libconfig_capture::value_CONFIG_FORMAT_OCT;
inline constexpr auto CONFIG_OPTION_ALLOW_OVERRIDES = mwrap_libconfig_capture::value_CONFIG_OPTION_ALLOW_OVERRIDES;
inline constexpr auto CONFIG_OPTION_ALLOW_SCIENTIFIC_NOTATION = mwrap_libconfig_capture::value_CONFIG_OPTION_ALLOW_SCIENTIFIC_NOTATION;
inline constexpr auto CONFIG_OPTION_AUTOCONVERT = mwrap_libconfig_capture::value_CONFIG_OPTION_AUTOCONVERT;
inline constexpr auto CONFIG_OPTION_COLON_ASSIGNMENT_FOR_GROUPS = mwrap_libconfig_capture::value_CONFIG_OPTION_COLON_ASSIGNMENT_FOR_GROUPS;
inline constexpr auto CONFIG_OPTION_COLON_ASSIGNMENT_FOR_NON_GROUPS = mwrap_libconfig_capture::value_CONFIG_OPTION_COLON_ASSIGNMENT_FOR_NON_GROUPS;
inline constexpr auto CONFIG_OPTION_FSYNC = mwrap_libconfig_capture::value_CONFIG_OPTION_FSYNC;
inline constexpr auto CONFIG_OPTION_OPEN_BRACE_ON_SEPARATE_LINE = mwrap_libconfig_capture::value_CONFIG_OPTION_OPEN_BRACE_ON_SEPARATE_LINE;
inline constexpr auto CONFIG_OPTION_SEMICOLON_SEPARATORS = mwrap_libconfig_capture::value_CONFIG_OPTION_SEMICOLON_SEPARATORS;
inline constexpr auto CONFIG_TRUE = mwrap_libconfig_capture::value_CONFIG_TRUE;
inline constexpr auto CONFIG_TYPE_ARRAY = mwrap_libconfig_capture::value_CONFIG_TYPE_ARRAY;
inline constexpr auto CONFIG_TYPE_BOOL = mwrap_libconfig_capture::value_CONFIG_TYPE_BOOL;
inline constexpr auto CONFIG_TYPE_FLOAT = mwrap_libconfig_capture::value_CONFIG_TYPE_FLOAT;
inline constexpr auto CONFIG_TYPE_GROUP = mwrap_libconfig_capture::value_CONFIG_TYPE_GROUP;
inline constexpr auto CONFIG_TYPE_INT = mwrap_libconfig_capture::value_CONFIG_TYPE_INT;
inline constexpr auto CONFIG_TYPE_INT64 = mwrap_libconfig_capture::value_CONFIG_TYPE_INT64;
inline constexpr auto CONFIG_TYPE_LIST = mwrap_libconfig_capture::value_CONFIG_TYPE_LIST;
inline constexpr auto CONFIG_TYPE_NONE = mwrap_libconfig_capture::value_CONFIG_TYPE_NONE;
inline constexpr auto CONFIG_TYPE_STRING = mwrap_libconfig_capture::value_CONFIG_TYPE_STRING;
inline constexpr auto LIBCONFIG_VER_MAJOR = mwrap_libconfig_capture::value_LIBCONFIG_VER_MAJOR;
inline constexpr auto LIBCONFIG_VER_MINOR = mwrap_libconfig_capture::value_LIBCONFIG_VER_MINOR;
inline constexpr auto LIBCONFIG_VER_REVISION = mwrap_libconfig_capture::value_LIBCONFIG_VER_REVISION;

// Function-like macros of <libconfig.h>: each reads or writes a member, and is a function of the same name.
inline void* config_get_hook(const ::config_t* c) { return c->hook; }
inline const char* config_get_include_dir(const ::config_t* c) { return c->include_dir; }
inline void config_set_auto_convert(::config_t* c, int flag) { ::config_set_option(c, 0x01, flag); }
inline int config_get_auto_convert(const ::config_t* c) { return ::config_get_option(c, 0x01); }
inline int config_setting_type(const ::config_setting_t* s) { return s->type; }
// The type numbers are CONFIG_TYPE_GROUP (1), INT, INT64, FLOAT, STRING, BOOL, ARRAY (7) and LIST (8).
inline bool config_setting_is_group(const ::config_setting_t* s) { return s->type == 1; }
inline bool config_setting_is_array(const ::config_setting_t* s) { return s->type == 7; }
inline bool config_setting_is_list(const ::config_setting_t* s) { return s->type == 8; }
inline bool config_setting_is_number(const ::config_setting_t* s) {
    return s->type == 2 || s->type == 3 || s->type == 4;
}
inline const char* config_setting_name(const ::config_setting_t* s) { return s->name; }
inline ::config_setting_t* config_setting_parent(const ::config_setting_t* s) { return s->parent; }
inline bool config_setting_is_root(const ::config_setting_t* s) { return s->parent == nullptr; }
inline void* config_setting_get_hook(const ::config_setting_t* s) { return s->hook; }
inline ::config_setting_t* config_root_setting(const ::config_t* c) { return c->root; }
inline void config_set_default_format(::config_t* c, unsigned short format) { c->default_format = format; }
inline unsigned short config_get_default_format(const ::config_t* c) { return c->default_format; }
inline unsigned int config_setting_source_line(const ::config_setting_t* s) { return s->line; }
inline const char* config_setting_source_file(const ::config_setting_t* s) { return s->file; }
inline const char* config_error_text(const ::config_t* c) { return c->error_text; }
inline const char* config_error_file(const ::config_t* c) { return c->error_file; }
inline int config_error_line(const ::config_t* c) { return c->error_line; }
inline ::config_error_t config_error_type(const ::config_t* c) { return c->error_type; }
}  // namespace mcpplibs::mwrap::libconfig::macros
