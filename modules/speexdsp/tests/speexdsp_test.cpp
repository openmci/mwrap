// SpeexDSP through the module: the resampler keeps a tone, the echo canceller removes a synthetic echo,
// the preprocessor lowers noise, the jitter buffer puts packets back in order.
#include <algorithm>
#include <cmath>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.speexdsp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::speexdsp::macros;

static_assert(sizeof(spx_int16_t) == 2 && sizeof(spx_uint16_t) == 2);
static_assert(sizeof(spx_int32_t) == 4 && sizeof(spx_uint32_t) == 4);

namespace {
constexpr double kPi = 3.14159265358979323846;

// A fixed pseudo-random signal, the same on every run.
struct Noise {
    unsigned state = 1;
    short next(int amplitude) {
        state = state * 1103515245u + 12345u;
        return static_cast<short>(static_cast<int>((state >> 16) % (2u * amplitude + 1u)) - amplitude);
    }
};

double energy(const std::vector<short>& v, std::size_t from) {
    double sum = 0;
    for (std::size_t i = from; i < v.size(); ++i) sum += static_cast<double>(v[i]) * v[i];
    return sum;
}

std::vector<float> tone(int frames, double rate, double hz) {
    std::vector<float> out(static_cast<std::size_t>(frames));
    for (int i = 0; i < frames; ++i) out[static_cast<std::size_t>(i)] = static_cast<float>(0.5 * std::sin(2 * kPi * hz * i / rate));
    return out;
}
}  // namespace

UTest resample_float{"a 440 Hz tone from 8 to 48 kHz keeps its frequency and level", tag{"resampler"}, [] {
    int error = -1;
    SpeexResamplerState* state = speex_resampler_init(1, 8000, 48000, SPEEX_RESAMPLER_QUALITY_DESKTOP, &error);
    expect(fatal(state != nullptr));
    expect(eq(error, static_cast<int>(RESAMPLER_ERR_SUCCESS)));
    spx_uint32_t in_rate = 0, out_rate = 0, num = 0, den = 0;
    speex_resampler_get_rate(state, &in_rate, &out_rate);
    speex_resampler_get_ratio(state, &num, &den);
    expect(eq(in_rate, 8000u));
    expect(eq(out_rate, 48000u));
    expect(eq(num, 1u));
    expect(eq(den, 6u));
    int quality = 0;
    speex_resampler_get_quality(state, &quality);
    expect(eq(quality, SPEEX_RESAMPLER_QUALITY_DESKTOP));
    expect(gt(speex_resampler_get_input_latency(state), 0));
    expect(eq(speex_resampler_get_output_latency(state), 6 * speex_resampler_get_input_latency(state)));
    expect(eq(speex_resampler_skip_zeros(state), 0));  // the output starts where the input does

    const std::vector<float> input = tone(8000, 8000, 440);
    std::vector<float> output(48000);
    spx_uint32_t in_len = 8000, out_len = 48000;
    expect(eq(speex_resampler_process_float(state, 0, input.data(), &in_len, output.data(), &out_len), 0));
    expect(eq(in_len, 8000u));
    expect(fatal(ge(out_len, 47000u)));
    const std::vector<float> ideal = tone(48000, 48000, 440);
    double worst = 0;
    for (std::size_t i = 1000; i < out_len - 1000; ++i) worst = std::max(worst, std::abs(static_cast<double>(output[i]) - ideal[i]));
    expect(lt(worst, 2e-3));
    speex_resampler_destroy(state);
}};

UTest resample_int{"interleaved shorts, a change of rate and quality, a stride, and bad arguments", tag{"resampler"}, [] {
    int error = 0;
    SpeexResamplerState* state = speex_resampler_init_frac(2, 2, 1, 32000, 16000, 3, &error);
    expect(fatal(state != nullptr));
    std::vector<short> input(2 * 3200), output(2 * 3200);
    for (int i = 0; i < 3200; ++i) {
        input[2 * i] = 1000;
        input[2 * i + 1] = -2000;
    }
    spx_uint32_t in_len = 3200, out_len = 3200;
    expect(eq(speex_resampler_process_interleaved_int(state, input.data(), &in_len, output.data(), &out_len), 0));
    expect(fatal(ge(out_len, 1500u)));
    expect(le(std::abs(output[2 * 1000] - 1000), 2));
    expect(le(std::abs(output[2 * 1000 + 1] + 2000), 2));

    expect(eq(speex_resampler_set_rate(state, 16000, 16000), 0));
    expect(eq(speex_resampler_set_rate_frac(state, 1, 1, 16000, 16000), 0));
    expect(eq(speex_resampler_set_quality(state, SPEEX_RESAMPLER_QUALITY_MAX), 0));
    expect(eq(speex_resampler_reset_mem(state), 0));
    speex_resampler_set_input_stride(state, 2);
    speex_resampler_set_output_stride(state, 1);
    spx_uint32_t in_stride = 0, out_stride = 0;
    speex_resampler_get_input_stride(state, &in_stride);
    speex_resampler_get_output_stride(state, &out_stride);
    expect(eq(in_stride, 2u));
    expect(eq(out_stride, 1u));
    in_len = 1000, out_len = 1000;
    std::vector<short> left(1000);
    expect(eq(speex_resampler_process_int(state, 0, input.data(), &in_len, left.data(), &out_len), 0));
    expect(le(std::abs(left[out_len - 1] - 1000), 2));  // the left channel alone, by its stride
    std::vector<float> floats(2 * 100, 0.25f), converted(2 * 100);
    in_len = 100, out_len = 100;
    expect(eq(speex_resampler_process_interleaved_float(state, floats.data(), &in_len, converted.data(), &out_len), 0));
    expect(gt(out_len, 0u));
    speex_resampler_destroy(state);

    expect(speex_resampler_init(1, 8000, 16000, 11, &error) == nullptr);
    expect(eq(error, static_cast<int>(RESAMPLER_ERR_INVALID_ARG)));
    expect(eq(std::string_view{speex_resampler_strerror(error)}, std::string_view{"Invalid argument."}));
}};

UTest echo{"the echo canceller removes most of a delayed and attenuated copy of the far end", tag{"echo"}, [] {
    constexpr int frame = 160;
    SpeexEchoState* state = speex_echo_state_init(frame, 1600);
    expect(fatal(state != nullptr));
    spx_int32_t rate = 8000, read = 0;
    expect(eq(speex_echo_ctl(state, SPEEX_ECHO_SET_SAMPLING_RATE, &rate), 0));
    speex_echo_ctl(state, SPEEX_ECHO_GET_SAMPLING_RATE, &read);
    expect(eq(read, 8000));
    speex_echo_ctl(state, SPEEX_ECHO_GET_FRAME_SIZE, &read);
    expect(eq(read, frame));
    Noise noise;
    std::vector<short> far(400 * frame), mic(far.size()), out(far.size());
    for (std::size_t i = 0; i < far.size(); ++i) {
        far[i] = noise.next(8000);
        mic[i] = i >= 40 ? static_cast<short>(far[i - 40] / 2) : short{0};
    }
    for (std::size_t at = 0; at < far.size(); at += frame)
        speex_echo_cancellation(state, mic.data() + at, far.data() + at, out.data() + at);
    const std::size_t late = far.size() - 100 * frame;
    expect(lt(energy(out, late), energy(mic, late) / 100));  // over 20 dB down
    speex_echo_state_reset(state);
    speex_echo_playback(state, far.data());
    speex_echo_capture(state, mic.data(), out.data());
    speex_echo_state_destroy(state);
    SpeexEchoState* many = speex_echo_state_init_mc(frame, 800, 2, 2);
    expect(fatal(many != nullptr));
    speex_echo_state_destroy(many);
}};

UTest denoise{"the preprocessor lowers stationary noise by the amount asked for", tag{"preprocess"}, [] {
    constexpr int frame = 160;
    SpeexPreprocessState* state = speex_preprocess_state_init(frame, 8000);
    expect(fatal(state != nullptr));
    spx_int32_t on = 1, suppress = -30, read = 0;
    expect(eq(speex_preprocess_ctl(state, SPEEX_PREPROCESS_SET_DENOISE, &on), 0));
    expect(eq(speex_preprocess_ctl(state, SPEEX_PREPROCESS_SET_NOISE_SUPPRESS, &suppress), 0));
    speex_preprocess_ctl(state, SPEEX_PREPROCESS_GET_NOISE_SUPPRESS, &read);
    expect(eq(read, -30));
    Noise noise;
    std::vector<short> input(200 * frame);
    for (short& v : input) v = noise.next(1000);
    std::vector<short> output = input;
    for (std::size_t at = 0; at < output.size(); at += frame) speex_preprocess_run(state, output.data() + at);
    const std::size_t late = 100 * frame;
    expect(lt(energy(output, late), energy(input, late) / 10));  // over 10 dB down
    spx_int32_t size = 0;
    speex_preprocess_ctl(state, SPEEX_PREPROCESS_GET_PSD_SIZE, &size);
    expect(eq(size, frame));
    speex_preprocess_estimate_update(state, input.data());
    speex_preprocess_state_destroy(state);
}};

UTest decorrelate{"the decorrelator changes the samples and keeps their level", tag{"echo"}, [] {
    SpeexDecorrState* state = speex_decorrelate_new(8000, 1, 160);
    expect(fatal(state != nullptr));
    std::vector<short> input(160), output(160), sum_in, sum_out;
    Noise noise;
    for (int i = 0; i < 50; ++i) {
        for (short& v : input) v = noise.next(4000);
        speex_decorrelate(state, input.data(), output.data(), 100);
        sum_in.insert(sum_in.end(), input.begin(), input.end());
        sum_out.insert(sum_out.end(), output.begin(), output.end());
    }
    expect(sum_in != sum_out);
    expect(gt(energy(sum_out, 1600), energy(sum_in, 1600) / 2));
    expect(lt(energy(sum_out, 1600), energy(sum_in, 1600) * 2));
    speex_decorrelate_destroy(state);
}};

UTest jitter{"packets that arrive out of order come out in order, and a lost one is reported", tag{"jitter"}, [] {
    JitterBuffer* jitter = jitter_buffer_init(160);
    expect(fatal(jitter != nullptr));
    spx_int32_t margin = 0, read = -1;
    jitter_buffer_ctl(jitter, JITTER_BUFFER_SET_MARGIN, &margin);
    jitter_buffer_ctl(jitter, JITTER_BUFFER_GET_MARGIN, &read);
    expect(eq(read, 0));
    const auto put = [&](int number) {
        std::string text = "packet " + std::to_string(number);
        JitterBufferPacket packet{};
        packet.data = text.data();
        packet.len = static_cast<spx_uint32_t>(text.size());
        packet.timestamp = static_cast<spx_uint32_t>(number * 160);
        packet.span = 160;
        packet.sequence = static_cast<spx_uint16_t>(number);
        packet.user_data = static_cast<spx_uint32_t>(100 + number);
        jitter_buffer_put(jitter, &packet);  // copies the bytes
    };
    put(0);
    put(2);
    put(1);
    put(4);  // 3 is lost
    for (int number = 0; number < 5; ++number) {
        char data[64];
        JitterBufferPacket packet{};
        packet.data = data;
        packet.len = sizeof data;
        spx_int32_t offset = 0;
        const int result = jitter_buffer_get(jitter, &packet, 160, &offset);
        if (number == 3) {
            expect(eq(result, JITTER_BUFFER_MISSING));
        } else {
            expect(eq(result, JITTER_BUFFER_OK));
            expect(eq(std::string(data, packet.len), "packet " + std::to_string(number)));
            expect(eq(packet.user_data, static_cast<spx_uint32_t>(100 + number)));
            expect(eq(packet.timestamp, static_cast<spx_uint32_t>(number * 160)));
            expect(eq(jitter_buffer_get_pointer_timestamp(jitter), (number + 1) * 160));  // the next one
        }
        jitter_buffer_tick(jitter);
    }
    spx_int32_t available = -1;
    jitter_buffer_ctl(jitter, JITTER_BUFFER_GET_AVAILABLE_COUNT, &available);
    expect(eq(available, 0));
    jitter_buffer_remaining_span(jitter, 0);
    jitter_buffer_reset(jitter);
    JitterBufferPacket none{};
    char data[8];
    none.data = data;
    none.len = sizeof data;
    expect(ne(jitter_buffer_get(jitter, &none, 160, nullptr), JITTER_BUFFER_OK));
    jitter_buffer_destroy(jitter);
}};

UTest ring{"the ring buffer gives back what was written", tag{"buffer"}, [] {
    SpeexBuffer* ring = speex_buffer_init(16);
    expect(fatal(ring != nullptr));
    char in[] = "0123456789", out[32] = {};
    expect(eq(speex_buffer_write(ring, in, 10), 10));
    expect(eq(speex_buffer_get_available(ring), 10));
    expect(eq(speex_buffer_read(ring, out, 4), 4));
    expect(eq(std::string_view(out, 4), std::string_view{"0123"}));
    expect(eq(speex_buffer_writezeros(ring, 2), 2));
    expect(eq(speex_buffer_read(ring, out, 8), 8));
    expect(std::memcmp(out, "456789\0\0", 8) == 0);
    speex_buffer_resize(ring, 64);
    expect(eq(speex_buffer_get_available(ring), 0));
    speex_buffer_destroy(ring);
}};
