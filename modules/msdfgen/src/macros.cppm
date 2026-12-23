// mcpplibs.mwrap.msdfgen.macros — the macros of msdfgen that are values, under their original names in
// mcpplibs::mwrap::msdfgen::macros (a named module cannot export a macro).
module;
#include <msdfgen.h>
#include <msdfgen-ext.h>
#include <core/contour-combiners.h>
#include <core/edge-selectors.h>
#include <core/ShapeDistanceFinder.h>
#include <core/MSDFErrorCorrection.h>
#include <core/convergent-curve-ordering.h>
#include <core/edge-segments.h>
#include <core/EdgeHolder.h>
#include <core/Contour.h>
#include <core/EdgeColor.h>
#include <core/SignedDistance.hpp>
#include <core/YAxisOrientation.h>
#include <core/equation-solver.h>
#include <msdfgen/msdfgen-config.h>

namespace mwrap_msdfgen_capture {
inline constexpr auto value_MSDFGEN_COPYRIGHT_YEAR = (MSDFGEN_COPYRIGHT_YEAR);
inline constexpr auto value_MSDFGEN_CORNER_DOT_EPSILON = (MSDFGEN_CORNER_DOT_EPSILON);
inline constexpr auto value_MSDFGEN_CUBIC_SEARCH_STARTS = (MSDFGEN_CUBIC_SEARCH_STARTS);
inline constexpr auto value_MSDFGEN_CUBIC_SEARCH_STEPS = (MSDFGEN_CUBIC_SEARCH_STEPS);
inline constexpr auto value_MSDFGEN_EDGE_LENGTH_PRECISION = (MSDFGEN_EDGE_LENGTH_PRECISION);
inline constexpr auto value_MSDFGEN_LEGACY_FONT_COORDINATE_SCALE = (MSDFGEN_LEGACY_FONT_COORDINATE_SCALE);
inline constexpr auto value_MSDFGEN_VERSION_MAJOR = (MSDFGEN_VERSION_MAJOR);
inline constexpr auto value_MSDFGEN_VERSION_MINOR = (MSDFGEN_VERSION_MINOR);
inline constexpr auto value_MSDFGEN_VERSION_REVISION = (MSDFGEN_VERSION_REVISION);
inline constexpr auto value_MSDFGEN_Y_AXIS_DEFAULT_ORIENTATION = (MSDFGEN_Y_AXIS_DEFAULT_ORIENTATION);
inline constexpr auto value_MSDFGEN_Y_AXIS_NONDEFAULT_ORIENTATION = (MSDFGEN_Y_AXIS_NONDEFAULT_ORIENTATION);
}  // namespace mwrap_msdfgen_capture

#undef MSDFGEN_COPYRIGHT_YEAR
#undef MSDFGEN_CORNER_DOT_EPSILON
#undef MSDFGEN_CUBIC_SEARCH_STARTS
#undef MSDFGEN_CUBIC_SEARCH_STEPS
#undef MSDFGEN_EDGE_LENGTH_PRECISION
#undef MSDFGEN_LEGACY_FONT_COORDINATE_SCALE
#undef MSDFGEN_VERSION_MAJOR
#undef MSDFGEN_VERSION_MINOR
#undef MSDFGEN_VERSION_REVISION
#undef MSDFGEN_Y_AXIS_DEFAULT_ORIENTATION
#undef MSDFGEN_Y_AXIS_NONDEFAULT_ORIENTATION

export module mcpplibs.mwrap.msdfgen.macros;

export namespace mcpplibs::mwrap::msdfgen::macros {
inline constexpr auto MSDFGEN_COPYRIGHT_YEAR = mwrap_msdfgen_capture::value_MSDFGEN_COPYRIGHT_YEAR;
inline constexpr auto MSDFGEN_CORNER_DOT_EPSILON = mwrap_msdfgen_capture::value_MSDFGEN_CORNER_DOT_EPSILON;
inline constexpr auto MSDFGEN_CUBIC_SEARCH_STARTS = mwrap_msdfgen_capture::value_MSDFGEN_CUBIC_SEARCH_STARTS;
inline constexpr auto MSDFGEN_CUBIC_SEARCH_STEPS = mwrap_msdfgen_capture::value_MSDFGEN_CUBIC_SEARCH_STEPS;
inline constexpr auto MSDFGEN_EDGE_LENGTH_PRECISION = mwrap_msdfgen_capture::value_MSDFGEN_EDGE_LENGTH_PRECISION;
inline constexpr auto MSDFGEN_LEGACY_FONT_COORDINATE_SCALE = mwrap_msdfgen_capture::value_MSDFGEN_LEGACY_FONT_COORDINATE_SCALE;
inline constexpr auto MSDFGEN_VERSION_MAJOR = mwrap_msdfgen_capture::value_MSDFGEN_VERSION_MAJOR;
inline constexpr auto MSDFGEN_VERSION_MINOR = mwrap_msdfgen_capture::value_MSDFGEN_VERSION_MINOR;
inline constexpr auto MSDFGEN_VERSION_REVISION = mwrap_msdfgen_capture::value_MSDFGEN_VERSION_REVISION;
inline constexpr auto MSDFGEN_Y_AXIS_DEFAULT_ORIENTATION = mwrap_msdfgen_capture::value_MSDFGEN_Y_AXIS_DEFAULT_ORIENTATION;
inline constexpr auto MSDFGEN_Y_AXIS_NONDEFAULT_ORIENTATION = mwrap_msdfgen_capture::value_MSDFGEN_Y_AXIS_NONDEFAULT_ORIENTATION;
}  // namespace mcpplibs::mwrap::msdfgen::macros
