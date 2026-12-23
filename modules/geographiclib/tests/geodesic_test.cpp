// Geodesics: the inverse and direct problems against upstream's documented values, a line, areas.
import std;
import mcpplibs.mwrap.geographiclib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace GeographicLib;
namespace macros = mcpplibs::mwrap::geographiclib::macros;

static_assert(macros::GEOGRAPHICLIB_VERSION == macros::GEOGRAPHICLIB_VERSION_NUM(2, 8, 0));
static_assert(Math::hd == 180 && Math::qd == 90);

UTest inverse_direct{"JFK to Paris, and back by the direct problem", tag{"geodesic"}, [] {
    const Geodesic& earth = Geodesic::WGS84();
    double distance = 0, azimuth1 = 0, azimuth2 = 0;
    earth.Inverse(40.6, -73.8, 49.0 + 1.0 / 60, 2.0 + 33.0 / 60, distance, azimuth1, azimuth2);
    expect(near(distance, 5853226.0, 0.5));
    expect(near(azimuth1, 53.47022, 1e-5));
    expect(near(azimuth2, 111.59367, 1e-5));

    double latitude = 0, longitude = 0;
    earth.Direct(40.6, -73.8, azimuth1, distance, latitude, longitude);
    expect(near(latitude, 49.0 + 1.0 / 60, 1e-9));
    expect(near(longitude, 2.0 + 33.0 / 60, 1e-9));

    const GeodesicLine line = earth.InverseLine(40.6, -73.8, 49.0 + 1.0 / 60, 2.0 + 33.0 / 60);
    double middle_lat = 0, middle_lon = 0;
    line.Position(line.Distance() / 2, middle_lat, middle_lon);
    expect(near(middle_lat, 51.6, 0.05)) << "near the great circle's midpoint on a sphere";

    double exact = 0;
    GeodesicExact::WGS84().Inverse(40.6, -73.8, 49.0 + 1.0 / 60, 2.0 + 33.0 / 60, exact);
    expect(near(exact, distance, 1e-6));
}};

UTest areas{"the perimeter and area of a polygon", tag{"geodesic"}, [] {
    PolygonArea polygon(Geodesic::WGS84());
    for (const auto [lat, lon] : {std::pair{0.0, 0.0}, {0.0, 1.0}, {1.0, 1.0}, {1.0, 0.0}})
        polygon.AddPoint(lat, lon);
    double perimeter = 0, area = 0;
    expect(eq(polygon.Compute(false, true, perimeter, area), 4u));
    expect(near(perimeter, 443770.9, 1.0));
    expect(near(area, 1.23087788e10, 1e4));

    Accumulator<> sum;
    sum += 1e20;
    sum += 1.0;
    sum += -1e20;
    expect(eq(sum(), 1.0)) << "the accumulator keeps the low bits";
}};

UTest triaxial{"on a sphere the triaxial geodesic is the great circle", tag{"triaxial"}, [] {
    const Triaxial::Geodesic3 sphere(Triaxial::Ellipsoid3(1.0, 1.0, 1.0));
    double distance = 0;
    double azimuth1 = 0, azimuth2 = 0;
    sphere.Inverse(0, 0, 0, 90, distance, azimuth1, azimuth2);
    expect(near(distance, std::numbers::pi / 2, 1e-12));
}};
