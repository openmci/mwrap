# sqlite_vec

[sqlite-vec](https://github.com/asg017/sqlite-vec) 0.1.9, built in: `compat.sqlite_vec` builds the extension
(MIT or Apache-2.0) as a static library over `compat.sqlite3`, and these units make it a module. Upstream record:
[upstreams/sqlite_vec](../../upstreams/sqlite_vec/upstream.toml).

| Feature | Modules |
|---|---|
| `sqlite_vec` | `import mcpplibs.mwrap.sqlite_vec;`: `sqlite3_vec_init`, re-exporting `mcpplibs.mwrap.sqlite3` and `mcpplibs.mwrap.sqlite_vec.macros` |

The feature turns `sqlite3` on. The extension is linked into the program, not loaded: call `sqlite3_vec_init` on a
connection, or register it for every connection with `sqlite3_auto_extension`. The optional AVX and NEON
distance code is not built. upstream is before 1.0: its SQL interface can still change.

`patches/` holds one fix for cl.exe on ARM64, where upstream's `__builtin_popcountl` stand-in takes 32 bits of a
64-bit word, so that the Hamming distance of bit vectors missed the high halves.

```cpp
import mcpplibs.mwrap.sqlite_vec;

sqlite3_vec_init(db, nullptr, nullptr);
sqlite3_exec(db, "create virtual table items using vec0(embedding float[4])", nullptr, nullptr, nullptr);
```

Tests: [tests/](tests) (`python3 tools/test_module.py sqlite_vec`). Export audit: [surface.toml](surface.toml).
