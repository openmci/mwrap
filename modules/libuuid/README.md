# libuuid

libuuid of [util-linux](https://github.com/util-linux/util-linux) 2.42.4, built in: `compat.libuuid` builds the
library (BSD-3-Clause) and these units make it a module. Upstream record:
[upstreams/libuuid](../../upstreams/libuuid/upstream.toml).

| Feature | Modules |
|---|---|
| `libuuid` | `import mcpplibs.mwrap.libuuid;`: the interface of `<uuid/uuid.h>`, re-exporting `mcpplibs.mwrap.libuuid.macros` |

The constants are in `mcpplibs::mwrap::libuuid::macros`. `UUID_DEFINE` declares a variable, so it stays a macro:
include `<mwrap/libuuid/macros.hpp>` before the imports to use it.

Linux and macOS only: `compat.libuuid` has no Windows release. On Linux `uuid_generate_time` asks the `uuidd`
daemon first when one is running, as distributions build it. macOS has some of these functions in libSystem; a
program that links this library takes these.

```cpp
import mcpplibs.mwrap.libuuid;
namespace macros = mcpplibs::mwrap::libuuid::macros;

uuid_t id;
char text[macros::UUID_STR_LEN];
uuid_generate_time_v7(id);
uuid_unparse(id, text);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libuuid`). Export audit: [surface.toml](surface.toml).
