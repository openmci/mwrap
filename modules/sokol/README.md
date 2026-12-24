# sokol

[sokol](https://github.com/floooh/sokol), the single headers of commit 9319c728 (2026-12-23), built in:
`compat.sokol` compiles the implementations (Zlib) and these units make them a module. Upstream record:
[upstreams/sokol](../../upstreams/sokol/upstream.toml).

| Feature | Modules |
|---|---|
| `sokol` | `import mcpplibs.mwrap.sokol;`: `sokol_gfx.h` (`sg_`), `sokol_app.h` (`sapp_`), `sokol_glue.h` (`sglue_`), `sokol_audio.h` (`saudio_`), `sokol_time.h` (`stm_`), `sokol_log.h` (`slog_`), `sokol_fetch.h` (`sfetch_`) and `sokol_args.h` (`sargs_`), re-exporting `mcpplibs.mwrap.sokol.macros` |

The 3D backend and the system libraries are fixed per platform:

| Platform | `sokol_gfx` / `sokol_app` | `sokol_audio` |
|---|---|---|
| Linux | OpenGL core with GLX, over X11; GLSL shaders | ALSA (`compat.alsa-lib`), not upstream's PulseAudio default |
| Windows | D3D11; HLSL shaders | WASAPI |
| macOS | Metal; MSL shaders (the implementations are compiled as Objective-C) | AudioToolbox |

- `sokol_app` is built with `SOKOL_NO_ENTRY`: it defines no `main()`. Write your own and call `sapp_run(desc)`.
  (Upstream defines an empty `sokol_main()` in such a build: the program must not define one.)
- On Linux upstream links `libGL`; here the functions are looked up in `libGL.so.1` when they are first called
  (no GL loader is needed in the program). The GL libraries come from `compat.glx-runtime`, X11 from
  `compat.x11`, `compat.xi` and `compat.xcursor`, all built or provided by the collection, none from the host.
- `SG_RANGE`, `SG_RANGE_REF`, `SAPP_RANGE` and `SFETCH_RANGE` are functions in
  `mcpplibs::mwrap::sokol::macros`. `SOKOL_IMPL` is not to be defined by the program.
- The headers under upstream's `util/` are not part of the feature.

```cpp
import mcpplibs.mwrap.sokol;

static void frame() {
    sg_begin_pass({.swapchain = sglue_swapchain()});
    sg_end_pass();
    sg_commit();
}

int main() {
    sapp_run({.init_cb = [] { sg_setup({.environment = sglue_environment()}); },
              .frame_cb = frame,
              .cleanup_cb = [] { sg_shutdown(); },
              .width = 640,
              .height = 480});
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py sokol`). They open no window and no device: time,
logging, arguments, streaming from a local file, and that the rest links. Rendering, windows and audio
playback are not tested. Export audit: [surface.toml](surface.toml).
