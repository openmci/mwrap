// mcpplibs.mwrap.sqlitecpp — SQLiteC++ (RAII classes over the SQLite C API) as a C++ module. Every exported name
// is the upstream entity of namespace SQLite, unchanged, as tools/surface.py derives it; the macros are in the
// .macros module, re-exported here. The C API itself is the sqlite3 feature's module.
module;
#include <SQLiteCpp/SQLiteCpp.h>
#include <SQLiteCpp/Assertion.h>
#include <SQLiteCpp/Backup.h>
#include <SQLiteCpp/Column.h>
#include <SQLiteCpp/Database.h>
#include <SQLiteCpp/Exception.h>
#include <SQLiteCpp/ExecuteMany.h>
#include <SQLiteCpp/Savepoint.h>
#include <SQLiteCpp/Statement.h>
#include <SQLiteCpp/Transaction.h>
#include <SQLiteCpp/VariadicBind.h>
#include <SQLiteCpp/Utils.h>

export module mcpplibs.mwrap.sqlitecpp;

export import mcpplibs.mwrap.sqlitecpp.macros;

export namespace SQLite {
// types
using ::SQLite::Backup;
using ::SQLite::Column;
using ::SQLite::Database;
using ::SQLite::Exception;
using ::SQLite::Header;
using ::SQLite::Savepoint;
using ::SQLite::Statement;
using ::SQLite::Transaction;
using ::SQLite::TransactionBehavior;
// functions
using ::SQLite::bind;
using ::SQLite::bind_exec;
using ::SQLite::execute_many;
using ::SQLite::getLibVersion;
using ::SQLite::getLibVersionNumber;
using ::SQLite::operator<<;
using ::SQLite::reset_bind_exec;
// variables
using ::SQLite::BLOB;
using ::SQLite::FLOAT;
using ::SQLite::INTEGER;
using ::SQLite::Null;
using ::SQLite::OK;
using ::SQLite::OPEN_CREATE;
using ::SQLite::OPEN_FULLMUTEX;
using ::SQLite::OPEN_MEMORY;
using ::SQLite::OPEN_NOFOLLOW;
using ::SQLite::OPEN_NOMUTEX;
using ::SQLite::OPEN_PRIVATECACHE;
using ::SQLite::OPEN_READONLY;
using ::SQLite::OPEN_READWRITE;
using ::SQLite::OPEN_SHAREDCACHE;
using ::SQLite::OPEN_URI;
using ::SQLite::TEXT;
using ::SQLite::VERSION;
using ::SQLite::VERSION_NUMBER;
}
