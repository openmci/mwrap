# libcap

[libcap](https://sites.google.com/site/fullycapable/) 2.78, the POSIX.1e capabilities library of Linux, built
in: `compat.libcap` builds the library (BSD-3-Clause, one of upstream's two licences) and these units make it a
module. Upstream record: [upstreams/libcap](../../upstreams/libcap/upstream.toml).

| Feature | Modules |
|---|---|
| `libcap` | `import mcpplibs.mwrap.libcap;`: the interface of `<sys/capability.h>`, re-exporting `mcpplibs.mwrap.libcap.macros` |

Platforms: Linux. `compat.libcap` is a Linux package; on macOS and Windows turning the feature on does not
resolve.

The constants of `<sys/capability.h>`, `<linux/capability.h>` and `<linux/securebits.h>` are in
`mcpplibs::mwrap::libcap::macros`, with `CAP_DIFFERS`, `CAP_IS_SUPPORTED`, `cap_valid`, `CAP_TO_MASK` and the
other computing macros as functions.

`libpsx` is not built: in a program with several threads, a change such as `cap_set_proc` is the calling
thread's alone. The tools of upstream (`capsh`, `setcap`, ...) and its PAM module are not part of the package.

```cpp
import mcpplibs.mwrap.libcap;

cap_t caps = cap_get_proc();
char* text = cap_to_text(caps, nullptr);
cap_free(text);
cap_free(caps);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libcap`); they need no privileges. Export audit:
[surface.toml](surface.toml).
