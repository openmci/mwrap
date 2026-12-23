# littlefs

[littlefs](https://github.com/littlefs-project/littlefs) 2.11.3, built in: `compat.littlefs` builds the library
(BSD-3-Clause) and these units make it a module. Upstream record:
[upstreams/littlefs](../../upstreams/littlefs/upstream.toml).

| Feature | Modules |
|---|---|
| `littlefs` | `import mcpplibs.mwrap.littlefs;`: the interface of `<lfs.h>`, re-exporting `mcpplibs.mwrap.littlefs.macros` |

The library has no storage of its own: a program fills `lfs_config` with the callbacks that read, program and
erase its flash (or a buffer in memory). The version and limit constants are in
`mcpplibs::mwrap::littlefs::macros`. The library is built with upstream's default configuration, so
`lfs_migrate` and the thread-safety callbacks are not there.

```cpp
import mcpplibs.mwrap.littlefs;

lfs_t fs;
lfs_format(&fs, &config);
lfs_mount(&fs, &config);
```

Tests: [tests/](tests) (`python3 tools/test_module.py littlefs`). Export audit: [surface.toml](surface.toml).
