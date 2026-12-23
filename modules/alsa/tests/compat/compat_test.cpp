// compat.alsa-lib through the upstream headers, with no sound card: a configuration of the test's own, the null and
// file devices, and the MIDI byte encoder.
#include <alsa/asoundlib.h>

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <unistd.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest alsa_lib_compat{"samples through a file device of a configuration given as text", tag{"compat"}, [] {
    char path[] = "/tmp/alsa-compat-XXXXXX";
    const int fd = mkstemp(path);
    expect(fatal(fd >= 0));
    close(fd);
    char text[512];
    std::snprintf(text, sizeof text,
                  "pcm.sink { type null }\n"
                  "pcm.capture { type file slave.pcm sink file \"%s\" format raw }\n",
                  path);
    snd_config_t* config = nullptr;
    snd_input_t* input = nullptr;
    expect(fatal(eq(snd_config_top(&config), 0)));
    expect(fatal(eq(snd_input_buffer_open(&input, text, -1), 0)));
    expect(fatal(eq(snd_config_load(config, input), 0)));
    snd_input_close(input);

    snd_pcm_t* pcm = nullptr;
    const int opened = snd_pcm_open_lconf(&pcm, "capture", SND_PCM_STREAM_PLAYBACK, 0, config);
    expect(fatal(eq(opened, 0))) << snd_strerror(opened);
    expect(eq(snd_pcm_set_params(pcm, SND_PCM_FORMAT_S16_LE, SND_PCM_ACCESS_RW_INTERLEAVED, 1, 48000, 0, 500000), 0));
    const short samples[] = {0, 1000, -1000, 32767, -32768, 42};
    expect(eq(snd_pcm_writei(pcm, samples, 6), snd_pcm_sframes_t{6}));
    expect(eq(snd_pcm_drain(pcm), 0));
    expect(eq(snd_pcm_close(pcm), 0));
    snd_config_delete(config);

    short back[6] = {};
    std::FILE* file = std::fopen(path, "rb");
    expect(fatal(file != nullptr));
    expect(eq(std::fread(back, sizeof(short), 6, file), std::size_t{6}));
    std::fclose(file);
    expect(std::memcmp(back, samples, sizeof samples) == 0);
    unlink(path);
}};
