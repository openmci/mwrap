# imguizmo

[ImGuizmo](https://github.com/CedricGuillemet/ImGuizmo) 1.10, built in: `compat.imguizmo` builds the library (MIT)
over `compat.imgui`, the Dear ImGui of the collection's `imgui` feature, and these units make it a module. Upstream
record: [upstreams/imguizmo](../../upstreams/imguizmo/upstream.toml).

| Feature | Modules |
|---|---|
| `imguizmo` (turns on `imgui`) | `import mcpplibs.mwrap.imguizmo;`: the namespaces `ImGuizmo`, `ImSequencer`, `ImCurveEdit`, `ImGradient`, `GraphEditor`, `ImZoomSlider`, `ImLightRig` and `ImVectorEditor`, re-exporting `mcpplibs.mwrap.imgui` |

`ImZoomSlider.h` and `ImLightRig.h` are written with `ImVec2`'s operators: a unit that includes a header of the
library defines `IMGUI_DEFINE_MATH_OPERATORS` before `imgui.h`; importers need nothing.

ImGuizmo 1.10 passes the arguments of some of Dear ImGui's draw calls in the order that 1.92.8 changed; the feature
applies upstream's own later fix ([patches](patches)) to `compat.imguizmo`. A program that depends on
`compat.imguizmo` itself gets the release unpatched.

The delegates a program writes override functions that name Dear ImGui's `ImDrawList` and `ImRect`, so the module
exports them (and `ImVector`) beside its own names.

Platforms: Linux and macOS. On Windows the library builds (the `imgui` feature does), and its tests are not run there
(mtest's graph does not take glfw on Windows).

```cpp
import mcpplibs.mwrap.imguizmo;

// in a Dear ImGui frame:
ImGuizmo::BeginFrame();
ImGuizmo::SetRect(0, 0, width, height);
ImGuizmo::Manipulate(view, projection, ImGuizmo::TRANSLATE, ImGuizmo::WORLD, model);
```

Tests: [tests/](tests) (`python3 tools/test_module.py imguizmo`). Export audit: [surface.toml](surface.toml).
