// mcpplibs.mwrap.libffi.macros — the macros of <ffi.h> under their original names in
// mcpplibs::mwrap::libffi::macros (a named module cannot export a macro): the FFI_TYPE_* codes and sizes;
// ffi_type_uchar, ffi_type_sint and the other C names of the fixed-width type descriptors, as references
// to the same objects; FFI_FN and FFI_CL as function templates.
module;
#include <ffi.h>
#include <ffitarget.h>

namespace mwrap_libffi_capture {
inline constexpr auto value_FFI_64_BIT_MAX = (FFI_64_BIT_MAX);
inline constexpr auto value_FFI_CLOSURES = (FFI_CLOSURES);
inline constexpr auto value_FFI_GO_CLOSURES = (FFI_GO_CLOSURES);
inline constexpr auto value_FFI_LONG_LONG_MAX = (FFI_LONG_LONG_MAX);
inline constexpr auto value_FFI_NATIVE_RAW_API = (FFI_NATIVE_RAW_API);
inline constexpr auto value_FFI_SIZEOF_ARG = (FFI_SIZEOF_ARG);
inline constexpr auto value_FFI_SIZEOF_JAVA_RAW = (FFI_SIZEOF_JAVA_RAW);
inline constexpr auto value_FFI_TRAMPOLINE_SIZE = (FFI_TRAMPOLINE_SIZE);
inline constexpr auto value_FFI_TYPE_COMPLEX = (FFI_TYPE_COMPLEX);
inline constexpr auto value_FFI_TYPE_DOUBLE = (FFI_TYPE_DOUBLE);
inline constexpr auto value_FFI_TYPE_FLOAT = (FFI_TYPE_FLOAT);
inline constexpr auto value_FFI_TYPE_INT = (FFI_TYPE_INT);
inline constexpr auto value_FFI_TYPE_LAST = (FFI_TYPE_LAST);
inline constexpr auto value_FFI_TYPE_LONGDOUBLE = (FFI_TYPE_LONGDOUBLE);
inline constexpr auto value_FFI_TYPE_POINTER = (FFI_TYPE_POINTER);
inline constexpr auto value_FFI_TYPE_SINT16 = (FFI_TYPE_SINT16);
inline constexpr auto value_FFI_TYPE_SINT32 = (FFI_TYPE_SINT32);
inline constexpr auto value_FFI_TYPE_SINT64 = (FFI_TYPE_SINT64);
inline constexpr auto value_FFI_TYPE_SINT8 = (FFI_TYPE_SINT8);
inline constexpr auto value_FFI_TYPE_STRUCT = (FFI_TYPE_STRUCT);
inline constexpr auto value_FFI_TYPE_UINT16 = (FFI_TYPE_UINT16);
inline constexpr auto value_FFI_TYPE_UINT32 = (FFI_TYPE_UINT32);
inline constexpr auto value_FFI_TYPE_UINT64 = (FFI_TYPE_UINT64);
inline constexpr auto value_FFI_TYPE_UINT8 = (FFI_TYPE_UINT8);
inline constexpr auto value_FFI_TYPE_VOID = (FFI_TYPE_VOID);
inline ffi_type& ref_ffi_type_schar = ffi_type_schar;
inline ffi_type& ref_ffi_type_sint = ffi_type_sint;
inline ffi_type& ref_ffi_type_slong = ffi_type_slong;
inline ffi_type& ref_ffi_type_sshort = ffi_type_sshort;
inline ffi_type& ref_ffi_type_uchar = ffi_type_uchar;
inline ffi_type& ref_ffi_type_uint = ffi_type_uint;
inline ffi_type& ref_ffi_type_ulong = ffi_type_ulong;
inline ffi_type& ref_ffi_type_ushort = ffi_type_ushort;
}  // namespace mwrap_libffi_capture

#undef FFI_64_BIT_MAX
#undef FFI_CLOSURES
#undef FFI_GO_CLOSURES
#undef FFI_LONG_LONG_MAX
#undef FFI_NATIVE_RAW_API
#undef FFI_SIZEOF_ARG
#undef FFI_SIZEOF_JAVA_RAW
#undef FFI_TRAMPOLINE_SIZE
#undef FFI_TYPE_COMPLEX
#undef FFI_TYPE_DOUBLE
#undef FFI_TYPE_FLOAT
#undef FFI_TYPE_INT
#undef FFI_TYPE_LAST
#undef FFI_TYPE_LONGDOUBLE
#undef FFI_TYPE_POINTER
#undef FFI_TYPE_SINT16
#undef FFI_TYPE_SINT32
#undef FFI_TYPE_SINT64
#undef FFI_TYPE_SINT8
#undef FFI_TYPE_STRUCT
#undef FFI_TYPE_UINT16
#undef FFI_TYPE_UINT32
#undef FFI_TYPE_UINT64
#undef FFI_TYPE_UINT8
#undef FFI_TYPE_VOID
#undef ffi_type_schar
#undef ffi_type_sint
#undef ffi_type_slong
#undef ffi_type_sshort
#undef ffi_type_uchar
#undef ffi_type_uint
#undef ffi_type_ulong
#undef ffi_type_ushort

#undef FFI_CL
#undef FFI_FN

export module mcpplibs.mwrap.libffi.macros;

export namespace mcpplibs::mwrap::libffi::macros {
inline constexpr auto FFI_64_BIT_MAX = mwrap_libffi_capture::value_FFI_64_BIT_MAX;
inline constexpr auto FFI_CLOSURES = mwrap_libffi_capture::value_FFI_CLOSURES;
inline constexpr auto FFI_GO_CLOSURES = mwrap_libffi_capture::value_FFI_GO_CLOSURES;
inline constexpr auto FFI_LONG_LONG_MAX = mwrap_libffi_capture::value_FFI_LONG_LONG_MAX;
inline constexpr auto FFI_NATIVE_RAW_API = mwrap_libffi_capture::value_FFI_NATIVE_RAW_API;
inline constexpr auto FFI_SIZEOF_ARG = mwrap_libffi_capture::value_FFI_SIZEOF_ARG;
inline constexpr auto FFI_SIZEOF_JAVA_RAW = mwrap_libffi_capture::value_FFI_SIZEOF_JAVA_RAW;
inline constexpr auto FFI_TRAMPOLINE_SIZE = mwrap_libffi_capture::value_FFI_TRAMPOLINE_SIZE;
inline constexpr auto FFI_TYPE_COMPLEX = mwrap_libffi_capture::value_FFI_TYPE_COMPLEX;
inline constexpr auto FFI_TYPE_DOUBLE = mwrap_libffi_capture::value_FFI_TYPE_DOUBLE;
inline constexpr auto FFI_TYPE_FLOAT = mwrap_libffi_capture::value_FFI_TYPE_FLOAT;
inline constexpr auto FFI_TYPE_INT = mwrap_libffi_capture::value_FFI_TYPE_INT;
inline constexpr auto FFI_TYPE_LAST = mwrap_libffi_capture::value_FFI_TYPE_LAST;
inline constexpr auto FFI_TYPE_LONGDOUBLE = mwrap_libffi_capture::value_FFI_TYPE_LONGDOUBLE;
inline constexpr auto FFI_TYPE_POINTER = mwrap_libffi_capture::value_FFI_TYPE_POINTER;
inline constexpr auto FFI_TYPE_SINT16 = mwrap_libffi_capture::value_FFI_TYPE_SINT16;
inline constexpr auto FFI_TYPE_SINT32 = mwrap_libffi_capture::value_FFI_TYPE_SINT32;
inline constexpr auto FFI_TYPE_SINT64 = mwrap_libffi_capture::value_FFI_TYPE_SINT64;
inline constexpr auto FFI_TYPE_SINT8 = mwrap_libffi_capture::value_FFI_TYPE_SINT8;
inline constexpr auto FFI_TYPE_STRUCT = mwrap_libffi_capture::value_FFI_TYPE_STRUCT;
inline constexpr auto FFI_TYPE_UINT16 = mwrap_libffi_capture::value_FFI_TYPE_UINT16;
inline constexpr auto FFI_TYPE_UINT32 = mwrap_libffi_capture::value_FFI_TYPE_UINT32;
inline constexpr auto FFI_TYPE_UINT64 = mwrap_libffi_capture::value_FFI_TYPE_UINT64;
inline constexpr auto FFI_TYPE_UINT8 = mwrap_libffi_capture::value_FFI_TYPE_UINT8;
inline constexpr auto FFI_TYPE_VOID = mwrap_libffi_capture::value_FFI_TYPE_VOID;
inline ffi_type& ffi_type_schar = mwrap_libffi_capture::ref_ffi_type_schar;
inline ffi_type& ffi_type_sint = mwrap_libffi_capture::ref_ffi_type_sint;
inline ffi_type& ffi_type_slong = mwrap_libffi_capture::ref_ffi_type_slong;
inline ffi_type& ffi_type_sshort = mwrap_libffi_capture::ref_ffi_type_sshort;
inline ffi_type& ffi_type_uchar = mwrap_libffi_capture::ref_ffi_type_uchar;
inline ffi_type& ffi_type_uint = mwrap_libffi_capture::ref_ffi_type_uint;
inline ffi_type& ffi_type_ulong = mwrap_libffi_capture::ref_ffi_type_ulong;
inline ffi_type& ffi_type_ushort = mwrap_libffi_capture::ref_ffi_type_ushort;

// The header's casts, for a function given to ffi_call and a closure given back as data.
template <class F>
inline auto FFI_FN(F f) -> void (*)() { return reinterpret_cast<void (*)()>(f); }
template <class T>
inline void* FFI_CL(T* f) { return reinterpret_cast<void*>(f); }
}  // namespace mcpplibs::mwrap::libffi::macros
