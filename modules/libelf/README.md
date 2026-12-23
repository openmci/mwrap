# libelf

[libelf](https://sourceware.org/elfutils/), the ELF library of elfutils 0.197, built in: `compat.libelf` builds
the library (LGPL-3.0-or-later, one of upstream's two licences) with `compat.zlib` and `compat.zstd`, and these
units make it a module. Upstream record: [upstreams/libelf](../../upstreams/libelf/upstream.toml).

| Feature | Modules |
|---|---|
| `libelf` | `import mcpplibs.mwrap.libelf;`: the interface of `<libelf.h>`, `<gelf.h>` and `<nlist.h>`, re-exporting `mcpplibs.mwrap.libelf.macros` |

Platforms: Linux. `compat.libelf` is a Linux package; on macOS and Windows turning the feature on does not
resolve.

The library is linked statically, under the LGPL: a program distributed with it has to let its user relink it
with a changed libelf.

- The structures and integer types of `<elf.h>` that the interface uses (`Elf64_Ehdr`, `Elf64_Sym`, ...) are
  exported. The constants and macros of `<elf.h>` (`ET_REL`, `SHT_SYMTAB`, `ELF64_ST_BIND`, ...) are the C
  library's: include `<elf.h>` before the imports.
- `GELF_ST_BIND`, `GELF_R_INFO` and the other macros of `<gelf.h>` are functions in
  `mcpplibs::mwrap::libelf::macros`.
- As upstream's default build, one `Elf` descriptor is one thread's at a time.

libdw, libasm and the tools of elfutils are not part of the package.

```cpp
#include <elf.h>
import mcpplibs.mwrap.libelf;

elf_version(EV_CURRENT);
Elf* elf = elf_begin(fd, ELF_C_READ, nullptr);
GElf_Ehdr header{};
gelf_getehdr(elf, &header);
elf_end(elf);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libelf`); they need no privileges. Export audit:
[surface.toml](surface.toml).
