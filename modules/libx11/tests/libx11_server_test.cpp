// Xlib against a small X server of the test on a loopback port (fake_x_server.h): the connection setup, the
// screen's macros, atoms, a window's name, and an event sent back.
#include <cstdlib>
#include <string_view>
#include <unistd.h>
#include "fake_x_server.h"

import mcpplibs.mwrap.libx11;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libx11::macros;

UTest session{"a session with a server on the loopback", tag{"libx11"}, [] {
    ::setenv("XAUTHORITY", "/dev/null", 1);
    ::alarm(60);  // a reply that never comes ends the test instead of hanging it
    fake_x::Server server;
    expect(fatal(server.display >= 0));
    Display* display = XOpenDisplay(server.name().c_str());
    expect(fatal(display != nullptr));

    expect(eq(ScreenCount(display), 1));
    expect(eq(DefaultScreen(display), 0));
    expect(eq(DisplayWidth(display, 0), 1024));
    expect(eq(DisplayHeight(display, 0), 768));
    expect(eq(DefaultDepth(display, 0), 24));
    expect(eq(RootWindow(display, 0), static_cast<Window>(0x100)));
    expect(eq(std::string_view{ServerVendor(display)}, "fake"));
    expect(eq(VendorRelease(display), 12101013));
    expect(eq(ProtocolVersion(display), X_PROTOCOL));
    expect(ConnectionNumber(display) >= 0);

    const Atom atom = XInternAtom(display, "MWRAP_TEST", False);
    expect(atom != None);
    expect(eq(XInternAtom(display, "MWRAP_TEST", False), atom));
    char* name = XGetAtomName(display, atom);
    expect(fatal(name != nullptr));
    expect(eq(std::string_view{name}, "MWRAP_TEST"));
    XFree(name);

    const Window window = XCreateSimpleWindow(display, DefaultRootWindow(display), 10, 20, 320, 200, 2,
                                              BlackPixel(display, 0), WhitePixel(display, 0));
    XStoreName(display, window, "a window");
    XMapWindow(display, window);
    char* title = nullptr;
    expect(fatal(XFetchName(display, window, &title) != 0));
    expect(eq(std::string_view{title}, "a window"));
    XFree(title);

    Window root{};
    int x = 0, y = 0;
    unsigned int width = 0, height = 0, border = 0, depth = 0;
    expect(XGetGeometry(display, window, &root, &x, &y, &width, &height, &border, &depth) != 0);
    expect(eq(width, 320u));
    expect(eq(height, 200u));

    XEvent sent{};
    sent.xclient.type = ClientMessage;
    sent.xclient.window = window;
    sent.xclient.message_type = atom;
    sent.xclient.format = 32;
    sent.xclient.data.l[0] = 42;
    expect(XSendEvent(display, window, False, NoEventMask, &sent) != 0);
    XSync(display, False);
    expect(fatal(XPending(display) > 0));
    XEvent got{};
    XNextEvent(display, &got);
    expect(eq(got.type, ClientMessage));
    expect(got.xclient.send_event != 0);
    expect(eq(got.xclient.message_type, atom));
    expect(eq(got.xclient.data.l[0], 42L));

    expect(XGetXCBConnection(display) != nullptr);
    XDestroyWindow(display, window);
    XCloseDisplay(display);
    ::alarm(0);
}};
