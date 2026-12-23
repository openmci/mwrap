# libdrm

[libdrm](https://gitlab.freedesktop.org/mesa/drm) 2.4.134, built in: `compat.libdrm` builds the library (MIT)
as `libdrm.so.2`, and these units make it a module. Upstream record:
[upstreams/libdrm](../../upstreams/libdrm/upstream.toml).

| Feature | Modules |
|---|---|
| `libdrm` | `import mcpplibs.mwrap.libdrm;`: `<xf86drm.h>`, `<xf86drmMode.h>`, `<libsync.h>` and the driver interfaces of `include/drm`, re-exporting `mcpplibs.mwrap.libdrm.macros` |

Platforms: Linux. `compat.libdrm` is a Linux package; on macOS and Windows turning the feature on does not
resolve.

The constants are in `mcpplibs::mwrap::libdrm::macros`, with the computing macros as `constexpr` functions
there under their own names (`fourcc_code`, `DRM_FORMAT_MOD_ARM_AFBC`, `DRM_IO`, ...). The `static inline`
functions are adapted in `mcpplibs::mwrap::libdrm` (`sync_wait`, `sync_merge`, `sync_accumulate`,
`drmModeGetPropertyType`, `drm_property_type_is`, `drm_fourcc_canonicalize_nvidia_format_mod`). Macros that
take a type, paste names or declare a structure are in `<mwrap/libdrm/macros.hpp>`, to include before the
first import; it includes upstream's headers, so that unit writes their macros by the plain names.

Two headers are not part of the module because C++ cannot compile them: `msm_drm.h` has a member named `or`,
and `via_drm.h` includes a header the release does not ship. `nouveau_drm.h` has a member named `class`: it is
`class_` here.

```cpp
#include <cstdio>
#include <cstdlib>
import mcpplibs.mwrap.libdrm;
namespace macros = mcpplibs::mwrap::libdrm::macros;

char* name = drmGetFormatName(macros::DRM_FORMAT_XRGB8888);
std::puts(name);  // XR24
std::free(name);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libdrm`). They need no GPU, no display and no root:
modesetting, buffer allocation and the driver ioctls are not exercised. Export audit:
[surface.toml](surface.toml).
