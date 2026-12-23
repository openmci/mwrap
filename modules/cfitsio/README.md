# cfitsio

[CFITSIO](https://heasarc.gsfc.nasa.gov/fitsio/) 4.8.0, built in: `compat.cfitsio` builds the library on
`compat.zlib` and these units make it a module. Upstream record:
[upstreams/cfitsio](../../upstreams/cfitsio/upstream.toml).

| Feature | Modules |
|---|---|
| `cfitsio` | `import mcpplibs.mwrap.cfitsio;`: the functions and types of `<fitsio.h>` (the `ff...` names), re-exporting `mcpplibs.mwrap.cfitsio.macros` |

Most programs use the long names (`fits_read_img`, `fits_create_file`) and the constants, which are macros
upstream: here they are in `mcpplibs::mwrap::cfitsio::macros`, so write
`using namespace mcpplibs::mwrap::cfitsio::macros;`. `CFITSIO_VERSION` there is the string `"4.8.0"`.

On Linux and macOS the library is the thread-safe build (`_REENTRANT`) and reads `http://` and `ftp://` URLs.
It is built without curl, so there are no `https://` or `ftps://` URLs, and without bzip2. On Windows upstream
has no network drivers.

```cpp
import mcpplibs.mwrap.cfitsio;
using namespace mcpplibs::mwrap::cfitsio::macros;

fitsfile* file;
int status = 0;
long axes[2] = {640, 480};
fits_create_file(&file, "!image.fits", &status);
fits_create_img(file, FLOAT_IMG, 2, axes, &status);
fits_write_img(file, TFLOAT, 1, 640 * 480, pixels, &status);
fits_close_file(file, &status);
```

Tests: [tests/](tests) (`python3 tools/test_module.py cfitsio`). Export audit: [surface.toml](surface.toml).
