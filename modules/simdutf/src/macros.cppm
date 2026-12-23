// mcpplibs.mwrap.simdutf.macros — the macros of the simdutf headers that are values, under their original names
// in mcpplibs::mwrap::simdutf::macros (a named module cannot export a macro): the version, the feature switches
// and what the headers detect. The compiler spellings are skipped in surface.toml.
module;
#include <simdutf.h>
#include <simdutf_c.h>
#include <simdutf/common_defs.h>
#include <simdutf/compiler_check.h>
#include <simdutf/encoding_types.h>
#include <simdutf/error.h>
#include <simdutf/implementation.h>
#include <simdutf/base64_implementation.h>
#include <simdutf/portability.h>
#include <simdutf/simdutf_version.h>

namespace mwrap_simdutf_capture {
#ifdef SIMDUTF_ATOMIC_REF
inline constexpr int value_SIMDUTF_ATOMIC_REF = SIMDUTF_ATOMIC_REF;
#else
inline constexpr int value_SIMDUTF_ATOMIC_REF = 0;
#endif
inline constexpr auto value_SIMDUTF_FEATURE_ASCII = (SIMDUTF_FEATURE_ASCII);
inline constexpr auto value_SIMDUTF_FEATURE_BASE64 = (SIMDUTF_FEATURE_BASE64);
inline constexpr auto value_SIMDUTF_FEATURE_DETECT_ENCODING = (SIMDUTF_FEATURE_DETECT_ENCODING);
inline constexpr auto value_SIMDUTF_FEATURE_LATIN1 = (SIMDUTF_FEATURE_LATIN1);
inline constexpr auto value_SIMDUTF_FEATURE_UTF16 = (SIMDUTF_FEATURE_UTF16);
inline constexpr auto value_SIMDUTF_FEATURE_UTF32 = (SIMDUTF_FEATURE_UTF32);
inline constexpr auto value_SIMDUTF_FEATURE_UTF8 = (SIMDUTF_FEATURE_UTF8);
inline constexpr auto value_SIMDUTF_IS_BIG_ENDIAN = (SIMDUTF_IS_BIG_ENDIAN);
#ifdef SIMDUTF_IS_X86_64
inline constexpr int value_SIMDUTF_IS_X86_64 = SIMDUTF_IS_X86_64;
#else
inline constexpr int value_SIMDUTF_IS_X86_64 = 0;
#endif
#ifdef SIMDUTF_SPAN
inline constexpr int value_SIMDUTF_SPAN = SIMDUTF_SPAN;
#else
inline constexpr int value_SIMDUTF_SPAN = 0;
#endif
inline constexpr auto value_SIMDUTF_UTF8_TO_UTF16_MAX_ERRORS = (SIMDUTF_UTF8_TO_UTF16_MAX_ERRORS);
inline constexpr auto value_SIMDUTF_VERSION = (SIMDUTF_VERSION);
}  // namespace mwrap_simdutf_capture

#undef SIMDUTF_ATOMIC_REF
#undef SIMDUTF_FEATURE_ASCII
#undef SIMDUTF_FEATURE_BASE64
#undef SIMDUTF_FEATURE_DETECT_ENCODING
#undef SIMDUTF_FEATURE_LATIN1
#undef SIMDUTF_FEATURE_UTF16
#undef SIMDUTF_FEATURE_UTF32
#undef SIMDUTF_FEATURE_UTF8
#undef SIMDUTF_IS_BIG_ENDIAN
#undef SIMDUTF_IS_X86_64
#undef SIMDUTF_SPAN
#undef SIMDUTF_UTF8_TO_UTF16_MAX_ERRORS
#undef SIMDUTF_VERSION

export module mcpplibs.mwrap.simdutf.macros;

export namespace mcpplibs::mwrap::simdutf::macros {
inline constexpr int SIMDUTF_ATOMIC_REF = mwrap_simdutf_capture::value_SIMDUTF_ATOMIC_REF;
inline constexpr auto SIMDUTF_FEATURE_ASCII = mwrap_simdutf_capture::value_SIMDUTF_FEATURE_ASCII;
inline constexpr auto SIMDUTF_FEATURE_BASE64 = mwrap_simdutf_capture::value_SIMDUTF_FEATURE_BASE64;
inline constexpr auto SIMDUTF_FEATURE_DETECT_ENCODING = mwrap_simdutf_capture::value_SIMDUTF_FEATURE_DETECT_ENCODING;
inline constexpr auto SIMDUTF_FEATURE_LATIN1 = mwrap_simdutf_capture::value_SIMDUTF_FEATURE_LATIN1;
inline constexpr auto SIMDUTF_FEATURE_UTF16 = mwrap_simdutf_capture::value_SIMDUTF_FEATURE_UTF16;
inline constexpr auto SIMDUTF_FEATURE_UTF32 = mwrap_simdutf_capture::value_SIMDUTF_FEATURE_UTF32;
inline constexpr auto SIMDUTF_FEATURE_UTF8 = mwrap_simdutf_capture::value_SIMDUTF_FEATURE_UTF8;
inline constexpr auto SIMDUTF_IS_BIG_ENDIAN = mwrap_simdutf_capture::value_SIMDUTF_IS_BIG_ENDIAN;
inline constexpr int SIMDUTF_IS_X86_64 = mwrap_simdutf_capture::value_SIMDUTF_IS_X86_64;
inline constexpr int SIMDUTF_SPAN = mwrap_simdutf_capture::value_SIMDUTF_SPAN;
inline constexpr auto SIMDUTF_UTF8_TO_UTF16_MAX_ERRORS = mwrap_simdutf_capture::value_SIMDUTF_UTF8_TO_UTF16_MAX_ERRORS;
inline constexpr auto SIMDUTF_VERSION = mwrap_simdutf_capture::value_SIMDUTF_VERSION;
}  // namespace mcpplibs::mwrap::simdutf::macros
