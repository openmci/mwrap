# libevent

[libevent](https://libevent.org) 2.1.13, built in: `compat.libevent` builds the library (BSD-3-Clause),
configured with CMake when it is installed and without OpenSSL, and these units make it a module. Upstream
record: [upstreams/libevent](../../upstreams/libevent/upstream.toml).

| Feature | Modules |
|---|---|
| `libevent` | `import mcpplibs.mwrap.libevent;`: the `event2` API, re-exporting `mcpplibs.mwrap.libevent.macros` |

The macros are in `mcpplibs::mwrap::libevent::macros`: the constants, types such as `evutil_socket_t`, and
functions such as `evtimer_new`. `evutil_timercmp` takes an operator, so it stays a macro: include
`<mwrap/libevent/macros.hpp>` before the imports to use it. `bufferevent_openssl` is not part of this build.
On Windows a program calls `WSAStartup` before it uses sockets, as with the C library.

```cpp
import mcpplibs.mwrap.libevent;
namespace macros = mcpplibs::mwrap::libevent::macros;

event_base* base = event_base_new();
event* timer = macros::evtimer_new(base, [](macros::evutil_socket_t, short, void*) {}, nullptr);
timeval delay{1, 0};
macros::evtimer_add(timer, &delay);
event_base_dispatch(base);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libevent`). Export audit: [surface.toml](surface.toml).
