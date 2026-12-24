// An enum of the program converts after PQXX_DECLARE_ENUM_CONVERSION (<mwrap/libpqxx/macros.hpp>).
#include <mwrap/libpqxx/macros.hpp>

import std;
import mcpplibs.mwrap.libpqxx;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

enum class Colour : int { red = 1, green = 2 };

namespace pqxx {
PQXX_DECLARE_ENUM_CONVERSION(Colour);
}

UTest enum_conversion{"an enum converts to its number and back", tag{"api"}, [] {
    expect(pqxx::to_string(Colour::green) == "2");
    expect(pqxx::from_string<Colour>("1") == Colour::red);
    expect(pqxx::name_type<Colour>() == "Colour");
}};
