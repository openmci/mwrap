// <osqp.h> and the module in one unit.
#include <osqp.h>

import mcpplibs.mwrap.osqp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_and_module{"the header beside the module", tag{"header mix"}, [] {
    OSQPSettings* settings = OSQPSettings_new();
    osqp_set_default_settings(settings);
    expect(settings->max_iter == OSQP_MAX_ITER);
    OSQPSettings_free(settings);
}};
