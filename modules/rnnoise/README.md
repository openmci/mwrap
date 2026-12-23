# rnnoise

[RNNoise](https://gitlab.xiph.org/xiph/rnnoise) 0.2, built in: `compat.rnnoise` builds the library
(BSD-3-Clause) and this unit makes it a module. The weights of the default model are part of the release archive,
so nothing else is downloaded. Upstream record: [upstreams/rnnoise](../../upstreams/rnnoise/upstream.toml).

| Feature | Modules |
|---|---|
| `rnnoise` | `import mcpplibs.mwrap.rnnoise;`: the functions and types of `<rnnoise.h>` |

It processes 48 kHz mono audio in frames of 480 samples (10 ms), with 16-bit sample values held in floats. It
is built with upstream's default options, without a run-time choice of x86 instruction sets.

The patch [patches/0001-initialize-file-of-a-buffer-model.patch](patches/0001-initialize-file-of-a-buffer-model.patch)
sets a field that `rnnoise_model_from_buffer` left uninitialized and `rnnoise_model_free` passed to `fclose`.

Upstream's loaders do not check for a file they cannot open: give `rnnoise_model_from_filename` and
`rnnoise_model_from_file` a file that exists.

```cpp
import mcpplibs.mwrap.rnnoise;

DenoiseState* state = rnnoise_create(nullptr);        // nullptr: the built-in model
float voice = rnnoise_process_frame(state, out, in);  // 480 samples; the result is the voice probability
rnnoise_destroy(state);
```

Tests: [tests/](tests) (`python3 tools/test_module.py rnnoise`). Export audit: [surface.toml](surface.toml).
