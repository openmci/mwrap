// The C API of SQLite, the module and the assertion macro in one unit.
#include <sqlite3.h>
#include <mwrap/sqlitecpp/macros.hpp>

import mcpplibs.mwrap.sqlitecpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the handle of a database is a sqlite3*", tag{"header mix"}, [] {
    SQLite::Database db(":memory:", SQLite::OPEN_READWRITE);
    sqlite3* handle = db.getHandle();
    expect(eq(sqlite3_exec(handle, "CREATE TABLE t (x)", nullptr, nullptr, nullptr), SQLITE_OK));
    expect(db.tableExists("t"));
    expect(eq(SQLite::getLibVersionNumber(), sqlite3_libversion_number()));
    expect(eq(SQLite::OPEN_CREATE, SQLITE_OPEN_CREATE));
    SQLITECPP_ASSERT(db.getErrorCode() == SQLITE_OK, "the last call succeeded");
}};
