// mcpplibs.mwrap.libconfig — libconfig's C library as a C++ module. Every exported name is the upstream
// global of <libconfig.h>, unchanged; the macros are in mcpplibs.mwrap.libconfig.macros, re-exported here.
module;
#include <libconfig.h>

export module mcpplibs.mwrap.libconfig;

export import mcpplibs.mwrap.libconfig.macros;

// types
export using ::config_error_t;
export using ::config_fatal_error_fn_t;
export using ::config_include_fn_t;
export using ::config_list_t;
export using ::config_setting_t;
export using ::config_t;
export using ::config_value_t;

// enumerators
export using ::CONFIG_ERR_FILE_IO;
export using ::CONFIG_ERR_NONE;
export using ::CONFIG_ERR_PARSE;

// functions
export using ::config_clear;
export using ::config_default_include_func;
export using ::config_destroy;
export using ::config_get_float_precision;
export using ::config_get_option;
export using ::config_get_options;
export using ::config_get_tab_width;
export using ::config_init;
export using ::config_lookup;
export using ::config_lookup_bool;
export using ::config_lookup_const;
export using ::config_lookup_float;
export using ::config_lookup_int;
export using ::config_lookup_int64;
export using ::config_lookup_string;
export using ::config_read;
export using ::config_read_file;
export using ::config_read_string;
export using ::config_set_destructor;
export using ::config_set_fatal_error_func;
export using ::config_set_float_precision;
export using ::config_set_hook;
export using ::config_set_include_dir;
export using ::config_set_include_func;
export using ::config_set_option;
export using ::config_set_options;
export using ::config_set_tab_width;
export using ::config_setting_add;
export using ::config_setting_get_bool;
export using ::config_setting_get_bool_elem;
export using ::config_setting_get_bool_safe;
export using ::config_setting_get_elem;
export using ::config_setting_get_float;
export using ::config_setting_get_float_elem;
export using ::config_setting_get_float_safe;
export using ::config_setting_get_format;
export using ::config_setting_get_int;
export using ::config_setting_get_int64;
export using ::config_setting_get_int64_elem;
export using ::config_setting_get_int64_safe;
export using ::config_setting_get_int_elem;
export using ::config_setting_get_int_safe;
export using ::config_setting_get_member;
export using ::config_setting_get_string;
export using ::config_setting_get_string_elem;
export using ::config_setting_get_string_safe;
export using ::config_setting_index;
export using ::config_setting_is_aggregate;
export using ::config_setting_is_scalar;
export using ::config_setting_length;
export using ::config_setting_lookup;
export using ::config_setting_lookup_bool;
export using ::config_setting_lookup_const;
export using ::config_setting_lookup_float;
export using ::config_setting_lookup_int;
export using ::config_setting_lookup_int64;
export using ::config_setting_lookup_string;
export using ::config_setting_remove;
export using ::config_setting_remove_elem;
export using ::config_setting_set_bool;
export using ::config_setting_set_bool_elem;
export using ::config_setting_set_float;
export using ::config_setting_set_float_elem;
export using ::config_setting_set_format;
export using ::config_setting_set_hook;
export using ::config_setting_set_int;
export using ::config_setting_set_int64;
export using ::config_setting_set_int64_elem;
export using ::config_setting_set_int_elem;
export using ::config_setting_set_string;
export using ::config_setting_set_string_elem;
export using ::config_write;
export using ::config_write_file;
