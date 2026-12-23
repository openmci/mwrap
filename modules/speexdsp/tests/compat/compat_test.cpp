#include <speex/speex_resampler.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.speexdsp resamples a constant signal", tag{"compat"}, [] {
    int error = -1;
    SpeexResamplerState* state = speex_resampler_init(1, 16000, 8000, 4, &error);
    expect(fatal(state != nullptr));
    spx_int16_t input[1600];
    spx_int16_t output[1600] = {};
    for (spx_int16_t& v : input) v = 3000;
    spx_uint32_t in_len = 1600, out_len = 1600;
    expect(eq(speex_resampler_process_int(state, 0, input, &in_len, output, &out_len), 0));
    expect(ge(out_len, 750u));
    expect(output[500] >= 2998);
    expect(output[500] <= 3002);
    speex_resampler_destroy(state);
}};
