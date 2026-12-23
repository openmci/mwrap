// The headers beside the module in one file: the same declarations, and the macros of the headers.
#include <acl/libacl.h>
#include <sys/acl.h>

import mcpplibs.mtest;
import mcpplibs.mwrap.libacl;

using namespace mcpplibs::mtest;

UTest mix{"the headers and the module agree", tag{"libacl"}, [] {
    acl_t acl = acl_init(1);
    expect(fatal(acl != nullptr));
    expect(eq(acl_entries(acl), 0));
    expect(eq(ACL_READ | ACL_EXECUTE, 5));
    acl_free(acl);
}};
