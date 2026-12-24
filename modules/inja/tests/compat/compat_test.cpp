// compat.inja over compat.nlohmann-json, through the headers.
#include <inja/inja.hpp>
#include <nlohmann/json.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"the headers render", tag{"compat"}, [] {
    nlohmann::json data;
    data["who"] = "compat";
    expect(eq(inja::render("hello {{ who }}", data), std::string{"hello compat"}));
    expect(eq(NLOHMANN_JSON_VERSION_MAJOR, 3));
}};
