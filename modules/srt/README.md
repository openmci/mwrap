# SRT

[SRT](https://www.srtalliance.org) (Secure Reliable Transport) 1.5.7, built in: low-latency, encrypted streaming over
UDP. MPL-2.0; `compat.srt` builds the library and these units make it a module. Upstream record:
[upstreams/srt](../../upstreams/srt/upstream.toml).

| Feature | Modules |
|---|---|
| `srt` | `import mcpplibs.mwrap.srt;`: `srt_*`, `SRT*`, `srt_logging`, re-exporting `mcpplibs.mwrap.srt.macros` |

It is built with upstream's default options: encryption with `compat.openssl` (EVP), logging on, no bonding.

```cpp
#include <arpa/inet.h>   // sockaddr_in: the system's names, not the module's
import mcpplibs.mwrap.srt;

srt_startup();
SRTSOCKET socket = srt_create_socket();
```

## What to know

- The addresses are the system's `sockaddr`: include `<arpa/inet.h>` (or `<winsock2.h>`) for them.
- The constants the header declares `static const` (`SRT_INVALID_SOCK`, `SRT_ERROR`, `SRT_LIVE_DEF_PLSIZE`,
  `SYSSOCKET_INVALID` and the others) have internal linkage, which a module cannot export: they are in
  `mcpplibs::mwrap::srt`, and so is the inline function `srt_bind_peerof`.
- The macros are in `mcpplibs::mwrap::srt::macros`: versions, log levels and areas, reject codes of
  `<srt/access_control.h>`, and `SRT_MAKE_VERSION` and `SRT_REJC_VALUE` as `constexpr` functions.
- Socket groups (bonding) are not built: `srt_create_group` and the other group functions report an error, as in
  upstream's default build.

Tests: [tests/](tests) (`python3 tools/test_module.py srt`), over loopback. Export audit: [surface.toml](surface.toml).
Template: [templates/srt](../../templates/srt).
