// compat.rnnoise by itself, through its header: what the descriptor builds, linked and called.
#include <rnnoise.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_rnnoise{"a click comes out smaller than it went in, after the frame of delay", tag{"compat"}, [] {
    DenoiseState* state = rnnoise_create(nullptr);
    expect(rnnoise_get_frame_size() == 480);
    float in[480] = {0}, out[480];
    in[10] = 10000.0f;
    double energy = 0;
    for (int f = 0; f < 4; ++f) {
        rnnoise_process_frame(state, out, in);
        in[10] = 0.0f;
        for (int i = 0; i < 480; ++i) energy += static_cast<double>(out[i]) * out[i];
    }
    expect(energy > 0 && energy < 1.0e8);
    rnnoise_destroy(state);
}};
