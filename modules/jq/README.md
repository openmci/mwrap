# jq

[libjq](https://jqlang.org), the library behind the `jq` command line tool, 1.8.2, built in: `compat.jq` builds it
(MIT) and these units make it a module. Upstream record: [upstreams/jq](../../upstreams/jq/upstream.toml).

| Feature | Modules |
|---|---|
| `jq` | `import mcpplibs.mwrap.jq;`: `<jq.h>` and `<jv.h>`, re-exporting `mcpplibs.mwrap.jq.macros` |

Platforms: Linux and macOS. Upstream builds Windows with MinGW alone, and the sources need `unistd.h`,
`pthread.h` and `libgen.h`, so there is no Windows build (`NO_WINDOWS` in `tools/mwrap_repo.py`).

- `jv_is_valid`, `static` in `<jv.h>`, is `mcpplibs::mwrap::jq::jv_is_valid`.
- `JV_ARRAY`, `JV_OBJECT`, their numbered forms and `JV_PRINT_INDENT_FLAGS` are functions in
  `mcpplibs::mwrap::jq::macros`. The loops `jv_array_foreach`, `jv_object_foreach` and
  `jv_object_keys_foreach` stay macros: include `<mwrap/jq/macros.hpp>` before the imports.
- Regular expressions are `compat.oniguruma`'s. Numbers keep their literal digits (decNumber, jq's own copy).
- `jq_util_*` reads files as the command line tool does; `jv_load_file` reads one file.
- The global names of the library that are not `jq_`, `jv_`, `jvp_` or `dec*` are renamed `jqi_*`.

```cpp
import mcpplibs.mwrap.jq;

jq_state* jq = jq_init();
jq_compile(jq, ".[] * 2");
jq_start(jq, jv_parse("[1,2,3]"), 0);
for (jv out = jq_next(jq); jv_get_kind(jv_copy(out)) != JV_KIND_INVALID; out = jq_next(jq))
    jv_dump(out, 0);
jq_teardown(&jq);
```

Tests: [tests/](tests) (`python3 tools/test_module.py jq`). Export audit: [surface.toml](surface.toml).
