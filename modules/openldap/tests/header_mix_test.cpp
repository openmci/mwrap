// The header of the macro that stays a macro, included beside the import.
#include <mwrap/openldap/macros.hpp>

import mcpplibs.mwrap.openldap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest openldap_header{"ber_errno is the calling thread's error number", tag{"openldap"}, [] {
    ber_errno = 7;
    expect(ber_errno == 7);
    ber_errno = 0;
}};
