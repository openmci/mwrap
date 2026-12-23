// An in-memory database through the module: statements, binding, columns, transactions, errors, backup.
import std;
import mcpplibs.mwrap.sqlitecpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sqlitecpp::macros;

static_assert(macros::SQLITECPP_VERSION_NUMBER == 3003003);

namespace {
SQLite::Database memory() {
    SQLite::Database db(":memory:", SQLite::OPEN_READWRITE | SQLite::OPEN_CREATE);
    db.exec("CREATE TABLE item (id INTEGER PRIMARY KEY, name TEXT, price REAL, data BLOB)");
    return db;
}
}  // namespace

UTest insert_and_query{"rows bound, inserted and read back with their types", tag{"sqlitecpp"}, [] {
    SQLite::Database db = memory();
    expect(db.tableExists("item") && !db.tableExists("other"));
    SQLite::Statement insert(db, "INSERT INTO item (name, price, data) VALUES (?, :price, ?)");
    const unsigned char bytes[3] = {1, 2, 3};
    insert.bind(1, "apple");
    insert.bind(":price", 1.5);
    insert.bind(3, bytes, 3);
    expect(eq(insert.exec(), 1));
    expect(eq(db.getLastInsertRowid(), 1));
    insert.reset();
    insert.clearBindings();
    insert.bind(1, std::string("pear"));
    insert.exec();

    SQLite::Statement query(db, "SELECT * FROM item ORDER BY id");
    expect(eq(query.getColumnCount(), 4));
    expect(fatal(query.executeStep()));
    const SQLite::Column name = query.getColumn("name");
    expect(eq(name.getString(), "apple"));
    expect(eq(name.getType(), SQLite::TEXT));
    expect(eq(query.getColumn(2).getDouble(), 1.5));
    expect(eq(query.getColumn(3).getBytes(), 3) and eq(query.getColumn(3).getType(), SQLite::BLOB));
    expect(eq(static_cast<int>(query.getColumn(0)), 1));
    std::ostringstream printed;
    printed << query.getColumn(1);
    expect(eq(printed.str(), "apple"));
    expect(fatal(query.executeStep()));
    expect(query.getColumn("price").isNull());
    expect(!query.executeStep() && query.isDone());
    expect(eq(db.execAndGet("SELECT count(*) FROM item").getInt(), 2));
}};

UTest transactions{"a transaction and a savepoint roll back unless committed", tag{"sqlitecpp"}, [] {
    SQLite::Database db = memory();
    {
        SQLite::Transaction transaction(db);
        db.exec("INSERT INTO item (name) VALUES ('lost')");
    }
    expect(eq(db.execAndGet("SELECT count(*) FROM item").getInt(), 0));
    SQLite::Transaction transaction(db, SQLite::TransactionBehavior::IMMEDIATE);
    db.exec("INSERT INTO item (name) VALUES ('kept')");
    {
        SQLite::Savepoint point(db, "point");
        db.exec("INSERT INTO item (name) VALUES ('undone')");
        point.rollback();
    }
    transaction.commit();
    expect(eq(db.execAndGet("SELECT group_concat(name) FROM item").getString(), "kept"));
}};

UTest variadic{"bind() of a pack or a tuple, and execute_many", tag{"sqlitecpp"}, [] {
    SQLite::Database db = memory();
    SQLite::Statement insert(db, "INSERT INTO item (id, name, price) VALUES (?, ?, ?)");
    SQLite::bind(insert, 1, "one", 1.0);
    insert.exec();
    insert.reset();
    SQLite::bind(insert, std::make_tuple(2, "two", 2.0));
    insert.exec();
    SQLite::execute_many(db, "INSERT INTO item (id, name) VALUES (?, ?)", std::make_tuple(3, "three"),
                         std::make_tuple(4, "four"));
    expect(eq(db.execAndGet("SELECT sum(id) FROM item").getInt(), 10));
}};

UTest errors{"a failure is an exception with SQLite's code", tag{"sqlitecpp"}, [] {
    SQLite::Database db = memory();
    try {
        db.exec("SELECT * FROM missing");
        expect(false) << "no exception";
    } catch (const SQLite::Exception& error) {
        expect(eq(error.getErrorCode(), 1));  // SQLITE_ERROR
        expect(contains(std::string(error.what()), "missing"));
    }
    expect(db.tryExec("SELECT * FROM missing") != SQLite::OK);
    expect(throws<SQLite::Exception>([] { SQLite::Database none("/no/such/directory/x.db", SQLite::OPEN_READONLY); }));
}};

UTest files{"a database file, its header and a backup of it", tag{"sqlitecpp"}, [] {
    const std::filesystem::path path = std::filesystem::temp_directory_path() /
        std::format("mwrap-sqlitecpp-{}.db", std::chrono::steady_clock::now().time_since_epoch().count());
    {
        SQLite::Database db(path.string(), SQLite::OPEN_READWRITE | SQLite::OPEN_CREATE);
        db.exec("CREATE TABLE t (x); INSERT INTO t VALUES (42)");
        SQLite::Database copy(":memory:", SQLite::OPEN_READWRITE);
        SQLite::Backup backup(copy, db);
        backup.executeStep();
        expect(eq(backup.getRemainingPageCount(), 0));
        expect(eq(copy.execAndGet("SELECT x FROM t").getInt(), 42));
    }
    expect(eq(SQLite::Database::getHeaderInfo(path.string()).pageSizeBytes, 4096u));
    std::error_code ignored;
    std::filesystem::remove(path, ignored);
}};
