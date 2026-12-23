#include <X11/Xlib.h>
#include <X11/Xutil.h>
#include <X11/keysym.h>
#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"libX11 links and converts a keysym name", tag{"compat"}, [] {
    expect(eq(std::string_view{XKeysymToString(XK_Tab)}, "Tab"));
    Region region = XCreateRegion();
    expect(XEmptyRegion(region) != 0);
    XDestroyRegion(region);
    expect(XOpenDisplay("127.0.0.1:1000000") == nullptr);
}};
