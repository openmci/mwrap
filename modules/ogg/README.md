# ogg

[libogg](https://xiph.org/ogg/) 1.3.6, built in: `compat.ogg` builds the library (BSD-3-Clause) and these
units make it a module. Upstream record: [upstreams/ogg](../../upstreams/ogg/upstream.toml).

| Feature | Modules |
|---|---|
| `ogg` | `import mcpplibs.mwrap.ogg;`: `<ogg/ogg.h>`, re-exporting `mcpplibs.mwrap.ogg.macros` |

libogg frames packets into pages and back (`ogg_stream_*`, `ogg_sync_*`) and has the codecs' bit packer
(`oggpack_*`, `oggpackB_*`). It decodes no audio. `_ogg_malloc`, `_ogg_calloc`, `_ogg_realloc` and
`_ogg_free` are functions in `mcpplibs::mwrap::ogg::macros`.

```cpp
import mcpplibs.mwrap.ogg;

ogg_stream_state stream;
ogg_stream_init(&stream, 1);
// ogg_stream_packetin, then ogg_stream_pageout / ogg_stream_flush give the pages
ogg_stream_clear(&stream);
```

Tests: [tests/](tests) (`python3 tools/test_module.py ogg`). Export audit: [surface.toml](surface.toml).
