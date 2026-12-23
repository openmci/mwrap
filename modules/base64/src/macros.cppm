// mcpplibs.mwrap.base64.macros — the codec flags of <libbase64.h> under their original names in
// mcpplibs::mwrap::base64::macros (a named module cannot export a macro).
module;
#include <libbase64.h>

namespace mwrap_base64_capture {
inline constexpr auto value_BASE64_FLAGS_ARCH_MASK = (BASE64_FLAGS_ARCH_MASK);
inline constexpr auto value_BASE64_FORCE_AVX = (BASE64_FORCE_AVX);
inline constexpr auto value_BASE64_FORCE_AVX2 = (BASE64_FORCE_AVX2);
inline constexpr auto value_BASE64_FORCE_AVX512 = (BASE64_FORCE_AVX512);
inline constexpr auto value_BASE64_FORCE_NEON32 = (BASE64_FORCE_NEON32);
inline constexpr auto value_BASE64_FORCE_NEON64 = (BASE64_FORCE_NEON64);
inline constexpr auto value_BASE64_FORCE_PLAIN = (BASE64_FORCE_PLAIN);
inline constexpr auto value_BASE64_FORCE_SSE41 = (BASE64_FORCE_SSE41);
inline constexpr auto value_BASE64_FORCE_SSE42 = (BASE64_FORCE_SSE42);
inline constexpr auto value_BASE64_FORCE_SSSE3 = (BASE64_FORCE_SSSE3);
}  // namespace mwrap_base64_capture

#undef BASE64_FLAGS_ARCH_MASK
#undef BASE64_FORCE_AVX
#undef BASE64_FORCE_AVX2
#undef BASE64_FORCE_AVX512
#undef BASE64_FORCE_NEON32
#undef BASE64_FORCE_NEON64
#undef BASE64_FORCE_PLAIN
#undef BASE64_FORCE_SSE41
#undef BASE64_FORCE_SSE42
#undef BASE64_FORCE_SSSE3

export module mcpplibs.mwrap.base64.macros;

export namespace mcpplibs::mwrap::base64::macros {
inline constexpr auto BASE64_FLAGS_ARCH_MASK = mwrap_base64_capture::value_BASE64_FLAGS_ARCH_MASK;
inline constexpr auto BASE64_FORCE_AVX = mwrap_base64_capture::value_BASE64_FORCE_AVX;
inline constexpr auto BASE64_FORCE_AVX2 = mwrap_base64_capture::value_BASE64_FORCE_AVX2;
inline constexpr auto BASE64_FORCE_AVX512 = mwrap_base64_capture::value_BASE64_FORCE_AVX512;
inline constexpr auto BASE64_FORCE_NEON32 = mwrap_base64_capture::value_BASE64_FORCE_NEON32;
inline constexpr auto BASE64_FORCE_NEON64 = mwrap_base64_capture::value_BASE64_FORCE_NEON64;
inline constexpr auto BASE64_FORCE_PLAIN = mwrap_base64_capture::value_BASE64_FORCE_PLAIN;
inline constexpr auto BASE64_FORCE_SSE41 = mwrap_base64_capture::value_BASE64_FORCE_SSE41;
inline constexpr auto BASE64_FORCE_SSE42 = mwrap_base64_capture::value_BASE64_FORCE_SSE42;
inline constexpr auto BASE64_FORCE_SSSE3 = mwrap_base64_capture::value_BASE64_FORCE_SSSE3;
}  // namespace mcpplibs::mwrap::base64::macros
