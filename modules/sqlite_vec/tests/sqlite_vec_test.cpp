// vec0 tables and the vector functions, registered on in-memory databases.
#include <cstddef>
#include <string>
#include <vector>

import mcpplibs.mwrap.sqlite_vec;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sqlite_vec::macros;

static_assert(macros::SQLITE_VEC_VERSION_MAJOR == 0 && macros::SQLITE_VEC_VERSION_MINOR == 1
              && macros::SQLITE_VEC_VERSION_PATCH == 9);

namespace {
struct Database {
    sqlite3* db = nullptr;
    Database() {
        expect(fatal(sqlite3_open(":memory:", &db) == 0));
        expect(fatal(sqlite3_vec_init(db, nullptr, nullptr) == 0));
    }
    ~Database() { sqlite3_close(db); }
    void run(const char* sql) {
        char* error = nullptr;
        const int status = sqlite3_exec(db, sql, nullptr, nullptr, &error);
        expect(eq(status, 0)) << (error ? error : sql);
        sqlite3_free(error);
    }
    // Every column of every row, as text.
    std::vector<std::string> query(const char* sql) {
        std::vector<std::string> out;
        sqlite3_stmt* statement = nullptr;
        expect(fatal(sqlite3_prepare_v2(db, sql, -1, &statement, nullptr) == 0)) << sqlite3_errmsg(db);
        while (sqlite3_step(statement) == 100 /* SQLITE_ROW */)
            for (int i = 0; i < sqlite3_column_count(statement); ++i)
                out.emplace_back(reinterpret_cast<const char*>(sqlite3_column_text(statement, i)));
        sqlite3_finalize(statement);
        return out;
    }
};
using rows = std::vector<std::string>;
}  // namespace

UTest distances{"vector functions compute known distances", tag{"sqlite_vec"}, [] {
    Database d;
    expect(d.query("select vec_version()") == rows{macros::SQLITE_VEC_VERSION});
    expect(d.query("select vec_distance_l2('[0,0]', '[3,4]')") == rows{"5.0"});
    expect(d.query("select vec_distance_l1('[1,2,3]', '[4,6,3]')") == rows{"7.0"});
    expect(d.query("select vec_distance_cosine('[1,0]', '[0,2]')") == rows{"1.0"});
    expect(d.query("select vec_length('[1,2,3,4]'), vec_to_json(vec_add('[1,2]', '[10,20]'))")
           == rows{"4", "[11.000000,22.000000]"});
    // Bit vectors of 128 bits: 8 + 1 + 8 bits differ, in low and high bytes of both 64-bit words.
    expect(d.query("select vec_distance_hamming(vec_bit(x'ff000000000000010000000000000000'),"
                   " vec_bit(x'000000000000000000000000000000ff'))") == rows{"17.0"});
}};

UTest nearest{"a vec0 table answers a nearest-neighbour query", tag{"sqlite_vec"}, [] {
    Database d;
    d.run("create virtual table items using vec0(embedding float[2])");
    d.run("insert into items(rowid, embedding) values (1,'[1,1]'), (2,'[2,2]'), (3,'[8,8]'), (4,'[-5,0]')");
    expect(d.query("select rowid from items where embedding match '[2,3]' and k = 3 order by distance")
           == rows{"2", "1", "4"});
    d.run("delete from items where rowid = 2");
    expect(d.query("select rowid from items where embedding match '[2,3]' and k = 1") == rows{"1"});
}};

UTest auto_extension{"sqlite3_auto_extension registers it on every new connection", tag{"sqlite_vec"}, [] {
    expect(eq(sqlite3_auto_extension(reinterpret_cast<void (*)()>(sqlite3_vec_init)), 0));
    sqlite3* db = nullptr;
    expect(fatal(sqlite3_open(":memory:", &db) == 0));
    sqlite3_stmt* statement = nullptr;
    expect(sqlite3_prepare_v2(db, "select vec_length(vec_int8('[1,2,3]'))", -1, &statement, nullptr) == 0);
    expect(sqlite3_step(statement) == 100);
    expect(eq(sqlite3_column_int(statement, 0), 3));
    sqlite3_finalize(statement);
    sqlite3_close(db);
    sqlite3_reset_auto_extension();
}};
