// The kept macros, with the header included before the import.
#include <mwrap/range_v3/macros.hpp>
import std;
import mcpplibs.mwrap.range_v3;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
CPP_template(class T)(requires ranges::integral<T>)
T twice(T value) {
    return 2 * value;
}
}  // namespace

UTest macros{"CPP_template constrains and RANGES_FOR iterates", tag{"api"}, [] {
    expect(twice(21) == 42);
    int sum = 0;
    RANGES_FOR(int i, ranges::views::iota(0, 5)) sum += i;
    expect(sum == 10);
}};
