// The raw header and the module in one unit.
#include <nuklear.h>

import mcpplibs.mwrap.nuklear;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include nuklear.h and import the module", tag{"header mix"}, [] {
    const struct nk_color color = nk_rgb(1, 2, 3);
    expect(eq(color.g, 2));
    static_assert(NK_UTF_SIZE == 4);
}};
