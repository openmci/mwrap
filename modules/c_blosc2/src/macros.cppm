// mcpplibs.mwrap.c_blosc2.macros — the constants of <blosc2.h> and <b2nd.h> under their original names in
// mcpplibs::mwrap::c_blosc2::macros (a named module cannot export a macro). The tracing and error
// macros, which stringify and return from their caller, stay macros in <mwrap/c_blosc2/macros.hpp>.
module;
#include <blosc2.h>
#include <b2nd.h>
#include <blosc2/blosc2-common.h>
#include <blosc2/blosc2-export.h>
#include <blosc2/blosc2-stdio.h>
#include <blosc2/codecs-registry.h>
#include <blosc2/filters-registry.h>
#include <blosc2/tuners-registry.h>

namespace mwrap_c_blosc2_capture {
inline constexpr auto value_B2ND_DEFAULT_DTYPE = (B2ND_DEFAULT_DTYPE);
inline constexpr auto value_B2ND_DEFAULT_DTYPE_FORMAT = (B2ND_DEFAULT_DTYPE_FORMAT);
inline constexpr auto value_B2ND_MAX_DIM = (B2ND_MAX_DIM);
inline constexpr auto value_B2ND_MAX_METALAYERS = (B2ND_MAX_METALAYERS);
inline constexpr auto value_B2ND_METALAYER_VERSION = (B2ND_METALAYER_VERSION);
inline constexpr auto value_BLOSC2_MAX_METALAYERS = (BLOSC2_MAX_METALAYERS);
inline constexpr auto value_BLOSC2_MAX_VLMETALAYERS = (BLOSC2_MAX_VLMETALAYERS);
inline constexpr auto value_BLOSC2_METALAYER_NAME_MAXLEN = (BLOSC2_METALAYER_NAME_MAXLEN);
inline constexpr auto value_BLOSC2_PREFETCH_MAX_AHEAD_DEFAULT = (BLOSC2_PREFETCH_MAX_AHEAD_DEFAULT);
inline constexpr auto value_BLOSC2_PREFETCH_MAX_NTHREADS = (BLOSC2_PREFETCH_MAX_NTHREADS);
inline constexpr auto value_BLOSC2_PREFETCH_MIN_PIECE_SIZE = (BLOSC2_PREFETCH_MIN_PIECE_SIZE);
inline constexpr auto value_BLOSC2_PREFETCH_PIECE_SIZE_DEFAULT = (BLOSC2_PREFETCH_PIECE_SIZE_DEFAULT);
inline constexpr auto value_BLOSC2_VERSION_DATE = (BLOSC2_VERSION_DATE);
inline constexpr auto value_BLOSC2_VERSION_MAJOR = (BLOSC2_VERSION_MAJOR);
inline constexpr auto value_BLOSC2_VERSION_MINOR = (BLOSC2_VERSION_MINOR);
inline constexpr auto value_BLOSC2_VERSION_RELEASE = (BLOSC2_VERSION_RELEASE);
inline constexpr auto value_BLOSC2_VERSION_STRING = (BLOSC2_VERSION_STRING);
inline constexpr auto value_BLOSC2_VLMETALAYERS_NAME_MAXLEN = (BLOSC2_VLMETALAYERS_NAME_MAXLEN);
inline constexpr auto value_BLOSC_BLIZZ_COMPNAME = (BLOSC_BLIZZ_COMPNAME);
inline constexpr auto value_BLOSC_BLIZZ_LIBNAME = (BLOSC_BLIZZ_LIBNAME);
inline constexpr auto value_BLOSC_BLOSCLZ_COMPNAME = (BLOSC_BLOSCLZ_COMPNAME);
inline constexpr auto value_BLOSC_BLOSCLZ_LIBNAME = (BLOSC_BLOSCLZ_LIBNAME);
inline constexpr auto value_BLOSC_LZ4HC_COMPNAME = (BLOSC_LZ4HC_COMPNAME);
inline constexpr auto value_BLOSC_LZ4_COMPNAME = (BLOSC_LZ4_COMPNAME);
inline constexpr auto value_BLOSC_LZ4_LIBNAME = (BLOSC_LZ4_LIBNAME);
inline constexpr auto value_BLOSC_ZLIB_COMPNAME = (BLOSC_ZLIB_COMPNAME);
inline constexpr auto value_BLOSC_ZLIB_LIBNAME = (BLOSC_ZLIB_LIBNAME);
inline constexpr auto value_BLOSC_ZSTD_COMPNAME = (BLOSC_ZSTD_COMPNAME);
inline constexpr auto value_BLOSC_ZSTD_LIBNAME = (BLOSC_ZSTD_LIBNAME);
inline constexpr auto value_DTYPE_NUMPY_FORMAT = (DTYPE_NUMPY_FORMAT);
}  // namespace mwrap_c_blosc2_capture

#undef B2ND_DEFAULT_DTYPE
#undef B2ND_DEFAULT_DTYPE_FORMAT
#undef B2ND_MAX_DIM
#undef B2ND_MAX_METALAYERS
#undef B2ND_METALAYER_VERSION
#undef BLOSC2_MAX_METALAYERS
#undef BLOSC2_MAX_VLMETALAYERS
#undef BLOSC2_METALAYER_NAME_MAXLEN
#undef BLOSC2_PREFETCH_MAX_AHEAD_DEFAULT
#undef BLOSC2_PREFETCH_MAX_NTHREADS
#undef BLOSC2_PREFETCH_MIN_PIECE_SIZE
#undef BLOSC2_PREFETCH_PIECE_SIZE_DEFAULT
#undef BLOSC2_VERSION_DATE
#undef BLOSC2_VERSION_MAJOR
#undef BLOSC2_VERSION_MINOR
#undef BLOSC2_VERSION_RELEASE
#undef BLOSC2_VERSION_STRING
#undef BLOSC2_VLMETALAYERS_NAME_MAXLEN
#undef BLOSC_BLIZZ_COMPNAME
#undef BLOSC_BLIZZ_LIBNAME
#undef BLOSC_BLOSCLZ_COMPNAME
#undef BLOSC_BLOSCLZ_LIBNAME
#undef BLOSC_LZ4HC_COMPNAME
#undef BLOSC_LZ4_COMPNAME
#undef BLOSC_LZ4_LIBNAME
#undef BLOSC_ZLIB_COMPNAME
#undef BLOSC_ZLIB_LIBNAME
#undef BLOSC_ZSTD_COMPNAME
#undef BLOSC_ZSTD_LIBNAME
#undef DTYPE_NUMPY_FORMAT

export module mcpplibs.mwrap.c_blosc2.macros;

export namespace mcpplibs::mwrap::c_blosc2::macros {
inline constexpr auto B2ND_DEFAULT_DTYPE = mwrap_c_blosc2_capture::value_B2ND_DEFAULT_DTYPE;
inline constexpr auto B2ND_DEFAULT_DTYPE_FORMAT = mwrap_c_blosc2_capture::value_B2ND_DEFAULT_DTYPE_FORMAT;
inline constexpr auto B2ND_MAX_DIM = mwrap_c_blosc2_capture::value_B2ND_MAX_DIM;
inline constexpr auto B2ND_MAX_METALAYERS = mwrap_c_blosc2_capture::value_B2ND_MAX_METALAYERS;
inline constexpr auto B2ND_METALAYER_VERSION = mwrap_c_blosc2_capture::value_B2ND_METALAYER_VERSION;
inline constexpr auto BLOSC2_MAX_METALAYERS = mwrap_c_blosc2_capture::value_BLOSC2_MAX_METALAYERS;
inline constexpr auto BLOSC2_MAX_VLMETALAYERS = mwrap_c_blosc2_capture::value_BLOSC2_MAX_VLMETALAYERS;
inline constexpr auto BLOSC2_METALAYER_NAME_MAXLEN = mwrap_c_blosc2_capture::value_BLOSC2_METALAYER_NAME_MAXLEN;
inline constexpr auto BLOSC2_PREFETCH_MAX_AHEAD_DEFAULT = mwrap_c_blosc2_capture::value_BLOSC2_PREFETCH_MAX_AHEAD_DEFAULT;
inline constexpr auto BLOSC2_PREFETCH_MAX_NTHREADS = mwrap_c_blosc2_capture::value_BLOSC2_PREFETCH_MAX_NTHREADS;
inline constexpr auto BLOSC2_PREFETCH_MIN_PIECE_SIZE = mwrap_c_blosc2_capture::value_BLOSC2_PREFETCH_MIN_PIECE_SIZE;
inline constexpr auto BLOSC2_PREFETCH_PIECE_SIZE_DEFAULT = mwrap_c_blosc2_capture::value_BLOSC2_PREFETCH_PIECE_SIZE_DEFAULT;
inline constexpr auto BLOSC2_VERSION_DATE = mwrap_c_blosc2_capture::value_BLOSC2_VERSION_DATE;
inline constexpr auto BLOSC2_VERSION_MAJOR = mwrap_c_blosc2_capture::value_BLOSC2_VERSION_MAJOR;
inline constexpr auto BLOSC2_VERSION_MINOR = mwrap_c_blosc2_capture::value_BLOSC2_VERSION_MINOR;
inline constexpr auto BLOSC2_VERSION_RELEASE = mwrap_c_blosc2_capture::value_BLOSC2_VERSION_RELEASE;
inline constexpr auto BLOSC2_VERSION_STRING = mwrap_c_blosc2_capture::value_BLOSC2_VERSION_STRING;
inline constexpr auto BLOSC2_VLMETALAYERS_NAME_MAXLEN = mwrap_c_blosc2_capture::value_BLOSC2_VLMETALAYERS_NAME_MAXLEN;
inline constexpr auto BLOSC_BLIZZ_COMPNAME = mwrap_c_blosc2_capture::value_BLOSC_BLIZZ_COMPNAME;
inline constexpr auto BLOSC_BLIZZ_LIBNAME = mwrap_c_blosc2_capture::value_BLOSC_BLIZZ_LIBNAME;
inline constexpr auto BLOSC_BLOSCLZ_COMPNAME = mwrap_c_blosc2_capture::value_BLOSC_BLOSCLZ_COMPNAME;
inline constexpr auto BLOSC_BLOSCLZ_LIBNAME = mwrap_c_blosc2_capture::value_BLOSC_BLOSCLZ_LIBNAME;
inline constexpr auto BLOSC_LZ4HC_COMPNAME = mwrap_c_blosc2_capture::value_BLOSC_LZ4HC_COMPNAME;
inline constexpr auto BLOSC_LZ4_COMPNAME = mwrap_c_blosc2_capture::value_BLOSC_LZ4_COMPNAME;
inline constexpr auto BLOSC_LZ4_LIBNAME = mwrap_c_blosc2_capture::value_BLOSC_LZ4_LIBNAME;
inline constexpr auto BLOSC_ZLIB_COMPNAME = mwrap_c_blosc2_capture::value_BLOSC_ZLIB_COMPNAME;
inline constexpr auto BLOSC_ZLIB_LIBNAME = mwrap_c_blosc2_capture::value_BLOSC_ZLIB_LIBNAME;
inline constexpr auto BLOSC_ZSTD_COMPNAME = mwrap_c_blosc2_capture::value_BLOSC_ZSTD_COMPNAME;
inline constexpr auto BLOSC_ZSTD_LIBNAME = mwrap_c_blosc2_capture::value_BLOSC_ZSTD_LIBNAME;
inline constexpr auto DTYPE_NUMPY_FORMAT = mwrap_c_blosc2_capture::value_DTYPE_NUMPY_FORMAT;

}  // namespace mcpplibs::mwrap::c_blosc2::macros
