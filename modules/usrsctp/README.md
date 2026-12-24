# usrsctp

[usrsctp](https://github.com/sctplab/usrsctp) 0.9.5.0, built in: SCTP (RFC 4960) in userland, over UDP, raw IP or a
callback of the program. WebRTC's data channels run on it. BSD-3-Clause; `compat.usrsctp` builds the library and
these units make it a module. Upstream record: [upstreams/usrsctp](../../upstreams/usrsctp/upstream.toml).

| Feature | Modules |
|---|---|
| `usrsctp` | `import mcpplibs.mwrap.usrsctp;`: `usrsctp_*`, the `sctp_*` structures, re-exporting `mcpplibs.mwrap.usrsctp.macros` |

The macros are in `mcpplibs::mwrap::usrsctp::macros`: the `SCTP_*` constants, `AF_CONN`, `IPPROTO_SCTP`,
`MSG_NOTIFICATION`, and the `PR_SCTP_*` and `INVALID_SINFO_FLAG` tests as `constexpr` functions.

```cpp
#include <sys/socket.h>          // SOCK_STREAM and IPPROTO_SCTP are the system's
import mcpplibs.mwrap.usrsctp;

usrsctp_init(0, output, nullptr);   // output(addr, buffer, length, tos, set_df) puts a packet on your transport
struct socket* so = usrsctp_socket(mcpplibs::mwrap::usrsctp::macros::AF_CONN, SOCK_STREAM, IPPROTO_SCTP,
                                   receive, nullptr, 0, user);
```

## What to know

- With `AF_CONN` the program carries the packets: the output callback sends them, `usrsctp_conninput` takes them in.
  This is how WebRTC runs SCTP over DTLS. With `AF_INET`/`AF_INET6` the library uses its own UDP encapsulation port
  (the first argument of `usrsctp_init`) or, with the privilege for it, raw sockets.
- `struct socket` is upstream's handle, not a system socket.
- The library is built without `SCTP_DEBUG` and the invariant checks: `usrsctp_sysctl_set_sctp_debug_on` does not
  exist.

Tests: [tests/](tests) (`python3 tools/test_module.py usrsctp`), an association between two ends of one process.
Export audit: [surface.toml](surface.toml). Template: [templates/usrsctp](../../templates/usrsctp).
