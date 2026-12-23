// compat.mariadb-connector-c by itself, through <mysql.h>: the version and a handle that does not connect.
#include <mysql.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"the built library: version and a handle", tag{"compat"}, [] {
    expect(std::string(mysql_get_client_info()) == MARIADB_PACKAGE_VERSION);
    MYSQL* mysql = mysql_init(nullptr);
    expect(fatal(mysql != nullptr));
    const unsigned int tcp = MYSQL_PROTOCOL_TCP;
    mysql_options(mysql, MYSQL_OPT_PROTOCOL, &tcp);
    expect(mysql_real_connect(mysql, "127.0.0.1", "user", "secret", nullptr, 1, nullptr, 0) == nullptr);
    expect(mysql_errno(mysql) != 0u);
    mysql_close(mysql);
}};
