// libsamplerate through the module: a tone keeps its frequency and level across a change of rate, by the
// one-shot, the streaming and the callback interface; the integer helpers clip.
#include <algorithm>
#include <cmath>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.libsamplerate;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
constexpr double kPi = 3.14159265358979323846;

std::vector<float> tone(long frames, double rate, int channels = 1) {
    std::vector<float> out(static_cast<std::size_t>(frames * channels));
    for (long i = 0; i < frames; ++i)
        for (int c = 0; c < channels; ++c)
            out[static_cast<std::size_t>(i * channels + c)] =
                static_cast<float>(0.5 * std::sin(2 * kPi * 1000.0 * (c + 1) * static_cast<double>(i) / rate));
    return out;
}

// The largest difference from the ideal tone at the new rate, away from the two ends.
double worst(const std::vector<float>& out, long frames, double rate, int channels = 1) {
    const std::vector<float> ideal = tone(frames, rate, channels);
    double error = 0;
    for (long i = frames / 8; i < frames - frames / 8; ++i)
        for (int c = 0; c < channels; ++c) {
            const std::size_t at = static_cast<std::size_t>(i * channels + c);
            error = std::max(error, std::abs(static_cast<double>(out[at]) - ideal[at]));
        }
    return error;
}

std::vector<float> convert(std::vector<float> input, double ratio, int converter, int channels = 1) {
    const long frames = static_cast<long>(input.size()) / channels;
    const long room = static_cast<long>(frames * ratio) + 16;
    std::vector<float> output(static_cast<std::size_t>(room * channels));
    SRC_DATA data{};
    data.data_in = input.data();
    data.data_out = output.data();
    data.input_frames = frames;
    data.output_frames = room;
    data.src_ratio = ratio;
    expect(eq(src_simple(&data, converter, channels), 0));
    expect(eq(data.input_frames_used, frames));
    output.resize(static_cast<std::size_t>(data.output_frames_gen * channels));
    return output;
}

struct Feed {
    const std::vector<float>* input;
    long at = 0;
};
long feed(void* user, float** data) {
    Feed& f = *static_cast<Feed*>(user);
    const long left = static_cast<long>(f.input->size()) - f.at;
    const long frames = std::min(left, 257L);
    *data = const_cast<float*>(f.input->data()) + f.at;
    f.at += frames;
    return frames;
}
}  // namespace

UTest names{"the five converters and the version", tag{"libsamplerate"}, [] {
    expect(eq(std::string_view{src_get_version()}.substr(0, 19), std::string_view{"libsamplerate-0.2.2"}));
    int count = 0;
    while (src_get_name(count) != nullptr) {
        expect(src_get_description(count) != nullptr);
        ++count;
    }
    expect(eq(count, 5));
    expect(eq(std::string_view{src_get_name(SRC_SINC_BEST_QUALITY)}, std::string_view{"Best Sinc Interpolator"}));
    expect(src_is_valid_ratio(2.0) != 0);
    expect(src_is_valid_ratio(300.0) == 0);
    int error = 0;
    expect(src_new(99, 1, &error) == nullptr);
    expect(ne(error, 0));
    expect(src_strerror(error) != nullptr);
}};

UTest one_shot{"a 1 kHz tone keeps its frequency and level from 48 to 44.1 kHz and from 16 to 48 kHz", tag{"libsamplerate"}, [] {
    for (int converter : {SRC_SINC_BEST_QUALITY, SRC_SINC_MEDIUM_QUALITY, SRC_SINC_FASTEST}) {
        const std::vector<float> down = convert(tone(48000, 48000), 44100.0 / 48000.0, converter);
        expect(fatal(ge(down.size(), std::size_t{44000})));
        expect(lt(worst(down, static_cast<long>(down.size()), 44100), 2e-3));
        const std::vector<float> up = convert(tone(16000, 16000, 2), 3.0, converter, 2);
        expect(fatal(ge(up.size(), std::size_t{2 * 47000})));
        expect(lt(worst(up, static_cast<long>(up.size() / 2), 48000, 2), 2e-3));
    }
    // The linear converter lags by a fraction of the input rate, so it is checked on a ramp: twice the
    // rate halves the step.
    std::vector<float> ramp(1000);
    for (std::size_t i = 0; i < ramp.size(); ++i) ramp[i] = static_cast<float>(i) / 1024.0f;
    const std::vector<float> between = convert(ramp, 2.0, SRC_LINEAR);
    expect(fatal(ge(between.size(), std::size_t{1900})));
    for (std::size_t i = 10; i < 1900; ++i) expect(std::abs(between[i] - between[i - 1] - 0.5f / 1024.0f) < 1e-6f);
    const std::vector<float> held = convert({0.25f, -0.5f, 0.75f, -1.0f}, 2.0, SRC_ZERO_ORDER_HOLD);
    expect(fatal(ge(held.size(), std::size_t{6})));
    for (float v : held) expect(v == 0.25f || v == -0.5f || v == 0.75f || v == -1.0f);
}};

UTest streaming{"blocks through src_process give the samples of one call, and a clone continues the same", tag{"libsamplerate"}, [] {
    std::vector<float> input = tone(12000, 48000);
    int error = -1;
    SRC_STATE* state = src_new(SRC_SINC_FASTEST, 1, &error);
    expect(fatal(state != nullptr));
    expect(eq(error, 0));
    expect(eq(src_get_channels(state), 1));
    std::vector<float> output, block(1024), from_clone;
    SRC_STATE* clone = nullptr;
    std::size_t cloned_at = 0;
    for (long at = 0; at < 12000;) {
        SRC_DATA data{};
        data.data_in = input.data() + at;
        data.input_frames = std::min(1000L, 12000 - at);
        data.data_out = block.data();
        data.output_frames = 1024;
        data.end_of_input = at + data.input_frames == 12000;
        data.src_ratio = 0.5;
        expect(fatal(eq(src_process(state, &data), 0)));
        output.insert(output.end(), block.begin(), block.begin() + data.output_frames_gen);
        if (clone != nullptr) {
            SRC_DATA again = data;
            std::vector<float> other(1024);
            again.data_out = other.data();
            expect(eq(src_process(clone, &again), 0));
            from_clone.insert(from_clone.end(), other.begin(), other.begin() + again.output_frames_gen);
        }
        at += data.input_frames_used;
        if (clone == nullptr && at >= 6000) {
            clone = src_clone(state, &error);
            expect(fatal(clone != nullptr));
            cloned_at = output.size();
        }
    }
    const std::vector<float> whole = convert(input, 0.5, SRC_SINC_FASTEST);
    expect(fatal(ge(output.size(), std::size_t{5900})));
    const std::size_t n = std::min(output.size(), whole.size());
    double difference = 0;
    for (std::size_t i = 0; i < n; ++i) difference = std::max(difference, std::abs(static_cast<double>(output[i]) - whole[i]));
    expect(lt(difference, 1e-6));
    expect(fatal(eq(cloned_at + from_clone.size(), output.size())));
    expect(std::equal(from_clone.begin(), from_clone.end(), output.begin() + static_cast<long>(cloned_at)));
    expect(eq(src_error(state), 0));
    expect(eq(src_reset(state), 0));
    expect(eq(src_set_ratio(state, 2.0), 0));
    expect(ne(src_set_ratio(state, 1000.0), 0));
    expect(src_delete(state) == nullptr);
    src_delete(clone);
}};

UTest callback{"src_callback_read pulls its input from a function", tag{"libsamplerate"}, [] {
    const std::vector<float> input = tone(8000, 8000);
    Feed source{&input};
    int error = 0;
    SRC_STATE* state = src_callback_new(&feed, SRC_SINC_MEDIUM_QUALITY, 1, &error, &source);
    expect(fatal(state != nullptr));
    std::vector<float> output, block(500);
    for (;;) {
        const long frames = src_callback_read(state, 2.0, 500, block.data());
        if (frames <= 0) break;
        output.insert(output.end(), block.begin(), block.begin() + frames);
    }
    expect(eq(src_error(state), 0));
    expect(eq(source.at, 8000L));
    expect(fatal(ge(output.size(), std::size_t{15900})));
    expect(lt(worst(output, static_cast<long>(output.size()), 16000), 2e-3));
    src_delete(state);
}};

UTest integers{"short and int samples become floats in [-1, 1) and go back clipped", tag{"libsamplerate"}, [] {
    const short shorts[4] = {0, 16384, -32768, 32767};
    float floats[4];
    src_short_to_float_array(shorts, floats, 4);
    expect(floats[1] == 0.5f);
    expect(floats[2] == -1.0f);
    short back[4];
    src_float_to_short_array(floats, back, 4);
    expect(std::equal(back, back + 4, shorts));
    const float loud[2] = {2.0f, -2.0f};
    src_float_to_short_array(loud, back, 2);
    expect(eq(back[0], short{32767}));
    expect(eq(back[1], short{-32768}));
    int wide[2];
    src_float_to_int_array(loud, wide, 2);
    expect(eq(wide[0], 2147483647));
    src_int_to_float_array(wide, floats, 2);
    expect(floats[0] > 0.999f);
    expect(floats[1] == -1.0f);
}};
