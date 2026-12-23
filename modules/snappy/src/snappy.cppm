// mcpplibs.mwrap.snappy — Snappy (fast compression) as a C++ module. Every exported name is the upstream entity
// of namespace snappy or of the C interface (snappy-c.h), unchanged. The `static constexpr` constants of
// snappy.h have internal linkage and cannot be exported: they are declared again in mcpplibs::mwrap::snappy.
// snappy::iovec is declared by the headers on Windows only (elsewhere ::iovec is <sys/uio.h>'s).
module;
#include <snappy.h>
#include <snappy-sinksource.h>
#include <snappy-c.h>

namespace mwrap_snappy_constants {
inline constexpr auto value_kBlockLog = ::snappy::kBlockLog;
inline constexpr auto value_kBlockSize = ::snappy::kBlockSize;
inline constexpr auto value_kMinHashTableBits = ::snappy::kMinHashTableBits;
inline constexpr auto value_kMinHashTableSize = ::snappy::kMinHashTableSize;
inline constexpr auto value_kMaxHashTableBits = ::snappy::kMaxHashTableBits;
inline constexpr auto value_kMaxHashTableSize = ::snappy::kMaxHashTableSize;
}  // namespace mwrap_snappy_constants
#include <snappy-stubs-public.h>

export module mcpplibs.mwrap.snappy;

export import mcpplibs.mwrap.snappy.macros;

export {
// types
using ::snappy_status;
// enumerators
using ::SNAPPY_BUFFER_TOO_SMALL;
using ::SNAPPY_INVALID_INPUT;
using ::SNAPPY_OK;
// functions
using ::snappy_compress;
using ::snappy_compress_with_level;
using ::snappy_max_compressed_length;
using ::snappy_uncompress;
using ::snappy_uncompressed_length;
using ::snappy_validate_compressed_buffer;
}

export namespace snappy {
// types
using ::snappy::ByteArraySource;
using ::snappy::CompressionContext;
using ::snappy::CompressionOptions;
using ::snappy::Sink;
using ::snappy::Source;
using ::snappy::UncheckedByteArraySink;
// functions
using ::snappy::Compress;
using ::snappy::CompressFromIOVec;
using ::snappy::GetUncompressedLength;
using ::snappy::IsValidCompressed;
using ::snappy::IsValidCompressedBuffer;
using ::snappy::MaxCompressedLength;
using ::snappy::RawCompress;
using ::snappy::RawCompressFromIOVec;
using ::snappy::RawUncompress;
using ::snappy::RawUncompressToIOVec;
using ::snappy::Uncompress;
using ::snappy::UncompressAsMuchAsPossible;
}

#if defined(_WIN32)
export namespace snappy {
using ::snappy::iovec;
}
#endif

export namespace mcpplibs::mwrap::snappy {
inline constexpr auto kBlockLog = mwrap_snappy_constants::value_kBlockLog;
inline constexpr auto kBlockSize = mwrap_snappy_constants::value_kBlockSize;
inline constexpr auto kMinHashTableBits = mwrap_snappy_constants::value_kMinHashTableBits;
inline constexpr auto kMinHashTableSize = mwrap_snappy_constants::value_kMinHashTableSize;
inline constexpr auto kMaxHashTableBits = mwrap_snappy_constants::value_kMaxHashTableBits;
inline constexpr auto kMaxHashTableSize = mwrap_snappy_constants::value_kMaxHashTableSize;
}  // namespace mcpplibs::mwrap::snappy
