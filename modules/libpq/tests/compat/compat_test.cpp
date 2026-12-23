// compat.libpq through its headers: a connection string, escaping and the version.
#include <libpq-events.h>
#include <libpq-fe.h>
#include <libpq/libpq-fs.h>

#include <cstddef>
#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libpq parses a connection string", tag{"compat"}, [] {
    expect(eq(PQlibVersion(), 190000));
    expect(INV_WRITE == 0x20000 && InvalidOid == 0);
    char* error = nullptr;
    PQconninfoOption* options = PQconninfoParse("host=localhost port=5433", &error);
    expect(fatal(options != nullptr));
    PQconninfoFree(options);
    PGconn* connection = PQconnectStart("port=notanumber");
    expect(fatal(connection != nullptr));
    expect(PQstatus(connection) == CONNECTION_BAD);
    PQfinish(connection);
}};
