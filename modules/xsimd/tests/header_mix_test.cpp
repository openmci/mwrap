// The raw header and the module in one unit.
#include <xsimd/xsimd.hpp>

import mcpplibs.mwrap.xsimd;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include xsimd and import the module", tag{"header mix"}, [] {
    const xsimd::batch<float> x(1.5f);
    expect(eq(xsimd::reduce_add(x + x), 3.0f * xsimd::batch<float>::size));
    static_assert(XSIMD_VERSION_MAJOR == 14);
}};
