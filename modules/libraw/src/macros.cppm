// mcpplibs.mwrap.libraw.macros — the macros of LibRaw's headers that are values or computations, under their
// original names in mcpplibs::mwrap::libraw::macros (a named module cannot export a macro). LIBRAW_VERSION_MAKE
// stringifies and stays in <mwrap/libraw/macros.hpp>.
module;
#include <libraw/libraw.h>
#include <libraw/libraw_alloc.h>
#include <libraw/libraw_const.h>
#include <libraw/libraw_datastream.h>
#include <libraw/libraw_internal.h>
#include <libraw/libraw_types.h>
#include <libraw/libraw_version.h>

namespace mwrap_libraw_capture {
inline constexpr auto value_LIBRAW_AFDATA_MAXCOUNT = (LIBRAW_AFDATA_MAXCOUNT);
inline constexpr auto value_LIBRAW_AHD_TILE = (LIBRAW_AHD_TILE);
inline constexpr auto value_LIBRAW_CBLACK_SIZE = (LIBRAW_CBLACK_SIZE);
inline constexpr auto value_LIBRAW_CRXTRACKS_MAXCOUNT = (LIBRAW_CRXTRACKS_MAXCOUNT);
inline constexpr auto value_LIBRAW_DEFAULT_ADJUST_MAXIMUM_THRESHOLD = (LIBRAW_DEFAULT_ADJUST_MAXIMUM_THRESHOLD);
inline constexpr auto value_LIBRAW_DEFAULT_AUTO_BRIGHTNESS_THRESHOLD = (LIBRAW_DEFAULT_AUTO_BRIGHTNESS_THRESHOLD);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_binary = (LIBRAW_EXIFTOOLTAGTYPE_binary);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_complex = (LIBRAW_EXIFTOOLTAGTYPE_complex);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_double = (LIBRAW_EXIFTOOLTAGTYPE_double);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_float = (LIBRAW_EXIFTOOLTAGTYPE_float);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_ifd = (LIBRAW_EXIFTOOLTAGTYPE_ifd);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_ifd64 = (LIBRAW_EXIFTOOLTAGTYPE_ifd64);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_int16s = (LIBRAW_EXIFTOOLTAGTYPE_int16s);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_int16u = (LIBRAW_EXIFTOOLTAGTYPE_int16u);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_int32s = (LIBRAW_EXIFTOOLTAGTYPE_int32s);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_int32u = (LIBRAW_EXIFTOOLTAGTYPE_int32u);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_int64s = (LIBRAW_EXIFTOOLTAGTYPE_int64s);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_int64u = (LIBRAW_EXIFTOOLTAGTYPE_int64u);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_int8s = (LIBRAW_EXIFTOOLTAGTYPE_int8s);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_int8u = (LIBRAW_EXIFTOOLTAGTYPE_int8u);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_rational64s = (LIBRAW_EXIFTOOLTAGTYPE_rational64s);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_rational64u = (LIBRAW_EXIFTOOLTAGTYPE_rational64u);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_string = (LIBRAW_EXIFTOOLTAGTYPE_string);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_undef = (LIBRAW_EXIFTOOLTAGTYPE_undef);
inline constexpr auto value_LIBRAW_EXIFTOOLTAGTYPE_unicode = (LIBRAW_EXIFTOOLTAGTYPE_unicode);
inline constexpr auto value_LIBRAW_HISTOGRAM_SIZE = (LIBRAW_HISTOGRAM_SIZE);
inline constexpr auto value_LIBRAW_IFD_MAXCOUNT = (LIBRAW_IFD_MAXCOUNT);
inline constexpr auto value_LIBRAW_LENS_NOT_SET = (LIBRAW_LENS_NOT_SET);
inline constexpr auto value_LIBRAW_MAJOR_VERSION = (LIBRAW_MAJOR_VERSION);
inline constexpr auto value_LIBRAW_MAX_ALLOC_MB_DEFAULT = (LIBRAW_MAX_ALLOC_MB_DEFAULT);
inline constexpr auto value_LIBRAW_MAX_CR3_RAW_FILE_SIZE = (LIBRAW_MAX_CR3_RAW_FILE_SIZE);
inline constexpr auto value_LIBRAW_MAX_DNG_RAW_FILE_SIZE = (LIBRAW_MAX_DNG_RAW_FILE_SIZE);
inline constexpr auto value_LIBRAW_MAX_METADATA_BLOCKS = (LIBRAW_MAX_METADATA_BLOCKS);
inline constexpr auto value_LIBRAW_MAX_NONDNG_RAW_FILE_SIZE = (LIBRAW_MAX_NONDNG_RAW_FILE_SIZE);
inline constexpr auto value_LIBRAW_MAX_PROFILE_SIZE_MB = (LIBRAW_MAX_PROFILE_SIZE_MB);
inline constexpr auto value_LIBRAW_MAX_THUMBNAIL_MB = (LIBRAW_MAX_THUMBNAIL_MB);
inline constexpr auto value_LIBRAW_MINOR_VERSION = (LIBRAW_MINOR_VERSION);
inline constexpr auto value_LIBRAW_MSIZE = (LIBRAW_MSIZE);
inline constexpr auto value_LIBRAW_PATCH_VERSION = (LIBRAW_PATCH_VERSION);
inline constexpr auto value_LIBRAW_PROGRESS_THUMB_MASK = (LIBRAW_PROGRESS_THUMB_MASK);
inline constexpr auto value_LIBRAW_SHLIB_AGE = (LIBRAW_SHLIB_AGE);
inline constexpr auto value_LIBRAW_SHLIB_CURRENT = (LIBRAW_SHLIB_CURRENT);
inline constexpr auto value_LIBRAW_SHLIB_REVISION = (LIBRAW_SHLIB_REVISION);
inline constexpr auto value_LIBRAW_THUMBNAIL_MAXCOUNT = (LIBRAW_THUMBNAIL_MAXCOUNT);
inline constexpr auto value_LIBRAW_VERSION = (LIBRAW_VERSION);
inline constexpr auto value_LIBRAW_VERSION_STR = (LIBRAW_VERSION_STR);
inline constexpr auto value_LIBRAW_X3F_ALLOC_LIMIT_MB = (LIBRAW_X3F_ALLOC_LIMIT_MB);
inline constexpr auto value_LIBRAW_XTRANS = (LIBRAW_XTRANS);
inline constexpr auto value_LibRawBigEndian = (LibRawBigEndian);
}  // namespace mwrap_libraw_capture

#undef LIBRAW_AFDATA_MAXCOUNT
#undef LIBRAW_AHD_TILE
#undef LIBRAW_CBLACK_SIZE
#undef LIBRAW_CRXTRACKS_MAXCOUNT
#undef LIBRAW_DEFAULT_ADJUST_MAXIMUM_THRESHOLD
#undef LIBRAW_DEFAULT_AUTO_BRIGHTNESS_THRESHOLD
#undef LIBRAW_EXIFTOOLTAGTYPE_binary
#undef LIBRAW_EXIFTOOLTAGTYPE_complex
#undef LIBRAW_EXIFTOOLTAGTYPE_double
#undef LIBRAW_EXIFTOOLTAGTYPE_float
#undef LIBRAW_EXIFTOOLTAGTYPE_ifd
#undef LIBRAW_EXIFTOOLTAGTYPE_ifd64
#undef LIBRAW_EXIFTOOLTAGTYPE_int16s
#undef LIBRAW_EXIFTOOLTAGTYPE_int16u
#undef LIBRAW_EXIFTOOLTAGTYPE_int32s
#undef LIBRAW_EXIFTOOLTAGTYPE_int32u
#undef LIBRAW_EXIFTOOLTAGTYPE_int64s
#undef LIBRAW_EXIFTOOLTAGTYPE_int64u
#undef LIBRAW_EXIFTOOLTAGTYPE_int8s
#undef LIBRAW_EXIFTOOLTAGTYPE_int8u
#undef LIBRAW_EXIFTOOLTAGTYPE_rational64s
#undef LIBRAW_EXIFTOOLTAGTYPE_rational64u
#undef LIBRAW_EXIFTOOLTAGTYPE_string
#undef LIBRAW_EXIFTOOLTAGTYPE_undef
#undef LIBRAW_EXIFTOOLTAGTYPE_unicode
#undef LIBRAW_HISTOGRAM_SIZE
#undef LIBRAW_IFD_MAXCOUNT
#undef LIBRAW_LENS_NOT_SET
#undef LIBRAW_MAJOR_VERSION
#undef LIBRAW_MAX_ALLOC_MB_DEFAULT
#undef LIBRAW_MAX_CR3_RAW_FILE_SIZE
#undef LIBRAW_MAX_DNG_RAW_FILE_SIZE
#undef LIBRAW_MAX_METADATA_BLOCKS
#undef LIBRAW_MAX_NONDNG_RAW_FILE_SIZE
#undef LIBRAW_MAX_PROFILE_SIZE_MB
#undef LIBRAW_MAX_THUMBNAIL_MB
#undef LIBRAW_MINOR_VERSION
#undef LIBRAW_MSIZE
#undef LIBRAW_PATCH_VERSION
#undef LIBRAW_PROGRESS_THUMB_MASK
#undef LIBRAW_SHLIB_AGE
#undef LIBRAW_SHLIB_CURRENT
#undef LIBRAW_SHLIB_REVISION
#undef LIBRAW_THUMBNAIL_MAXCOUNT
#undef LIBRAW_VERSION
#undef LIBRAW_VERSION_STR
#undef LIBRAW_X3F_ALLOC_LIMIT_MB
#undef LIBRAW_XTRANS
#undef LibRawBigEndian

#undef LIBRAW_CHECK_VERSION
#undef LIBRAW_COMPILE_CHECK_VERSION
#undef LIBRAW_COMPILE_CHECK_VERSION_NOTLESS
#undef LIBRAW_FATAL_ERROR
#undef LIBRAW_MAKE_VERSION
#undef LIBRAW_RUNTIME_CHECK_VERSION_EXACT
#undef LIBRAW_RUNTIME_CHECK_VERSION_NOTLESS

export module mcpplibs.mwrap.libraw.macros;

export namespace mcpplibs::mwrap::libraw::macros {
inline constexpr auto LIBRAW_AFDATA_MAXCOUNT = mwrap_libraw_capture::value_LIBRAW_AFDATA_MAXCOUNT;
inline constexpr auto LIBRAW_AHD_TILE = mwrap_libraw_capture::value_LIBRAW_AHD_TILE;
inline constexpr auto LIBRAW_CBLACK_SIZE = mwrap_libraw_capture::value_LIBRAW_CBLACK_SIZE;
inline constexpr auto LIBRAW_CRXTRACKS_MAXCOUNT = mwrap_libraw_capture::value_LIBRAW_CRXTRACKS_MAXCOUNT;
inline constexpr auto LIBRAW_DEFAULT_ADJUST_MAXIMUM_THRESHOLD = mwrap_libraw_capture::value_LIBRAW_DEFAULT_ADJUST_MAXIMUM_THRESHOLD;
inline constexpr auto LIBRAW_DEFAULT_AUTO_BRIGHTNESS_THRESHOLD = mwrap_libraw_capture::value_LIBRAW_DEFAULT_AUTO_BRIGHTNESS_THRESHOLD;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_binary = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_binary;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_complex = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_complex;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_double = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_double;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_float = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_float;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_ifd = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_ifd;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_ifd64 = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_ifd64;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_int16s = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_int16s;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_int16u = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_int16u;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_int32s = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_int32s;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_int32u = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_int32u;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_int64s = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_int64s;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_int64u = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_int64u;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_int8s = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_int8s;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_int8u = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_int8u;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_rational64s = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_rational64s;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_rational64u = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_rational64u;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_string = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_string;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_undef = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_undef;
inline constexpr auto LIBRAW_EXIFTOOLTAGTYPE_unicode = mwrap_libraw_capture::value_LIBRAW_EXIFTOOLTAGTYPE_unicode;
inline constexpr auto LIBRAW_HISTOGRAM_SIZE = mwrap_libraw_capture::value_LIBRAW_HISTOGRAM_SIZE;
inline constexpr auto LIBRAW_IFD_MAXCOUNT = mwrap_libraw_capture::value_LIBRAW_IFD_MAXCOUNT;
inline constexpr auto LIBRAW_LENS_NOT_SET = mwrap_libraw_capture::value_LIBRAW_LENS_NOT_SET;
inline constexpr auto LIBRAW_MAJOR_VERSION = mwrap_libraw_capture::value_LIBRAW_MAJOR_VERSION;
inline constexpr auto LIBRAW_MAX_ALLOC_MB_DEFAULT = mwrap_libraw_capture::value_LIBRAW_MAX_ALLOC_MB_DEFAULT;
inline constexpr auto LIBRAW_MAX_CR3_RAW_FILE_SIZE = mwrap_libraw_capture::value_LIBRAW_MAX_CR3_RAW_FILE_SIZE;
inline constexpr auto LIBRAW_MAX_DNG_RAW_FILE_SIZE = mwrap_libraw_capture::value_LIBRAW_MAX_DNG_RAW_FILE_SIZE;
inline constexpr auto LIBRAW_MAX_METADATA_BLOCKS = mwrap_libraw_capture::value_LIBRAW_MAX_METADATA_BLOCKS;
inline constexpr auto LIBRAW_MAX_NONDNG_RAW_FILE_SIZE = mwrap_libraw_capture::value_LIBRAW_MAX_NONDNG_RAW_FILE_SIZE;
inline constexpr auto LIBRAW_MAX_PROFILE_SIZE_MB = mwrap_libraw_capture::value_LIBRAW_MAX_PROFILE_SIZE_MB;
inline constexpr auto LIBRAW_MAX_THUMBNAIL_MB = mwrap_libraw_capture::value_LIBRAW_MAX_THUMBNAIL_MB;
inline constexpr auto LIBRAW_MINOR_VERSION = mwrap_libraw_capture::value_LIBRAW_MINOR_VERSION;
inline constexpr auto LIBRAW_MSIZE = mwrap_libraw_capture::value_LIBRAW_MSIZE;
inline constexpr auto LIBRAW_PATCH_VERSION = mwrap_libraw_capture::value_LIBRAW_PATCH_VERSION;
inline constexpr auto LIBRAW_PROGRESS_THUMB_MASK = mwrap_libraw_capture::value_LIBRAW_PROGRESS_THUMB_MASK;
inline constexpr auto LIBRAW_SHLIB_AGE = mwrap_libraw_capture::value_LIBRAW_SHLIB_AGE;
inline constexpr auto LIBRAW_SHLIB_CURRENT = mwrap_libraw_capture::value_LIBRAW_SHLIB_CURRENT;
inline constexpr auto LIBRAW_SHLIB_REVISION = mwrap_libraw_capture::value_LIBRAW_SHLIB_REVISION;
inline constexpr auto LIBRAW_THUMBNAIL_MAXCOUNT = mwrap_libraw_capture::value_LIBRAW_THUMBNAIL_MAXCOUNT;
inline constexpr auto LIBRAW_VERSION = mwrap_libraw_capture::value_LIBRAW_VERSION;
inline constexpr auto LIBRAW_VERSION_STR = mwrap_libraw_capture::value_LIBRAW_VERSION_STR;
inline constexpr auto LIBRAW_X3F_ALLOC_LIMIT_MB = mwrap_libraw_capture::value_LIBRAW_X3F_ALLOC_LIMIT_MB;
inline constexpr auto LIBRAW_XTRANS = mwrap_libraw_capture::value_LIBRAW_XTRANS;
inline constexpr auto LibRawBigEndian = mwrap_libraw_capture::value_LibRawBigEndian;

inline constexpr int LIBRAW_MAKE_VERSION(int major, int minor, int patch) {
    return (major << 16) | (minor << 8) | patch;
}
inline constexpr bool LIBRAW_FATAL_ERROR(int code) { return code < -100000; }
inline bool LIBRAW_CHECK_VERSION(int major, int minor, int patch) {
    return ::LibRaw::versionNumber() >= LIBRAW_MAKE_VERSION(major, minor, patch);
}
inline constexpr bool LIBRAW_COMPILE_CHECK_VERSION(int major, int minor) {
    return LIBRAW_MAKE_VERSION(major, minor, 0) == (LIBRAW_VERSION & 0xffff00);
}
inline constexpr bool LIBRAW_COMPILE_CHECK_VERSION_NOTLESS(int major, int minor) {
    return LIBRAW_MAKE_VERSION(major, minor, 0) <= (LIBRAW_VERSION & 0xffff00);
}
inline bool LIBRAW_RUNTIME_CHECK_VERSION_EXACT() {
    return (::LibRaw::versionNumber() & 0xffff00) == (LIBRAW_VERSION & 0xffff00);
}
inline bool LIBRAW_RUNTIME_CHECK_VERSION_NOTLESS() {
    return (::LibRaw::versionNumber() & 0xffff00) >= (LIBRAW_VERSION & 0xffff00);
}
}  // namespace mcpplibs::mwrap::libraw::macros
