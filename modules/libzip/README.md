# libzip

[libzip](https://libzip.org) 1.12.1, built in: `compat.libzip` builds the library (BSD-3-Clause) and these units
make it a module. Upstream record: [upstreams/libzip](../../upstreams/libzip/upstream.toml).

| Feature | Modules |
|---|---|
| `libzip` | `import mcpplibs.mwrap.libzip;`: `<zip.h>`, re-exporting `mcpplibs.mwrap.libzip.macros` |
| `libzip-openssl` | the same module; WinZip AES entries use `compat.openssl` |

Platforms: Linux, macOS, Windows.

- Compression: stored, deflate (`compat.zlib`), bzip2, LZMA and XZ (`compat.xz`), Zstandard (`compat.zstd`).
- PKWARE encryption is built in. WinZip AES uses CommonCrypto on macOS and the Windows CNG on Windows. On Linux it
  needs `libzip-openssl`: without it `zip_file_set_encryption` answers `ZIP_ER_ENCRNOTSUPP` for AES.
- The constants are in `mcpplibs::mwrap::libzip::macros`; `ZIP_SOURCE_GET_ARGS` stays a macro, in
  `<mwrap/libzip/macros.hpp>`. The `zip_source_win32*` functions are exported on Windows.

```cpp
import mcpplibs.mwrap.libzip;
namespace macros = mcpplibs::mwrap::libzip::macros;

int error = 0;
zip_t* archive = zip_open("out.zip", macros::ZIP_CREATE, &error);
zip_file_add(archive, "hello.txt", zip_source_buffer(archive, "hello", 5, 0), 0);
zip_close(archive);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libzip`). Export audit: [surface.toml](surface.toml).
