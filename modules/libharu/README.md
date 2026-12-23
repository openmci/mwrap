# libharu

[libHaru](http://libharu.org/) 2.4.6, built in: `compat.libharu` builds the library (Zlib license) and these
units make it a module. Upstream record: [upstreams/libharu](../../upstreams/libharu/upstream.toml).

| Feature | Modules |
|---|---|
| `libharu` | `import mcpplibs.mwrap.libharu;`: `<hpdf.h>` and `<hpdf_u3d.h>`, re-exporting `mcpplibs.mwrap.libharu.macros` |

PNG images are read with `compat.libpng` and streams compressed with `compat.zlib`. The module holds the
public interface (what upstream shows users under `HPDF_SHARED`, plus 3D views and JavaScript); the object
layer of the internal headers (`HPDF_Dict_Add` and the rest) is not exported.

The constants (`HPDF_PAGE_SIZE_A4`, `HPDF_COMP_ALL`, ...) are in `mcpplibs::mwrap::libharu::macros`.

```cpp
import mcpplibs.mwrap.libharu;

using namespace mcpplibs::mwrap::libharu::macros;

HPDF_Doc pdf = HPDF_New(nullptr, nullptr);
HPDF_Page page = HPDF_AddPage(pdf);
HPDF_Page_SetSize(page, HPDF_PAGE_SIZE_A4, HPDF_PAGE_PORTRAIT);
HPDF_SaveToFile(pdf, "empty.pdf");
HPDF_Free(pdf);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libharu`). Export audit: [surface.toml](surface.toml).
