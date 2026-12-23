// compat.frozen alone, through its headers: the include directory the descriptor gives, and a map built and read at
// compile time.
#include <frozen/bits/elsa_std.h>
#include <frozen/set.h>
#include <frozen/string.h>
#include <frozen/unordered_map.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
constexpr auto days = frozen::make_unordered_map<frozen::string, int>({{"mon", 1}, {"tue", 2}, {"wed", 3}});
constexpr auto primes = frozen::make_set<int>({7, 2, 5, 3});
static_assert(days.at("tue") == 2);
static_assert(primes.count(5) == 1 && primes.count(4) == 0);
}  // namespace

UTest compile_time{"a map and a set built at compile time", tag{"compat"}, [] {
    expect(eq(days.at("wed"), 3));
    expect(eq(days.count("sun"), 0u));
    expect(eq(*primes.begin(), 2));
}};
