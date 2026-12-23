// The sized struct macros from the header beside the module's functions.
#include <mwrap/libsndfile/macros.hpp>
#include <cstdint>

import mcpplibs.mwrap.libsndfile;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"SF_CUES_VAR declares a cue table that the module's functions take", tag{"header mix"}, [] {
    SF_CUES_VAR(4) cues{};
    cues.cue_count = 0;
    expect(eq(sizeof(cues.cue_points) / sizeof(SF_CUE_POINT), 4u));
    SF_INFO info{};
    info.samplerate = 8000;
    info.channels = 1;
    info.format = SF_FORMAT_WAV | SF_FORMAT_PCM_16;
    expect(eq(sf_format_check(&info), SF_TRUE));
}};
