// The header beside the module in one file: the same declarations, and the header's macros.
#include <portaudio.h>

import mcpplibs.mtest;
import mcpplibs.mwrap.portaudio;

using namespace mcpplibs::mtest;

UTest mix{"the header and the module agree", tag{"portaudio"}, [] {
    PaStreamParameters parameters{};
    parameters.device = paNoDevice;
    parameters.sampleFormat = paFloat32 | paNonInterleaved;
    expect(eq(parameters.device, -1));
    expect(eq(Pa_GetSampleSize(paInt32), 4));
}};
