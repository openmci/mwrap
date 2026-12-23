// mcpplibs.mwrap.brotli.macros — the macros of the Brotli headers that are values, a type or a
// computation, under their original names in mcpplibs::mwrap::brotli::macros (a named module
// cannot export a macro). BROTLI_DECODER_ERROR_CODES_LIST stays a macro, in
// <mwrap/brotli/macros.hpp>.
module;
#include <brotli/decode.h>
#include <brotli/encode.h>
#include <brotli/shared_dictionary.h>
#include <brotli/types.h>

namespace mwrap_brotli_capture {
inline constexpr auto value_BROTLI_DEFAULT_MODE = (BROTLI_DEFAULT_MODE);
inline constexpr auto value_BROTLI_DEFAULT_QUALITY = (BROTLI_DEFAULT_QUALITY);
inline constexpr auto value_BROTLI_DEFAULT_WINDOW = (BROTLI_DEFAULT_WINDOW);
inline constexpr auto value_BROTLI_FALSE = (BROTLI_FALSE);
inline constexpr auto value_BROTLI_LARGE_MAX_WINDOW_BITS = (BROTLI_LARGE_MAX_WINDOW_BITS);
inline constexpr auto value_BROTLI_LAST_ERROR_CODE = (BROTLI_LAST_ERROR_CODE);
inline constexpr auto value_BROTLI_MAX_INPUT_BLOCK_BITS = (BROTLI_MAX_INPUT_BLOCK_BITS);
inline constexpr auto value_BROTLI_MAX_QUALITY = (BROTLI_MAX_QUALITY);
inline constexpr auto value_BROTLI_MAX_WINDOW_BITS = (BROTLI_MAX_WINDOW_BITS);
inline constexpr auto value_BROTLI_MIN_INPUT_BLOCK_BITS = (BROTLI_MIN_INPUT_BLOCK_BITS);
inline constexpr auto value_BROTLI_MIN_QUALITY = (BROTLI_MIN_QUALITY);
inline constexpr auto value_BROTLI_MIN_WINDOW_BITS = (BROTLI_MIN_WINDOW_BITS);
inline constexpr auto value_BROTLI_SIZE_MAX = (BROTLI_SIZE_MAX);
inline constexpr auto value_BROTLI_TRUE = (BROTLI_TRUE);
inline constexpr auto value_BROTLI_UINT32_MAX = (BROTLI_UINT32_MAX);
}  // namespace mwrap_brotli_capture

#undef BROTLI_BOOL
#undef BROTLI_DEFAULT_MODE
#undef BROTLI_DEFAULT_QUALITY
#undef BROTLI_DEFAULT_WINDOW
#undef BROTLI_FALSE
#undef BROTLI_LARGE_MAX_WINDOW_BITS
#undef BROTLI_LAST_ERROR_CODE
#undef BROTLI_MAX_INPUT_BLOCK_BITS
#undef BROTLI_MAX_QUALITY
#undef BROTLI_MAX_WINDOW_BITS
#undef BROTLI_MIN_INPUT_BLOCK_BITS
#undef BROTLI_MIN_QUALITY
#undef BROTLI_MIN_WINDOW_BITS
#undef BROTLI_SIZE_MAX
#undef BROTLI_TRUE
#undef BROTLI_UINT32_MAX

#undef BROTLI_MAKE_UINT64_T

export module mcpplibs.mwrap.brotli.macros;

export namespace mcpplibs::mwrap::brotli::macros {
using BROTLI_BOOL = int;
inline constexpr auto BROTLI_DEFAULT_MODE = mwrap_brotli_capture::value_BROTLI_DEFAULT_MODE;
inline constexpr auto BROTLI_DEFAULT_QUALITY = mwrap_brotli_capture::value_BROTLI_DEFAULT_QUALITY;
inline constexpr auto BROTLI_DEFAULT_WINDOW = mwrap_brotli_capture::value_BROTLI_DEFAULT_WINDOW;
inline constexpr auto BROTLI_FALSE = mwrap_brotli_capture::value_BROTLI_FALSE;
inline constexpr auto BROTLI_LARGE_MAX_WINDOW_BITS = mwrap_brotli_capture::value_BROTLI_LARGE_MAX_WINDOW_BITS;
inline constexpr auto BROTLI_LAST_ERROR_CODE = mwrap_brotli_capture::value_BROTLI_LAST_ERROR_CODE;
inline constexpr auto BROTLI_MAX_INPUT_BLOCK_BITS = mwrap_brotli_capture::value_BROTLI_MAX_INPUT_BLOCK_BITS;
inline constexpr auto BROTLI_MAX_QUALITY = mwrap_brotli_capture::value_BROTLI_MAX_QUALITY;
inline constexpr auto BROTLI_MAX_WINDOW_BITS = mwrap_brotli_capture::value_BROTLI_MAX_WINDOW_BITS;
inline constexpr auto BROTLI_MIN_INPUT_BLOCK_BITS = mwrap_brotli_capture::value_BROTLI_MIN_INPUT_BLOCK_BITS;
inline constexpr auto BROTLI_MIN_QUALITY = mwrap_brotli_capture::value_BROTLI_MIN_QUALITY;
inline constexpr auto BROTLI_MIN_WINDOW_BITS = mwrap_brotli_capture::value_BROTLI_MIN_WINDOW_BITS;
inline constexpr auto BROTLI_SIZE_MAX = mwrap_brotli_capture::value_BROTLI_SIZE_MAX;
inline constexpr auto BROTLI_TRUE = mwrap_brotli_capture::value_BROTLI_TRUE;
inline constexpr auto BROTLI_UINT32_MAX = mwrap_brotli_capture::value_BROTLI_UINT32_MAX;

constexpr ::uint64_t BROTLI_MAKE_UINT64_T(::uint64_t high, ::uint64_t low) { return (high << 32) | low; }
}  // namespace mcpplibs::mwrap::brotli::macros
