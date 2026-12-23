// compat.cxxopts alone, through its header: a command line parsed.
#include <cxxopts.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest parse{"an integer option and a flag", tag{"compat"}, [] {
    cxxopts::Options options("t");
    options.add_options()("n,number", "a number", cxxopts::value<int>())("v", "a flag");
    const char* argv[] = {"t", "--number=41", "-v"};
    const auto result = options.parse(3, argv);
    expect(eq(result["number"].as<int>(), 41));
    expect(eq(result.count("v"), std::size_t{1}));
}};
