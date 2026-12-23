// mcpplibs.mwrap.libavif.macros — the macros of libavif's header under their original names in
// mcpplibs::mwrap::libavif::macros (a named module cannot export a macro).
module;
#include <avif/avif.h>

namespace mwrap_libavif_capture {
inline constexpr ::avifRWData value_AVIF_DATA_EMPTY = AVIF_DATA_EMPTY;
inline constexpr auto value_AVIF_DEFAULT_IMAGE_COUNT_LIMIT = (AVIF_DEFAULT_IMAGE_COUNT_LIMIT);
inline constexpr auto value_AVIF_DEFAULT_IMAGE_DIMENSION_LIMIT = (AVIF_DEFAULT_IMAGE_DIMENSION_LIMIT);
inline constexpr auto value_AVIF_DEFAULT_IMAGE_SIZE_LIMIT = (AVIF_DEFAULT_IMAGE_SIZE_LIMIT);
inline constexpr auto value_AVIF_DIAGNOSTICS_ERROR_BUFFER_SIZE = (AVIF_DIAGNOSTICS_ERROR_BUFFER_SIZE);
inline constexpr auto value_AVIF_FALSE = (AVIF_FALSE);
inline constexpr auto value_AVIF_MAX_AV1_LAYER_COUNT = (AVIF_MAX_AV1_LAYER_COUNT);
inline constexpr auto value_AVIF_PLANE_COUNT_YUV = (AVIF_PLANE_COUNT_YUV);
inline constexpr auto value_AVIF_QUALITY_BEST = (AVIF_QUALITY_BEST);
inline constexpr auto value_AVIF_QUALITY_DEFAULT = (AVIF_QUALITY_DEFAULT);
inline constexpr auto value_AVIF_QUALITY_LOSSLESS = (AVIF_QUALITY_LOSSLESS);
inline constexpr auto value_AVIF_QUALITY_WORST = (AVIF_QUALITY_WORST);
inline constexpr auto value_AVIF_QUANTIZER_BEST_QUALITY = (AVIF_QUANTIZER_BEST_QUALITY);
inline constexpr auto value_AVIF_QUANTIZER_LOSSLESS = (AVIF_QUANTIZER_LOSSLESS);
inline constexpr auto value_AVIF_QUANTIZER_WORST_QUALITY = (AVIF_QUANTIZER_WORST_QUALITY);
inline constexpr auto value_AVIF_REPETITION_COUNT_INFINITE = (AVIF_REPETITION_COUNT_INFINITE);
inline constexpr auto value_AVIF_REPETITION_COUNT_UNKNOWN = (AVIF_REPETITION_COUNT_UNKNOWN);
inline constexpr auto value_AVIF_SPEED_DEFAULT = (AVIF_SPEED_DEFAULT);
inline constexpr auto value_AVIF_SPEED_FASTEST = (AVIF_SPEED_FASTEST);
inline constexpr auto value_AVIF_SPEED_SLOWEST = (AVIF_SPEED_SLOWEST);
inline constexpr auto value_AVIF_TRUE = (AVIF_TRUE);
inline constexpr auto value_AVIF_VERSION = (AVIF_VERSION);
inline constexpr auto value_AVIF_VERSION_DEVEL = (AVIF_VERSION_DEVEL);
inline constexpr auto value_AVIF_VERSION_MAJOR = (AVIF_VERSION_MAJOR);
inline constexpr auto value_AVIF_VERSION_MINOR = (AVIF_VERSION_MINOR);
inline constexpr auto value_AVIF_VERSION_PATCH = (AVIF_VERSION_PATCH);
}  // namespace mwrap_libavif_capture

#undef AVIF_DATA_EMPTY
#undef AVIF_DEFAULT_IMAGE_COUNT_LIMIT
#undef AVIF_DEFAULT_IMAGE_DIMENSION_LIMIT
#undef AVIF_DEFAULT_IMAGE_SIZE_LIMIT
#undef AVIF_DIAGNOSTICS_ERROR_BUFFER_SIZE
#undef AVIF_FALSE
#undef AVIF_MAX_AV1_LAYER_COUNT
#undef AVIF_PLANE_COUNT_YUV
#undef AVIF_QUALITY_BEST
#undef AVIF_QUALITY_DEFAULT
#undef AVIF_QUALITY_LOSSLESS
#undef AVIF_QUALITY_WORST
#undef AVIF_QUANTIZER_BEST_QUALITY
#undef AVIF_QUANTIZER_LOSSLESS
#undef AVIF_QUANTIZER_WORST_QUALITY
#undef AVIF_REPETITION_COUNT_INFINITE
#undef AVIF_REPETITION_COUNT_UNKNOWN
#undef AVIF_SPEED_DEFAULT
#undef AVIF_SPEED_FASTEST
#undef AVIF_SPEED_SLOWEST
#undef AVIF_TRUE
#undef AVIF_VERSION
#undef AVIF_VERSION_DEVEL
#undef AVIF_VERSION_MAJOR
#undef AVIF_VERSION_MINOR
#undef AVIF_VERSION_PATCH

export module mcpplibs.mwrap.libavif.macros;

export namespace mcpplibs::mwrap::libavif::macros {
inline constexpr auto AVIF_DATA_EMPTY = mwrap_libavif_capture::value_AVIF_DATA_EMPTY;
inline constexpr auto AVIF_DEFAULT_IMAGE_COUNT_LIMIT = mwrap_libavif_capture::value_AVIF_DEFAULT_IMAGE_COUNT_LIMIT;
inline constexpr auto AVIF_DEFAULT_IMAGE_DIMENSION_LIMIT = mwrap_libavif_capture::value_AVIF_DEFAULT_IMAGE_DIMENSION_LIMIT;
inline constexpr auto AVIF_DEFAULT_IMAGE_SIZE_LIMIT = mwrap_libavif_capture::value_AVIF_DEFAULT_IMAGE_SIZE_LIMIT;
inline constexpr auto AVIF_DIAGNOSTICS_ERROR_BUFFER_SIZE = mwrap_libavif_capture::value_AVIF_DIAGNOSTICS_ERROR_BUFFER_SIZE;
inline constexpr auto AVIF_FALSE = mwrap_libavif_capture::value_AVIF_FALSE;
inline constexpr auto AVIF_MAX_AV1_LAYER_COUNT = mwrap_libavif_capture::value_AVIF_MAX_AV1_LAYER_COUNT;
inline constexpr auto AVIF_PLANE_COUNT_YUV = mwrap_libavif_capture::value_AVIF_PLANE_COUNT_YUV;
inline constexpr auto AVIF_QUALITY_BEST = mwrap_libavif_capture::value_AVIF_QUALITY_BEST;
inline constexpr auto AVIF_QUALITY_DEFAULT = mwrap_libavif_capture::value_AVIF_QUALITY_DEFAULT;
inline constexpr auto AVIF_QUALITY_LOSSLESS = mwrap_libavif_capture::value_AVIF_QUALITY_LOSSLESS;
inline constexpr auto AVIF_QUALITY_WORST = mwrap_libavif_capture::value_AVIF_QUALITY_WORST;
inline constexpr auto AVIF_QUANTIZER_BEST_QUALITY = mwrap_libavif_capture::value_AVIF_QUANTIZER_BEST_QUALITY;
inline constexpr auto AVIF_QUANTIZER_LOSSLESS = mwrap_libavif_capture::value_AVIF_QUANTIZER_LOSSLESS;
inline constexpr auto AVIF_QUANTIZER_WORST_QUALITY = mwrap_libavif_capture::value_AVIF_QUANTIZER_WORST_QUALITY;
inline constexpr auto AVIF_REPETITION_COUNT_INFINITE = mwrap_libavif_capture::value_AVIF_REPETITION_COUNT_INFINITE;
inline constexpr auto AVIF_REPETITION_COUNT_UNKNOWN = mwrap_libavif_capture::value_AVIF_REPETITION_COUNT_UNKNOWN;
inline constexpr auto AVIF_SPEED_DEFAULT = mwrap_libavif_capture::value_AVIF_SPEED_DEFAULT;
inline constexpr auto AVIF_SPEED_FASTEST = mwrap_libavif_capture::value_AVIF_SPEED_FASTEST;
inline constexpr auto AVIF_SPEED_SLOWEST = mwrap_libavif_capture::value_AVIF_SPEED_SLOWEST;
inline constexpr auto AVIF_TRUE = mwrap_libavif_capture::value_AVIF_TRUE;
inline constexpr auto AVIF_VERSION = mwrap_libavif_capture::value_AVIF_VERSION;
inline constexpr auto AVIF_VERSION_DEVEL = mwrap_libavif_capture::value_AVIF_VERSION_DEVEL;
inline constexpr auto AVIF_VERSION_MAJOR = mwrap_libavif_capture::value_AVIF_VERSION_MAJOR;
inline constexpr auto AVIF_VERSION_MINOR = mwrap_libavif_capture::value_AVIF_VERSION_MINOR;
inline constexpr auto AVIF_VERSION_PATCH = mwrap_libavif_capture::value_AVIF_VERSION_PATCH;
}  // namespace mcpplibs::mwrap::libavif::macros
