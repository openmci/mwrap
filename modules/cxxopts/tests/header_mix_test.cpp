// A unit that includes <cxxopts.hpp> and imports the module: every #include before the first import.
#include <cxxopts.hpp>

import std;
import mcpplibs.mwrap.cxxopts;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    cxxopts::Options options("t");
    options.add_options()("n", "a number", cxxopts::value<int>());
    const char* argv[] = {"t", "-n", "7"};
    const auto result = options.parse(3, argv);
    expect(eq(result["n"].as<int>(), 7));
    expect(eq(static_cast<int>(cxxopts::version.major), 3));  // the header's own object, in a unit that includes it
}};
