# libzmq

[ZeroMQ](https://zeromq.org) (libzmq) 4.3.5, built in: message sockets with the request/reply, publish/subscribe and
pipeline patterns over TCP, IPC and in-process transports. MPL-2.0; `compat.libzmq` builds the library and these units
make it a module. Upstream record: [upstreams/libzmq](../../upstreams/libzmq/upstream.toml).

| Feature | Modules |
|---|---|
| `libzmq` | `import mcpplibs.mwrap.libzmq;`: `zmq_*`, re-exporting `mcpplibs.mwrap.libzmq.macros` |
| `libzmq-libsodium` | the same, with CURVE security (`curve://` keys) by `compat.libsodium` |

The macros are in `mcpplibs::mwrap::libzmq::macros`: the socket types, options, events and error numbers, and
`ZMQ_MAKE_VERSION` as a `constexpr` function. No macro has to stay one.

```cpp
import mcpplibs.mwrap.libzmq;
namespace macros = mcpplibs::mwrap::libzmq::macros;

void* context = zmq_ctx_new();
void* reply = zmq_socket(context, macros::ZMQ_REP);
zmq_bind(reply, "tcp://127.0.0.1:5555");
```

## What to know

- The stable API only: the draft sockets (`ZMQ_SERVER`, `ZMQ_RADIO`, ...), WebSocket transport and the radix tree
  need `ZMQ_BUILD_DRAFT_API`, which upstream's release builds leave off too. PGM, NORM, VMCI, TIPC and GSSAPI are not
  built.
- `zmq_has("curve")` is 0 without the feature `libzmq-libsodium`; NULL and PLAIN work either way.
- `<zmq_utils.h>`'s functions are in `<zmq.h>`; the module has them.

Tests: [tests/](tests) (`python3 tools/test_module.py libzmq`), over in-process and loopback TCP endpoints. Export
audit: [surface.toml](surface.toml). Template: [templates/libzmq](../../templates/libzmq).
