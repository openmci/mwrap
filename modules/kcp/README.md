# kcp

[KCP](https://github.com/skywind3000/kcp) 2.1.1, built in: `compat.kcp` builds `ikcp.c` (MIT) and these units
make it a module. Upstream record: [upstreams/kcp](../../upstreams/kcp/upstream.toml).

| Feature | Modules |
|---|---|
| `kcp` | `import mcpplibs.mwrap.kcp;`: the protocol, re-exporting `mcpplibs.mwrap.kcp.macros` |

KCP is the protocol only: it opens no socket and reads no clock. The program gives it an output callback that
sends a packet, passes received packets to `ikcp_input` and calls `ikcp_update` with a millisecond counter.

The log mask bits and the list operations of the header that are plain code are in
`mcpplibs::mwrap::kcp::macros` (the operations as functions of the same names). `IQUEUE_HEAD`,
`IQUEUE_ENTRY`, `IQUEUE_FOREACH` and the other macros that take a type or a member name are in
`<mwrap/kcp/macros.hpp>`.

```cpp
import mcpplibs.mwrap.kcp;

ikcpcb* kcp = ikcp_create(conversation, &socket);
ikcp_setoutput(kcp, send_datagram);
ikcp_send(kcp, data, size);
ikcp_update(kcp, milliseconds);
ikcp_release(kcp);
```

Tests: [tests/](tests) (`python3 tools/test_module.py kcp`). Export audit: [surface.toml](surface.toml).
