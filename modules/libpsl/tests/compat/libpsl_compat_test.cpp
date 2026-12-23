// compat.libpsl through its own header: what the descriptor builds, linked and called.
#include <libpsl.h>
#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libpsl looks a domain up in its built-in list", tag{"compat"}, [] {
    const psl_ctx_t* psl = psl_builtin();
    expect(fatal(psl != nullptr));
    expect(eq(std::string_view{psl_registrable_domain(psl, "a.b.example.org")}, std::string_view{"example.org"}));
    expect(eq(psl_check_version_number(0), PSL_VERSION_NUMBER));
}};
