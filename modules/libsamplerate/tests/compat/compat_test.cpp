#include <samplerate.h>

#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libsamplerate converts a constant signal", tag{"compat"}, [] {
    expect(eq(std::string_view{src_get_version()}.substr(0, 19), std::string_view{"libsamplerate-0.2.2"}));
    float input[256];
    for (float& v : input) v = 0.5f;
    float output[600] = {};
    SRC_DATA data = {};
    data.data_in = input;
    data.data_out = output;
    data.input_frames = 256;
    data.output_frames = 600;
    data.src_ratio = 2.0;
    expect(eq(src_simple(&data, SRC_LINEAR, 1), 0));
    expect(ge(data.output_frames_gen, 500L));
    expect(output[100] == 0.5f);
}};
