// mcpplibs.mwrap.mpdecimal.macros — the macros of <mpdecimal.h> that are values or computations, under their
// original names in mcpplibs::mwrap::mpdecimal::macros (a named module cannot export a macro). The variadic
// error macros and the printf conversion strings are in <mwrap/mpdecimal/macros.hpp>.
module;
#include <mpdecimal.h>

namespace mwrap_mpdecimal_capture {
inline constexpr auto value_MPD_BITS_PER_UINT = (MPD_BITS_PER_UINT);
inline constexpr auto value_MPD_CONST_DATA = (MPD_CONST_DATA);
inline constexpr auto value_MPD_Clamped = (MPD_Clamped);
inline constexpr auto value_MPD_Conversion_syntax = (MPD_Conversion_syntax);
inline constexpr auto value_MPD_DATAFLAGS = (MPD_DATAFLAGS);
inline constexpr auto value_MPD_DECIMAL128 = (MPD_DECIMAL128);
inline constexpr auto value_MPD_DECIMAL32 = (MPD_DECIMAL32);
inline constexpr auto value_MPD_DECIMAL64 = (MPD_DECIMAL64);
inline constexpr auto value_MPD_Division_by_zero = (MPD_Division_by_zero);
inline constexpr auto value_MPD_Division_impossible = (MPD_Division_impossible);
inline constexpr auto value_MPD_Division_undefined = (MPD_Division_undefined);
inline constexpr auto value_MPD_ELIMIT = (MPD_ELIMIT);
inline constexpr auto value_MPD_EXPDIGITS = (MPD_EXPDIGITS);
inline constexpr auto value_MPD_EXP_CLAMP = (MPD_EXP_CLAMP);
inline constexpr auto value_MPD_EXP_INF = (MPD_EXP_INF);
inline constexpr auto value_MPD_Errors = (MPD_Errors);
inline constexpr auto value_MPD_Fpu_error = (MPD_Fpu_error);
inline constexpr auto value_MPD_IEEE_CONTEXT_MAX_BITS = (MPD_IEEE_CONTEXT_MAX_BITS);
inline constexpr auto value_MPD_IEEE_Invalid_operation = (MPD_IEEE_Invalid_operation);
inline constexpr auto value_MPD_INF = (MPD_INF);
inline constexpr auto value_MPD_Inexact = (MPD_Inexact);
inline constexpr auto value_MPD_Insufficient_storage = (MPD_Insufficient_storage);
inline constexpr auto value_MPD_Invalid_context = (MPD_Invalid_context);
inline constexpr auto value_MPD_Invalid_operation = (MPD_Invalid_operation);
inline constexpr auto value_MPD_MAJOR_VERSION = (MPD_MAJOR_VERSION);
inline constexpr auto value_MPD_MAXIMPORT = (MPD_MAXIMPORT);
inline constexpr auto value_MPD_MAXTRANSFORM_2N = (MPD_MAXTRANSFORM_2N);
inline constexpr auto value_MPD_MAX_EMAX = (MPD_MAX_EMAX);
inline constexpr auto value_MPD_MAX_FLAG_LIST = (MPD_MAX_FLAG_LIST);
inline constexpr auto value_MPD_MAX_FLAG_STRING = (MPD_MAX_FLAG_STRING);
inline constexpr auto value_MPD_MAX_POW10 = (MPD_MAX_POW10);
inline constexpr auto value_MPD_MAX_PREC = (MPD_MAX_PREC);
inline constexpr auto value_MPD_MAX_PREC_LOG2 = (MPD_MAX_PREC_LOG2);
inline constexpr auto value_MPD_MAX_SIGNAL_LIST = (MPD_MAX_SIGNAL_LIST);
inline constexpr auto value_MPD_MICRO_VERSION = (MPD_MICRO_VERSION);
inline constexpr auto value_MPD_MINALLOC_MAX = (MPD_MINALLOC_MAX);
inline constexpr auto value_MPD_MINALLOC_MIN = (MPD_MINALLOC_MIN);
inline constexpr auto value_MPD_MINOR_VERSION = (MPD_MINOR_VERSION);
inline constexpr auto value_MPD_MIN_EMIN = (MPD_MIN_EMIN);
inline constexpr auto value_MPD_MIN_ETINY = (MPD_MIN_ETINY);
inline constexpr auto value_MPD_Malloc_error = (MPD_Malloc_error);
inline constexpr auto value_MPD_Max_status = (MPD_Max_status);
inline constexpr auto value_MPD_NAN = (MPD_NAN);
inline constexpr auto value_MPD_NEG = (MPD_NEG);
inline constexpr auto value_MPD_NUM_FLAGS = (MPD_NUM_FLAGS);
inline constexpr auto value_MPD_Not_implemented = (MPD_Not_implemented);
inline constexpr auto value_MPD_Overflow = (MPD_Overflow);
inline constexpr auto value_MPD_POS = (MPD_POS);
inline constexpr auto value_MPD_RADIX = (MPD_RADIX);
inline constexpr auto value_MPD_RDIGITS = (MPD_RDIGITS);
inline constexpr auto value_MPD_Rounded = (MPD_Rounded);
inline constexpr auto value_MPD_SHARED_DATA = (MPD_SHARED_DATA);
inline constexpr auto value_MPD_SIZE_MAX = (MPD_SIZE_MAX);
inline constexpr auto value_MPD_SNAN = (MPD_SNAN);
inline constexpr auto value_MPD_SPECIAL = (MPD_SPECIAL);
inline constexpr auto value_MPD_SSIZE_MAX = (MPD_SSIZE_MAX);
inline constexpr auto value_MPD_SSIZE_MIN = (MPD_SSIZE_MIN);
inline constexpr auto value_MPD_STATIC = (MPD_STATIC);
inline constexpr auto value_MPD_STATIC_DATA = (MPD_STATIC_DATA);
inline constexpr auto value_MPD_Subnormal = (MPD_Subnormal);
inline constexpr auto value_MPD_Traps = (MPD_Traps);
inline constexpr auto value_MPD_UINT_MAX = (MPD_UINT_MAX);
inline constexpr auto value_MPD_Underflow = (MPD_Underflow);
inline constexpr auto value_MPD_VERSION = (MPD_VERSION);
inline constexpr auto value_MPD_VERSION_HEX = (MPD_VERSION_HEX);
}  // namespace mwrap_mpdecimal_capture

#undef MPD_BITS_PER_UINT
#undef MPD_CONST_DATA
#undef MPD_Clamped
#undef MPD_Conversion_syntax
#undef MPD_DATAFLAGS
#undef MPD_DECIMAL128
#undef MPD_DECIMAL32
#undef MPD_DECIMAL64
#undef MPD_Division_by_zero
#undef MPD_Division_impossible
#undef MPD_Division_undefined
#undef MPD_ELIMIT
#undef MPD_EXPDIGITS
#undef MPD_EXP_CLAMP
#undef MPD_EXP_INF
#undef MPD_Errors
#undef MPD_Fpu_error
#undef MPD_IEEE_CONTEXT_MAX_BITS
#undef MPD_IEEE_Invalid_operation
#undef MPD_INF
#undef MPD_Inexact
#undef MPD_Insufficient_storage
#undef MPD_Invalid_context
#undef MPD_Invalid_operation
#undef MPD_MAJOR_VERSION
#undef MPD_MAXIMPORT
#undef MPD_MAXTRANSFORM_2N
#undef MPD_MAX_EMAX
#undef MPD_MAX_FLAG_LIST
#undef MPD_MAX_FLAG_STRING
#undef MPD_MAX_POW10
#undef MPD_MAX_PREC
#undef MPD_MAX_PREC_LOG2
#undef MPD_MAX_SIGNAL_LIST
#undef MPD_MICRO_VERSION
#undef MPD_MINALLOC_MAX
#undef MPD_MINALLOC_MIN
#undef MPD_MINOR_VERSION
#undef MPD_MIN_EMIN
#undef MPD_MIN_ETINY
#undef MPD_Malloc_error
#undef MPD_Max_status
#undef MPD_NAN
#undef MPD_NEG
#undef MPD_NUM_FLAGS
#undef MPD_Not_implemented
#undef MPD_Overflow
#undef MPD_POS
#undef MPD_RADIX
#undef MPD_RDIGITS
#undef MPD_Rounded
#undef MPD_SHARED_DATA
#undef MPD_SIZE_MAX
#undef MPD_SNAN
#undef MPD_SPECIAL
#undef MPD_SSIZE_MAX
#undef MPD_SSIZE_MIN
#undef MPD_STATIC
#undef MPD_STATIC_DATA
#undef MPD_Subnormal
#undef MPD_Traps
#undef MPD_UINT_MAX
#undef MPD_Underflow
#undef MPD_VERSION
#undef MPD_VERSION_HEX
#undef PRI_mpd_ssize_t
#undef PRI_mpd_uint_t

#undef MPD_UINT8_C

export module mcpplibs.mwrap.mpdecimal.macros;

export namespace mcpplibs::mwrap::mpdecimal::macros {
inline constexpr auto MPD_BITS_PER_UINT = mwrap_mpdecimal_capture::value_MPD_BITS_PER_UINT;
inline constexpr auto MPD_CONST_DATA = mwrap_mpdecimal_capture::value_MPD_CONST_DATA;
inline constexpr auto MPD_Clamped = mwrap_mpdecimal_capture::value_MPD_Clamped;
inline constexpr auto MPD_Conversion_syntax = mwrap_mpdecimal_capture::value_MPD_Conversion_syntax;
inline constexpr auto MPD_DATAFLAGS = mwrap_mpdecimal_capture::value_MPD_DATAFLAGS;
inline constexpr auto MPD_DECIMAL128 = mwrap_mpdecimal_capture::value_MPD_DECIMAL128;
inline constexpr auto MPD_DECIMAL32 = mwrap_mpdecimal_capture::value_MPD_DECIMAL32;
inline constexpr auto MPD_DECIMAL64 = mwrap_mpdecimal_capture::value_MPD_DECIMAL64;
inline constexpr auto MPD_Division_by_zero = mwrap_mpdecimal_capture::value_MPD_Division_by_zero;
inline constexpr auto MPD_Division_impossible = mwrap_mpdecimal_capture::value_MPD_Division_impossible;
inline constexpr auto MPD_Division_undefined = mwrap_mpdecimal_capture::value_MPD_Division_undefined;
inline constexpr auto MPD_ELIMIT = mwrap_mpdecimal_capture::value_MPD_ELIMIT;
inline constexpr auto MPD_EXPDIGITS = mwrap_mpdecimal_capture::value_MPD_EXPDIGITS;
inline constexpr auto MPD_EXP_CLAMP = mwrap_mpdecimal_capture::value_MPD_EXP_CLAMP;
inline constexpr auto MPD_EXP_INF = mwrap_mpdecimal_capture::value_MPD_EXP_INF;
inline constexpr auto MPD_Errors = mwrap_mpdecimal_capture::value_MPD_Errors;
inline constexpr auto MPD_Fpu_error = mwrap_mpdecimal_capture::value_MPD_Fpu_error;
inline constexpr auto MPD_IEEE_CONTEXT_MAX_BITS = mwrap_mpdecimal_capture::value_MPD_IEEE_CONTEXT_MAX_BITS;
inline constexpr auto MPD_IEEE_Invalid_operation = mwrap_mpdecimal_capture::value_MPD_IEEE_Invalid_operation;
inline constexpr auto MPD_INF = mwrap_mpdecimal_capture::value_MPD_INF;
inline constexpr auto MPD_Inexact = mwrap_mpdecimal_capture::value_MPD_Inexact;
inline constexpr auto MPD_Insufficient_storage = mwrap_mpdecimal_capture::value_MPD_Insufficient_storage;
inline constexpr auto MPD_Invalid_context = mwrap_mpdecimal_capture::value_MPD_Invalid_context;
inline constexpr auto MPD_Invalid_operation = mwrap_mpdecimal_capture::value_MPD_Invalid_operation;
inline constexpr auto MPD_MAJOR_VERSION = mwrap_mpdecimal_capture::value_MPD_MAJOR_VERSION;
inline constexpr auto MPD_MAXIMPORT = mwrap_mpdecimal_capture::value_MPD_MAXIMPORT;
inline constexpr auto MPD_MAXTRANSFORM_2N = mwrap_mpdecimal_capture::value_MPD_MAXTRANSFORM_2N;
inline constexpr auto MPD_MAX_EMAX = mwrap_mpdecimal_capture::value_MPD_MAX_EMAX;
inline constexpr auto MPD_MAX_FLAG_LIST = mwrap_mpdecimal_capture::value_MPD_MAX_FLAG_LIST;
inline constexpr auto MPD_MAX_FLAG_STRING = mwrap_mpdecimal_capture::value_MPD_MAX_FLAG_STRING;
inline constexpr auto MPD_MAX_POW10 = mwrap_mpdecimal_capture::value_MPD_MAX_POW10;
inline constexpr auto MPD_MAX_PREC = mwrap_mpdecimal_capture::value_MPD_MAX_PREC;
inline constexpr auto MPD_MAX_PREC_LOG2 = mwrap_mpdecimal_capture::value_MPD_MAX_PREC_LOG2;
inline constexpr auto MPD_MAX_SIGNAL_LIST = mwrap_mpdecimal_capture::value_MPD_MAX_SIGNAL_LIST;
inline constexpr auto MPD_MICRO_VERSION = mwrap_mpdecimal_capture::value_MPD_MICRO_VERSION;
inline constexpr auto MPD_MINALLOC_MAX = mwrap_mpdecimal_capture::value_MPD_MINALLOC_MAX;
inline constexpr auto MPD_MINALLOC_MIN = mwrap_mpdecimal_capture::value_MPD_MINALLOC_MIN;
inline constexpr auto MPD_MINOR_VERSION = mwrap_mpdecimal_capture::value_MPD_MINOR_VERSION;
inline constexpr auto MPD_MIN_EMIN = mwrap_mpdecimal_capture::value_MPD_MIN_EMIN;
inline constexpr auto MPD_MIN_ETINY = mwrap_mpdecimal_capture::value_MPD_MIN_ETINY;
inline constexpr auto MPD_Malloc_error = mwrap_mpdecimal_capture::value_MPD_Malloc_error;
inline constexpr auto MPD_Max_status = mwrap_mpdecimal_capture::value_MPD_Max_status;
inline constexpr auto MPD_NAN = mwrap_mpdecimal_capture::value_MPD_NAN;
inline constexpr auto MPD_NEG = mwrap_mpdecimal_capture::value_MPD_NEG;
inline constexpr auto MPD_NUM_FLAGS = mwrap_mpdecimal_capture::value_MPD_NUM_FLAGS;
inline constexpr auto MPD_Not_implemented = mwrap_mpdecimal_capture::value_MPD_Not_implemented;
inline constexpr auto MPD_Overflow = mwrap_mpdecimal_capture::value_MPD_Overflow;
inline constexpr auto MPD_POS = mwrap_mpdecimal_capture::value_MPD_POS;
inline constexpr auto MPD_RADIX = mwrap_mpdecimal_capture::value_MPD_RADIX;
inline constexpr auto MPD_RDIGITS = mwrap_mpdecimal_capture::value_MPD_RDIGITS;
inline constexpr auto MPD_Rounded = mwrap_mpdecimal_capture::value_MPD_Rounded;
inline constexpr auto MPD_SHARED_DATA = mwrap_mpdecimal_capture::value_MPD_SHARED_DATA;
inline constexpr auto MPD_SIZE_MAX = mwrap_mpdecimal_capture::value_MPD_SIZE_MAX;
inline constexpr auto MPD_SNAN = mwrap_mpdecimal_capture::value_MPD_SNAN;
inline constexpr auto MPD_SPECIAL = mwrap_mpdecimal_capture::value_MPD_SPECIAL;
inline constexpr auto MPD_SSIZE_MAX = mwrap_mpdecimal_capture::value_MPD_SSIZE_MAX;
inline constexpr auto MPD_SSIZE_MIN = mwrap_mpdecimal_capture::value_MPD_SSIZE_MIN;
inline constexpr auto MPD_STATIC = mwrap_mpdecimal_capture::value_MPD_STATIC;
inline constexpr auto MPD_STATIC_DATA = mwrap_mpdecimal_capture::value_MPD_STATIC_DATA;
inline constexpr auto MPD_Subnormal = mwrap_mpdecimal_capture::value_MPD_Subnormal;
inline constexpr auto MPD_Traps = mwrap_mpdecimal_capture::value_MPD_Traps;
inline constexpr auto MPD_UINT_MAX = mwrap_mpdecimal_capture::value_MPD_UINT_MAX;
inline constexpr auto MPD_Underflow = mwrap_mpdecimal_capture::value_MPD_Underflow;
inline constexpr auto MPD_VERSION = mwrap_mpdecimal_capture::value_MPD_VERSION;
inline constexpr auto MPD_VERSION_HEX = mwrap_mpdecimal_capture::value_MPD_VERSION_HEX;

constexpr ::uint8_t MPD_UINT8_C(int value) { return static_cast<::uint8_t>(value); }
}  // namespace mcpplibs::mwrap::mpdecimal::macros
