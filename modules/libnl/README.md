# libnl

[libnl](https://github.com/thom311/libnl) 3.12.0, the netlink library suite, built in: `compat.libnl` builds its
six libraries (libnl-3, route, genl, nf, idiag, xfrm; LGPL-2.1-only) as one and these units make it a module.
Upstream record: [upstreams/libnl](../../upstreams/libnl/upstream.toml).

| Feature | Modules |
|---|---|
| `libnl` | `import mcpplibs.mwrap.libnl;`: the interface of the `<netlink/...>` headers, re-exporting `mcpplibs.mwrap.libnl.macros` |

Platforms: Linux. `compat.libnl` is a Linux package; on macOS and Windows turning the feature on does not
resolve.

The library is linked statically, under the LGPL-2.1: a program distributed with it has to let its user relink
it with a changed libnl.

- The constants are in `mcpplibs::mwrap::libnl::macros`, with `TC_HANDLE`, `OBJ_CAST`, `TC_CAST`,
  `RTNL_REALM_*` and the other computing macros as functions.
- `NLA_PUT*`, the `*_for_each*` loops, `NL_LIST_HEAD`, `nl_container_of` and the `nl_list_*` macros stay macros:
  include `<mwrap/libnl/macros.hpp>` before the imports.
- The `static inline` functions of `<netlink/list.h>` and `<netlink/object.h>` (`nl_list_add_tail`,
  `nl_list_empty`, `nl_object_priv`, ...) are adapted in namespace `mcpplibs::mwrap::libnl`.
- Kernel constants and structures (`NETLINK_ROUTE`, `RTM_NEWLINK`, `NLM_F_CREATE`, ...) come from the kernel's
  headers.

The command line library (`netlink/cli/`), its modules and the tools are not built. `classid` and `pktloc` names
are read from `/etc/libnl` (or `NLSYSCONFDIR`), which a distribution's libnl package installs; the library
works without them. Changing the kernel's configuration needs `CAP_NET_ADMIN`.

```cpp
import mcpplibs.mwrap.libnl;

nl_sock* sk = nl_socket_alloc();
nl_connect(sk, 0);  // NETLINK_ROUTE
nl_cache* links = nullptr;
rtnl_link_alloc_cache(sk, 0, &links);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libnl`); they need no privileges. Export audit:
[surface.toml](surface.toml).
