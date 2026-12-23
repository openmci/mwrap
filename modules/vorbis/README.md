# vorbis

[libvorbis](https://xiph.org/vorbis/) 1.3.7, built in: `compat.vorbis` builds the library (BSD-3-Clause)
over `compat.ogg` and these units make it a module. Upstream record:
[upstreams/vorbis](../../upstreams/vorbis/upstream.toml).

| Feature | Modules |
|---|---|
| `vorbis` | `import mcpplibs.mwrap.vorbis;`: `<vorbis/codec.h>`, `<vorbis/vorbisenc.h>`, `<vorbis/vorbisfile.h>`, re-exporting `mcpplibs.mwrap.ogg` and `mcpplibs.mwrap.vorbis.macros` |

The three libraries of upstream are built into one: the codec (`vorbis_*`), the encoder setup
(`vorbis_encode_*`) and vorbisfile (`ov_*`). The feature turns on `ogg`.

The result codes and encoder requests are constants in `mcpplibs::mwrap::vorbis::macros`. The four
`OV_CALLBACKS_*` tables of `<vorbis/vorbisfile.h>` are `static` in the header, which a module cannot export;
they are constants of the same names and values in that namespace.

```cpp
import mcpplibs.mwrap.vorbis;

using namespace mcpplibs::mwrap::vorbis::macros;

OggVorbis_File file;
if (ov_fopen("music.ogg", &file) == 0) {
    float** pcm;
    int link;
    while (ov_read_float(&file, &pcm, 4096, &link) > 0) { /* pcm[channel][i] */ }
    ov_clear(&file);
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py vorbis`). Export audit: [surface.toml](surface.toml).
