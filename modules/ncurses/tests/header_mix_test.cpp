// The header and the module in one translation unit: the same entities.
#include <curses.h>

import mcpplibs.mwrap.ncurses;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest ncurses_header_mix{"a pad made through the module answers the header's macros", tag{"header mix"}, [] {
    expect(eq(COLOR_BLUE, 4));
    expect(::curses_version() != nullptr);
    expect(COLOR_PAIR(1) == (1u << 8));
}};
