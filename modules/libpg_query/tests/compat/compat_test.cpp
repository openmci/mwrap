// compat.libpg_query from C++, in one program with compat.libpq, which builds some of the same PostgreSQL files:
// both are used, and libpg_query keeps its own copies under its own names.
#include <cstdio>
#include <cstring>

#include <libpq-fe.h>
#include <pg_query.h>

int main() {
    PgQueryNormalizeResult result = pg_query_normalize("SELECT 'secret'");
    const bool normalized = result.error == nullptr && std::strcmp(result.normalized_query, "SELECT $1") == 0;
    pg_query_free_normalize_result(result);

    // PostgreSQL's encoding functions are in both libraries.
    PQconninfoOption* options = PQconndefaults();
    const bool client = options != nullptr && PQlibVersion() > 0 && PQmblen("a", 6 /* UTF8 */) == 1;
    PQconninfoFree(options);

    std::printf("normalized %d, libpq %d\n", normalized, PQlibVersion());
    return normalized && client ? 0 : 1;
}
