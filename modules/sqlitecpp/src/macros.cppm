// mcpplibs.mwrap.sqlitecpp.macros — the macros of SQLiteCpp that are values, under their original names in
// mcpplibs::mwrap::sqlitecpp::macros (a named module cannot export a macro): the version.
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

namespace mwrap_sqlitecpp_capture {
inline constexpr auto value_SQLITECPP_VERSION = (SQLITECPP_VERSION);
inline constexpr auto value_SQLITECPP_VERSION_NUMBER = (SQLITECPP_VERSION_NUMBER);
}  // namespace mwrap_sqlitecpp_capture

#undef SQLITECPP_VERSION
#undef SQLITECPP_VERSION_NUMBER

export module mcpplibs.mwrap.sqlitecpp.macros;

export namespace mcpplibs::mwrap::sqlitecpp::macros {
inline constexpr auto SQLITECPP_VERSION = mwrap_sqlitecpp_capture::value_SQLITECPP_VERSION;
inline constexpr auto SQLITECPP_VERSION_NUMBER = mwrap_sqlitecpp_capture::value_SQLITECPP_VERSION_NUMBER;

}  // namespace mcpplibs::mwrap::sqlitecpp::macros
