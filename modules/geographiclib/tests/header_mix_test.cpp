// A unit that includes <GeographicLib/Geodesic.hpp> and imports the module: every #include before the first
// import.
#include <GeographicLib/Geodesic.hpp>

import mcpplibs.mwrap.geographiclib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    const GeographicLib::Geodesic* earth = &GeographicLib::Geodesic::WGS84();
    expect(near(earth->EquatorialRadius(), GeographicLib::Constants::WGS84_a(), 0.0));
}};
