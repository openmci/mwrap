# libgpiod

[libgpiod](https://git.kernel.org/pub/scm/libs/libgpiod/libgpiod.git/about/) 2.3.2, the C library of the Linux
GPIO character device, built in: `compat.libgpiod` builds the library (LGPL-2.1-or-later) and these units make
it a module. Upstream record: [upstreams/libgpiod](../../upstreams/libgpiod/upstream.toml).

| Feature | Modules |
|---|---|
| `libgpiod` | `import mcpplibs.mwrap.libgpiod;`: the interface of `<gpiod.h>` |

Platforms: Linux. `compat.libgpiod` is a Linux package; on macOS and Windows turning the feature on does not
resolve. Using a line needs a GPIO chip (`/dev/gpiochip*`) that the program may open, and the version 2 of the
kernel's character device interface (Linux 5.10).

The library is linked statically, under the LGPL-2.1: a program distributed with it has to let its user relink
it with a changed libgpiod.

The tools of upstream (`gpiodetect`, `gpioget`, ..., GPL) and its language bindings are not part of the package.

```cpp
import mcpplibs.mwrap.libgpiod;

gpiod_chip* chip = gpiod_chip_open("/dev/gpiochip0");
gpiod_line_settings* settings = gpiod_line_settings_new();
gpiod_line_settings_set_direction(settings, GPIOD_LINE_DIRECTION_OUTPUT);
gpiod_line_config* config = gpiod_line_config_new();
const unsigned int offset = 17;
gpiod_line_config_add_line_settings(config, &offset, 1, settings);
gpiod_line_request* request = gpiod_chip_request_lines(chip, nullptr, config);
gpiod_line_request_set_value(request, offset, GPIOD_LINE_VALUE_ACTIVE);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libgpiod`); they need no hardware and no privileges, so
requesting and reading lines is not tested. Export audit: [surface.toml](surface.toml).
