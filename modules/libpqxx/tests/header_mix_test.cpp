// A unit that includes <pqxx/pqxx> and imports the module: every #include before the first import.
#include <pqxx/pqxx>
import mcpplibs.mwrap.libpqxx;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    expect(pqxx::to_string(7) == "7");
    expect(pqxx::version == "8.0.2");
}};
