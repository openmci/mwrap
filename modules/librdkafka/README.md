# librdkafka

[librdkafka](https://github.com/confluentinc/librdkafka) 2.16.0, built in: `compat.librdkafka` builds the
library (BSD-2-Clause) and these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/librdkafka](../../upstreams/librdkafka/upstream.toml).

| Feature | What it does |
|---|---|
| `librdkafka` | `import mcpplibs.mwrap.librdkafka;`: producer, consumer, admin and mock cluster; gzip, snappy, lz4 and zstd; SASL PLAIN (and SSPI on Windows) |
| `librdkafka-openssl` | the same module with TLS, SASL SCRAM and OAUTHBEARER by `compat.openssl` |

The compression libraries are the collection's `compat.zlib`, `compat.zstd` and `compat.lz4`. Not built: the
OAUTHBEARER OIDC methods (they need libcurl) and SASL through Cyrus (GSSAPI on Linux and macOS). The constants
are in `mcpplibs::mwrap::librdkafka::macros`; the `RD_KAFKA_V_*` macros of `rd_kafka_producev` need
`<mwrap/librdkafka/macros.hpp>`, included before the imports.

```cpp
#include <mwrap/librdkafka/macros.hpp>

import mcpplibs.mwrap.librdkafka;
using mcpplibs::mwrap::librdkafka::macros::RD_KAFKA_V_END;

char error[512];
rd_kafka_conf_t* conf = rd_kafka_conf_new();
rd_kafka_conf_set(conf, "bootstrap.servers", "localhost:9092", error, sizeof error);
rd_kafka_t* producer = rd_kafka_new(RD_KAFKA_PRODUCER, conf, error, sizeof error);
rd_kafka_producev(producer, RD_KAFKA_V_TOPIC("events"), RD_KAFKA_V_VALUE(data, size), RD_KAFKA_V_END);
rd_kafka_flush(producer, 10000);
rd_kafka_destroy(producer);
```

Tests: [tests/](tests) (`python3 tools/test_module.py librdkafka`): no broker is needed, the library's mock
cluster listens on the loopback address; with `librdkafka-openssl`, a TLS handshake with a server of the test.
Export audit: [surface.toml](surface.toml).
