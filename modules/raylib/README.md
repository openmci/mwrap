# raylib

[raylib](https://www.raylib.com) 6.2, built in: `compat.raylib` builds the desktop library (zlib license; GLFW,
OpenGL 3.3) and these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/raylib](../../upstreams/raylib/upstream.toml).

| Feature | Modules |
|---|---|
| `raylib` | `import mcpplibs.mwrap.raylib;`: `<raylib.h>`, `<raymath.h>` with its operators, `<rlgl.h>`, re-exporting `mcpplibs.mwrap.raylib.macros` |

The colors (`RAYWHITE`, `RED` ...), `PI`, `DEG2RAD` and the other constants are in `mcpplibs::mwrap::raylib::macros`.
raymath's constants (`Vector2Zeros`, `Vector3UnitX` ...) are in `mcpplibs::mwrap::raylib`. `CLITERAL`,
`MatrixToFloat` and `Vector3ToFloat` are in `<mwrap/raylib/macros.hpp>`.

A window needs a display and OpenGL 3.3; on Linux GLFW opens X11 and GLX at run time and needs glibc. Images, fonts,
audio data, compression and the math work without a window, and that is what the tests exercise: **no test opens a
window**, and no drawing to a screen, model loading or audio output is exercised. There is no software or offscreen
build.

One implementation per program: GLFW, stb, miniaudio, dr_libs and QOI are the collection's `compat.glfw`,
`compat.stb`, `compat.miniaudio`, `compat.dr_libs` and `compat.qoi`, not raylib's bundled copies (so those features
of this package can be used beside this one). rlgl's OpenGL loader and cgltf are raylib's own with prefixed symbols.

```cpp
import mcpplibs.mwrap.raylib;
using namespace mcpplibs::mwrap::raylib::macros;

InitWindow(800, 450, "hello");
while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawText("Hello, raylib", 190, 200, 20, DARKGRAY);
    EndDrawing();
}
CloseWindow();
```

Tests: [tests/](tests) (`python3 tools/test_module.py raylib`). On Windows the tests are not run (mtest's graph is
openkal there, and GLFW requires the Windows kernel ABI): the template and the program that imports every library
build it there. Export audit: [surface.toml](surface.toml).
