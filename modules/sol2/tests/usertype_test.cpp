// User types: members, methods, constructors, operators, properties, inheritance, containers, and the
// customization points a type of the program supplies.
#include <mwrap/sol2/macros.hpp>

import std;
import mcpplibs.mwrap.sol2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

struct Vec {
    double x = 0, y = 0;
    double length() const { return std::sqrt(x * x + y * y); }
    Vec operator+(const Vec& other) const { return {x + other.x, y + other.y}; }
};
struct Account {
    int cents = 0;
    int balance() const { return cents; }
    void deposit(int value) { cents = value; }
};
struct Shape {
    virtual ~Shape() = default;
    virtual int sides() const { return 0; }
};
struct Square : Shape {
    int sides() const override { return 4; }
};
SOL_BASE_CLASSES(Square, Shape);
SOL_DERIVED_CLASSES(Shape, Square);

namespace geo {
struct Id {
    int value;
};
int sol_lua_push(sol::types<Id>, lua_State* state, const Id& id) { return sol::stack::push(state, id.value); }
Id sol_lua_get(sol::types<Id>, lua_State* state, int index, sol::stack::record& tracking) {
    tracking.use(1);
    return Id{sol::stack::get<int>(state, index)};
}
// sol2 checks a value before it gets it (its safe getters, on by default in a debug build).
template <class Handler>
bool sol_lua_check(sol::types<Id>, lua_State* state, int index, Handler&& handler, sol::stack::record& tracking) {
    tracking.use(1);
    return sol::stack::check<int>(state, index, handler);
}
}  // namespace geo

UTest usertypes{"a C++ type used from a script", tag{"api"}, [] {
    sol::state lua;
    lua.new_usertype<Vec>("Vec", sol::constructors<Vec(), Vec(double, double)>(), "x", &Vec::x, "y", &Vec::y,
                          "length", &Vec::length, sol::meta_function::addition, &Vec::operator+);
    lua.script("v = Vec.new(3, 4); w = v + Vec.new(1, 1); l = v:length(); v.x = 6");
    expect(eq(lua.get<double>("l"), 5.0));
    const Vec& w = lua["w"];
    expect(eq(w.x, 4.0) and eq(w.y, 5.0));
    expect(eq(lua.get<Vec&>("v").x, 6.0));
}};

UTest properties{"a property runs the getter and the setter", tag{"api"}, [] {
    sol::state lua;
    lua.new_usertype<Account>("Account", "balance", sol::property(&Account::balance, &Account::deposit));
    Account account;
    lua["account"] = &account;
    lua.script("account.balance = 250; seen = account.balance");
    expect(eq(account.cents, 250));
    expect(eq(lua.get<int>("seen"), 250));
}};

UTest inheritance{"a derived object passes where the base is asked for", tag{"api"}, [] {
    sol::state lua;
    lua.new_usertype<Shape>("Shape", "sides", &Shape::sides);
    lua.new_usertype<Square>("Square", sol::base_classes, sol::bases<Shape>());
    lua.set_function("count", [](Shape& shape) { return shape.sides(); });
    Square square;
    lua["square"] = &square;
    const int sides = lua.script("return count(square) + square:sides()");
    expect(eq(sides, 8));
}};

UTest containers{"a C++ container changed from a script", tag{"api"}, [] {
    sol::state lua;
    lua.open_libraries(sol::lib::base);
    std::vector<int> numbers{1, 2, 3};
    lua["numbers"] = &numbers;
    lua.script("numbers:add(4); numbers[1] = 10");
    expect(eq(numbers.size(), std::size_t{4}));
    expect(eq(numbers.front(), 10));
    std::map<std::string, int> ages{{"ada", 36}};
    lua["ages"] = &ages;
    lua.script("ages.alan = 41");
    expect(eq(ages["alan"], 41));
}};

UTest customization{"the program's own push and get", tag{"api"}, [] {
    sol::state lua;
    lua["id"] = geo::Id{9};
    const int doubled = lua.script("return id * 2");
    expect(eq(doubled, 18));
    const geo::Id id = lua["id"];
    expect(eq(id.value, 9));
    expect(eq(lua_gettop(lua.lua_state()), 0));
}};
