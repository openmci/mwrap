# libpg_query

[libpg_query](https://github.com/pganalyze/libpg_query) 18.1.0 as `import mcpplibs.mwrap.libpg_query;` (feature
`libpg_query`): the parser of PostgreSQL 18 as a library, with the parse tree as JSON or protobuf, normalization,
fingerprints, statement splitting, the scanner's tokens, deparsing back to SQL and PL/pgSQL parsing. The names are the
C API's; the macros are constants in `mcpplibs::mwrap::libpg_query::macros`. Linux and macOS.

Every result is freed with its `pg_query_free_*` function. The functions can be called from several threads; a thread
releases its memory context when it ends. The protobuf forms follow `protobuf/pg_query.proto` of the source tree.

The library carries parts of the PostgreSQL server. Its global names that do not start with `pg_query_` have the
prefix `pg_query_x_`, so it can be linked together with `libpq`.
