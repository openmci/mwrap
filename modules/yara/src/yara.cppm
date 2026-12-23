// mcpplibs.mwrap.yara — libyara, rules that identify and classify files, as a C++ module. Every exported name
// is the upstream global, unchanged; the macros are in the .macros module, re-exported here.
module;
#include <yara.h>
#include <yara/ahocorasick.h>
#include <yara/arena.h>
#include <yara/atoms.h>
#include <yara/base64.h>
#include <yara/bitmask.h>
#include <yara/compiler.h>
#include <yara/error.h>
#include <yara/exec.h>
#include <yara/exefiles.h>
#include <yara/filemap.h>
#include <yara/hash.h>
#include <yara/integers.h>
#include <yara/libyara.h>
#include <yara/limits.h>
#include <yara/mem.h>
#include <yara/modules.h>
#include <yara/notebook.h>
#include <yara/object.h>
#include <yara/parser.h>
#include <yara/proc.h>
#include <yara/re.h>
#include <yara/rules.h>
#include <yara/scan.h>
#include <yara/scanner.h>
#include <yara/simple_str.h>
#include <yara/sizedstr.h>
#include <yara/stack.h>
#include <yara/stopwatch.h>
#include <yara/stream.h>
#include <yara/strutils.h>
#include <yara/threading.h>
#include <yara/types.h>
#include <yara/unaligned.h>
#include <yara/utils.h>

export module mcpplibs.mwrap.yara;

export import mcpplibs.mwrap.yara.macros;

// types
export using ::BASE64_NODE;
export using ::PSIMPLE_STR;
export using ::RE;
export using ::RE_AST;
export using ::RE_CLASS;
export using ::RE_ERROR;
export using ::RE_FAST_EXEC_POSITION;
export using ::RE_FAST_EXEC_POSITION_LIST;
export using ::RE_FAST_EXEC_POSITION_POOL;
export using ::RE_FIBER;
export using ::RE_FIBER_LIST;
export using ::RE_FIBER_POOL;
export using ::RE_MATCH_CALLBACK_FUNC;
export using ::RE_NODE;
export using ::SIMPLE_STR;
export using ::YR_AC_AUTOMATON;
export using ::YR_AC_MATCH;
export using ::YR_AC_MATCH_LIST_ENTRY;
export using ::YR_AC_STATE;
export using ::YR_AC_TABLES;
export using ::YR_AC_TRANSITION;
export using ::YR_ARENA;
export using ::YR_ARENA_BUFFER;
export using ::YR_ARENA_REF;
export using ::YR_ARRAY_ITEMS;
export using ::YR_ARRAY_ITERATOR;
export using ::YR_ATOM;
export using ::YR_ATOMS_CONFIG;
export using ::YR_ATOM_LIST_ITEM;
export using ::YR_ATOM_QUALITY_TABLE_ENTRY;
export using ::YR_ATOM_TREE;
export using ::YR_ATOM_TREE_NODE;
export using ::YR_CALLBACK_FUNC;
export using ::YR_COMPILER;
export using ::YR_COMPILER_CALLBACK_FUNC;
export using ::YR_COMPILER_INCLUDE_CALLBACK_FUNC;
export using ::YR_COMPILER_INCLUDE_FREE_FUNC;
export using ::YR_COMPILER_RE_AST_CALLBACK_FUNC;
export using ::YR_CONFIG_NAME;
export using ::YR_DICTIONARY_ITEMS;
export using ::YR_DICT_ITERATOR;
export using ::YR_ENUMERATION;
export using ::YR_EXPRESSION;
export using ::YR_EXTERNAL_VARIABLE;
export using ::YR_EXT_DECLARATIONS_FUNC;
export using ::YR_EXT_FINALIZE_FUNC;
export using ::YR_EXT_INITIALIZE_FUNC;
export using ::YR_EXT_LOAD_FUNC;
export using ::YR_EXT_UNLOAD_FUNC;
export using ::YR_FIXUP;
export using ::YR_HASH_TABLE;
export using ::YR_HASH_TABLE_ENTRY;
export using ::YR_HASH_TABLE_FREE_VALUE_FUNC;
export using ::YR_HASH_TABLE_ITERATE_FUNC;
export using ::YR_INT_ENUM_ITERATOR;
export using ::YR_INT_RANGE_ITERATOR;
export using ::YR_ITERATOR;
export using ::YR_ITERATOR_NEXT_FUNC;
export using ::YR_LOOP_CONTEXT;
export using ::YR_MAPPED_FILE;
export using ::YR_MATCH;
export using ::YR_MATCHES;
export using ::YR_MEMORY_BLOCK;
export using ::YR_MEMORY_BLOCK_FETCH_DATA_FUNC;
export using ::YR_MEMORY_BLOCK_ITERATOR;
export using ::YR_MEMORY_BLOCK_ITERATOR_FUNC;
export using ::YR_MEMORY_BLOCK_ITERATOR_SIZE_FUNC;
export using ::YR_META;
export using ::YR_MODIFIER;
export using ::YR_MODULE;
export using ::YR_MODULE_FUNC;
export using ::YR_MODULE_IMPORT;
export using ::YR_MUTEX;
export using ::YR_NAMESPACE;
export using ::YR_NOTEBOOK;
export using ::YR_OBJECT;
export using ::YR_OBJECT_ARRAY;
export using ::YR_OBJECT_DICTIONARY;
export using ::YR_OBJECT_FUNCTION;
export using ::YR_OBJECT_STRUCTURE;
export using ::YR_PROC_ITERATOR_CTX;
export using ::YR_PROFILING_INFO;
export using ::YR_RELOC;
export using ::YR_RE_PARSER_FLAGS;
export using ::YR_RULE;
export using ::YR_RULES;
export using ::YR_RULES_STATS;
export using ::YR_RULE_PROFILING_INFO;
export using ::YR_SCANNER;
export using ::YR_SCAN_CONTEXT;
export using ::YR_STACK;
export using ::YR_STOPWATCH;
export using ::YR_STREAM;
export using ::YR_STREAM_READ_FUNC;
export using ::YR_STREAM_WRITE_FUNC;
export using ::YR_STRING;
export using ::YR_STRING_SET;
export using ::YR_STRING_SET_ELEMENT;
export using ::YR_STRING_SET_ITERATOR;
export using ::YR_STRUCTURE_MEMBER;
export using ::YR_SUMMARY;
export using ::YR_TEXT_STRING_SET_ITERATOR;
export using ::YR_THREAD_ID;
export using ::YR_THREAD_STORAGE_KEY;
export using ::YR_VALUE;
export using ::YR_VALUE_STACK;
export using ::YYSTYPE;
export using ::_SIMPLE_STR;
export using ::_SIZED_STRING;
export using ::_YR_COMPILER;
export using ::_YR_CONFIG_NAME;
export using ::_YR_ENUMERATION;
export using ::_YR_EXPRESSION;
export using ::_YR_FIXUP;
export using ::_YR_HASH_TABLE;
export using ::_YR_HASH_TABLE_ENTRY;
export using ::_YR_LOOP_CONTEXT;
export using ::_YR_MAPPED_FILE;
export using ::_YR_PROC_ITERATOR_CTX;
export using ::_YR_STOPWATCH;
export using ::_YR_STREAM;
export using ::_YR_STRING_SET;
export using ::_YR_STRING_SET_ELEMENT;
export using ::charp_una_t;
export using ::int16_una_t;
export using ::int32_una_t;
export using ::int64_una_t;
export using ::uint32_una_t;
export using ::uint64_una_t;
export using ::yr_arena_off_t;
export using ::yyscan_t;

// enumerators
export using ::RE_PARSER_FLAG_ENABLE_STRICT_ESCAPE_SEQUENCES;
export using ::RE_PARSER_FLAG_NONE;
export using ::YR_CONFIG_LAST;
export using ::YR_CONFIG_MAX_MATCH_DATA;
export using ::YR_CONFIG_MAX_PROCESS_MEMORY_CHUNK;
export using ::YR_CONFIG_MAX_STRINGS_PER_RULE;
export using ::YR_CONFIG_STACK_SIZE;

// functions
export using ::yara_yyerror;
export using ::yara_yyfatal;
export using ::yara_yyget_extra;
export using ::yara_yyget_lineno;
export using ::yara_yylex;
export using ::yara_yyparse;
export using ::yara_yywarning;
export using ::yr_compiler_add_bytes;
export using ::yr_compiler_add_fd;
export using ::yr_compiler_add_file;
export using ::yr_compiler_add_string;
export using ::yr_compiler_create;
export using ::yr_compiler_define_boolean_variable;
export using ::yr_compiler_define_float_variable;
export using ::yr_compiler_define_integer_variable;
export using ::yr_compiler_define_string_variable;
export using ::yr_compiler_destroy;
export using ::yr_compiler_get_current_file_name;
export using ::yr_compiler_get_error_message;
export using ::yr_compiler_get_rules;
export using ::yr_compiler_load_atom_quality_table;
export using ::yr_compiler_set_atom_quality_table;
export using ::yr_compiler_set_callback;
export using ::yr_compiler_set_include_callback;
export using ::yr_compiler_set_re_ast_callback;
export using ::yr_fetch_block_data;
export using ::yr_filemap_map;
export using ::yr_filemap_map_ex;
export using ::yr_filemap_map_fd;
export using ::yr_filemap_unmap;
export using ::yr_filemap_unmap_fd;
export using ::yr_finalize;
export using ::yr_free;
export using ::yr_get_configuration;
export using ::yr_get_configuration_uint32;
export using ::yr_get_configuration_uint64;
export using ::yr_get_version;
export using ::yr_hash_table_add;
export using ::yr_hash_table_add_raw_key;
export using ::yr_hash_table_add_uint32;
export using ::yr_hash_table_add_uint32_raw_key;
export using ::yr_hash_table_clean;
export using ::yr_hash_table_create;
export using ::yr_hash_table_destroy;
export using ::yr_hash_table_iterate;
export using ::yr_hash_table_lookup;
export using ::yr_hash_table_lookup_raw_key;
export using ::yr_hash_table_lookup_uint32;
export using ::yr_hash_table_lookup_uint32_raw_key;
export using ::yr_hash_table_remove;
export using ::yr_hash_table_remove_raw_key;
export using ::yr_initialize;
export using ::yr_lex_parse_rules_bytes;
export using ::yr_lex_parse_rules_fd;
export using ::yr_lex_parse_rules_file;
export using ::yr_lex_parse_rules_string;
export using ::yr_modules_get_table;
export using ::yr_object_array_get_item;
export using ::yr_object_array_length;
export using ::yr_object_print_data;
export using ::yr_process_close_iterator;
export using ::yr_process_fetch_memory_block_data;
export using ::yr_process_get_first_memory_block;
export using ::yr_process_get_next_memory_block;
export using ::yr_process_open_iterator;
export using ::yr_rule_disable;
export using ::yr_rule_enable;
export using ::yr_rules_define_boolean_variable;
export using ::yr_rules_define_float_variable;
export using ::yr_rules_define_integer_variable;
export using ::yr_rules_define_string_variable;
export using ::yr_rules_destroy;
export using ::yr_rules_get_stats;
export using ::yr_rules_load;
export using ::yr_rules_load_stream;
export using ::yr_rules_save;
export using ::yr_rules_save_stream;
export using ::yr_rules_scan_fd;
export using ::yr_rules_scan_file;
export using ::yr_rules_scan_mem;
export using ::yr_rules_scan_mem_blocks;
export using ::yr_rules_scan_proc;
export using ::yr_scanner_create;
export using ::yr_scanner_define_boolean_variable;
export using ::yr_scanner_define_float_variable;
export using ::yr_scanner_define_integer_variable;
export using ::yr_scanner_define_string_variable;
export using ::yr_scanner_destroy;
export using ::yr_scanner_get_profiling_info;
export using ::yr_scanner_last_error_rule;
export using ::yr_scanner_last_error_string;
export using ::yr_scanner_print_profiling_info;
export using ::yr_scanner_reset_profiling_info;
export using ::yr_scanner_scan_fd;
export using ::yr_scanner_scan_file;
export using ::yr_scanner_scan_mem;
export using ::yr_scanner_scan_mem_blocks;
export using ::yr_scanner_scan_proc;
export using ::yr_scanner_set_callback;
export using ::yr_scanner_set_flags;
export using ::yr_scanner_set_timeout;
export using ::yr_set_configuration;
export using ::yr_set_configuration_uint32;
export using ::yr_set_configuration_uint64;

export namespace mcpplibs::mwrap::yara {
int yr_popcount64(::uint64_t value);
::uint16_t yr_unaligned_u16(const void* ptr);
::uint32_t yr_unaligned_u32(const void* ptr);
::uint64_t yr_unaligned_u64(const void* ptr);
::uint16_t yr_unaligned_i16(const void* ptr);
::uint32_t yr_unaligned_i32(const void* ptr);
::uint64_t yr_unaligned_i64(const void* ptr);
char* yr_unaligned_char_ptr(const void* ptr);
}  // namespace mcpplibs::mwrap::yara
