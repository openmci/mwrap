# xcb

[XCB](https://xcb.freedesktop.org) (libxcb 1.17.0), built in: `compat.xcb` builds the shared library
(`libxcb.so.1`), and these units make it a module. Upstream record:
[upstreams/xcb](../../upstreams/xcb/upstream.toml).

| Feature | Modules |
|---|---|
| `xcb` | `import mcpplibs.mwrap.xcb;`: the core library and the core protocol, re-exporting `mcpplibs.mwrap.xcb.macros` |

Platforms: Linux. `compat.xcb` is a Linux package; on macOS and Windows turning the feature on does not resolve.

`compat.xcb` builds the core protocol (`xproto`, `bigreq`, `xc_misc`), so the module has no extension of libxcb
(`xcb/randr.h`, `xcb/shm.h`, ...) and none of the xcb-util libraries. The constants are in
`mcpplibs::mwrap::xcb::macros`; `XCB_TYPE_PAD`, which takes a type, is a macro of `<mwrap/xcb/macros.hpp>`.

```cpp
import mcpplibs.mwrap.xcb;

xcb_connection_t* c = xcb_connect(nullptr, nullptr);
if (!xcb_connection_has_error(c)) {
    xcb_screen_t* screen = xcb_setup_roots_iterator(xcb_get_setup(c)).data;
    // screen->width_in_pixels, screen->height_in_pixels, ...
}
xcb_disconnect(c);
```

Tests: [tests/](tests) (`python3 tools/test_module.py xcb`). They need no display: a session with a small X
server the test runs on a loopback port. Nothing is drawn. Export audit: [surface.toml](surface.toml).
