// A Lua state from C++: scripts, values both ways, functions both ways, errors, tables, environments,
// coroutines.
import std;
import mcpplibs.mwrap.sol2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

static_assert(mcpplibs::mwrap::sol2::macros::SOL_LUA_VERSION == 504);
static_assert(mcpplibs::mwrap::sol2::macros::SOL_VERSION_MAJOR == 3);

UTest values{"values cross between a script and C++", tag{"api"}, [] {
    sol::state lua;
    lua.open_libraries(sol::lib::base);
    lua.script("x = 1 + 2; name = 'mwrap'");
    expect(eq(lua.get<int>("x"), 3));
    const std::string name = lua["name"];
    expect(eq(name, "mwrap"));
    lua["y"] = 40;
    const int sum = lua.script("return x + y");
    expect(eq(sum, 43));
    const sol::optional<int> missing = lua["missing"];
    expect(!missing.has_value());
    expect(!lua["missing"].valid());
    int number = 0;
    std::string text;
    sol::tie(number, text) = lua.script("return 7, 'seven'");
    expect(eq(number, 7));
    expect(eq(text, "seven"));
}};

UTest functions{"functions are called in both directions", tag{"api"}, [] {
    sol::state lua;
    lua.set_function("add", [](int a, int b) { return a + b; });
    const int five = lua.script("return add(2, 3)");
    expect(eq(five, 5));
    lua.script("function twice(v) return v * 2 end");
    const sol::function twice = lua["twice"];
    const int result = twice(21);
    expect(eq(result, 42));
    lua.set_function("kind", sol::overload([](int) { return 1; }, [](const std::string&) { return 2; }));
    const int kinds = lua.script("return kind(1) * 10 + kind('a')");
    expect(eq(kinds, 12));
    lua.set_function("count", [](sol::variadic_args args) { return static_cast<int>(args.size()); });
    const int count = lua.script("return count(1, 2, 3)");
    expect(eq(count, 3));
}};

UTest errors{"a script error is a result, not a panic", tag{"api"}, [] {
    sol::state lua;
    lua.open_libraries(sol::lib::base);
    const auto result = lua.safe_script("error('boom')", sol::script_pass_on_error);
    expect(fatal(!result.valid()));
    const sol::error error = result;
    expect(std::string_view{error.what()}.contains("boom"));
    lua.script("function fails() error('later') end");
    const sol::protected_function fails = lua["fails"];
    const sol::protected_function_result outcome = fails();
    expect(!outcome.valid());
    bool thrown = false;
    try {
        lua.script("this is not lua");
    } catch (const sol::error&) {
        thrown = true;
    }
    expect(thrown);
}};

UTest tables{"tables, enumerations and environments", tag{"api"}, [] {
    sol::state lua;
    sol::table table = lua.create_table();
    table["a"] = 1;
    table["b"] = 2;
    int sum = 0;
    for (const auto& [key, value] : table) sum += value.as<int>();
    expect(eq(sum, 3));
    lua["list"] = sol::as_table(std::vector<int>{1, 2, 3});
    const int length = lua.script("return #list");
    expect(eq(length, 3));
    lua.new_enum("Color", "red", 1, "green", 2);
    const int green = lua.script("return Color.green");
    expect(eq(green, 2));
    sol::environment env(lua, sol::create, lua.globals());
    lua.script("inside = 5", env);
    expect(eq(env["inside"].get<int>(), 5));
    expect(!lua["inside"].valid());
}};

UTest coroutines{"a coroutine yields its values", tag{"api"}, [] {
    sol::state lua;
    lua.open_libraries(sol::lib::base, sol::lib::coroutine);
    lua.script("function gen() coroutine.yield(1); coroutine.yield(2); return 3 end");
    sol::thread runner = sol::thread::create(lua);
    sol::coroutine gen = runner.state()["gen"];
    const int first = gen();
    const int second = gen();
    const int last = gen();
    expect(eq(first * 100 + second * 10 + last, 123));
    expect(!gen.runnable());
}};
