// A unit that includes Frozen's header and imports the module: every #include before the first import.
#include <frozen/string.h>
#include <frozen/unordered_map.h>

import std;
import mcpplibs.mwrap.frozen;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    static constexpr auto table = frozen::make_unordered_map<frozen::string, int>({{"a", 1}, {"b", 2}});
    static constexpr auto set = frozen::make_set<int>({3, 1, 2});  // make_set only the module declares here
    static_assert(table.at("b") == 2);
    expect(eq(*set.begin(), 1));
}};
