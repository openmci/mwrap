# frozen

[Frozen](https://github.com/serge-sans-paille/frozen) 1.2.0, built in: immutable sets and maps built at compile time
(perfect hashing for the unordered ones) and `constexpr` Boyer-Moore and Knuth-Morris-Pratt string search. Header only
(Apache-2.0); `compat.frozen` provides the headers, and these units make them a module. Upstream record:
[upstreams/frozen](../../upstreams/frozen/upstream.toml).

| Feature | Modules |
|---|---|
| `frozen` | `import mcpplibs.mwrap.frozen;`: namespace `frozen` of the headers of `frozen/` and `frozen/bits/elsa_std.h` (`frozen::bits` and `frozen::impl` left out), re-exporting `mcpplibs.mwrap.frozen.macros` |

The macros are in `mcpplibs::mwrap::frozen::macros`: `FROZEN_MAJOR_VERSION`, `FROZEN_MINOR_VERSION`,
`FROZEN_PATCH_VERSION` (the 1.2.0 tag still says 1.1.1). No macro has to stay one.

```cpp
import mcpplibs.mwrap.frozen;

constexpr auto limits = frozen::make_unordered_map<frozen::string, int>({{"one", 1}, {"two", 2}});
static_assert(limits.at("two") == 2);

using namespace frozen::string_literals;       // "text"_s
constexpr auto ids = frozen::make_set<int>({3, 1, 2});
```

## What to know

- **Keys of your own type** need `frozen::elsa<T>` specialized (a `constexpr` call operator taking the key and a seed);
  integral and enumeration keys work as they are, `std::string` and `std::string_view` keys through the headers'
  `elsa_std.h`, which the module includes.
- **Sizes are compile-time.** A container holds its elements inside itself; a large one costs compile time, and the
  compiler's `constexpr` step limit is the ceiling.
- **`at` on a missing key** throws `std::out_of_range`.
- **`lower_bound` answers `end()` for an absent key** (1.2.0), unlike `std::set::lower_bound`.

Tests: [tests/](tests) (`python3 tools/test_module.py frozen`): ordered and perfect-hashed containers built at compile
time, user and standard key types, both searchers against `std::string_view::find`, the generator against
`std::minstd_rand`, a header mix, the version constants, and a compat header test. Export audit:
[surface.toml](surface.toml). Template: [templates/frozen](../../templates/frozen).
