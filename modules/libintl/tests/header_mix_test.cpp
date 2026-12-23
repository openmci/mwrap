// <libintl.h> and the module in one unit.
#include <libintl.h>

#include <string>

import mcpplibs.mwrap.libintl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header and the module name the same functions", tag{"libintl"}, [] {
    expect(eq(std::string{gettext("unchanged")}, std::string{"unchanged"}));
    char* (*from_module)(const char*) = &::gettext;
    expect(eq(std::string{from_module("still")}, std::string{"still"}));
}};
