// compat.openjpeg through <openjpeg.h>.
#include <cstring>

#include <openjpeg.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

#ifndef OPJ_STATIC
#error "openjpeg.h of compat.openjpeg defines OPJ_STATIC"
#endif

UTest compat_codec{"the version, an image and a codec", tag{"compat"}, [] {
    expect(std::strcmp(opj_version(), "2.5.4") == 0);
    opj_image_cmptparm_t parameters{};
    parameters.dx = parameters.dy = 1;
    parameters.w = parameters.h = 8;
    parameters.prec = 8;
    opj_image_t* image = opj_image_create(1, &parameters, OPJ_CLRSPC_GRAY);
    expect(fatal(image != nullptr));
    expect(eq(image->comps[0].w, 8u));
    opj_image_destroy(image);
    opj_codec_t* codec = opj_create_compress(OPJ_CODEC_JP2);
    expect(codec != nullptr);
    opj_destroy_codec(codec);
}};
