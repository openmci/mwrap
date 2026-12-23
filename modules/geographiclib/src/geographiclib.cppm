// mcpplibs.mwrap.geographiclib — GeographicLib as a C++ module: every class of its headers in namespace
// GeographicLib and GeographicLib::Triaxial, unchanged. The macros (the version) are in
// mcpplibs.mwrap.geographiclib.macros, re-exported here.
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

export module mcpplibs.mwrap.geographiclib;

export import mcpplibs.mwrap.geographiclib.macros;

export namespace GeographicLib {
// types
using ::GeographicLib::Accumulator;
using ::GeographicLib::AlbersEqualArea;
using ::GeographicLib::Angle;
using ::GeographicLib::AngleT;
using ::GeographicLib::AuxAngle;
using ::GeographicLib::AuxLatitude;
using ::GeographicLib::AzimuthalEquidistant;
using ::GeographicLib::CassiniSoldner;
using ::GeographicLib::CircularEngine;
using ::GeographicLib::Constants;
using ::GeographicLib::DAuxLatitude;
using ::GeographicLib::DMS;
using ::GeographicLib::DST;
using ::GeographicLib::Ellipsoid;
using ::GeographicLib::EllipticFunction;
using ::GeographicLib::GARS;
using ::GeographicLib::GeoCoords;
using ::GeographicLib::Geocentric;
using ::GeographicLib::Geodesic;
using ::GeographicLib::GeodesicExact;
using ::GeographicLib::GeodesicLine;
using ::GeographicLib::GeodesicLineExact;
using ::GeographicLib::GeographicErr;
using ::GeographicLib::Geohash;
using ::GeographicLib::Geoid;
using ::GeographicLib::Georef;
using ::GeographicLib::Gnomonic;
using ::GeographicLib::GravityCircle;
using ::GeographicLib::GravityModel;
using ::GeographicLib::Intersect;
using ::GeographicLib::LambertConformalConic;
using ::GeographicLib::LocalCartesian;
using ::GeographicLib::MGRS;
using ::GeographicLib::MagneticCircle;
using ::GeographicLib::MagneticModel;
using ::GeographicLib::Math;
using ::GeographicLib::NearestNeighbor;
using ::GeographicLib::NormalGravity;
using ::GeographicLib::OSGB;
using ::GeographicLib::PolarStereographic;
using ::GeographicLib::PolygonArea;
using ::GeographicLib::PolygonAreaExact;
using ::GeographicLib::PolygonAreaRhumb;
using ::GeographicLib::PolygonAreaT;
using ::GeographicLib::Rhumb;
using ::GeographicLib::RhumbLine;
using ::GeographicLib::SphericalEngine;
using ::GeographicLib::SphericalHarmonic;
using ::GeographicLib::SphericalHarmonic1;
using ::GeographicLib::SphericalHarmonic2;
using ::GeographicLib::TransverseMercator;
using ::GeographicLib::TransverseMercatorExact;
using ::GeographicLib::Trigfun;
using ::GeographicLib::TrigfunExt;
using ::GeographicLib::UTMUPS;
using ::GeographicLib::Utility;
}

export namespace GeographicLib::Triaxial {
// types
using ::GeographicLib::Triaxial::Cartesian3;
using ::GeographicLib::Triaxial::Conformal3;
using ::GeographicLib::Triaxial::Ellipsoid3;
using ::GeographicLib::Triaxial::Geodesic3;
using ::GeographicLib::Triaxial::GeodesicLine3;
}
