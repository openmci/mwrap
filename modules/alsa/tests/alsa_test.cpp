// alsa-lib through the module, with no sound card: a configuration given as text, the null and file devices, the
// MIDI byte encoder and the sequencer's events.
#include <unistd.h>

import std;
import mcpplibs.mwrap.alsa;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::alsa::macros;

static_assert(SND_LIB_MAJOR == 1 && SND_LIB_MINOR == 2 && SND_LIB_SUBMINOR == 16);
static_assert(SND_LIB_VER(1, 2, 16) == 0x010210);
static_assert(MIDI_CMD_NOTE_ON == 0x90);

namespace {

// A configuration of the test's own: nothing of the system's is read.
struct Config {
    snd_config_t* top = nullptr;

    explicit Config(const std::string& text) {
        snd_input_t* input = nullptr;
        if (snd_config_top(&top) == 0 && snd_input_buffer_open(&input, text.c_str(), -1) == 0) {
            snd_config_load(top, input);
            snd_input_close(input);
        }
    }
    ~Config() { snd_config_delete(top); }
    Config(const Config&) = delete;
    Config& operator=(const Config&) = delete;
};

}  // namespace

UTest alsa_pcm{"samples written through a file device are the samples in the file", tag{"api"}, [] {
    const std::filesystem::path path =
        std::filesystem::temp_directory_path() / ("mwrap-alsa-" + std::to_string(::getpid()) + ".raw");
    const Config config{"pcm.sink { type null }\npcm.capture { type file slave.pcm sink file \"" + path.string() +
                        "\" format raw }\n"};

    snd_pcm_t* pcm = nullptr;
    const int opened = snd_pcm_open_lconf(&pcm, "capture", SND_PCM_STREAM_PLAYBACK, 0, config.top);
    expect(fatal(eq(opened, 0))) << snd_strerror(opened);

    snd_pcm_hw_params_t* params = nullptr;
    expect(fatal(eq(snd_pcm_hw_params_malloc(&params), 0)));
    expect(eq(snd_pcm_hw_params_any(pcm, params) >= 0, true));
    expect(eq(snd_pcm_hw_params_set_access(pcm, params, SND_PCM_ACCESS_RW_INTERLEAVED), 0));
    expect(eq(snd_pcm_hw_params_set_format(pcm, params, SND_PCM_FORMAT_S16_LE), 0));
    expect(eq(snd_pcm_hw_params_set_channels(pcm, params, 2), 0));
    unsigned rate = 44100;
    expect(eq(snd_pcm_hw_params_set_rate_near(pcm, params, &rate, nullptr), 0));
    expect(eq(rate, 44100u));
    expect(eq(snd_pcm_hw_params(pcm, params), 0));
    snd_pcm_hw_params_free(params);
    expect(eq(snd_pcm_state(pcm), SND_PCM_STATE_PREPARED));

    const std::array<std::int16_t, 8> samples{0, 1000, -1000, 32767, -32768, 42, 7, -7};
    expect(eq(snd_pcm_writei(pcm, samples.data(), 4), snd_pcm_sframes_t{4}));
    expect(eq(snd_pcm_drain(pcm), 0));
    expect(eq(snd_pcm_close(pcm), 0));

    std::array<std::int16_t, 8> back{};
    std::ifstream file{path, std::ios::binary};
    file.read(reinterpret_cast<char*>(back.data()), sizeof back);
    expect(eq(file.gcount(), std::streamsize{sizeof back}));
    expect(back == samples);
    std::filesystem::remove(path);
}};

UTest alsa_formats{"sample formats are described without a device", tag{"api"}, [] {
    expect(eq(snd_pcm_format_width(SND_PCM_FORMAT_S24_LE), 24));
    expect(eq(snd_pcm_format_physical_width(SND_PCM_FORMAT_S24_LE), 32));
    expect(std::string_view{snd_pcm_format_name(SND_PCM_FORMAT_FLOAT_LE)} == "FLOAT_LE");
    expect(std::string_view{snd_asoundlib_version()} == "1.2.16.1");
}};

UTest alsa_missing{"what is not there is an error code with a text", tag{"api"}, [] {
    const Config config{"pcm.sink { type null }\n"};
    snd_pcm_t* pcm = nullptr;
    const int opened = snd_pcm_open_lconf(&pcm, "nothing", SND_PCM_STREAM_CAPTURE, 0, config.top);
    expect(lt(opened, 0));
    expect(!std::string_view{snd_strerror(opened)}.empty());
}};

UTest alsa_midi{"MIDI bytes become a sequencer event and back", tag{"api"}, [] {
    snd_midi_event_t* coder = nullptr;
    expect(fatal(eq(snd_midi_event_new(64, &coder), 0)));
    const std::array<unsigned char, 3> note_on{MIDI_CMD_NOTE_ON | 2, 60, 100};
    snd_seq_event_t event{};
    expect(eq(snd_midi_event_encode(coder, note_on.data(), note_on.size(), &event), 3L));
    expect(eq(int{event.type}, int{SND_SEQ_EVENT_NOTEON}));
    expect(eq(int{event.data.note.channel}, 2));
    expect(eq(int{event.data.note.note}, 60));
    expect(snd_seq_ev_is_note_type(&event) != 0);

    std::array<unsigned char, 8> bytes{};
    expect(eq(snd_midi_event_decode(coder, bytes.data(), bytes.size(), &event), 3L));
    expect(bytes[0] == note_on[0] && bytes[1] == 60 && bytes[2] == 100);
    snd_midi_event_free(coder);
}};

UTest alsa_events{"the event helpers fill the fields the header's macros fill", tag{"api"}, [] {
    snd_seq_event_t event{};
    snd_seq_ev_set_source(&event, 3);
    snd_seq_ev_set_subs(&event);
    snd_seq_ev_set_direct(&event);
    snd_seq_ev_set_note(&event, 1, 64, 90, 250);
    expect(eq(int{event.type}, int{SND_SEQ_EVENT_NOTE}));
    expect(eq(int{event.source.port}, 3));
    expect(eq(int{event.dest.client}, int{SND_SEQ_ADDRESS_SUBSCRIBERS}));
    expect(snd_seq_ev_is_direct(&event));
    expect(snd_seq_ev_is_fixed(&event));
    expect(eq(event.data.note.duration, 250u));
}};
