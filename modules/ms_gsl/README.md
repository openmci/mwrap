# ms_gsl

[Microsoft GSL](https://github.com/microsoft/GSL) 5.0.1, built in: the C++ Core Guidelines Support Library — `not_null`,
`span`, `narrow`, `finally`, `owner`, `dyn_array`, `Expects`/`Ensures`. Header only (MIT); `compat.ms-gsl` provides the
headers, and these units make them a module. **This is not GNU GSL**, the GNU Scientific Library: that is `compat.gsl`,
another library under the GPL. Upstream record: [upstreams/ms_gsl](../../upstreams/ms_gsl/upstream.toml).

| Feature | Modules |
|---|---|
| `ms_gsl` | `import mcpplibs.mwrap.ms_gsl;`: namespace `gsl` of the headers of `gsl/` (`gsl::details` and `gsl::impl` left out), re-exporting `mcpplibs.mwrap.ms_gsl.macros` |

`Expects` and `Ensures` are functions in `mcpplibs::mwrap::ms_gsl::macros` (the condition once, `std::terminate` when it
is false), with `GSL_USE_STD_BYTE`. The macros themselves, and `GSL_SUPPRESS`, `GSL_ASSUME`, `GSL_LIKELY`,
`GSL_UNLIKELY`, are in `<mwrap/ms_gsl/macros.hpp>`, included before the import.

```cpp
import mcpplibs.mwrap.ms_gsl;
namespace macros = mcpplibs::mwrap::ms_gsl::macros;

int first(gsl::span<const int> values, gsl::not_null<int*> out) {
    macros::Expects(!values.empty());
    *out = gsl::narrow<int>(values.size());
    return values[0];
}
```

## What to know

- **`gsl::span` is GSL's own**, with bounds checks that terminate; it is not `std::span`.
- **`gsl::byte` is `std::byte`** (deprecated upstream) where the compiler has it.
- **`gsl::narrow` throws** `gsl::narrowing_error`; `narrow_cast` only casts.
- **A violated contract terminates** the program; it is not an exception.

Tests: [tests/](tests) (`python3 tools/test_module.py ms_gsl`): narrowing that throws, spans and their operators,
`not_null` with `std::hash`, `finally`, `dyn_array`, the contract functions, a header mix with the macros, and a compat
header test. Export audit: [surface.toml](surface.toml). Template: [templates/ms_gsl](../../templates/ms_gsl).
