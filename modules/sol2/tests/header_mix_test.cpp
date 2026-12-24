// The raw headers and the module in one unit.
#include <sol/sol.hpp>

import mcpplibs.mwrap.sol2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include sol.hpp and import the module", tag{"header mix"}, [] {
    sol::state lua;
    const int three = lua.script("return 1 + 2");
    expect(three == 3);
}};
