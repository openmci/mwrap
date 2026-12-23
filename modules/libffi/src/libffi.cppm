// mcpplibs.mwrap.libffi — libffi as a C++ module. Every exported name is the upstream global of <ffi.h>,
// unchanged; the macros are in mcpplibs.mwrap.libffi.macros, re-exported here. ffi_abi's enumerators
// differ by processor, as ffitarget.h declares them.
module;
#include <ffi.h>
#include <ffitarget.h>

export module mcpplibs.mwrap.libffi;

export import mcpplibs.mwrap.libffi.macros;

// types
export using ::ffi_abi;
export using ::ffi_arg;
export using ::ffi_cif;
export using ::ffi_closure;
export using ::ffi_go_closure;
export using ::ffi_java_raw;
export using ::ffi_java_raw_closure;
export using ::ffi_raw;
export using ::ffi_raw_closure;
export using ::ffi_sarg;
export using ::ffi_status;
export using ::ffi_type;

// enumerators
export using ::FFI_BAD_ABI;
export using ::FFI_BAD_ARGTYPE;
export using ::FFI_BAD_TYPEDEF;
export using ::FFI_DEFAULT_ABI;
#ifdef X86_64
export using ::FFI_EFI64;
#endif
export using ::FFI_FIRST_ABI;
#ifdef X86_64
export using ::FFI_GNUW64;
#endif
export using ::FFI_LAST_ABI;
export using ::FFI_OK;
#ifdef X86_64
export using ::FFI_UNIX64;
#endif
#ifdef AARCH64
export using ::FFI_SYSV;
#endif
export using ::FFI_WIN64;

// functions
export using ::ffi_call;
export using ::ffi_call_go;
export using ::ffi_closure_alloc;
export using ::ffi_closure_free;
export using ::ffi_get_struct_offsets;
export using ::ffi_java_ptrarray_to_raw;
export using ::ffi_java_raw_call;
export using ::ffi_java_raw_size;
export using ::ffi_java_raw_to_ptrarray;
export using ::ffi_prep_cif;
export using ::ffi_prep_cif_var;
export using ::ffi_prep_closure;
export using ::ffi_prep_closure_loc;
export using ::ffi_prep_go_closure;
export using ::ffi_prep_java_raw_closure;
export using ::ffi_prep_java_raw_closure_loc;
export using ::ffi_prep_raw_closure;
export using ::ffi_prep_raw_closure_loc;
export using ::ffi_ptrarray_to_raw;
export using ::ffi_raw_call;
export using ::ffi_raw_size;
export using ::ffi_raw_to_ptrarray;

// variables
export using ::ffi_type_complex_double;
export using ::ffi_type_complex_float;
export using ::ffi_type_complex_longdouble;
export using ::ffi_type_double;
export using ::ffi_type_float;
export using ::ffi_type_longdouble;
export using ::ffi_type_pointer;
export using ::ffi_type_sint16;
export using ::ffi_type_sint32;
export using ::ffi_type_sint64;
export using ::ffi_type_sint8;
export using ::ffi_type_uint16;
export using ::ffi_type_uint32;
export using ::ffi_type_uint64;
export using ::ffi_type_uint8;
export using ::ffi_type_void;
