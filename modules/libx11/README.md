# libx11

[libX11](https://gitlab.freedesktop.org/xorg/lib/libx11) 1.8.13 (Xlib), built in: `compat.x11` builds the shared
library (`libX11.so.6`, over `compat.xcb`), and these units make it a module. Upstream record:
[upstreams/libx11](../../upstreams/libx11/upstream.toml).

| Feature | Modules |
|---|---|
| `libx11` | `import mcpplibs.mwrap.libx11;`: Xlib, Xutil, Xrm, XKB, Xcms, Xlib-xcb, re-exporting `mcpplibs.mwrap.libx11.macros` |

Platforms: Linux. `compat.x11` is a Linux package; on macOS and Windows turning the feature on does not resolve.

The module covers `<X11/Xlib.h>`, `<X11/Xutil.h>`, `<X11/Xresource.h>`, `<X11/XKBlib.h>`,
`<X11/extensions/XKBgeom.h>`, `<X11/Xlocale.h>`, `<X11/Xcms.h>`, `<X11/Xlib-xcb.h>` and `<X11/cursorfont.h>`, with
the protocol headers they include (`X.h`, `Xatom.h`, `keysym.h`, `XKB.h`, `XKBstr.h`). `Xlibint.h`, the
interface of extension libraries, is not part of it, and neither are the extension libraries (Xext, Xrandr, Xi,
...), which are other packages.

Constants (`KeyPress`, `XK_Escape`, `XA_WM_NAME`, `None`, `True`, ...) are in
`mcpplibs::mwrap::libx11::macros`, with `Bool` and `Status` as aliases of `int`, and so are the function-like
macros as functions (`DefaultScreen`, `RootWindow`, `ConnectionNumber`, `XGetPixel`, `XkbKeyNumSyms`, ...); one
that names a member of a structure gives a reference, as the macro does. `XkbIsModAction` is left out:
upstream's definition names a symbol nothing declares.

```cpp
import mcpplibs.mwrap.libx11;
using namespace mcpplibs::mwrap::libx11::macros;

Display* display = XOpenDisplay(nullptr);
Window window = XCreateSimpleWindow(display, DefaultRootWindow(display), 0, 0, 320, 200, 0, 0, 0);
XMapWindow(display, window);
XFlush(display);
```

In a unit that also includes `<X11/Xlib.h>`, the header's macros are the ones in effect (`None`, `True`, `Bool`
replace the names): spell the constants without the `macros` qualification there.

Tests: [tests/](tests) (`python3 tools/test_module.py libx11`). They need no display: the parts of Xlib that work
on memory, and a session with a small X server the test runs on a loopback port. Nothing is drawn. Export audit:
[surface.toml](surface.toml).
