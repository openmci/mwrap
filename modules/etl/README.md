# etl

[ETL](https://github.com/ETLCPP/etl) 20.49.0, the Embedded Template Library, built in: containers of a fixed
capacity that never allocate, strings, state machines, message routing, delegates, checksums, chrono, ranges
and more. Header only (MIT); `compat.etl` provides the headers, and these units make them a module. Upstream
record: [upstreams/etl](../../upstreams/etl/upstream.toml).

| Feature | Modules |
|---|---|
| `etl` | `import mcpplibs.mwrap.etl;`: namespace `etl` of every public header (the `private_*` namespaces left out), re-exporting `mcpplibs.mwrap.etl.macros` |

The macros that are values are in `mcpplibs::mwrap::etl::macros`. The others (the assertion and error macros,
`ETL_DECLARE_ENUM_TYPE`, the string literal and attribute spellings, ...) stay macros: include
`<mwrap/etl/macros.hpp>` before the imports.

```cpp
import mcpplibs.mwrap.etl;

etl::vector<int, 8> values{3, 1, 2};   // at most eight, stored in the object
etl::sort(values.begin(), values.end());
etl::string<16> text;
etl::to_string(values.size(), text);
```

## What to know

- **Not built with `cl.exe` on ARM64** (C3857 on the friend declarations of `const_iterator` in `etl/io_port.h` and
  `etl/poly_span.h`).
- **The configuration is the module's**: ETL's defaults, with no `etl_profile.h`. An overflow of a container is
  not checked unless a check is configured, which a user of the module cannot do: test `full()` first.
- **Left out**: `callback_timer.h` and `message_timer.h`, which need the program to name their lock
  (`ETL_CALLBACK_TIMER_USE_*`, `ETL_MESSAGE_TIMER_USE_*`). Their variants (`callback_timer_atomic.h`,
  `callback_timer_locked.h`, `message_timer_atomic.h`, ...) are exported.
- **Patched**: [patches/0001](patches/0001-external-linkage-for-modules.patch) turns the namespace-scope
  `static` declarations into `inline` ones, which a module can export and its templates can use;
  [patches/0002](patches/0002-named-aligned-struct-for-gcc.patch) names the struct of
  `etl::type_with_alignment`, on which GCC 16 crashes in an importer otherwise.

Tests: [tests/](tests) (`python3 tools/test_module.py etl`): the containers and strings, optional, expected and
variant, CRCs with known values, delegates, a message router, a state machine, range views, and a header mix
with the macros. Export audit: [surface.toml](surface.toml). Template: [templates/etl](../../templates/etl).
