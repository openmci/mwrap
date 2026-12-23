# lame

[LAME](https://lame.sourceforge.io/) 4.1, built in: `compat.lame` builds the encoder library `libmp3lame`
(LGPL-2.0-or-later) with its SSE2, AVX2, AVX-512 and NEON routines, chosen at run time, and these units make it
a module. The `lame` command line program is not built. Upstream record:
[upstreams/lame](../../upstreams/lame/upstream.toml).

| Feature | Modules |
|---|---|
| `lame` | `import mcpplibs.mwrap.lame;`: the functions, types and tables of `<lame.h>`, re-exporting `mcpplibs.mwrap.lame.macros` |

**Decoding.** Since 4.1, LAME decodes through libmpg123, which this build does not have (upstream's
configure builds the same way when it finds none): the `hip_*` functions exist and report failure, and
`lame_set_decode_on_the_fly` returns -1. To decode MP3, use the `dr_libs` or `miniaudio` feature.

**Licence.** A program that enables this feature has to follow the LGPL for libmp3lame.

```cpp
import mcpplibs.mwrap.lame;

lame_t lame = lame_init();
lame_set_in_samplerate(lame, 44100);
lame_set_VBR(lame, vbr_default);
lame_init_params(lame);
int n = lame_encode_buffer_interleaved(lame, pcm, samples, mp3, sizeof mp3);
n += lame_encode_flush(lame, mp3 + n, sizeof mp3 - n);
lame_close(lame);
```

Tests: [tests/](tests) (`python3 tools/test_module.py lame`). Export audit: [surface.toml](surface.toml).
