// compat.sdl3-mixer through <SDL3_mixer/SDL_mixer.h>: the codec packages it is built on are linked in, and
// a sine wave is mixed.
#include <SDL3/SDL.h>
#include <SDL3_mixer/SDL_mixer.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest sdl3_mixer_compat{"initialise and mix", tag{"compat"}, [] {
    expect(eq(MIX_Version(), SDL_MIXER_VERSION));
    expect(fatal(MIX_Init())) << SDL_GetError();
    const SDL_AudioSpec spec{SDL_AUDIO_F32, 1, 8000};
    MIX_Mixer* mixer = MIX_CreateMixer(&spec);
    expect(fatal(mixer != nullptr)) << SDL_GetError();
    MIX_Audio* sine = MIX_CreateSineWaveAudio(mixer, 500, 0.5f, 100);
    expect(MIX_PlayAudio(mixer, sine));
    std::vector<float> samples(800);
    expect(eq(MIX_Generate(mixer, samples.data(), 3200), 3200));
    expect(near(*std::ranges::max_element(samples), 0.5f, 0.01f));
    MIX_DestroyAudio(sine);
    MIX_DestroyMixer(mixer);
    MIX_Quit();
}};
