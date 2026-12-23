# mongo-c-driver

The [MongoDB C driver](https://www.mongodb.com/docs/languages/c/c-driver/current/) 2.6.1 (libmongoc and libbson),
built in: `compat.mongo-c-driver` builds the library (Apache-2.0) and these units make it a module. Linux, macOS
and Windows. Upstream record: [upstreams/mongo_c_driver](../../upstreams/mongo_c_driver/upstream.toml).

| Feature | What it does |
|---|---|
| `mongo_c_driver` | `import mcpplibs.mwrap.mongo_c_driver;`: BSON documents, BCON and JSON, clients and client pools, CRUD, change streams, GridFS, `mongodb+srv` URIs, zlib and zstd wire compression |
| `mongo_c_driver-openssl` | the same module with TLS, SCRAM, X.509 and MONGODB-AWS authentication by `compat.openssl` |

Not built: Cyrus SASL (GSSAPI on Linux and macOS; Windows has it through SSPI), snappy compression and in-use
encryption (libmongocrypt). zlib, zstd and utf8proc are the collection's, not upstream's bundled copies. The
constants are in `mcpplibs::mwrap::mongo_c_driver::macros`, with `BSON_APPEND_*`, `BSON_ITER_HOLDS_*`, the byte
order macros and the `MONGOC_ERROR`-style log calls as functions. The `BCON_*` macros are in
`<mwrap/mongo_c_driver/macros.hpp>`, included before the import.

```cpp
#include <mwrap/mongo_c_driver/macros.hpp>

import mcpplibs.mwrap.mongo_c_driver;

mongoc_init();
mongoc_client_t* client = mongoc_client_new("mongodb://127.0.0.1:27017");
bson_t* ping = BCON_NEW("ping", BCON_INT32(1));
bson_error_t error;
bool alive = mongoc_client_command_simple(client, "admin", ping, nullptr, nullptr, &error);
```
