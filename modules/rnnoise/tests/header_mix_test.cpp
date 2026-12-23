// <rnnoise.h> and the module in one unit.
#include <rnnoise.h>

import mcpplibs.mwrap.rnnoise;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_and_module{"the header beside the module", tag{"header mix"}, [] {
    DenoiseState* state = rnnoise_create(nullptr);
    expect(state != nullptr);
    rnnoise_destroy(state);
}};
