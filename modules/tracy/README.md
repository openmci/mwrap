# tracy

The client of the [Tracy](https://github.com/wolfpld/tracy) frame profiler 0.15.1, built in (BSD-3-Clause).
`compat.tracy` builds upstream's one translation unit, `public/TracyClient.cpp`; these units make its headers a
module. Upstream record: [upstreams/tracy](../../upstreams/tracy/upstream.toml).

| Feature | What it does |
|---|---|
| `tracy` | `import mcpplibs.mwrap.tracy;` with an inert client: every macro is empty, no thread, no socket |
| `tracy-enable` | defines `TRACY_ENABLE` for the client and the program: the macros record |
| `tracy-on-demand`, `tracy-only-localhost`, `tracy-no-broadcast` | upstream's options of the same names; each enables |

The API is macros. They are in `<mwrap/tracy/macros.hpp>`; include it before the first import.

```cpp
#include <mwrap/tracy/macros.hpp>

import mcpplibs.mwrap.tracy;

void frame() {
    ZoneScoped;
    FrameMark;
}
```

## What to know

- **Module compatibility patch.** [patches/0001-inline-linkage-for-modules.patch](patches/0001-inline-linkage-for-modules.patch)
  makes `tracy::has_callstack` `inline`: with a client enabled, what an importer instantiates calls it, which cl.exe
  cannot link while it has internal linkage.

- **An enabled client listens on the network** (port 8086) and broadcasts its presence on the local network, as
  upstream does, so that a profiler can find it. `tracy-only-localhost` and `tracy-no-broadcast` stop that.
- On Linux an enabled client defines `dlclose` as a no-op for the whole program, as upstream does: a shared
  object stays loaded, so that its symbols can still be resolved.
- The profiler itself (the viewer) and the command-line tools are not part of the package.
- The C interface (`<tracy/TracyC.h>`) and the GPU headers (Vulkan, OpenGL, Direct3D, OpenCL) are used by
  including them; they are not in the module.

Tests: [tests/](tests) (`python3 tools/test_module.py tracy`): the inert client starts nothing; the enabled one
records without a profiler; a compat header test. Export audit: [surface.toml](surface.toml). Template:
[templates/tracy](../../templates/tracy).
