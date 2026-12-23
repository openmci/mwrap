// Projections and grids: known coordinates and round trips.
import std;
import mcpplibs.mwrap.geographiclib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace GeographicLib;

UTest utm_mgrs{"UTM and MGRS of Baghdad", tag{"grid"}, [] {
    int zone = 0;
    bool north = false;
    double x = 0, y = 0;
    UTMUPS::Forward(33.3, 44.4, zone, north, x, y);
    expect(eq(zone, 38));
    expect(north);
    std::string mgrs;
    MGRS::Forward(zone, north, x, y, 2, mgrs);
    expect(eq(mgrs, std::string("38SMB4484")));
    const GeoCoords point("38SMB4484");
    expect(near(point.Latitude(), 33.3, 0.02));
    expect(near(point.Longitude(), 44.4, 0.02));
    double latitude = 0, longitude = 0;
    UTMUPS::Reverse(zone, north, x, y, latitude, longitude);
    expect(near(latitude, 33.3, 1e-9));
    expect(near(longitude, 44.4, 1e-9));
}};

UTest round_trips{"each projection inverts itself", tag{"projection"}, [] {
    const auto check = [](auto&& forward, auto&& reverse) {
        double x = 0, y = 0, latitude = 0, longitude = 0;
        forward(47.3, 8.5, x, y);
        reverse(x, y, latitude, longitude);
        expect(near(latitude, 47.3, 1e-8));
        expect(near(longitude, 8.5, 1e-8));
    };
    const TransverseMercator& tm = TransverseMercator::UTM();
    check([&](double a, double o, double& x, double& y) { tm.Forward(9.0, a, o, x, y); },
          [&](double x, double y, double& a, double& o) { tm.Reverse(9.0, x, y, a, o); });
    const LambertConformalConic lambert(Constants::WGS84_a(), Constants::WGS84_f(), 46.0, 49.0, 1.0);
    check([&](double a, double o, double& x, double& y) { lambert.Forward(3.0, a, o, x, y); },
          [&](double x, double y, double& a, double& o) { lambert.Reverse(3.0, x, y, a, o); });
    const LocalCartesian local(47.0, 8.0, 0.0);
    check([&](double a, double o, double& x, double& y) {
              double z = 0;
              local.Forward(a, o, 0.0, x, y, z);
              expect(lt(z, 0.0)) << "the ellipsoid curves away from the tangent plane";
          },
          [&](double x, double y, double& a, double& o) {
              double z = 0, x0 = 0, y0 = 0, h = 0;
              local.Forward(47.3, 8.5, 0.0, x0, y0, z);
              local.Reverse(x, y, z, a, o, h);
          });
}};

UTest values{"geocentric coordinates, gravity, DMS, geohash and elliptic integrals", tag{"api"}, [] {
    double x = 0, y = 0, z = 0;
    Geocentric::WGS84().Forward(0, 0, 0, x, y, z);
    expect(near(x, 6378137.0, 1e-6));
    expect(near(z, 0.0, 1e-6));
    expect(near(NormalGravity::WGS84().SurfaceGravity(0.0), 9.7803253359, 1e-9));
    DMS::flag flag = DMS::NONE;
    expect(near(DMS::Decode("40d30'N", flag), 40.5, 1e-12));
    expect(flag == DMS::LATITUDE);
    std::string hash;
    Geohash::Forward(57.64911, 10.40744, 11, hash);
    expect(eq(hash, std::string("u4pruydqqvj")));
    expect(near(EllipticFunction(0.0).K(), std::numbers::pi / 2, 1e-14));
    const Angle right{90.0};
    expect(near(static_cast<double>(right.degrees0()), 90.0, 0.0));
}};

UTest errors{"a bad argument and a missing data file are GeographicErr", tag{"api"}, [] {
    expect(throws<GeographicErr>([] { GeoCoords point("not a place"); }));
    expect(throws<GeographicErr>([] { Geoid geoid("egm96-5", "/nonexistent-directory"); }));
}};

UTest neighbours{"a nearest-neighbour search over the caller's points", tag{"api"}, [] {
    const std::vector<double> points{0.0, 10.0, 20.0, 30.0};
    const auto gap = [](double a, double b) { return std::abs(a - b); };
    NearestNeighbor<double, double, decltype(gap)> set(points, gap);
    std::vector<int> found;
    expect(eq(set.Search(points, gap, 12.0, found, 1), 2.0));
    expect(fatal(eq(found.size(), std::size_t{1})));
    expect(eq(found.front(), 1));
}};
