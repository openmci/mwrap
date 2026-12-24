// The raw headers and the module in one unit.
#include <xtensor/containers/xarray.hpp>

import mcpplibs.mwrap.xtensor;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include xarray.hpp and import the module", tag{"header mix"}, [] {
    const xt::xarray<int> a{1, 2, 3};
    expect(a(2) == 3);
}};
