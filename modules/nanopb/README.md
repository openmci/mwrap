# nanopb

[nanopb](https://jpa.kapsi.fi/nanopb/) 0.4.9.3, built in: `compat.nanopb` builds the runtime (`pb_common.c`,
`pb_encode.c`, `pb_decode.c`; Zlib licence) and these units make it a module. Upstream record:
[upstreams/nanopb](../../upstreams/nanopb/upstream.toml).

| Feature | Modules |
|---|---|
| `nanopb` | `import mcpplibs.mwrap.nanopb;`: encoder and decoder, re-exporting `mcpplibs.mwrap.nanopb.macros` |

The runtime is built with upstream's default options: no `PB_ENABLE_MALLOC` (so no pointer fields), 64-bit
types, error messages, 16-bit field tags.

The code generator that turns a `.proto` file into a `.pb.h` and a `.pb.c` is a Python program of the nanopb
release; it is not part of this collection and a build does not run it. Generate the files with it (version
0.4.9.3), add them to your project, and include `<mwrap/nanopb/macros.hpp>` before the imports in a C++ unit
that uses them: it gives the macros the generated code is written with.

The constants and the computing macros are in `mcpplibs::mwrap::nanopb::macros`. After
`<mwrap/nanopb/macros.hpp>` the ones that `<pb.h>` defines are macros too: use those by their plain names
there (the flags of `pb_encode_ex` and `pb_decode_ex` stay in the namespace).

```cpp
#include <mwrap/nanopb/macros.hpp>
#include "reading.pb.h"
import mcpplibs.mwrap.nanopb;

pb_byte_t buffer[64];
pb_ostream_t out = pb_ostream_from_buffer(buffer, sizeof buffer);
pb_encode(&out, Reading_fields, &reading);
```

Tests: [tests/](tests) (`python3 tools/test_module.py nanopb`), with a message written as the generator
writes it. Export audit: [surface.toml](surface.toml).
