# implot

[ImPlot](https://github.com/epezent/implot) 1.1, built in: `compat.implot` builds the library (MIT) over
`compat.imgui`, the Dear ImGui of the collection's `imgui` feature, and these units make it a module. Upstream
record: [upstreams/implot](../../upstreams/implot/upstream.toml).

| Feature | Modules |
|---|---|
| `implot` (turns on `imgui`) | `import mcpplibs.mwrap.implot;`: ImPlot's functions, types and enumerators, re-exporting `mcpplibs.mwrap.imgui` and `mcpplibs.mwrap.implot.macros` |

`IMPLOT_AUTO` and `IMPLOT_AUTO_COL` have internal linkage in `implot.h`; the module declares them again in
`mcpplibs::mwrap::implot`. `ImPlot::ShowDemoWindow` is not part of the module: `implot_demo.cpp` calls Dear ImGui's
demo window, which `compat.imgui` does not build. `implot_internal.h` is not wrapped; a unit that needs it includes it.

Platforms: Linux and macOS. On Windows the library builds (the `imgui` feature does), and its tests are not run there
(mtest's graph does not take glfw on Windows).

```cpp
import mcpplibs.mwrap.implot;

ImGui::CreateContext();
ImPlot::CreateContext();
// in a Dear ImGui frame, inside a window:
if (ImPlot::BeginPlot("signal")) {
    ImPlot::PlotLine("y", xs, ys, count);
    ImPlot::EndPlot();
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py implot`). Export audit: [surface.toml](surface.toml).
