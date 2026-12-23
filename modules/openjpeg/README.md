# openjpeg

[OpenJPEG](https://www.openjpeg.org) 2.5.4, built in: `compat.openjpeg` builds `libopenjp2` (BSD-2-Clause) and these
units make it a module. Upstream record: [upstreams/openjpeg](../../upstreams/openjpeg/upstream.toml).

| Feature | Modules |
|---|---|
| `openjpeg` | `import mcpplibs.mwrap.openjpeg;`: codecs, images and streams, re-exporting `mcpplibs.mwrap.openjpeg.macros` |

The constants are in `mcpplibs::mwrap::openjpeg::macros`, and the Rsiz tests (`OPJ_IS_CINEMA`, `OPJ_GET_IMF_PROFILE`,
...) are `constexpr` functions there. The thread pool is built (`opj_codec_set_threads`); JPIP, JPWL and the
command-line programs are not.

```cpp
import mcpplibs.mwrap.openjpeg;

opj_stream_t* in = opj_stream_create_default_file_stream("image.jp2", 1);
opj_codec_t* codec = opj_create_decompress(OPJ_CODEC_JP2);
```

Tests: [tests/](tests) (`python3 tools/test_module.py openjpeg`). Export audit: [surface.toml](surface.toml).
