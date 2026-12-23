// XCB against a small X server of the test on a loopback port (fake_x_server.h): the connection setup,
// requests with replies, properties, an event sent back, and a connection that fails.
#include <cstdlib>
#include <mwrap/xcb/macros.hpp>
#include <memory>
#include <string_view>
#include <unistd.h>
#include "fake_x_server.h"

import mcpplibs.mwrap.xcb;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::xcb::macros;

static_assert(XCB_NONE == 0);
static_assert(XCB_COPY_FROM_PARENT == 0);
static_assert(XCB_KEY_PRESS == 2);
static_assert(XCB_ATOM_WM_NAME == 39);
static_assert(XCB_TYPE_PAD(int, 1) == 3);

namespace {
template <class T> using reply_ptr = std::unique_ptr<T, void (*)(void*)>;
template <class T> reply_ptr<T> take(T* reply) { return {reply, std::free}; }
}  // namespace

UTest session{"a session with a server on the loopback", tag{"xcb"}, [] {
    ::setenv("XAUTHORITY", "/dev/null", 1);
    ::alarm(60);  // a reply that never comes ends the test instead of hanging it
    fake_x::Server server;
    expect(fatal(server.display >= 0));
    int screen_number = -1;
    xcb_connection_t* c = xcb_connect(server.name().c_str(), &screen_number);
    expect(fatal(eq(xcb_connection_has_error(c), 0)));
    expect(eq(screen_number, 0));

    const xcb_setup_t* setup = xcb_get_setup(c);
    expect(eq(xcb_setup_vendor_length(setup), 4));
    expect(eq(std::string_view{xcb_setup_vendor(setup), 4}, "fake"));
    xcb_screen_t* screen = xcb_setup_roots_iterator(setup).data;
    expect(fatal(screen != nullptr));
    expect(eq(screen->width_in_pixels, 1024));
    expect(eq(screen->height_in_pixels, 768));
    expect(eq(screen->root_depth, 24));

    const auto atom = take(xcb_intern_atom_reply(c, xcb_intern_atom(c, 0, 10, "MWRAP_TEST"), nullptr));
    expect(fatal(atom != nullptr));
    expect(atom->atom != XCB_ATOM_NONE);
    const auto name = take(xcb_get_atom_name_reply(c, xcb_get_atom_name(c, atom->atom), nullptr));
    expect(fatal(name != nullptr));
    expect(eq(std::string_view{xcb_get_atom_name_name(name.get()),
                               static_cast<std::size_t>(xcb_get_atom_name_name_length(name.get()))},
              "MWRAP_TEST"));

    const xcb_window_t window = xcb_generate_id(c);
    const std::uint32_t values[] = {screen->white_pixel, XCB_EVENT_MASK_EXPOSURE};
    xcb_create_window(c, XCB_COPY_FROM_PARENT, window, screen->root, 10, 20, 320, 200, 2,
                      XCB_WINDOW_CLASS_INPUT_OUTPUT, screen->root_visual,
                      XCB_CW_BACK_PIXEL | XCB_CW_EVENT_MASK, values);
    xcb_change_property(c, XCB_PROP_MODE_REPLACE, window, XCB_ATOM_WM_NAME, XCB_ATOM_STRING, 8, 8,
                        "a window");
    xcb_map_window(c, window);
    const auto title = take(xcb_get_property_reply(
        c, xcb_get_property(c, 0, window, XCB_ATOM_WM_NAME, XCB_ATOM_STRING, 0, 64), nullptr));
    expect(fatal(title != nullptr));
    expect(eq(std::string_view{static_cast<const char*>(xcb_get_property_value(title.get())),
                               static_cast<std::size_t>(xcb_get_property_value_length(title.get()))},
              "a window"));

    const auto geometry = take(xcb_get_geometry_reply(c, xcb_get_geometry(c, window), nullptr));
    expect(fatal(geometry != nullptr));
    expect(eq(geometry->width, 320));
    expect(eq(geometry->height, 200));

    const auto extension = take(xcb_query_extension_reply(c, xcb_query_extension(c, 7, "MISSING"), nullptr));
    expect(fatal(extension != nullptr));
    expect(eq(static_cast<int>(extension->present), 0));

    xcb_client_message_event_t sent{};
    sent.response_type = XCB_CLIENT_MESSAGE;
    sent.format = 32;
    sent.window = window;
    sent.type = atom->atom;
    sent.data.data32[0] = 42;
    xcb_send_event(c, 0, window, XCB_EVENT_MASK_NO_EVENT, reinterpret_cast<const char*>(&sent));
    expect(xcb_flush(c) > 0);
    const auto event = take(xcb_wait_for_event(c));
    expect(fatal(event != nullptr));
    expect(eq(event->response_type & 0x7f, XCB_CLIENT_MESSAGE));
    const auto* message = reinterpret_cast<const xcb_client_message_event_t*>(event.get());
    expect(eq(message->type, atom->atom));
    expect(eq(message->data.data32[0], 42u));

    xcb_destroy_window(c, window);
    xcb_disconnect(c);
    ::alarm(0);
}};

UTest names{"a display name parses, and a connection that cannot be made reports it", tag{"xcb"}, [] {
    char* host = nullptr;
    int display = -1, screen = -1;
    expect(xcb_parse_display("example.invalid:3.1", &host, &display, &screen) != 0);
    expect(eq(std::string_view{host}, "example.invalid"));
    expect(eq(display, 3));
    expect(eq(screen, 1));
    std::free(host);
    xcb_connection_t* c = xcb_connect("not a display", nullptr);
    expect(xcb_connection_has_error(c) != 0);
    xcb_disconnect(c);
}};
