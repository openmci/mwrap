// SOCI and spdlog in one program: both format with fmt, and both work.
import std;
import mcpplibs.mwrap.soci;
import mcpplibs.mwrap.spdlog;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest both{"an error of SOCI and a line of spdlog", tag{"soci"}, [] {
    soci::session sql(soci::sqlite3, ":memory:");
    int value = 0;
    const int a = 19, b = 23;
    sql << "select :a + :b", soci::use(a), soci::use(b), soci::into(value);
    expect(eq(value, 42));
    try {
        sql << "select * from missing";
        expect(false) << "no exception";
    } catch (const soci::soci_error& error) {
        spdlog::info("{} ({})", error.get_error_message(), value);
        expect(contains(error.get_error_message(), "missing"));
    }
}};
