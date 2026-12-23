// The C API of SQLite and the module in one unit: the backend's handle is a sqlite3*.
#include <sqlite3.h>

import mcpplibs.mwrap.soci;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"SQLite's C API on the handle of a SOCI session", tag{"header mix"}, [] {
    soci::session sql(soci::sqlite3, ":memory:");
    auto* backend = static_cast<soci::sqlite3_session_backend*>(sql.get_backend());
    auto* handle = reinterpret_cast<sqlite3*>(backend->conn_);
    expect(eq(sqlite3_exec(handle, "create table t (x); insert into t values (6)", nullptr, nullptr,
                           nullptr), SQLITE_OK));
    int x = 0;
    sql << "select x * 7 from t", soci::into(x);
    expect(eq(x, 42));
}};
