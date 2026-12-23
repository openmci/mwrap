# lcms2

[Little CMS](https://www.littlecms.com/) 2.20, built in: `compat.lcms2` builds the library (MIT) and these
units make it a module. Upstream record: [upstreams/lcms2](../../upstreams/lcms2/upstream.toml).

| Feature | Modules |
|---|---|
| `lcms2` | `import mcpplibs.mwrap.lcms2;`: `<lcms2.h>` and `<lcms2_plugin.h>`, re-exporting `mcpplibs.mwrap.lcms2.macros` |

ICC profiles, colour transforms, tone curves, colour appearance and differences, IT8/CGATS tables and the
plug-in interface. The plug-ins of upstream's `plugins/` directory (fast_float, threaded) are GPL and are not
built.

The pixel formats (`TYPE_RGB_8` and the others) and the other constants are in
`mcpplibs::mwrap::lcms2::macros`; `PREMUL_SH`, `T_CHANNELS`, `cmsFLAGS_GRIDPOINTS` and their kind are
constexpr functions there.

```cpp
import mcpplibs.mwrap.lcms2;

using namespace mcpplibs::mwrap::lcms2::macros;

cmsHPROFILE in = cmsOpenProfileFromFile("input.icc", "r");
cmsHPROFILE out = cmsCreate_sRGBProfile();
cmsHTRANSFORM transform = cmsCreateTransform(in, TYPE_CMYK_8, out, TYPE_RGB_8, INTENT_PERCEPTUAL, 0);
cmsDoTransform(transform, cmyk, rgb, pixels);
```

Tests: [tests/](tests) (`python3 tools/test_module.py lcms2`). Export audit: [surface.toml](surface.toml).
