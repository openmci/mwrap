# libseccomp

[libseccomp](https://github.com/seccomp/libseccomp) 2.6.2, the seccomp filter library of Linux, built in:
`compat.libseccomp` builds the library (LGPL-2.1-only) and these units make it a module. Upstream record:
[upstreams/libseccomp](../../upstreams/libseccomp/upstream.toml).

| Feature | Modules |
|---|---|
| `libseccomp` | `import mcpplibs.mwrap.libseccomp;`: the interface of `<seccomp.h>`, re-exporting `mcpplibs.mwrap.libseccomp.macros` |

Platforms: Linux. `compat.libseccomp` is a Linux package; on macOS and Windows turning the feature on does not
resolve.

The library is linked statically, under the LGPL-2.1: a program distributed with it has to let its user relink
it with a changed libseccomp.

The constants are in `mcpplibs::mwrap::libseccomp::macros`; `SCMP_ACT_ERRNO`, `SCMP_ACT_TRACE`, `SCMP_CMP*`
and `SCMP_A0` ... `SCMP_A5*` are functions there. `SCMP_SYS(name)` pastes a token and stays a macro in
`<mwrap/libseccomp/macros.hpp>`, which includes `<seccomp.h>`: a unit that includes it uses upstream's macro
names, not the `macros::` ones. Without it, `seccomp_syscall_resolve_name("name")` gives a system call's
number.

```cpp
import mcpplibs.mwrap.libseccomp;
namespace macros = mcpplibs::mwrap::libseccomp::macros;

scmp_filter_ctx filter = seccomp_init(macros::SCMP_ACT_ALLOW);
seccomp_rule_add(filter, macros::SCMP_ACT_ERRNO(1), seccomp_syscall_resolve_name("ptrace"), 0);
seccomp_load(filter);
seccomp_release(filter);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libseccomp`); they load filters in child processes and
need no privileges. Export audit: [surface.toml](surface.toml).
