// An in-memory SQLite database through the module: the stream syntax, rows, statements, transactions,
// bulk operations, user types, the pool and errors.
import std;
import mcpplibs.mwrap.soci;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::soci::macros;

static_assert(macros::SOCI_VERSION == 400104);

struct Money {
    long long cents = 0;
};

struct Item {
    std::string name;
    int count = 0;
};

template <>
struct soci::type_conversion<Money> {
    using base_type = long long;
    static void from_base(long long value, soci::indicator, Money& money) { money.cents = value; }
    static void to_base(const Money& money, long long& value, soci::indicator& ind) {
        value = money.cents;
        ind = soci::i_ok;
    }
};

template <>
struct soci::type_conversion<Item> {
    using base_type = soci::values;
    static void from_base(const soci::values& v, soci::indicator, Item& item) {
        item.name = v.get<std::string>("name");
        item.count = v.get<int>("count");
    }
    static void to_base(const Item& item, soci::values& v, soci::indicator& ind) {
        v.set("name", item.name);
        v.set("count", item.count);
        ind = soci::i_ok;
    }
};

namespace {
void fill(soci::session& sql) {
    sql << "create table item (id integer primary key, name text, count integer, price integer)";
    const std::string name = "apple";
    const int count = 3;
    sql << "insert into item (name, count) values (:name, :count)", soci::use(name, "name"),
        soci::use(count, "count");
    sql << "insert into item (name, count) values ('pear', null)";
}
}  // namespace

UTest into_and_use{"values bound with use() and read with into(), with indicators", tag{"soci"}, [] {
    soci::session sql(soci::sqlite3, ":memory:");
    expect(eq(sql.get_backend_name(), "sqlite3"));
    fill(sql);
    int rows = 0;
    sql << "select count(*) from item", soci::into(rows);
    expect(eq(rows, 2));
    int count = -1;
    soci::indicator ind = soci::i_ok;
    sql << "select count from item where name = 'pear'", soci::into(count, ind);
    expect(ind == soci::i_null);
    std::optional<int> maybe = 7;
    sql << "select count from item where name = 'pear'", soci::into(maybe);
    expect(!maybe.has_value());
    sql << "select count from item where name = 'apple'", soci::into(maybe);
    expect(eq(maybe.value_or(0), 3));
    std::string name;
    sql << "select name from item where id = 100", soci::into(name);
    expect(!sql.got_data());
    long long id = 0;
    expect(sql.get_last_insert_id("item", id) && eq(id, 2));
}};

UTest rows{"a row, a rowset and a prepared statement", tag{"soci"}, [] {
    soci::session sql(soci::sqlite3, ":memory:");
    fill(sql);
    soci::row row;
    sql << "select name, count from item where id = 1", soci::into(row);
    expect(eq(row.size(), 2u));
    expect(eq(row.get_properties(0).get_name(), "name"));
    expect(eq(row.get<std::string>(0), "apple") and eq(row.get<int>("count"), 3));

    soci::rowset<std::string> names = (sql.prepare << "select name from item order by id");
    std::string all;
    for (const std::string& name : names) all += name + ";";
    expect(eq(all, "apple;pear;"));

    int id = 0;
    std::string name;
    soci::statement statement = (sql.prepare << "select name from item where id = :id",
                                 soci::use(id), soci::into(name));
    id = 2;
    expect(statement.execute(true));
    expect(eq(name, "pear"));
}};

UTest transactions_and_bulk{"bulk insert and select, and a transaction that rolls back", tag{"soci"}, [] {
    soci::session sql(soci::sqlite3, ":memory:");
    sql << "create table number (value integer)";
    std::vector<int> values{1, 2, 3, 4};
    {
        soci::transaction transaction(sql);
        sql << "insert into number (value) values (:v)", soci::use(values);
        transaction.commit();
    }
    {
        soci::transaction transaction(sql);
        sql << "delete from number";
    }
    std::vector<int> read(10);
    sql << "select value from number order by value", soci::into(read);
    expect(read == values);
}};

UTest user_types{"type_conversion specialized by the importer", tag{"soci"}, [] {
    soci::session sql(soci::sqlite3, ":memory:");
    sql << "create table item (name text, count integer, price integer)";
    const Item item{"plum", 5};
    sql << "insert into item (name, count) values (:name, :count)", soci::use(item);
    const Money price{250};
    sql << "update item set price = :price", soci::use(price);
    Item read;
    Money paid;
    sql << "select name, count from item", soci::into(read);
    sql << "select price from item", soci::into(paid);
    expect(eq(read.name, "plum") and eq(read.count, 5));
    expect(eq(paid.cents, 250));
}};

UTest pool{"a connection pool and the registered backend by name", tag{"soci"}, [] {
    soci::register_factory_sqlite3();
    soci::connection_pool pool(2);
    for (std::size_t i = 0; i != 2; ++i) pool.at(i).open("sqlite3", ":memory:");
    soci::session sql(pool);
    int one = 0;
    sql << "select 1", soci::into(one);
    expect(eq(one, 1));
    auto* backend = static_cast<soci::sqlite3_session_backend*>(sql.get_backend());
    const sqlite_api::sqlite3* handle = backend->conn_;
    expect(handle != nullptr);
}};

UTest errors{"a failure is an exception with a category", tag{"soci"}, [] {
    soci::session sql(soci::sqlite3, ":memory:");
    try {
        sql << "select * from missing";
        expect(false) << "no exception";
    } catch (const soci::sqlite3_soci_error& error) {
        expect(eq(error.result(), 1));  // SQLITE_ERROR
        expect(contains(error.get_error_message(), "missing"));
    }
    sql << "create table u (k integer unique)";
    sql << "insert into u values (1)";
    try {
        sql << "insert into u values (1)";
        expect(false) << "no exception";
    } catch (const soci::soci_error& error) {
        expect(error.get_error_category() == soci::soci_error::constraint_violation);
    }
}};
