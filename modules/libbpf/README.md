# libbpf

[libbpf](https://github.com/libbpf/libbpf) 1.8.0, built in: `compat.libbpf` builds the library (LGPL-2.1 or
BSD-2-Clause) on `compat.libelf` and `compat.zlib`, and these units make it a module. Linux only. Upstream record:
[upstreams/libbpf](../../upstreams/libbpf/upstream.toml).

| Feature | Modules |
|---|---|
| `libbpf` | `import mcpplibs.mwrap.libbpf;`: `<bpf/bpf.h>`, `<bpf/libbpf.h>`, `<bpf/btf.h>` and the types and constants of `<linux/bpf.h>`, `<linux/btf.h>`, `<linux/bpf_common.h>`, re-exporting `mcpplibs.mwrap.libbpf.macros` |

The constants and `BPF_CLASS`, `BTF_INFO_KIND`, `BPF_TC_PARENT` and the like are in
`mcpplibs::mwrap::libbpf::macros`. `LIBBPF_OPTS`, `LIBBPF_OPTS_RESET`, `bpf_object__for_each_program` and
`bpf_object__for_each_map` are in `<mwrap/libbpf/macros.hpp>`.

The `static inline` functions of `<bpf/btf.h>` (`btf_kind`, `btf_is_struct`, `btf_members` and the others) cannot be
exported as globals: they are in `mcpplibs::mwrap::libbpf` under the same names and signatures. `btf_array`,
`btf_decl_tag`, `btf_enum`, `btf_enum64`, `btf_loc_param` and `btf_var` are also structs, so call these six with
their qualified names: a `using namespace` of the module's namespace makes the bare name ambiguous. With GCC 16, a
unit that both includes `<bpf/btf.h>` and imports the module cannot call the header's own function of these six names
(the compiler reports it ambiguous); call the module's.

`compat.libbpf` installs the headers for BPF programs too (`<bpf/bpf_helpers.h>` and others); a BPF program is
compiled by clang for the BPF target and uses no module. `<bpf/skel_internal.h>`, the runtime of generated light
skeletons, is not in the module. Loading a program into the kernel needs privilege.

```cpp
import mcpplibs.mwrap.libbpf;
namespace lb = mcpplibs::mwrap::libbpf;

btf* types = btf__new_empty();
int word = btf__add_int(types, "int", 4, lb::macros::BTF_INT_SIGNED);
bool is_int = lb::btf_is_int(btf__type_by_id(types, word));
btf__free(types);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libbpf`). The BPF object of the tests is compiled from
[tests/compat/count_packets.bpf.c](tests/compat/count_packets.bpf.c). Export audit: [surface.toml](surface.toml).
