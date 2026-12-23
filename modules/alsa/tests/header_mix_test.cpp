// The header's macros that the module cannot give, beside the module.
#include <mwrap/alsa/macros.hpp>

import mcpplibs.mwrap.alsa;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest alsa_header_mix{"a structure allocated on the stack is read through the module", tag{"header mix"}, [] {
    snd_pcm_hw_params_t* params;
    snd_pcm_hw_params_alloca(&params);
    expect(params != nullptr);
    expect(::snd_pcm_hw_params_sizeof() > 0);
}};
