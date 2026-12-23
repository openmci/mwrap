# thorvg

[ThorVG](https://github.com/thorvg/thorvg) 1.1.3, built in: vector graphics drawn by the CPU into a buffer
(shapes, strokes, gradients, clipping, masks, blending, scene effects) and Lottie animations. MIT; `compat.thorvg`
builds it and these units make it a module. Upstream record: [upstreams/thorvg](../../upstreams/thorvg/upstream.toml).

| Feature | Modules |
|---|---|
| `thorvg` | `import mcpplibs.mwrap.thorvg;`: namespace `tvg` (with `tvg::LottieAnimation`), re-exporting `mcpplibs.mwrap.thorvg.macros` |

```cpp
import std;
import mcpplibs.mwrap.thorvg;

tvg::Initializer::init(2);
std::vector<std::uint32_t> pixels(64 * 64);
auto* canvas = tvg::SwCanvas::gen();
canvas->target(pixels.data(), 64, 64, 64, tvg::ColorSpace::ARGB8888);
auto* shape = tvg::Shape::gen();
shape->appendCircle(32, 32, 24, 24);
shape->fill(255, 128, 0);
canvas->add(shape);
canvas->update();
canvas->draw(true);
canvas->sync();
delete canvas;
tvg::Initializer::term();
```

## What to know

- **What is built** (`compat.thorvg`): the CPU engine, raw pixel images and the Lottie loader. There is no file
  loading (`Picture::load(filename)` fails: pass the bytes and `"lot"`), no SVG, PNG, JPEG or WebP loader, no font
  loader (so `tvg::Text` draws nothing), no saver, no GL or WebGPU canvas (`gen()` returns null), no Lottie
  expressions and no SIMD paths. The declarations are all there; these calls report it at run time.
- **Lottie**: `tvg::LottieAnimation` is in the module. Its header, `thorvg_lottie.h`, is not on a consumer's include
  path, so import it rather than include it. The loader parses JSON with the copy of RapidJSON that upstream
  bundles.
- The C interface (`thorvg_capi.h`) is not built.

Tests: [tests/](tests) (`python3 tools/test_module.py thorvg`): pixel values of shapes, paths, transforms,
gradients, clipping, masks, blending and a blur, a raw picture, a Lottie animation's frames and markers, what is
not built, and a header mix. Export audit: [surface.toml](surface.toml).
Template: [templates/thorvg](../../templates/thorvg).
