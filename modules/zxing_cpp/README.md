# zxing_cpp

[ZXing-C++](https://github.com/zxing-cpp/zxing-cpp) 3.1.1, built in: reading and writing of 1D and 2D barcodes
(QR Code, Micro QR, Data Matrix, Aztec, PDF417, MaxiCode, EAN/UPC, Code 39/93/128, ITF, Codabar, DataBar, ...).
Apache-2.0; the writers are libzint (BSD-3-Clause), which upstream bundles. `compat.zxing-cpp` builds the library
and these units make it a module. Upstream record: [upstreams/zxing_cpp](../../upstreams/zxing_cpp/upstream.toml).

| Feature | Modules |
|---|---|
| `zxing_cpp` | `import mcpplibs.mwrap.zxing_cpp;`: namespace `ZXing` and the C interface `ZXing_*`, re-exporting `mcpplibs.mwrap.zxing_cpp.macros` |

```cpp
import std;
import mcpplibs.mwrap.zxing_cpp;

auto barcode = ZXing::CreateBarcodeFromText("hello", ZXing::BarcodeFormat::QRCode);
auto image = ZXing::WriteBarcodeToImage(barcode, ZXing::WriterOptions().scale(4));
std::println("{}", ZXing::ReadBarcode(image).text());
```

## What to know

- **`ZXing::BarcodeExtra`** (the keys of `barcode.extra()`) has internal linkage upstream: the module has the same
  names in `mcpplibs::mwrap::zxing_cpp::BarcodeExtra`.
- **Module compatibility patch.** [patches/0001-inline-linkage-for-modules.patch](patches/0001-inline-linkage-for-modules.patch)
  makes those keys `inline` in the header: inline members of `Barcode` name them, which cl.exe cannot link from an
  importer otherwise.
- **A UPC-A or UPC-E symbol reads as the 13 digits of EAN-13** (ISO/IEC 15420), so UPC-A `036000291452` comes back
  as `0036000291452`.
- **`BarcodeFormatsFromString`** of 3.1.1 rejects a name followed by a space (`"EAN-8 | qrcode"`, although its
  header shows that form); `"EAN-8|qrcode"` and `"EAN-8, qrcode"` without a space before the separator work.
- **Images are yours to load**: the library reads pixels (`ImageView`), not image files.
- **libzint is inside**: the writers of the library are upstream's bundled copy of zint, with its global C
  symbols. A program cannot also link a zint of its own.
- `ZX_BCF_LIST` stays a macro, in `<mwrap/zxing_cpp/macros.hpp>`. Not wrapped: `ZXingQt.h` (Qt) and the
  deprecated `ZXVersion.h`.

Tests: [tests/](tests) (`python3 tools/test_module.py zxing_cpp`): twelve formats written and read back, metadata
and rotation, binary content, two symbols in an image, the writers, format sets, failures, the C interface and a
header mix. Export audit: [surface.toml](surface.toml). Template: [templates/zxing_cpp](../../templates/zxing_cpp).
