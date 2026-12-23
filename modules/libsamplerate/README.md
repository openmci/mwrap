# libsamplerate

[libsamplerate](https://libsndfile.github.io/libsamplerate/) 0.2.2 (Secret Rabbit Code), built in:
`compat.libsamplerate` builds the library (BSD-2-Clause) and this unit makes it a module. Upstream record:
[upstreams/libsamplerate](../../upstreams/libsamplerate/upstream.toml).

| Feature | Modules |
|---|---|
| `libsamplerate` | `import mcpplibs.mwrap.libsamplerate;`: `<samplerate.h>` |

The five converters are built in: three band limited sinc converters (`SRC_SINC_BEST_QUALITY`,
`SRC_SINC_MEDIUM_QUALITY`, `SRC_SINC_FASTEST`), `SRC_ZERO_ORDER_HOLD` and `SRC_LINEAR`. Samples are
`float`, interleaved by channel.

```cpp
import mcpplibs.mwrap.libsamplerate;

SRC_DATA data{};
data.data_in = input;    data.input_frames = frames_in;
data.data_out = output;  data.output_frames = frames_room;
data.src_ratio = 48000.0 / 44100.0;
int error = src_simple(&data, SRC_SINC_MEDIUM_QUALITY, channels);  // data.output_frames_gen
```

Tests: [tests/](tests) (`python3 tools/test_module.py libsamplerate`). Export audit:
[surface.toml](surface.toml).
