# parallel-hashmap

[parallel-hashmap](https://github.com/greg7mdp/parallel-hashmap) 2.1.0, built in: `flat_hash_map`, `node_hash_map` and
their sets, the `parallel_` versions that split a table into submaps (with a lock each when given a mutex type), and
`btree_map`/`btree_set`. Header only (Apache-2.0); `compat.parallel_hashmap` provides the headers, and these units make
them a module. Upstream record: [upstreams/parallel_hashmap](../../upstreams/parallel_hashmap/upstream.toml).

| Feature | Modules |
|---|---|
| `parallel_hashmap` | `import mcpplibs.mwrap.parallel_hashmap;`: namespace `phmap` (`phmap::priv` and the `*_internal` namespaces left out), re-exporting `mcpplibs.mwrap.parallel_hashmap.macros` |

`mcpplibs::mwrap::parallel_hashmap::macros` has the version and feature macros (`PHMAP_VERSION_MAJOR`,
`PHMAP_HAVE_SSE2`, ...) and `PHMAP_ARRAYSIZE` as a function. The thread-safety annotation and attribute macros are not
in the module; no macro has to stay one.

```cpp
import std;
import mcpplibs.mwrap.parallel_hashmap;

phmap::flat_hash_map<std::string, int> ages{{"ada", 36}};
phmap::parallel_flat_hash_map<int, int, phmap::Hash<int>, phmap::EqualTo<int>,
                              std::allocator<std::pair<const int, int>>, 4, std::mutex> shared;
phmap::btree_set<int> ordered{3, 1, 2};
```

## What to know

- **One patch** ([patches/](patches)): the headers' throwing helpers and sampling stubs are `static inline`, and the
  containers' templates call them in the importer, which cl.exe cannot compile (C2129); each is `inline` instead.
- **A hash of your own** is a `friend std::size_t hash_value(const T&)` or a `std::hash<T>` specialization, as with the
  headers.
- **The build's settings are the module's.** `PHMAP_NON_DETERMINISTIC` and the like, defined by a unit before the import,
  do not change the module's templates.
- **`phmap::phmap_uint128`** exists where the headers use the compiler's `__int128` (not with clang or cl.exe on
  Windows, not on 32-bit ARM).
- **With clang on Windows, headers included directly abort where they would throw** (upstream asks for
  `__EXCEPTIONS`); the module throws.
- **Not in the module:** `parallel_hashmap/meminfo.h` (process memory sizes, for the benchmarks).

Tests: [tests/](tests) (`python3 tools/test_module.py parallel_hashmap`): each container, a hash of the program's own,
pointer stability, a parallel map under four threads, ordering in the B-trees, `Span`, a dump to a file and back, a
header mix, and a compat header test. Export audit: [surface.toml](surface.toml). Template:
[templates/parallel_hashmap](../../templates/parallel_hashmap).
