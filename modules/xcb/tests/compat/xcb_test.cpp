#include <cstdlib>
#include <string_view>
#include <xcb/xcb.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"libxcb links and parses a display name", tag{"compat"}, [] {
    char* host = nullptr;
    int display = -1, screen = -1;
    expect(xcb_parse_display("host:2", &host, &display, &screen) != 0);
    expect(eq(std::string_view{host}, "host"));
    expect(eq(display, 2));
    std::free(host);
    expect(eq(sizeof(xcb_generic_event_t), std::size_t{36}));
}};
