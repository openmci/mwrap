// compat.h3 through <h3api.h>.
#include <cstdint>

#include <h3api.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_cell{"a point, its cell and its neighbours", tag{"compat"}, [] {
    const LatLng point{degsToRads(37.769377), degsToRads(-122.388903)};
    H3Index cell = H3_NULL;
    expect(fatal(latLngToCell(&point, 9, &cell) == E_SUCCESS));
    expect(eq(cell, H3Index{0x89283082e73ffffULL}));
    std::int64_t size = 0;
    expect(maxGridDiskSize(2, &size) == E_SUCCESS);
    expect(eq(size, std::int64_t{19}));
}};
