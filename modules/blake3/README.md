# blake3

[BLAKE3](https://github.com/BLAKE3-team/BLAKE3) 1.8.9, built in: `compat.blake3` builds the portable C
implementation (Apache-2.0 or CC0-1.0) and these units make it a module. Upstream record:
[upstreams/blake3](../../upstreams/blake3/upstream.toml).

| Feature | Modules |
|---|---|
| `blake3` | `import mcpplibs.mwrap.blake3;`: the hasher, re-exporting `mcpplibs.mwrap.blake3.macros` |

The constants are in `mcpplibs::mwrap::blake3::macros`. The build has no SIMD code: it is the same portable
implementation on every platform.

```cpp
import mcpplibs.mwrap.blake3;

std::uint8_t digest[mcpplibs::mwrap::blake3::macros::BLAKE3_OUT_LEN];
blake3_hasher hasher;
blake3_hasher_init(&hasher);
blake3_hasher_update(&hasher, data, size);
blake3_hasher_finalize(&hasher, digest, sizeof digest);
```

Tests: [tests/](tests) (`python3 tools/test_module.py blake3`). Export audit: [surface.toml](surface.toml).
