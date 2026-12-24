// <SDL3_image/SDL_image.h> included and the module imported in one unit: one SDL_image, one SDL.
#include <SDL3_image/SDL_image.h>

import mcpplibs.mwrap.sdl3_image;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sdl3_image::macros;

// The header's version is taken, then its macro removed: the module's constant has the same name.
constexpr int header_version = SDL_IMAGE_VERSION;
#undef SDL_IMAGE_VERSION

UTest sdl3_image_header_mix{"the header's version and the module's are the same", tag{"header mix"}, [] {
    expect(eq(macros::SDL_IMAGE_VERSION, header_version));
    expect(eq(IMG_Version(), header_version));
    SDL_Surface* surface = SDL_CreateSurface(2, 2, SDL_PIXELFORMAT_RGBA32);
    expect(fatal(surface != nullptr));
    SDL_IOStream* io = SDL_IOFromDynamicMem();
    expect(IMG_SavePNG_IO(surface, io, false));
    SDL_SeekIO(io, 0, SDL_IO_SEEK_SET);
    expect(IMG_isPNG(io));
    SDL_CloseIO(io);
    SDL_DestroySurface(surface);
}};
