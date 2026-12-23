# libpcap

[libpcap](https://www.tcpdump.org) 1.11.1, built in: `compat.libpcap` builds the library (BSD-3-Clause) and
these units make it a module. Linux and macOS; no Windows: libpcap captures there through Npcap, whose driver
and DLL are not redistributable. Upstream record: [upstreams/libpcap](../../upstreams/libpcap/upstream.toml).

| Feature | Modules |
|---|---|
| `libpcap` | `import mcpplibs.mwrap.libpcap;`: capture, filters and capture files, re-exporting `mcpplibs.mwrap.libpcap.macros` |

The constants are in `mcpplibs::mwrap::libpcap::macros`; `BPF_STMT`, `BPF_JUMP`, the `BPF_` field extractors
and the `LT_` macros are functions there. The two `static inline` readers of `<pcap/pcap-inttypes.h>`
(`pcap_4_byte_aligned_int64_val` and its unsigned twin) are functions of `mcpplibs::mwrap::libpcap`. The build leaves out libnl (on Linux there is no monitor mode),
D-Bus, RDMA, netmap, Bluetooth, remote capture and vendor capture cards. Live capture needs the privilege of
the system (root or `CAP_NET_RAW` on Linux, access to `/dev/bpf*` on macOS); the tests use none, they cover
filters and capture files.

```cpp
import mcpplibs.mwrap.libpcap;
namespace macros = mcpplibs::mwrap::libpcap::macros;

char errbuf[macros::PCAP_ERRBUF_SIZE];
pcap_t* capture = pcap_open_offline("trace.pcap", errbuf);
pcap_pkthdr* header;
const u_char* data;
while (capture != nullptr && pcap_next_ex(capture, &header, &data) == 1) {
    // header->caplen bytes at data
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py libpcap`). Export audit: [surface.toml](surface.toml).
