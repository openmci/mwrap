# speexdsp

[SpeexDSP](https://www.speex.org/) 1.2.1, built in: `compat.speexdsp` builds the library (BSD-3-Clause)
and these units make it a module. Upstream record: [upstreams/speexdsp](../../upstreams/speexdsp/upstream.toml).

| Feature | Modules |
|---|---|
| `speexdsp` | `import mcpplibs.mwrap.speexdsp;`: `<speex/speex_*.h>`, re-exporting `mcpplibs.mwrap.speexdsp.macros` |

The resampler (`speex_resampler_*`), the echo canceller and decorrelator (`speex_echo_*`,
`speex_decorrelate*`), the preprocessor for noise suppression, gain control and voice detection
(`speex_preprocess*`), the jitter buffer (`jitter_buffer_*`) and the ring buffer (`speex_buffer_*`). The Speex
codec is another library and is not here. The request numbers, result codes and qualities are constants in
`mcpplibs::mwrap::speexdsp::macros`.

The build is the floating point one with upstream's default FFT (smallft); SSE is used on x86-64, the NEON
paths are not built. kiss_fft is the fixed point build's and is not compiled.

```cpp
import mcpplibs.mwrap.speexdsp;

using namespace mcpplibs::mwrap::speexdsp::macros;

int error;
SpeexResamplerState* state = speex_resampler_init(1, 44100, 48000, SPEEX_RESAMPLER_QUALITY_DEFAULT, &error);
speex_resampler_process_int(state, 0, input, &input_length, output, &output_length);
speex_resampler_destroy(state);
```

Tests: [tests/](tests) (`python3 tools/test_module.py speexdsp`). Export audit: [surface.toml](surface.toml).
