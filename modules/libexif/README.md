# libexif

[libexif](https://libexif.github.io) 0.6.26, built in: `compat.libexif` builds the library
(LGPL-2.0-or-later) and these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/libexif](../../upstreams/libexif/upstream.toml).

| Feature | Modules |
|---|---|
| `libexif` | `import mcpplibs.mwrap.libexif;`: data, entries, tags, the loader and maker notes, re-exporting `mcpplibs.mwrap.libexif.macros` |

The GPS tags are constants of `mcpplibs::mwrap::libexif::macros`; `exif_data_get_entry`,
`exif_content_get_value`, `exif_entry_get_ifd`, `EXIF_LOG_NO_MEMORY`, `MIN` and `MAX` are functions there.
Built without gettext, so names and descriptions are in English. The library is linked statically; the LGPL
asks that a distributed program let its user relink it with a changed libexif.

```cpp
import mcpplibs.mwrap.libexif;

ExifData* data = exif_data_new_from_file("photo.jpg");
if (data != nullptr) {
    exif_data_dump(data);
    exif_data_unref(data);
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py libexif`). Export audit: [surface.toml](surface.toml).
