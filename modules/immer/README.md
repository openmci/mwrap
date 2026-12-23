# immer

[immer](https://github.com/arximboldi/immer) 0.9.1, built in: persistent and immutable data structures — `vector`,
`flex_vector`, `map`, `set`, `table`, `box` and `atom`, their transients, and the policies for memory, reference counting
and locking. An update returns a new value that shares structure with the old one. Header only (BSL-1.0);
`compat.immer` provides the headers, and these units make them a module. Upstream record:
[upstreams/immer](../../upstreams/immer/upstream.toml).

| Feature | Modules |
|---|---|
| `immer` | `import mcpplibs.mwrap.immer;`: namespace `immer` (`immer::detail` left out), re-exporting `mcpplibs.mwrap.immer.macros` |

`immer::default_bits` and `immer::default_free_list_size` have internal linkage upstream, so a module cannot export them:
they are `mcpplibs::mwrap::immer::default_bits` and `default_free_list_size`. `mcpplibs::mwrap::immer::macros` has the
build's settings (`IMMER_TAGGED_NODE`, `IMMER_HAS_CPP17`, ...). No macro has to stay one.

```cpp
import mcpplibs.mwrap.immer;

const immer::vector<int> one{1, 2, 3};
const auto two = one.push_back(4);       // one is still {1, 2, 3}
auto t = two.transient();                // mutate in place
t.set(0, 0);
const auto three = t.persistent();
```

## What to know

- **One patch** ([patches/](patches)): `box`'s comparisons are hidden friends of the class rather than templates at
  namespace scope, which a module would have to export and GCC 16.2 cannot read (internal compiler error). They compare
  the same operands the same way. A program cannot reach both this and an unpatched `compat.immer`.
- **Not in the module:** `immer/heap/gc_heap.hpp` (needs the Boehm collector's headers), `immer/extra/` (serialization
  over cereal and Boost) and `immer/experimental/`.
- **The build's settings are the module's.** `IMMER_NO_THREAD_SAFETY` and the like, defined by a unit before the import,
  do not change the module's templates.
- **Not built with `cl.exe` on ARM64** (C3861 and C3313 in `immer/detail/rbts` when the containers are instantiated),
  and left out of the umbrella there.
- **On Windows, a standard header goes before immer's** where the headers are included directly: without one,
  `immer/config.hpp` takes exceptions to be off. The module has it.
- **The dev and release profiles differ** in debug checks (`IMMER_TAGGED_NODE`), as with the headers.

Tests: [tests/](tests) (`python3 tools/test_module.py immer`): each container and its updates, the differences of two
maps, transients, a box and an atom under four threads, a memory policy and a branching factor of the program's own, the
re-declared constants, a header mix, and a compat header test. Export audit: [surface.toml](surface.toml). Template:
[templates/immer](../../templates/immer).
