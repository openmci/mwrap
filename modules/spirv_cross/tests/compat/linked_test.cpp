// compat.spirv-cross through its headers: the library is linked and called.
#include <spirv_cross/spirv_cross_c.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    spvc_context context = nullptr;
    expect(spvc_context_create(&context) == SPVC_SUCCESS);
    spvc_context_destroy(context);
}};
