// compat.range-v3 through its headers, without the module.
#include <range/v3/all.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest headers{"the headers compile and a pipeline runs", tag{"compat"}, [] {
    int sum = 0;
    for (int value : ranges::views::iota(1, 11) | ranges::views::filter([](int i) { return i % 2 == 0; }))
        sum += value;
    expect(sum == 30);
}};
