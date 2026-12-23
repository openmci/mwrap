// mcpplibs.mwrap.dav1d.macros — the macros of dav1d's headers under their original names in
// mcpplibs::mwrap::dav1d::macros (a named module cannot export a macro).
module;
#include <cerrno>
#include <dav1d/dav1d.h>
#include <dav1d/common.h>
#include <dav1d/data.h>
#include <dav1d/headers.h>
#include <dav1d/picture.h>
#include <dav1d/version.h>

namespace mwrap_dav1d_capture {
inline constexpr auto value_DAV1D_API_VERSION_MAJOR = (DAV1D_API_VERSION_MAJOR);
inline constexpr auto value_DAV1D_API_VERSION_MINOR = (DAV1D_API_VERSION_MINOR);
inline constexpr auto value_DAV1D_API_VERSION_PATCH = (DAV1D_API_VERSION_PATCH);
inline constexpr auto value_DAV1D_MAX_CDEF_STRENGTHS = (DAV1D_MAX_CDEF_STRENGTHS);
inline constexpr auto value_DAV1D_MAX_FRAME_DELAY = (DAV1D_MAX_FRAME_DELAY);
inline constexpr auto value_DAV1D_MAX_OPERATING_POINTS = (DAV1D_MAX_OPERATING_POINTS);
inline constexpr auto value_DAV1D_MAX_SEGMENTS = (DAV1D_MAX_SEGMENTS);
inline constexpr auto value_DAV1D_MAX_THREADS = (DAV1D_MAX_THREADS);
inline constexpr auto value_DAV1D_MAX_TILE_COLS = (DAV1D_MAX_TILE_COLS);
inline constexpr auto value_DAV1D_MAX_TILE_ROWS = (DAV1D_MAX_TILE_ROWS);
inline constexpr auto value_DAV1D_NUM_REF_FRAMES = (DAV1D_NUM_REF_FRAMES);
inline constexpr auto value_DAV1D_PICTURE_ALIGNMENT = (DAV1D_PICTURE_ALIGNMENT);
inline constexpr auto value_DAV1D_PRIMARY_REF_NONE = (DAV1D_PRIMARY_REF_NONE);
inline constexpr auto value_DAV1D_REFS_PER_FRAME = (DAV1D_REFS_PER_FRAME);
inline constexpr auto value_DAV1D_TOTAL_REFS_PER_FRAME = (DAV1D_TOTAL_REFS_PER_FRAME);
constexpr int negate_or_not(int e) { return DAV1D_ERR(e); }
}  // namespace mwrap_dav1d_capture

#undef DAV1D_API_VERSION_MAJOR
#undef DAV1D_API_VERSION_MINOR
#undef DAV1D_API_VERSION_PATCH
#undef DAV1D_MAX_CDEF_STRENGTHS
#undef DAV1D_MAX_FRAME_DELAY
#undef DAV1D_MAX_OPERATING_POINTS
#undef DAV1D_MAX_SEGMENTS
#undef DAV1D_MAX_THREADS
#undef DAV1D_MAX_TILE_COLS
#undef DAV1D_MAX_TILE_ROWS
#undef DAV1D_NUM_REF_FRAMES
#undef DAV1D_PICTURE_ALIGNMENT
#undef DAV1D_PRIMARY_REF_NONE
#undef DAV1D_REFS_PER_FRAME
#undef DAV1D_TOTAL_REFS_PER_FRAME

#undef DAV1D_API_MAJOR
#undef DAV1D_API_MINOR
#undef DAV1D_API_PATCH
#undef DAV1D_ERR

export module mcpplibs.mwrap.dav1d.macros;

export namespace mcpplibs::mwrap::dav1d::macros {
inline constexpr auto DAV1D_API_VERSION_MAJOR = mwrap_dav1d_capture::value_DAV1D_API_VERSION_MAJOR;
inline constexpr auto DAV1D_API_VERSION_MINOR = mwrap_dav1d_capture::value_DAV1D_API_VERSION_MINOR;
inline constexpr auto DAV1D_API_VERSION_PATCH = mwrap_dav1d_capture::value_DAV1D_API_VERSION_PATCH;
inline constexpr auto DAV1D_MAX_CDEF_STRENGTHS = mwrap_dav1d_capture::value_DAV1D_MAX_CDEF_STRENGTHS;
inline constexpr auto DAV1D_MAX_FRAME_DELAY = mwrap_dav1d_capture::value_DAV1D_MAX_FRAME_DELAY;
inline constexpr auto DAV1D_MAX_OPERATING_POINTS = mwrap_dav1d_capture::value_DAV1D_MAX_OPERATING_POINTS;
inline constexpr auto DAV1D_MAX_SEGMENTS = mwrap_dav1d_capture::value_DAV1D_MAX_SEGMENTS;
inline constexpr auto DAV1D_MAX_THREADS = mwrap_dav1d_capture::value_DAV1D_MAX_THREADS;
inline constexpr auto DAV1D_MAX_TILE_COLS = mwrap_dav1d_capture::value_DAV1D_MAX_TILE_COLS;
inline constexpr auto DAV1D_MAX_TILE_ROWS = mwrap_dav1d_capture::value_DAV1D_MAX_TILE_ROWS;
inline constexpr auto DAV1D_NUM_REF_FRAMES = mwrap_dav1d_capture::value_DAV1D_NUM_REF_FRAMES;
inline constexpr auto DAV1D_PICTURE_ALIGNMENT = mwrap_dav1d_capture::value_DAV1D_PICTURE_ALIGNMENT;
inline constexpr auto DAV1D_PRIMARY_REF_NONE = mwrap_dav1d_capture::value_DAV1D_PRIMARY_REF_NONE;
inline constexpr auto DAV1D_REFS_PER_FRAME = mwrap_dav1d_capture::value_DAV1D_REFS_PER_FRAME;
inline constexpr auto DAV1D_TOTAL_REFS_PER_FRAME = mwrap_dav1d_capture::value_DAV1D_TOTAL_REFS_PER_FRAME;

// Function-like macros of <dav1d/common.h> and <dav1d/version.h>.
constexpr int DAV1D_ERR(int e) { return mwrap_dav1d_capture::negate_or_not(e); }
constexpr unsigned DAV1D_API_MAJOR(unsigned v) { return (v >> 16) & 0xFF; }
constexpr unsigned DAV1D_API_MINOR(unsigned v) { return (v >> 8) & 0xFF; }
constexpr unsigned DAV1D_API_PATCH(unsigned v) { return v & 0xFF; }
}  // namespace mcpplibs::mwrap::dav1d::macros
