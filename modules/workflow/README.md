# Workflow

[C++ Workflow](https://github.com/sogou/workflow) 1.1.1, built in: Sogou's asynchronous server and client engine, with
HTTP, Redis, MySQL, DNS and Consul, timers, counters, file IO and task graphs. Apache-2.0; `compat.workflow` builds the
library and these units make it a module. Upstream record: [upstreams/workflow](../../upstreams/workflow/upstream.toml).

| Feature | Modules |
|---|---|
| `workflow` | `import mcpplibs.mwrap.workflow;`: the `WF*` classes, `protocol::*`, `Workflow`, `URIParser`, ... |

Linux and macOS; upstream's release has no Windows build.

```cpp
import std;
import mcpplibs.mwrap.workflow;

WFHttpServer server([](WFHttpTask* task) { task->get_resp()->append_output_body("hello"); });
server.start(8888);
```

## What to know

- Built without Kafka (upstream's default) and, like upstream, without C++ exceptions inside the library.
- `series_of`, the composition and stream operators (`>`, `*`, `<<`, `--`) and the `*_DEFAULT` constants are `static`
  in the upstream headers; `patches/0001` makes them `inline`, so the module exports them under their own names.
- The `static inline` helpers of the C headers (`list.h`, `mpoller.h`, `http_parser.h`, ...), which C sources compile
  too, have adapters in `mcpplibs::mwrap::workflow`.
- `patches/0002` swaps the two bases of `protocol::ProtocolMessage`: without it GCC 16.2 writes a module no importer can
  read. The patches are applied by the `workflow` feature; a program that depends on `compat.workflow` itself gets the
  unpatched headers.
- With GCC the built-in protocols' server and network tasks are instantiated in the module (GCC 16.2 otherwise leaves
  their thunks out); protocols of your own need nothing.
- The C parsers (`json_parser.h`, `http_parser.h`, `dns_parser.h`, ...) are part of the public headers.

Tests: [tests/](tests) (`python3 tools/test_module.py workflow`), over loopback. Export audit:
[surface.toml](surface.toml). Template: [templates/workflow](../../templates/workflow).
