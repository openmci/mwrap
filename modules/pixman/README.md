# pixman

[pixman](https://www.pixman.org) 0.46.4, built in: `compat.pixman` builds the library (MIT), with its SSE2 and SSSE3
paths on x86_64 and NEON on aarch64, and these units make it a module. Upstream record:
[upstreams/pixman](../../upstreams/pixman/upstream.toml).

| Feature | Modules |
|---|---|
| `pixman` | `import mcpplibs.mwrap.pixman;`: images, compositing, regions, transforms, gradients, trapezoids and glyphs, re-exporting `mcpplibs.mwrap.pixman.macros` |

Platforms: Linux. `compat.pixman` is a Linux package; on macOS and Windows turning the feature on does not resolve.

The constants are in `mcpplibs::mwrap::pixman::macros`, and the computing macros are `constexpr` functions there
under their own names (`pixman_int_to_fixed`, `pixman_fixed_to_double`, `PIXMAN_FORMAT_BPP`, ...).
`pixman_fixed_mod_2` is not part of the module: upstream defines it with a name nothing declares.

```cpp
#include <cstdint>
import mcpplibs.mwrap.pixman;

std::uint32_t pixels[64 * 64] = {};
pixman_image_t* image = pixman_image_create_bits_no_clear(PIXMAN_a8r8g8b8, 64, 64, pixels, 64 * 4);
const pixman_color_t red{0xffff, 0, 0, 0xffff};
const pixman_rectangle16_t box{8, 8, 16, 16};
pixman_image_fill_rectangles(PIXMAN_OP_SRC, image, &red, 1, &box);
pixman_image_unref(image);
```

Tests: [tests/](tests) (`python3 tools/test_module.py pixman`), all on buffers in memory. Export audit:
[surface.toml](surface.toml).
