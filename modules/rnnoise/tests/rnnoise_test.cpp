// Frames of 10 ms at 48 kHz, as 16-bit sample values in floats: stationary noise is taken out, silence stays
// silence, the same input gives the same output, and a model that is not one is refused.
#include <cstdint>
#include <cstdlib>
#include <vector>

import mcpplibs.mwrap.rnnoise;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
// A fixed pseudo random sequence, uniform in (-amplitude, amplitude).
struct Noise {
    std::uint32_t state = 12345;
    float next(float amplitude) {
        state = state * 1664525u + 1013904223u;
        return amplitude * (static_cast<float>(state >> 8) / 8388608.0f - 1.0f);
    }
};

struct Result { double in = 0, out = 0; float voice = 0; std::vector<float> samples; };

Result run(int frames, float amplitude) {
    DenoiseState* state = rnnoise_create(nullptr);
    const int size = rnnoise_get_frame_size();
    Noise noise;
    Result result;
    std::vector<float> in(static_cast<std::size_t>(size)), out(static_cast<std::size_t>(size));
    for (int f = 0; f < frames; ++f) {
        for (float& x : in) x = noise.next(amplitude);
        const float voice = rnnoise_process_frame(state, out.data(), in.data());
        result.samples.insert(result.samples.end(), out.begin(), out.end());
        if (f < frames / 2) continue;  // the network settles
        result.voice += voice / (frames - frames / 2);
        for (int i = 0; i < size; ++i) {
            result.in += static_cast<double>(in[static_cast<std::size_t>(i)]) * in[static_cast<std::size_t>(i)];
            result.out += static_cast<double>(out[static_cast<std::size_t>(i)]) * out[static_cast<std::size_t>(i)];
        }
    }
    rnnoise_destroy(state);
    return result;
}
}  // namespace

UTest noise{"white noise is suppressed and not taken for a voice", tag{"rnnoise"}, [] {
    expect(eq(rnnoise_get_frame_size(), 480));
    const Result result = run(200, 3000.0f);
    expect(result.in > 0 && result.out < 0.05 * result.in);
    expect(result.voice < 0.2f);
    const Result again = run(200, 3000.0f);
    expect(result.samples == again.samples);
}};

UTest silence{"silence stays silence, in a state the caller allocates", tag{"rnnoise"}, [] {
    auto* state = static_cast<DenoiseState*>(std::malloc(static_cast<std::size_t>(rnnoise_get_size())));
    expect(eq(rnnoise_init(state, nullptr), 0));
    std::vector<float> in(480, 0.0f), out(480, 1.0f);
    for (int f = 0; f < 10; ++f) rnnoise_process_frame(state, out.data(), in.data());
    for (float x : out) expect(x == 0.0f);
    std::free(state);
}};

UTest models{"a buffer that holds no weights is refused", tag{"rnnoise"}, [] {
    static const unsigned char junk[256] = {1, 2, 3, 4};
    RNNModel* model = rnnoise_model_from_buffer(junk, sizeof junk);
    expect(model != nullptr);
    expect(rnnoise_create(model) == nullptr);
    rnnoise_model_free(model);
}};
