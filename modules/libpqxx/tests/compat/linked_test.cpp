// compat.libpqxx through its header: a conversion, and a connection that nothing answers.
#include <pqxx/pqxx>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    expect(pqxx::from_string<int>("12") == 12);
    expect(throws<pqxx::broken_connection>(
        [] { pqxx::connection connection("host=127.0.0.1 port=1 connect_timeout=5 sslmode=disable"); }));
}};
