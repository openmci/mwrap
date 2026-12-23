// compat.sqlite_vec through <sqlite-vec.h>, over compat.sqlite3.
#include <string>

#include <sqlite-vec.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_knn{"a vec0 table through the C headers", tag{"compat"}, [] {
    sqlite3* db = nullptr;
    expect(fatal(sqlite3_open(":memory:", &db) == SQLITE_OK));
    expect(fatal(sqlite3_vec_init(db, nullptr, nullptr) == SQLITE_OK));
    expect(sqlite3_exec(db,
                        "create virtual table v using vec0(e float[3]);"
                        "insert into v(rowid, e) values (1, '[1,0,0]'), (2, '[0,1,0]')",
                        nullptr, nullptr, nullptr) == SQLITE_OK);
    sqlite3_stmt* s = nullptr;
    expect(sqlite3_prepare_v2(db, "select rowid from v where e match '[0,0.9,0]' and k = 1", -1, &s, nullptr)
           == SQLITE_OK);
    expect(sqlite3_step(s) == SQLITE_ROW);
    expect(eq(sqlite3_column_int(s, 0), 2));
    sqlite3_finalize(s);
    sqlite3_close(db);
    expect(eq(std::string(SQLITE_VEC_VERSION), std::string("v0.1.9")));
}};
