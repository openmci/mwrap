// <SDL3_mixer/SDL_mixer.h> included and the module imported in one unit: one SDL_mixer, one SDL.
#include <SDL3_mixer/SDL_mixer.h>

import mcpplibs.mwrap.sdl3_mixer;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sdl3_mixer::macros;

// The header's version is taken, then its macro removed: the module's constant has the same name.
constexpr int header_version = SDL_MIXER_VERSION;
#undef SDL_MIXER_VERSION

UTest sdl3_mixer_header_mix{"the header's version and the module's are the same", tag{"header mix"}, [] {
    expect(eq(macros::SDL_MIXER_VERSION, header_version));
    expect(eq(MIX_Version(), header_version));
    expect(fatal(MIX_Init()));
    expect(gt(MIX_GetNumAudioDecoders(), 8));
    MIX_Quit();
}};
