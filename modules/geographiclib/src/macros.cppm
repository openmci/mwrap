// mcpplibs.mwrap.geographiclib.macros — the version macros of <GeographicLib/Config.h> and Constants.hpp,
// under their original names in mcpplibs::mwrap::geographiclib::macros.
module;
#include <GeographicLib/Accumulator.hpp>
#include <GeographicLib/AlbersEqualArea.hpp>
#include <GeographicLib/Angle.hpp>
#include <GeographicLib/AuxAngle.hpp>
#include <GeographicLib/AuxLatitude.hpp>
#include <GeographicLib/AzimuthalEquidistant.hpp>
#include <GeographicLib/CassiniSoldner.hpp>
#include <GeographicLib/CircularEngine.hpp>
#include <GeographicLib/Constants.hpp>
#include <GeographicLib/DAuxLatitude.hpp>
#include <GeographicLib/DMS.hpp>
#include <GeographicLib/DST.hpp>
#include <GeographicLib/Ellipsoid.hpp>
#include <GeographicLib/EllipticFunction.hpp>
#include <GeographicLib/GARS.hpp>
#include <GeographicLib/GeoCoords.hpp>
#include <GeographicLib/Geocentric.hpp>
#include <GeographicLib/Geodesic.hpp>
#include <GeographicLib/GeodesicExact.hpp>
#include <GeographicLib/GeodesicLine.hpp>
#include <GeographicLib/GeodesicLineExact.hpp>
#include <GeographicLib/Geohash.hpp>
#include <GeographicLib/Geoid.hpp>
#include <GeographicLib/Georef.hpp>
#include <GeographicLib/Gnomonic.hpp>
#include <GeographicLib/GravityCircle.hpp>
#include <GeographicLib/GravityModel.hpp>
#include <GeographicLib/Intersect.hpp>
#include <GeographicLib/LambertConformalConic.hpp>
#include <GeographicLib/LocalCartesian.hpp>
#include <GeographicLib/MGRS.hpp>
#include <GeographicLib/MagneticCircle.hpp>
#include <GeographicLib/MagneticModel.hpp>
#include <GeographicLib/Math.hpp>
#include <GeographicLib/NearestNeighbor.hpp>
#include <GeographicLib/NormalGravity.hpp>
#include <GeographicLib/OSGB.hpp>
#include <GeographicLib/PolarStereographic.hpp>
#include <GeographicLib/PolygonArea.hpp>
#include <GeographicLib/Rhumb.hpp>
#include <GeographicLib/SphericalEngine.hpp>
#include <GeographicLib/SphericalHarmonic.hpp>
#include <GeographicLib/SphericalHarmonic1.hpp>
#include <GeographicLib/SphericalHarmonic2.hpp>
#include <GeographicLib/TransverseMercator.hpp>
#include <GeographicLib/TransverseMercatorExact.hpp>
#include <GeographicLib/Triaxial/Cartesian3.hpp>
#include <GeographicLib/Triaxial/Conformal3.hpp>
#include <GeographicLib/Triaxial/Ellipsoid3.hpp>
#include <GeographicLib/Triaxial/Geodesic3.hpp>
#include <GeographicLib/Triaxial/GeodesicLine3.hpp>
#include <GeographicLib/Trigfun.hpp>
#include <GeographicLib/UTMUPS.hpp>
#include <GeographicLib/Utility.hpp>
#include <GeographicLib/Config.h>

namespace mwrap_geographiclib_capture {
inline constexpr auto value_GEOGRAPHICLIB_DATA = (GEOGRAPHICLIB_DATA);
inline constexpr auto value_GEOGRAPHICLIB_PRECISION = (GEOGRAPHICLIB_PRECISION);
inline constexpr auto value_GEOGRAPHICLIB_VERSION = (GEOGRAPHICLIB_VERSION);
inline constexpr auto value_GEOGRAPHICLIB_VERSION_MAJOR = (GEOGRAPHICLIB_VERSION_MAJOR);
inline constexpr auto value_GEOGRAPHICLIB_VERSION_MINOR = (GEOGRAPHICLIB_VERSION_MINOR);
inline constexpr auto value_GEOGRAPHICLIB_VERSION_PATCH = (GEOGRAPHICLIB_VERSION_PATCH);
inline constexpr auto value_GEOGRAPHICLIB_VERSION_STRING = (GEOGRAPHICLIB_VERSION_STRING);
}  // namespace mwrap_geographiclib_capture

#undef GEOGRAPHICLIB_DATA
#undef GEOGRAPHICLIB_PRECISION
#undef GEOGRAPHICLIB_VERSION
#undef GEOGRAPHICLIB_VERSION_MAJOR
#undef GEOGRAPHICLIB_VERSION_MINOR
#undef GEOGRAPHICLIB_VERSION_PATCH
#undef GEOGRAPHICLIB_VERSION_STRING

#undef GEOGRAPHICLIB_VERSION_NUM

export module mcpplibs.mwrap.geographiclib.macros;

export namespace mcpplibs::mwrap::geographiclib::macros {
inline constexpr auto GEOGRAPHICLIB_DATA = mwrap_geographiclib_capture::value_GEOGRAPHICLIB_DATA;
inline constexpr auto GEOGRAPHICLIB_PRECISION = mwrap_geographiclib_capture::value_GEOGRAPHICLIB_PRECISION;
inline constexpr auto GEOGRAPHICLIB_VERSION = mwrap_geographiclib_capture::value_GEOGRAPHICLIB_VERSION;
inline constexpr auto GEOGRAPHICLIB_VERSION_MAJOR = mwrap_geographiclib_capture::value_GEOGRAPHICLIB_VERSION_MAJOR;
inline constexpr auto GEOGRAPHICLIB_VERSION_MINOR = mwrap_geographiclib_capture::value_GEOGRAPHICLIB_VERSION_MINOR;
inline constexpr auto GEOGRAPHICLIB_VERSION_PATCH = mwrap_geographiclib_capture::value_GEOGRAPHICLIB_VERSION_PATCH;
inline constexpr auto GEOGRAPHICLIB_VERSION_STRING = mwrap_geographiclib_capture::value_GEOGRAPHICLIB_VERSION_STRING;

constexpr int GEOGRAPHICLIB_VERSION_NUM(int a, int b, int c) { return (a * 10000 + b) * 100 + c; }
}  // namespace mcpplibs::mwrap::geographiclib::macros
