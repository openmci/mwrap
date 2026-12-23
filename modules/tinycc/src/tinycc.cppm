// mcpplibs.mwrap.tinycc — libtcc (TinyCC 0.9.28rc, commit 3d75aa8) as a module: its functions and types,
// re-exporting the macro module.
module;
#include <libtcc.h>

export module mcpplibs.mwrap.tinycc;

export import mcpplibs.mwrap.tinycc.macros;

// types
export using ::TCCBtFunc;
export using ::TCCErrorFunc;
export using ::TCCReallocFunc;
export using ::TCCState;

// functions
export using ::_tcc_setjmp;
export using ::tcc_add_file;
export using ::tcc_add_include_path;
export using ::tcc_add_library;
export using ::tcc_add_library_path;
export using ::tcc_add_symbol;
export using ::tcc_add_sysinclude_path;
export using ::tcc_compile_string;
export using ::tcc_define_symbol;
export using ::tcc_delete;
export using ::tcc_get_symbol;
export using ::tcc_list_symbols;
export using ::tcc_new;
export using ::tcc_output_file;
export using ::tcc_relocate;
export using ::tcc_run;
export using ::tcc_set_backtrace_func;
export using ::tcc_set_error_func;
export using ::tcc_set_lib_path;
export using ::tcc_set_options;
export using ::tcc_set_output_type;
export using ::tcc_set_realloc;
export using ::tcc_undefine_symbol;
