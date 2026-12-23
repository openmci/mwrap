# libqrencode

[libqrencode](https://github.com/fukuchi/libqrencode) 4.1.1, built in: `compat.libqrencode` builds the
library and this unit makes it a module. Upstream record:
[upstreams/libqrencode](../../upstreams/libqrencode/upstream.toml). Linux, macOS and Windows.

**License**: libqrencode is LGPL-2.1-or-later and is linked statically: a program that ships it must let
its user relink it with a changed libqrencode.

| Feature | Modules |
|---|---|
| `libqrencode` | `import mcpplibs.mwrap.libqrencode;`: `QRcode_encodeString`, ..., re-exporting `mcpplibs.mwrap.libqrencode.macros` |

The library gives a matrix (`code->data[y * code->width + x] & 1` is a black module); drawing it, and the
quiet zone around it, are the program's. The `qrencode` tool is not built. On Windows encoding from
several threads at once is not safe, as in upstream's build without POSIX threads.

```cpp
import mcpplibs.mwrap.libqrencode;

QRcode* code = QRcode_encodeString8bit("https://example.org", 0, QR_ECLEVEL_M);  // 0: the smallest version
QRcode_free(code);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libqrencode`). Export audit:
[surface.toml](surface.toml).
