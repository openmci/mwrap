// compat.xtensor and compat.xtl by themselves, through their headers.
#include <xtensor/containers/xarray.hpp>
#include <xtensor/core/xmath.hpp>
#include <xtl/xoptional.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"a broadcast sum", tag{"compat"}, [] {
    const xt::xarray<int> a{{1, 2}, {3, 4}};
    const xt::xarray<int> row{10, 20};
    const xt::xarray<int> sum = a + row;
    expect(sum(1, 1) == 24);
}};

UTest optional{"an xtl optional", tag{"compat"}, [] {
    const xtl::xoptional<int> value{3};
    expect(value.has_value() && value.value() == 3);
}};
