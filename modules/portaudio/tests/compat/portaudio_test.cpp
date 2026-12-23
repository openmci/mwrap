#include <portaudio.h>
#include <cstdlib>
#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"PortAudio links, names its version and starts", tag{"compat"}, [] {
#if defined(__linux__)
    ::setenv("ALSA_CONFIG_PATH", "/dev/null", 1);  // no configuration: no device, and no sound server
#endif
    expect(std::string_view{Pa_GetVersionText()}.starts_with("PortAudio V19.7"));
    expect(eq(Pa_GetSampleSize(paInt16), 2));
    expect(fatal(eq(Pa_Initialize(), PaError{paNoError})));
    expect(Pa_GetHostApiCount() > 0);
    expect(eq(Pa_Terminate(), PaError{paNoError}));
}};
