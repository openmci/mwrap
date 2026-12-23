// The simple (C) interface of SOCI: handles, errors reported by state.
import std;
import mcpplibs.mwrap.soci;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest simple{"the simple interface", tag{"soci"}, [] {
    soci::register_factory_sqlite3();
    session_handle session = soci_create_session("sqlite3://:memory:");
    expect(fatal(eq(soci_session_state(session), 1))) << soci_session_error_message(session);
    statement_handle statement = soci_create_statement(session);
    const int position = soci_into_int(statement);
    soci_use_int(statement, "v");
    soci_set_use_int(statement, "v", 21);
    soci_prepare(statement, "select :v * 2");
    soci_execute(statement, 1);
    expect(eq(soci_statement_state(statement), 1)) << soci_statement_error_message(statement);
    expect(eq(soci_get_into_int(statement, position), 42));
    soci_destroy_statement(statement);
    soci_destroy_session(session);
}};
