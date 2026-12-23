# libinput

[libinput](https://gitlab.freedesktop.org/libinput/libinput) 1.31.3, built in: `compat.libinput` builds the
library (MIT) over libevdev, mtdev and libudev-zero, and this unit makes it a module. Upstream record:
[upstreams/libinput](../../upstreams/libinput/upstream.toml).

| Feature | Modules |
|---|---|
| `libinput` | `import mcpplibs.mwrap.libinput;`: path and udev contexts, devices, events and their configuration |

Platforms: Linux. `compat.libinput` is a Linux package; on macOS and Windows turning the feature on does not
resolve.

`struct udev` and `struct udev_device` are libudev's: a unit that makes a udev context includes `<libudev.h>`,
which is `compat.libudev`'s (libudev-zero: it reads `/sys` and has no hotplug events from a udev daemon).
`compat.libinput` is built without Lua plugins and libwacom, and it has no built-in directory of device
quirks: set `LIBINPUT_QUIRKS_DIR` to use one.

```cpp
import mcpplibs.mwrap.libinput;

const libinput_interface interface{open_restricted, close_restricted};  // your functions
libinput* li = libinput_path_create_context(&interface, nullptr);
libinput_path_add_device(li, "/dev/input/event0");
libinput_dispatch(li);
while (libinput_event* event = libinput_get_event(li)) libinput_event_destroy(event);
libinput_unref(li);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libinput`). They need no input device, no seat and no
root: events, device configuration and hotplug are not exercised. Export audit: [surface.toml](surface.toml).
