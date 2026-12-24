// compat.sol2 by itself, through its headers.
#include <sol/sol.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"a function registered and called from a script", tag{"compat"}, [] {
    sol::state lua;
    lua.set_function("add", [](int a, int b) { return a + b; });
    const int five = lua.script("return add(2, 3)");
    expect(five == 5);
}};
