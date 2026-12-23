# enet

[ENet](http://enet.bespin.org) 1.3.18, built in: `compat.enet` builds the library (MIT) and these units make it a
module. Upstream record: [upstreams/enet](../../upstreams/enet/upstream.toml).

| Feature | Modules |
|---|---|
| `enet` | `import mcpplibs.mwrap.enet;`: hosts, peers and packets, re-exporting `mcpplibs.mwrap.enet.macros` |

The constants are in `mcpplibs::mwrap::enet::macros`, and the function-like macros (`ENET_HOST_TO_NET_16`,
`ENET_TIME_LESS`, `ENET_SOCKETSET_ADD`, `enet_list_begin`, ...) are functions there. Call `enet_initialize` once
before anything else (on Windows it starts Winsock).

```cpp
import mcpplibs.mwrap.enet;

enet_initialize();
ENetHost* client = enet_host_create(nullptr, 1, 2, 0, 0);
```

`patches/` moves the `<stdlib.h>` of `enet/enet.h` out of its `extern "C"` block, so that a unit can include
the header and `import std` (GCC refuses it otherwise).

Tests: [tests/](tests) (`python3 tools/test_module.py enet`): a server and a client on the loopback interface.
Export audit: [surface.toml](surface.toml).
