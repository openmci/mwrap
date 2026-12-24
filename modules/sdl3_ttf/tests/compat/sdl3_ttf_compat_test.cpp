// compat.sdl3-ttf through <SDL3_ttf/SDL_ttf.h>: a font opened and a word rendered with FreeType and HarfBuzz.
#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest sdl3_ttf_compat{"open a font and render a word", tag{"compat"}, [] {
    expect(eq(TTF_Version(), SDL_TTF_VERSION));
    expect(fatal(TTF_Init())) << SDL_GetError();
    const std::filesystem::path here = std::filesystem::path(std::source_location::current().file_name()).parent_path();
    const std::string path = (here / "../../../harfbuzz/tests/fonts/NotoSans-Latin.ttf").string();
    TTF_Font* font = TTF_OpenFont(path.c_str(), 24.0f);
    expect(fatal(font != nullptr)) << SDL_GetError();
    SDL_Surface* word = TTF_RenderText_Blended(font, "compat", 0, SDL_Color{255, 255, 255, 255});
    expect(fatal(word != nullptr)) << SDL_GetError();
    expect(gt(word->w, word->h));
    SDL_DestroySurface(word);
    TTF_CloseFont(font);
    TTF_Quit();
}};
