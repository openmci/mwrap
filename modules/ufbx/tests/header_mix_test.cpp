// <ufbx.h> and the module in one unit: the same types and functions.
#include <ufbx.h>

import mcpplibs.mwrap.ufbx;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_and_module{"the header beside the module", tag{"header mix"}, [] {
    ufbx_vec3 v = {3.0, 0.0, 4.0};
    const ufbx_vec3 n = ufbx_vec3_normalize(v);
    expect(near(n.x, 0.6, 1e-12));
    expect(near(n.z, 0.8, 1e-12));
    expect(eq(ufbx_source_version, ufbx_pack_version(0, 25, 0)));
}};
