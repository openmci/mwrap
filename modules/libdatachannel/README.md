# libdatachannel

[libdatachannel](https://libdatachannel.org) 0.25.0, built in: WebRTC data channels and media transport, and WebSockets,
in C++ (`namespace rtc`) with a C API (`rtc*`). MPL-2.0; `compat.libdatachannel` builds the library and these units make
it a module. Upstream record: [upstreams/libdatachannel](../../upstreams/libdatachannel/upstream.toml).

| Feature | Modules |
|---|---|
| `libdatachannel` | `import mcpplibs.mwrap.libdatachannel;`: `rtc::*` and `rtc*`, re-exporting `mcpplibs.mwrap.libdatachannel.macros` |

It is built as upstream's default build: media and WebSockets on, OpenSSL for TLS and DTLS, ICE by `compat.libjuice`,
SCTP by `compat.usrsctp`, SRTP by `compat.libsrtp` (with its OpenSSL crypto, so AES-GCM is offered), logging by
`compat.plog`, as a static library.

```cpp
import std;
import mcpplibs.mwrap.libdatachannel;

rtc::Configuration config;
config.iceServers.emplace_back("stun:stun.l.google.com:19302");
rtc::PeerConnection peer(config);
peer.onLocalDescription([](rtc::Description description) { /* send it to the other peer */ });
auto channel = peer.createDataChannel("chat");
```

## What to know

- Signaling is yours: the two peers exchange descriptions and candidates by whatever way you choose.
- The macros are in `mcpplibs::mwrap::libdatachannel::macros`: `RTC_VERSION*`, `RTC_ERR_*`, `RTC_DEFAULT_*`.
- `rtc::H264_NAL_HEADER_SIZE` and `rtc::H265_NAL_HEADER_SIZE` are `static const` in the headers, which a module cannot
  export: they are `mcpplibs::mwrap::libdatachannel::H264_NAL_HEADER_SIZE` and `H265_NAL_HEADER_SIZE`.
- `rtc::byte`, `rtc::string`, `rtc::optional` and the other names upstream takes from `std` are exported too.
- Call `rtc::Cleanup()` (or `rtcCleanup()`) before the program ends if it should wait for the library's threads.
  **Known issue, Windows x64 with LLVM:** in a program that imports the module, `rtc::Cleanup()` ends in heap
  corruption in the library's cleanup thread; the same calls through the headers alone succeed, and so does ARM64 with
  cl.exe. The call is optional: leave it out there, as the template does.

Tests: [tests/](tests) (`python3 tools/test_module.py libdatachannel`), over loopback. Export audit:
[surface.toml](surface.toml). Template: [templates/libdatachannel](../../templates/libdatachannel).
