// A unit that includes <hunspell.hxx> and imports the module: every #include before the first import.
#include <hunspell.hxx>
import mcpplibs.mwrap.hunspell;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    static_assert(SPELL_COMPOUND == 1);  // the macro of the header
    w_char a{}, b{};
    a.l = 1;
    b.l = 2;
    expect(a < b);
    expect(Hunspell::get_library_version() != nullptr);
}};
