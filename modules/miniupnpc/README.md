# MiniUPnPc

[MiniUPnPc](https://github.com/miniupnp/miniupnp/tree/master/miniupnpc) 2.3.5, built in: `compat.miniupnpc` builds
the library (BSD-3-Clause) and these units make it a module. Upstream record:
[upstreams/miniupnpc](../../upstreams/miniupnpc/upstream.toml).

| Feature | Modules |
|---|---|
| `miniupnpc` | `import mcpplibs.mwrap.miniupnpc;`: the interface of `<miniupnpc/*.h>`, re-exporting `mcpplibs.mwrap.miniupnpc.macros` |

The constants are in `mcpplibs::mwrap::miniupnpc::macros`. `UNSIGNED_INTEGER` is a type alias there
(`unsigned long long`, as the library is built; upstream's header alone gives C++ `unsigned int`).

On Windows the program calls `WSAStartup` before the first call, as with every library over Winsock.

```cpp
import mcpplibs.mwrap.miniupnpc;

int error = 0;
UPNPDev* devices = upnpDiscover(2000, nullptr, nullptr, 0, 0, 2, &error);
UPNPUrls urls{};
IGDdatas data{};
char lan[64], wan[64];
if (UPNP_GetValidIGD(devices, &urls, &data, lan, sizeof(lan), wan, sizeof(wan)) == 1)
    UPNP_AddPortMapping(urls.controlURL, data.first.servicetype, "4000", "4000", lan, "app", "TCP", nullptr, "3600");
FreeUPNPUrls(&urls);
freeUPNPDevlist(devices);
```

Tests: [tests/](tests) (`python3 tools/test_module.py miniupnpc`). They play the gateway themselves on the loopback
address; discovery (`upnpDiscover`, a multicast on the local network) is not run. Export audit:
[surface.toml](surface.toml).
