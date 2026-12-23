# libmagic

[libmagic](https://www.darwinsys.com/file/) of file 5.48, built in: `compat.libmagic` builds the library
(BSD-2-Clause) and these units make it a module. Upstream record:
[upstreams/libmagic](../../upstreams/libmagic/upstream.toml).

| Feature | Modules |
|---|---|
| `libmagic` | `import mcpplibs.mwrap.libmagic;`: the library, re-exporting `mcpplibs.mwrap.libmagic.macros` |

Linux and macOS. Not Windows: libmagic needs POSIX regular expressions. Compressed data is looked into with
the collection's zlib, bzip2, xz and zstd (`MAGIC_COMPRESS`).

## The magic database

A build puts upstream's magic sources beside the program, in `magic.d/` (`mcpp pack` takes them along):
pass that directory to `magic_load`. libmagic compiles the sources as it loads them, and prints upstream's
few `Duplicate magic entry` warnings to stderr while it does. `magic_load(cookie, nullptr)` reads `$MAGIC`
or the system's own database instead, which works only where that is of the same version as this library.

```cpp
#include <filesystem>

import mcpplibs.mwrap.libmagic;

using namespace mcpplibs::mwrap::libmagic::macros;

int main() {
    // Linux; on macOS the program's path is _NSGetExecutablePath's.
    const auto database = std::filesystem::canonical("/proc/self/exe").parent_path() / "magic.d";
    magic_t cookie = magic_open(MAGIC_MIME_TYPE);
    if (magic_load(cookie, database.c_str()) != 0) return 1;
    const char* type = magic_file(cookie, "picture.png");
    magic_close(cookie);
    return type ? 0 : 1;
}
```
