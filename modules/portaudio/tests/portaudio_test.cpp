// PortAudio without a sound card: its version and tables, and on Linux streams to ALSA's `null` device,
// which a configuration file of the test names as the default.
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <string_view>
#include <vector>
#if defined(__linux__)
#include <unistd.h>
#endif

import mcpplibs.mtest;
import mcpplibs.mwrap.portaudio;
import mcpplibs.mwrap.portaudio.native;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::portaudio::macros;

static_assert(paNoDevice == -1);
static_assert(paFloat32 == 1);
static_assert(paMakeVersionNumber(19, 7, 0) == 0x130700);

namespace {

UTest version{"the version and the tables that need no device", tag{"portaudio"}, [] {
    const PaVersionInfo* info = Pa_GetVersionInfo();
    expect(fatal(info != nullptr));
    expect(eq(info->versionMajor, 19));
    expect(eq(info->versionMinor, 7));
    expect(eq(Pa_GetVersion(), paMakeVersionNumber(19, 7, 0)));
    expect(std::string_view{Pa_GetVersionText()}.starts_with("PortAudio V19.7"));
    expect(eq(Pa_GetSampleSize(paInt16), PaError{2}));
    expect(eq(Pa_GetSampleSize(paInt24), PaError{3}));
    expect(eq(Pa_GetSampleSize(paFloat32), PaError{4}));
    expect(eq(std::string_view{Pa_GetErrorText(paNoError)}, "Success"));
    expect(eq(Pa_GetDeviceCount(), PaDeviceIndex{paNotInitialized}));
}};

#if defined(__linux__)
// ALSA reads only this file: one device, `null`, which takes and gives samples without hardware.
struct NullDevice {
    char path[32] = "/tmp/mwrap-alsa-XXXXXX";
    NullDevice() {
        const int fd = ::mkstemp(path);
        constexpr std::string_view config = "pcm.!default { type null }\n";
        if (fd >= 0) {
            (void)!::write(fd, config.data(), config.size());
            ::close(fd);
        }
        ::setenv("ALSA_CONFIG_PATH", path, 1);
    }
    ~NullDevice() { ::unlink(path); }
};

struct Tone {
    std::atomic<unsigned long> frames{0};
};

int silence(const void*, void* output, unsigned long frames, const PaStreamCallbackTimeInfo*,
            PaStreamCallbackFlags, void* data) {
    auto* out = static_cast<float*>(output);
    for (unsigned long i = 0; i < frames * 2; ++i) out[i] = 0.0f;
    auto& tone = *static_cast<Tone*>(data);
    return (tone.frames += frames) >= 4800 ? paComplete : paContinue;
}

UTest streams{"a callback stream and a blocking stream run on the null device", tag{"portaudio"}, [] {
    NullDevice device;
    expect(fatal(eq(Pa_Initialize(), PaError{paNoError})));
    const PaDeviceIndex output = Pa_GetDefaultOutputDevice();
    expect(fatal(output != paNoDevice));
    const PaDeviceInfo* info = Pa_GetDeviceInfo(output);
    expect(fatal(info != nullptr));
    expect(info->maxOutputChannels >= 2);
    expect(eq(Pa_GetHostApiInfo(info->hostApi)->type, paALSA));

    PaStream* stream = nullptr;
    Tone tone;
    expect(fatal(eq(Pa_OpenDefaultStream(&stream, 0, 2, paFloat32, 48000, 256, silence, &tone),
                    PaError{paNoError})));
    expect(eq(Pa_IsStreamStopped(stream), PaError{1}));
    expect(eq(Pa_StartStream(stream), PaError{paNoError}));
    for (int waited = 0; Pa_IsStreamActive(stream) == 1 && waited < 5000; waited += 10) Pa_Sleep(10);
    expect(eq(Pa_IsStreamActive(stream), PaError{0}));
    expect(tone.frames.load() >= 4800ul);
    expect(eq(Pa_StopStream(stream), PaError{paNoError}));
    expect(eq(Pa_CloseStream(stream), PaError{paNoError}));

    expect(fatal(eq(Pa_OpenDefaultStream(&stream, 0, 1, paInt16, 8000, 64, nullptr, nullptr),
                    PaError{paNoError})));
    expect(eq(Pa_StartStream(stream), PaError{paNoError}));
    std::vector<short> samples(640);
    expect(eq(Pa_WriteStream(stream, samples.data(), samples.size()), PaError{paNoError}));
    expect(eq(Pa_StopStream(stream), PaError{paNoError}));
    expect(eq(Pa_CloseStream(stream), PaError{paNoError}));
    expect(eq(Pa_Terminate(), PaError{paNoError}));
}};

UTest alsa{"the ALSA extension fills its stream information", tag{"portaudio"}, [] {
    PaAlsaStreamInfo info{};
    PaAlsa_InitializeStreamInfo(&info);
    expect(eq(info.size, sizeof(PaAlsaStreamInfo)));
    expect(info.hostApiType == paALSA);
    expect(eq(info.version, 1ul));
}};
#else
UTest hosts{"PortAudio starts and lists the system's host APIs", tag{"portaudio"}, [] {
    expect(fatal(eq(Pa_Initialize(), PaError{paNoError})));
    expect(Pa_GetHostApiCount() > 0);
    expect(Pa_GetDeviceCount() >= 0);
    expect(eq(Pa_Terminate(), PaError{paNoError}));
}};
#endif

} // namespace
