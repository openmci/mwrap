# usockets

[uSockets](https://github.com/uNetworking/uSockets) 0.8.8, built in: the event loop, timers and TCP/UDP sockets that
[uwebsockets](../uwebsockets) is written on, over libuv and without TLS. Apache-2.0; `compat.usockets` builds it and
these units make it a module. Upstream record: [upstreams/usockets](../../upstreams/usockets/upstream.toml).

| Feature | Modules |
|---|---|
| `usockets` | `import mcpplibs.mwrap.usockets;`: the `us_*` functions and types, re-exporting `mcpplibs.mwrap.usockets.macros` |

```cpp
import std;
import mcpplibs.mwrap.usockets;

us_loop_t* loop = us_create_loop(nullptr, [](us_loop_t*) {}, [](us_loop_t*) {}, [](us_loop_t*) {}, 0);
us_timer_t* timer = us_create_timer(loop, 0, 0);
us_timer_set(timer, [](us_timer_t* t) { us_timer_close(t); }, 10, 0);
us_loop_run(loop);
us_loop_free(loop);
```

## What to know

- **No TLS**: the `ssl` argument of the functions is 0, and the server-name functions do nothing without it.
- **libuv** is the one of the collection's `libuv` feature: `us_create_loop` takes a `uv_loop_t*` as its first
  argument to run on a loop of yours.
- **Set every callback** of a socket context before it is used: a missing one is called as a null pointer.

Tests: [tests/](tests) (`python3 tools/test_module.py usockets`): a timer, the wake-up from another thread, a TCP
echo over 127.0.0.1 and a header mix. Export audit: [surface.toml](surface.toml).
Template: [templates/usockets](../../templates/usockets).
