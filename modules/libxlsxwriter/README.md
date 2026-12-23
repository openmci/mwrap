# libxlsxwriter

[libxlsxwriter](https://libxlsxwriter.github.io) 1.2.5, built in: `compat.libxlsxwriter` builds the library
(BSD-2-Clause; its bundled tmpfileplus is MPL-2.0) and these units make it a module. It writes `.xlsx` files
and does not read them. Upstream record: [upstreams/libxlsxwriter](../../upstreams/libxlsxwriter/upstream.toml).

| Feature | Modules |
|---|---|
| `libxlsxwriter` | `import mcpplibs.mwrap.libxlsxwriter;`: the library, re-exporting `mcpplibs.mwrap.libxlsxwriter.macros` |

Linux, macOS and Windows. zlib is the collection's (`compat.zlib`) and the ZIP writer is minizip from the
same zlib release (`compat.minizip`), not the copies in the archive. Its MD5 and temporary-file functions are
renamed `lxw_*`, so that they do not meet OpenSSL's. Numbers are written with the C library's `snprintf`, so
keep the C locale's decimal point.

`CELL("A1")`, `COLS("B:D")`, `RANGE("A1:C3")` and `LXW_FOREACH_WORKSHEET` are macros that no module can
export: include them.

```cpp
#include <mwrap/libxlsxwriter/macros.hpp>
import mcpplibs.mwrap.libxlsxwriter;

int main() {
    lxw_workbook* workbook = workbook_new("hello.xlsx");
    lxw_worksheet* sheet = workbook_add_worksheet(workbook, nullptr);
    worksheet_write_string(sheet, CELL("A1"), "Hello", nullptr);
    worksheet_write_number(sheet, CELL("A2"), 123.456, nullptr);
    return workbook_close(workbook);
}
```
