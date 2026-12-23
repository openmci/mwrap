# libserialport

[libserialport](https://sigrok.org/wiki/Libserialport) 0.1.2, built in: `compat.libserialport` builds the
library (LGPL-3.0-or-later) and these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/libserialport](../../upstreams/libserialport/upstream.toml).

| Feature | Modules |
|---|---|
| `libserialport` | `import mcpplibs.mwrap.libserialport;`: the whole `sp_` interface, re-exporting `mcpplibs.mwrap.libserialport.macros` |

The library is linked statically; LGPL-3.0 asks that a distributed program let its user relink it with a
changed libserialport. The version constants are in `mcpplibs::mwrap::libserialport::macros`; this release's
header states package version 0.1.1. The tests use no serial hardware: they cover versions, configurations,
lookup and open errors, the port list and event sets, not reading and writing.

```cpp
import mcpplibs.mwrap.libserialport;

sp_port** ports = nullptr;
if (sp_list_ports(&ports) == SP_OK) {
    for (int i = 0; ports[i] != nullptr; ++i) std::puts(sp_get_port_name(ports[i]));
    sp_free_port_list(ports);
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py libserialport`). Export audit:
[surface.toml](surface.toml).
