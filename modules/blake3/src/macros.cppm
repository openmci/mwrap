// mcpplibs.mwrap.blake3.macros — the constants of <blake3.h> under their original names in
// mcpplibs::mwrap::blake3::macros (a named module cannot export a macro).
module;
#include <blake3.h>

namespace mwrap_blake3_capture {
inline constexpr auto value_BLAKE3_BLOCK_LEN = (BLAKE3_BLOCK_LEN);
inline constexpr auto value_BLAKE3_CHUNK_LEN = (BLAKE3_CHUNK_LEN);
inline constexpr auto value_BLAKE3_KEY_LEN = (BLAKE3_KEY_LEN);
inline constexpr auto value_BLAKE3_MAX_DEPTH = (BLAKE3_MAX_DEPTH);
inline constexpr auto value_BLAKE3_OUT_LEN = (BLAKE3_OUT_LEN);
inline constexpr auto value_BLAKE3_VERSION_STRING = (BLAKE3_VERSION_STRING);
}  // namespace mwrap_blake3_capture

#undef BLAKE3_BLOCK_LEN
#undef BLAKE3_CHUNK_LEN
#undef BLAKE3_KEY_LEN
#undef BLAKE3_MAX_DEPTH
#undef BLAKE3_OUT_LEN
#undef BLAKE3_VERSION_STRING

export module mcpplibs.mwrap.blake3.macros;

export namespace mcpplibs::mwrap::blake3::macros {
inline constexpr auto BLAKE3_BLOCK_LEN = mwrap_blake3_capture::value_BLAKE3_BLOCK_LEN;
inline constexpr auto BLAKE3_CHUNK_LEN = mwrap_blake3_capture::value_BLAKE3_CHUNK_LEN;
inline constexpr auto BLAKE3_KEY_LEN = mwrap_blake3_capture::value_BLAKE3_KEY_LEN;
inline constexpr auto BLAKE3_MAX_DEPTH = mwrap_blake3_capture::value_BLAKE3_MAX_DEPTH;
inline constexpr auto BLAKE3_OUT_LEN = mwrap_blake3_capture::value_BLAKE3_OUT_LEN;
inline constexpr auto BLAKE3_VERSION_STRING = mwrap_blake3_capture::value_BLAKE3_VERSION_STRING;
}  // namespace mcpplibs::mwrap::blake3::macros
