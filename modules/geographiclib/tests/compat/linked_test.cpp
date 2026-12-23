// compat.geographiclib through its headers: the library is linked and called.
#include <GeographicLib/Geodesic.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    double distance = 0;
    GeographicLib::Geodesic::WGS84().Inverse(0, 0, 0, 1, distance);
    expect(near(distance, 111319.49, 0.01));
}};
