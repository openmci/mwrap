#include <vorbis/codec.h>
#include <vorbis/vorbisenc.h>
#include <vorbis/vorbisfile.h>

#include <cstdio>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.vorbis sets up an encoder and refuses bytes that are no stream", tag{"compat"}, [] {
    vorbis_info info;
    vorbis_info_init(&info);
    expect(eq(vorbis_encode_init_vbr(&info, 1, 8000, 0.3f), 0));
    expect(eq(info.channels, 1));
    vorbis_info_clear(&info);
    std::FILE* f = std::tmpfile();
    expect(fatal(f != nullptr));
    std::fputs("this is not an Ogg stream", f);
    std::rewind(f);
    OggVorbis_File vf;
    expect(eq(ov_open_callbacks(f, &vf, nullptr, 0, OV_CALLBACKS_NOCLOSE), OV_ENOTVORBIS));
    std::fclose(f);
}};
