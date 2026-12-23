// The driver manager without a driver or a database: handles, diagnostics, and the configuration files,
// which the test writes to a directory of its own and names in ODBCSYSINI and ODBCINI.
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <string>
#include <string_view>

import mcpplibs.mwrap.unixodbc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::unixodbc::macros;

static_assert(macros::SQL_SUCCEEDED(macros::SQL_SUCCESS) && macros::SQL_SUCCEEDED(macros::SQL_SUCCESS_WITH_INFO));
static_assert(!macros::SQL_SUCCEEDED(macros::SQL_ERROR) && !macros::SQL_SUCCEEDED(macros::SQL_NO_DATA));
static_assert(macros::SQL_LEN_DATA_AT_EXEC(10) == -110);
static_assert(macros::ODBCVER == 0x0380);
static_assert(sizeof(macros::ODBCINT64) == 8 && sizeof(macros::BOOL) == sizeof(int));

namespace {
// Written and named before the first ODBC call: the driver manager reads them from the environment.
const std::filesystem::path& configuration() {
    static const std::filesystem::path directory = [] {
        auto path = std::filesystem::temp_directory_path() / "mwrap-unixodbc-test";
        std::filesystem::create_directories(path);
        std::ofstream(path / "odbcinst.ini") << "[mwrap driver]\nDescription = a test driver\n"
                                                "Driver = /nonexistent/libmwrapodbc.so\n";
        std::ofstream(path / "odbc.ini") << "[mwrap_source]\nDriver = mwrap driver\nDescription = a test source\n";
        setenv("ODBCSYSINI", path.c_str(), 1);
        setenv("ODBCINSTINI", "odbcinst.ini", 1);
        setenv("ODBCINI", (path / "odbc.ini").c_str(), 1);
        return path;
    }();
    return directory;
}
const char* text(const SQLCHAR* s) { return reinterpret_cast<const char*>(s); }
SQLCHAR* sql(const char* s) { return reinterpret_cast<SQLCHAR*>(const_cast<char*>(s)); }

struct Session {
    SQLHENV env = nullptr;
    SQLHDBC dbc = nullptr;
    Session() {
        configuration();
        SQLAllocHandle(macros::SQL_HANDLE_ENV, nullptr, &env);
        SQLSetEnvAttr(env, macros::SQL_ATTR_ODBC_VERSION, reinterpret_cast<SQLPOINTER>(macros::SQL_OV_ODBC3), 0);
        SQLAllocHandle(macros::SQL_HANDLE_DBC, env, &dbc);
    }
    ~Session() {
        SQLFreeHandle(macros::SQL_HANDLE_DBC, dbc);
        SQLFreeHandle(macros::SQL_HANDLE_ENV, env);
    }
    std::string state() const {
        SQLCHAR state[6]{}, message[512]{};
        SQLINTEGER native = 0;
        SQLSMALLINT length = 0;
        const SQLRETURN rc = SQLGetDiagRec(macros::SQL_HANDLE_DBC, dbc, 1, state, &native, message,
                                           sizeof message, &length);
        return macros::SQL_SUCCEEDED(rc) ? std::string(text(state)) : std::string();
    }
};
}  // namespace

UTest handles{"an environment and a connection handle", tag{"unixodbc"}, [] {
    Session session;
    expect(fatal(session.env != nullptr && session.dbc != nullptr));
    SQLINTEGER version = 0;
    expect(macros::SQL_SUCCEEDED(SQLGetEnvAttr(session.env, macros::SQL_ATTR_ODBC_VERSION, &version, 0, nullptr)));
    expect(eq(version, static_cast<SQLINTEGER>(macros::SQL_OV_ODBC3)));
    SQLCHAR manager[32]{};
    SQLSMALLINT length = 0;
    expect(macros::SQL_SUCCEEDED(SQLGetInfo(session.dbc, macros::SQL_ODBC_VER, manager, sizeof manager, &length)));
    expect(std::string_view(text(manager)).starts_with("03."));
    expect(eq(SQLAllocHandle(macros::SQL_HANDLE_STMT, session.dbc, nullptr), macros::SQL_ERROR))
        << "no statement before a connection";
}};

UTest sources{"the drivers and data sources of the configuration files", tag{"unixodbc"}, [] {
    Session session;
    SQLCHAR name[64]{}, attributes[256]{};
    SQLSMALLINT name_length = 0, attributes_length = 0;
    expect(fatal(macros::SQL_SUCCEEDED(SQLDrivers(session.env, macros::SQL_FETCH_FIRST, name, sizeof name,
                                                  &name_length, attributes, sizeof attributes,
                                                  &attributes_length))));
    expect(eq(std::string_view(text(name)), std::string_view("mwrap driver")));
    expect(fatal(macros::SQL_SUCCEEDED(SQLDataSources(session.env, macros::SQL_FETCH_FIRST, name, sizeof name,
                                                      &name_length, attributes, sizeof attributes,
                                                      &attributes_length))));
    expect(eq(std::string_view(text(name)), std::string_view("mwrap_source")));
    expect(eq(std::string_view(text(attributes)), std::string_view("mwrap driver")));
    expect(eq(SQLDataSources(session.env, macros::SQL_FETCH_NEXT, name, sizeof name, &name_length,
                             attributes, sizeof attributes, &attributes_length),
              macros::SQL_NO_DATA));
}};

UTest errors{"a connection that cannot be made says why", tag{"unixodbc"}, [] {
    Session session;
    expect(eq(SQLConnect(session.dbc, sql("no such source"), macros::SQL_NTS, nullptr, 0, nullptr, 0),
              macros::SQL_ERROR));
    expect(eq(session.state(), std::string("IM002"))) << "data source name not found";
    SQLSMALLINT length = 0;
    expect(eq(SQLDriverConnect(session.dbc, nullptr, sql("DSN=mwrap_source"), macros::SQL_NTS, nullptr, 0,
                               &length, macros::SQL_DRIVER_NOPROMPT),
              macros::SQL_ERROR));
    expect(!session.state().empty()) << "the driver's library is not there";
}};

UTest installer{"the installer API reads and writes a data source", tag{"unixodbc"}, [] {
    const std::string file = (configuration() / "odbc.ini").string();
    expect(SQLSetConfigMode(macros::ODBC_BOTH_DSN) != 0);
    UWORD mode = 99;
    expect(SQLGetConfigMode(&mode) != 0);
    expect(eq(mode, static_cast<UWORD>(macros::ODBC_BOTH_DSN)));

    char value[128]{};
    expect(SQLGetPrivateProfileString("mwrap_source", "Description", "none", value, sizeof value, file.c_str()) > 0);
    expect(eq(std::string_view(value), std::string_view("a test source")));
    expect(SQLWritePrivateProfileString("mwrap_source", "Server", "localhost", file.c_str()) != 0);
    SQLGetPrivateProfileString("mwrap_source", "Server", "none", value, sizeof value, file.c_str());
    expect(eq(std::string_view(value), std::string_view("localhost")));
    SQLGetPrivateProfileString("mwrap_source", "Port", "5432", value, sizeof value, file.c_str());
    expect(eq(std::string_view(value), std::string_view("5432")));

    char drivers[256]{};
    WORD used = 0;
    expect(fatal(SQLGetInstalledDrivers(drivers, sizeof drivers, &used) != 0));
    expect(eq(std::string_view(drivers), std::string_view("mwrap driver")));
    expect(SQLValidDSN("mwrap_source") != 0);
    expect(SQLValidDSN("not[valid]") == 0);
}};

UTest bitmap{"SQL_FUNC_EXISTS reads the function bitmap", tag{"unixodbc"}, [] {
    SQLUSMALLINT exists[macros::SQL_API_ODBC3_ALL_FUNCTIONS_SIZE]{};
    exists[macros::SQL_API_SQLFETCH >> 4] |= static_cast<SQLUSMALLINT>(1 << (macros::SQL_API_SQLFETCH & 0xF));
    expect(eq(macros::SQL_FUNC_EXISTS(exists, macros::SQL_API_SQLFETCH), macros::SQL_TRUE));
    expect(eq(macros::SQL_FUNC_EXISTS(exists, macros::SQL_API_SQLEXECUTE), macros::SQL_FALSE));
}};
