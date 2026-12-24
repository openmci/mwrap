// The raw header and the module in one unit.
#include <inja/inja.hpp>

import mcpplibs.mwrap.inja;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include inja.hpp and import the module", tag{"header mix"}, [] {
    inja::json data;
    data["x"] = 41;
    expect(eq(inja::render("{{ x + 1 }}", data), std::string{"42"}));
}};
