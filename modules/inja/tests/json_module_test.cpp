// inja::json is the type of the nlohmann.json module: a program may import both.
import std;
import nlohmann.json;
import mcpplibs.mwrap.inja;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace nlohmann::literals;

static_assert(std::is_same_v<inja::json, nlohmann::json>);

UTest both{"data made with the nlohmann.json module renders", tag{"api"}, [] {
    const nlohmann::json data = R"({"planets": ["Mercury", "Venus"]})"_json;
    expect(eq(inja::render("{% for p in planets %}{{ p }};{% endfor %}", data), std::string{"Mercury;Venus;"}));
    nlohmann::json more = {{"n", 6}, {"m", 7}};
    expect(eq(inja::render("{{ n * m }}", more), std::string{"42"}));
}};
