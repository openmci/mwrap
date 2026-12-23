// <lame.h> and the module in one unit.
#include <lame.h>

import mcpplibs.mwrap.lame;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_and_module{"the header beside the module", tag{"header mix"}, [] {
    lame_t lame = lame_init();
    lame_set_preset(lame, STANDARD);
    expect(eq(lame_init_params(lame), 0));
    expect(lame_get_VBR(lame) == vbr_default && LAME_MAXALBUMART == 131072);
    lame_close(lame);
}};
