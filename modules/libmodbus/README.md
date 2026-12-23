# libmodbus

[libmodbus](https://libmodbus.org) 3.2.0, built in: `compat.libmodbus` builds the library (LGPL-2.1-or-later)
and these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/libmodbus](../../upstreams/libmodbus/upstream.toml).

| Feature | Modules |
|---|---|
| `libmodbus` | `import mcpplibs.mwrap.libmodbus;`: the TCP and RTU client and server, re-exporting `mcpplibs.mwrap.libmodbus.macros` |

The constants, error numbers and data conversions are in `mcpplibs::mwrap::libmodbus::macros`; the macros
such as `MODBUS_GET_INT32_FROM_INT16` are functions there. The library is linked statically; LGPL-2.1 asks
that a distributed program let its user relink it with a changed libmodbus.

On Windows, `TRUE`, `FALSE`, `ON` and `OFF` may be macros of the system headers, which replace
`macros::TRUE` and its like: write `1` and `0` there. libmodbus 3.2.0 as released cannot open a TCP
connection on Windows, since it compares the socket handle with `FD_SETSIZE`; the build here lifts that limit.

```cpp
import mcpplibs.mwrap.libmodbus;

modbus_t* context = modbus_new_tcp("192.168.1.10", 502);
if (modbus_connect(context) == 0) {
    std::uint16_t registers[8];
    modbus_read_registers(context, 0, 8, registers);
    modbus_close(context);
}
modbus_free(context);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libmodbus`): the TCP loopback, on Linux also RTU over a
pseudo-terminal; no serial hardware. Export audit: [surface.toml](surface.toml).
