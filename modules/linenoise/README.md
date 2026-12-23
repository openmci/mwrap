# linenoise

[linenoise](https://github.com/antirez/linenoise) 2.0, built in: `compat.linenoise` builds the library
(BSD-2-Clause) and these units make it a module. Upstream record:
[upstreams/linenoise](../../upstreams/linenoise/upstream.toml).

| Feature | Modules |
|---|---|
| `linenoise` | `import mcpplibs.mwrap.linenoise;`: the interface of `<linenoise.h>` |

Linux and macOS only: the library is written against termios, and `compat.linenoise` has no Windows release.

```cpp
import mcpplibs.mwrap.linenoise;

while (char* line = linenoise("> ")) {
    linenoiseHistoryAdd(line);
    linenoiseFree(line);
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py linenoise`). Export audit: [surface.toml](surface.toml).
