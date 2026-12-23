// compat.lame by itself, through its header: what the descriptor builds, linked and called.
#include <string.h>

#include <lame.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_lame{"silence becomes MP3 frames", tag{"compat"}, [] {
    lame_t lame = lame_init();
    lame_set_in_samplerate(lame, 48000);
    lame_set_brate(lame, 64);
    lame_set_num_channels(lame, 1);
    lame_set_bWriteVbrTag(lame, 0);
    expect(lame_init_params(lame) == 0);
    static short pcm[48000];
    static unsigned char mp3[20000];
    const int first = lame_encode_buffer(lame, pcm, pcm, 48000, mp3, sizeof mp3);
    expect(first > 0);
    const int last = lame_encode_flush(lame, mp3 + first, sizeof mp3 - first);
    expect(last >= 0 && first + last > 7500 && first + last < 9000);
    expect(mp3[0] == 0xFF && (mp3[1] & 0xF0) == 0xF0);
    expect(strcmp(get_lame_short_version(), "4.1") == 0);
    lame_close(lame);
}};
