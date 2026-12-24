// <SDL3_ttf/SDL_ttf.h> included and the module imported in one unit: one SDL_ttf, one SDL.
#include <SDL3_ttf/SDL_textengine.h>
#include <SDL3_ttf/SDL_ttf.h>

import mcpplibs.mwrap.sdl3_ttf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sdl3_ttf::macros;

// The header's version is taken, then its macro removed: the module's constant has the same name.
constexpr int header_version = SDL_TTF_VERSION;
#undef SDL_TTF_VERSION

UTest sdl3_ttf_header_mix{"the header's version and the module's are the same", tag{"header mix"}, [] {
    expect(eq(macros::SDL_TTF_VERSION, header_version));
    expect(eq(TTF_Version(), header_version));
    expect(fatal(TTF_Init()));
    expect(eq(TTF_WasInit(), 1));
    TTF_Quit();
    expect(eq(TTF_WasInit(), 0));
}};
