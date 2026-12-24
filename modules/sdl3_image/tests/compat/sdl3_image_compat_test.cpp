// compat.sdl3-image through <SDL3_image/SDL_image.h>: each codec package it is built on is used once.
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
void round_trip(const char* type) {
    SDL_Surface* source = SDL_CreateSurface(5, 3, SDL_PIXELFORMAT_RGBA32);
    expect(fatal(source != nullptr));
    expect(SDL_FillSurfaceRect(source, nullptr, SDL_MapSurfaceRGBA(source, 0, 255, 0, 255)));
    SDL_IOStream* io = SDL_IOFromDynamicMem();
    expect(fatal(IMG_SaveTyped_IO(source, io, false, type))) << type << SDL_GetError();
    SDL_SeekIO(io, 0, SDL_IO_SEEK_SET);
    SDL_Surface* loaded = IMG_Load_IO(io, false);
    expect(fatal(loaded != nullptr)) << type << SDL_GetError();
    expect(eq(loaded->w, 5));
    expect(eq(loaded->h, 3));
    unsigned char r = 0, g = 0, b = 0, a = 0;
    expect(SDL_ReadSurfacePixel(loaded, 2, 1, &r, &g, &b, &a));
    expect(g > 240 && r < 16 && b < 16) << type;
    SDL_DestroySurface(loaded);
    SDL_CloseIO(io);
    SDL_DestroySurface(source);
}
}  // namespace

UTest sdl3_image_compat{"PNG, WebP, JPEG and GIF round trips", tag{"compat"}, [] {
    expect(eq(IMG_Version(), SDL_IMAGE_VERSION));
    round_trip("png");
    round_trip("webp");
    round_trip("jpg");
    round_trip("gif");
}};
