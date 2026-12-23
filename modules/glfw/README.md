# GLFW

[GLFW](https://www.glfw.org) 3.4, built in: `compat.glfw` builds the library (Zlib), and these units make it a
module. Upstream record: [upstreams/glfw](../../upstreams/glfw/upstream.toml).

| Feature | Modules |
|---|---|
| `glfw` | `import mcpplibs.mwrap.glfw;`: windows, monitors, input, contexts and events, re-exporting `mcpplibs.mwrap.glfw.macros`; `import mcpplibs.mwrap.glfw.native;`: the functions of `<GLFW/glfw3native.h>` |
| `glfw-vulkan` | `import mcpplibs.mwrap.glfw.vulkan;`: `glfwCreateWindowSurface` and the other Vulkan functions, over `compat.vulkan-headers` |

Platforms: Linux (X11 and GLX, glibc), macOS (Cocoa) and Windows (Win32). Wayland is not built.

The constants are in `mcpplibs::mwrap::glfw::macros`. No OpenGL header is included, as with
`GLFW_INCLUDE_NONE`: a program that calls OpenGL brings its own declarations.

```cpp
import mcpplibs.mwrap.glfw;
namespace macros = mcpplibs::mwrap::glfw::macros;

if (!glfwInit()) return 1;
GLFWwindow* window = glfwCreateWindow(640, 480, "hello", nullptr, nullptr);
while (window && !glfwWindowShouldClose(window)) glfwWaitEvents();
glfwTerminate();
```

Tests: [tests/](tests) (`python3 tools/test_module.py glfw`). They run on GLFW's null platform and need no
display, GPU or Vulkan driver: the X11, Cocoa and Win32 backends, OpenGL contexts and Vulkan surfaces are not
exercised. On Windows the tests are not run (mtest's graph is openkal there, and GLFW requires the Windows
kernel ABI). Export audit: [surface.toml](surface.toml).
