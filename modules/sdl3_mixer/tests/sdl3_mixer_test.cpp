// Every decoder is given a stream and its samples are compared with what went in; tracks are mixed with
// MIX_Generate. No sound card: a mixer without a device, and SDL's dummy audio driver for the device one.
import std;
import mcpplibs.mwrap.sdl3_mixer;
import mcpplibs.mwrap.ogg;
import mcpplibs.mwrap.vorbis;
import mcpplibs.mwrap.opus;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sdl3_mixer::macros;
namespace sdl = mcpplibs::mwrap::sdl3::macros;

static_assert(macros::SDL_MIXER_VERSION == 3002006);
static_assert(macros::SDL_MIXER_VERSION_ATLEAST(3, 2, 0));
static_assert(!macros::SDL_MIXER_VERSION_ATLEAST(3, 3, 0));
static_assert(macros::MIX_DURATION_UNKNOWN == -1);
static_assert(macros::MIX_DURATION_INFINITE == -2);

namespace {
using Bytes = std::vector<std::uint8_t>;
constexpr double kPi = 3.14159265358979323846;

// MIX_Init with the dummy audio driver and, for the MIDI decoder, a timidity.cfg that names no instrument.
struct Mix {
    bool ok = false;
    Mix() {
        SDL_SetHint(sdl::SDL_HINT_AUDIO_DRIVER, "dummy");
        const std::filesystem::path config = std::filesystem::temp_directory_path() / "mwrap-sdl3_mixer-timidity.cfg";
        std::ofstream(config) << "# no instruments\n";
        SDL_SetEnvironmentVariable(SDL_GetEnvironment(), "TIMIDITY_CFG", config.string().c_str(), true);
        ok = MIX_Init();
    }
    ~Mix() { MIX_Quit(); }
};

void put_le(Bytes& out, std::uint64_t value, int bytes) {
    for (int i = 0; i < bytes; ++i) out.push_back(static_cast<std::uint8_t>(value >> (8 * i)));
}
void put_be(Bytes& out, std::uint64_t value, int bytes) {
    for (int i = bytes - 1; i >= 0; --i) out.push_back(static_cast<std::uint8_t>(value >> (8 * i)));
}
void put_text(Bytes& out, std::string_view text) {
    for (const char c : text) out.push_back(static_cast<std::uint8_t>(c));
}

// 1000 samples of a ramp: exact in every format here.
std::vector<std::int16_t> ramp() {
    std::vector<std::int16_t> samples(1000);
    for (std::size_t i = 0; i < samples.size(); ++i) samples[i] = static_cast<std::int16_t>(static_cast<int>(i) * 50 - 25000);
    return samples;
}

Bytes wav(const std::vector<std::int16_t>& samples) {
    Bytes out;
    put_text(out, "RIFF");
    put_le(out, 36 + samples.size() * 2, 4);
    put_text(out, "WAVEfmt ");
    put_le(out, 16, 4);
    put_le(out, 1, 2);       // PCM
    put_le(out, 1, 2);       // mono
    put_le(out, 8000, 4);
    put_le(out, 16000, 4);
    put_le(out, 2, 2);
    put_le(out, 16, 2);
    put_text(out, "data");
    put_le(out, samples.size() * 2, 4);
    for (const std::int16_t s : samples) put_le(out, static_cast<std::uint16_t>(s), 2);
    return out;
}

Bytes aiff(const std::vector<std::int16_t>& samples) {
    Bytes out;
    put_text(out, "FORM");
    put_be(out, 4 + 26 + 16 + samples.size() * 2, 4);
    put_text(out, "AIFFCOMM");
    put_be(out, 18, 4);
    put_be(out, 1, 2);
    put_be(out, samples.size(), 4);
    put_be(out, 16, 2);
    put_be(out, 0x400B, 2);  // 8000 Hz as an 80-bit extended float
    put_be(out, 0xFA00000000000000ull, 8);
    put_text(out, "SSND");
    put_be(out, 8 + samples.size() * 2, 4);
    put_be(out, 0, 8);
    for (const std::int16_t s : samples) put_be(out, static_cast<std::uint16_t>(s), 2);
    return out;
}

Bytes au(const std::vector<std::int16_t>& samples) {
    Bytes out;
    put_text(out, ".snd");
    put_be(out, 24, 4);
    put_be(out, samples.size() * 2, 4);
    put_be(out, 3, 4);       // 16-bit linear
    put_be(out, 8000, 4);
    put_be(out, 1, 4);
    for (const std::int16_t s : samples) put_be(out, static_cast<std::uint16_t>(s), 2);
    return out;
}

// A Creative Voice file with one block of type 1: unsigned 8-bit mono at 8000 Hz. (SDL_mixer 3.2.6 reads the
// two-byte codec of a 16-bit type 9 block as one byte, and starts its data five bytes early.)
Bytes voc(const Bytes& samples) {
    Bytes out;
    put_text(out, "Creative Voice File\x1a");
    put_le(out, 26, 2);
    put_le(out, 0x010A, 2);
    put_le(out, 0x1129, 2);
    out.push_back(1);
    put_le(out, 2 + samples.size(), 3);
    out.push_back(256 - 1000000 / 8000);  // the sample rate
    out.push_back(0);                     // unsigned 8-bit PCM
    out.insert(out.end(), samples.begin(), samples.end());
    out.push_back(0);
    return out;
}

struct Decoded {
    std::string decoder;
    SDL_AudioSpec spec{};
    std::vector<std::int16_t> samples;
};

// The whole stream through MIX_AudioDecoder, as signed 16-bit at the stream's own rate and channels.
Decoded decode(std::span<const std::uint8_t> bytes) {
    Decoded out;
    MIX_AudioDecoder* decoder = MIX_CreateAudioDecoder_IO(SDL_IOFromConstMem(bytes.data(), bytes.size()), true, 0);
    expect(fatal(decoder != nullptr)) << SDL_GetError();
    const char* name = SDL_GetStringProperty(MIX_GetAudioDecoderProperties(decoder), macros::MIX_PROP_AUDIO_DECODER_STRING, "");
    out.decoder = name;
    expect(MIX_GetAudioDecoderFormat(decoder, &out.spec));
    out.spec.format = SDL_AUDIO_S16;
    std::int16_t block[1024];
    for (;;) {
        const int n = MIX_DecodeAudio(decoder, block, sizeof(block), &out.spec);
        expect(fatal(n >= 0)) << SDL_GetError();
        if (n == 0) break;
        out.samples.insert(out.samples.end(), block, block + n / 2);
    }
    MIX_DestroyAudioDecoder(decoder);
    return out;
}

double rms(std::span<const std::int16_t> samples) {
    double sum = 0;
    for (const std::int16_t s : samples) sum += static_cast<double>(s) * s;
    return samples.empty() ? 0.0 : std::sqrt(sum / static_cast<double>(samples.size()));
}

void append(Bytes& out, const ogg_page& page) {
    out.insert(out.end(), page.header, page.header + page.header_len);
    out.insert(out.end(), page.body, page.body + page.body_len);
}

// Half a second of a 440 Hz sine at amplitude 0.5, as Ogg Vorbis (mono, 44100 Hz) with a title.
Bytes vorbis_stream() {
    vorbis_info info;
    vorbis_info_init(&info);
    expect(fatal(eq(vorbis_encode_init_vbr(&info, 1, 44100, 0.5f), 0)));
    vorbis_comment comment;
    vorbis_comment_init(&comment);
    vorbis_comment_add_tag(&comment, "TITLE", "a tone");
    vorbis_dsp_state dsp;
    vorbis_block block;
    vorbis_analysis_init(&dsp, &info);
    vorbis_block_init(&dsp, &block);
    ogg_stream_state stream;
    ogg_stream_init(&stream, 1);
    Bytes file;
    ogg_page page;
    ogg_packet id, comments, books, packet;
    vorbis_analysis_headerout(&dsp, &comment, &id, &comments, &books);
    ogg_stream_packetin(&stream, &id);
    ogg_stream_packetin(&stream, &comments);
    ogg_stream_packetin(&stream, &books);
    while (ogg_stream_flush(&stream, &page)) append(file, page);
    for (int at = 0;; at += 1024) {
        const int n = std::max(0, std::min(1024, 22050 - at));
        if (n > 0) {
            float** buffer = vorbis_analysis_buffer(&dsp, n);
            for (int i = 0; i < n; ++i) buffer[0][i] = static_cast<float>(0.5 * std::sin(2 * kPi * 440.0 * (at + i) / 44100.0));
        }
        vorbis_analysis_wrote(&dsp, n);
        while (vorbis_analysis_blockout(&dsp, &block) == 1) {
            vorbis_analysis(&block, nullptr);
            vorbis_bitrate_addblock(&block);
            while (vorbis_bitrate_flushpacket(&dsp, &packet)) {
                ogg_stream_packetin(&stream, &packet);
                while (ogg_stream_pageout(&stream, &page)) append(file, page);
            }
        }
        if (n == 0) break;
    }
    while (ogg_stream_flush(&stream, &page)) append(file, page);
    ogg_stream_clear(&stream);
    vorbis_block_clear(&block);
    vorbis_dsp_clear(&dsp);
    vorbis_comment_clear(&comment);
    vorbis_info_clear(&info);
    return file;
}

// The same tone at 48000 Hz as Ogg Opus: the OpusHead and OpusTags packets, then 25 frames of 20 ms.
Bytes opus_stream() {
    int error = 0;
    OpusEncoder* encoder = opus_encoder_create(48000, 1, mcpplibs::mwrap::opus::macros::OPUS_APPLICATION_AUDIO, &error);
    expect(fatal(encoder != nullptr));
    ogg_stream_state stream;
    ogg_stream_init(&stream, 2);
    Bytes file;
    ogg_page page;
    const auto put = [&](Bytes& data, std::int64_t granule, std::int64_t number, bool last) {
        ogg_packet packet{};
        packet.packet = data.data();
        packet.bytes = static_cast<long>(data.size());
        packet.b_o_s = number == 0;
        packet.e_o_s = last;
        packet.granulepos = granule;
        packet.packetno = number;
        ogg_stream_packetin(&stream, &packet);
    };
    Bytes head;
    put_text(head, "OpusHead");
    head.push_back(1);        // version
    head.push_back(1);        // channels
    put_le(head, 0, 2);       // pre-skip
    put_le(head, 48000, 4);
    put_le(head, 0, 2);       // gain
    head.push_back(0);        // channel mapping family
    put(head, 0, 0, false);
    while (ogg_stream_flush(&stream, &page)) append(file, page);
    Bytes tags;
    put_text(tags, "OpusTags");
    put_le(tags, 5, 4);
    put_text(tags, "mwrap");
    put_le(tags, 0, 4);
    put(tags, 0, 1, false);
    while (ogg_stream_flush(&stream, &page)) append(file, page);
    for (int frame = 0; frame < 25; ++frame) {
        float pcm[960];
        for (int i = 0; i < 960; ++i) pcm[i] = static_cast<float>(0.5 * std::sin(2 * kPi * 440.0 * (frame * 960 + i) / 48000.0));
        Bytes data(4000);
        const int n = opus_encode_float(encoder, pcm, 960, data.data(), static_cast<int>(data.size()));
        expect(fatal(n > 0));
        data.resize(static_cast<std::size_t>(n));
        put(data, (frame + 1) * 960, frame + 2, frame == 24);
        while (ogg_stream_pageout(&stream, &page)) append(file, page);
    }
    while (ogg_stream_flush(&stream, &page)) append(file, page);
    ogg_stream_clear(&stream);
    opus_encoder_destroy(encoder);
    return file;
}

Bytes read_file(const char* name) {
    const std::filesystem::path here = std::filesystem::path(std::source_location::current().file_name()).parent_path();
    std::ifstream in(here / "../../dr_libs/tests/data" / name, std::ios::binary);
    return Bytes{std::istreambuf_iterator<char>(in), std::istreambuf_iterator<char>()};
}
}  // namespace

UTest sdl3_mixer_decoders{"the decoders that are built in", tag{"sdl3_mixer"}, [] {
    expect(eq(MIX_Version(), macros::SDL_MIXER_VERSION));
    Mix mix;
    expect(fatal(mix.ok)) << SDL_GetError();
    std::set<std::string> names;
    for (int i = 0; i < MIX_GetNumAudioDecoders(); ++i) names.insert(MIX_GetAudioDecoder(i));
    for (const char* name : {"WAV", "AIFF", "AU", "VOC", "DRFLAC", "VORBIS", "OPUS", "DRMP3", "TIMIDITY", "SINEWAVE", "RAW"})
        expect(names.contains(name)) << name;
    expect(eq(names.size(), 11uz));
    expect(MIX_GetAudioDecoder(-1) == nullptr);
}};

UTest sdl3_mixer_pcm{"WAV, AIFF, AU and VOC give back their samples", tag{"sdl3_mixer"}, [] {
    Mix mix;
    expect(fatal(mix.ok)) << SDL_GetError();
    const std::vector<std::int16_t> source = ramp();
    const std::pair<const char*, Bytes> files[] = {{"WAV", wav(source)}, {"AIFF", aiff(source)}, {"AU", au(source)}};
    for (const auto& [name, bytes] : files) {
        const Decoded got = decode(bytes);
        expect(eq(got.decoder, std::string{name}));
        expect(eq(got.spec.freq, 8000)) << name;
        expect(eq(got.spec.channels, 1)) << name;
        expect(got.samples == source) << name << got.samples.size();
    }
    // The 8-bit samples of the VOC file come back shifted into 16 bits, around zero.
    Bytes bytes(1000);
    for (std::size_t i = 0; i < bytes.size(); ++i) bytes[i] = static_cast<std::uint8_t>(i % 256);
    const Decoded got = decode(voc(bytes));
    expect(eq(got.decoder, std::string{"VOC"}));
    expect(eq(got.spec.freq, 8000));
    expect(fatal(eq(got.samples.size(), bytes.size())));
    std::size_t wrong = 0;
    for (std::size_t i = 0; i < bytes.size(); ++i) wrong += got.samples[i] != (static_cast<int>(bytes[i]) - 128) * 256;
    expect(eq(wrong, 0uz));
}};

UTest sdl3_mixer_compressed{"FLAC, MP3, Ogg Vorbis and Ogg Opus", tag{"sdl3_mixer"}, [] {
    Mix mix;
    expect(fatal(mix.ok)) << SDL_GetError();

    // tone.flac of the dr_libs tests: a triangle wave with noise from a generator, exact (its README).
    const Decoded flac = decode(read_file("tone.flac"));
    expect(eq(flac.decoder, std::string{"DRFLAC"}));
    expect(eq(flac.spec.freq, 44100));
    expect(eq(flac.spec.channels, 2));
    expect(fatal(eq(flac.samples.size(), 4096uz)));
    std::uint32_t x = 12345;
    std::size_t wrong = 0;
    for (std::size_t i = 0; i < flac.samples.size(); ++i) {
        const int n = static_cast<int>(i / 2), p = 400 + 100 * static_cast<int>(i % 2), t = n % p;
        x = x * 1664525u + 1013904223u;
        const int noise = static_cast<int>((x >> 16) & 15) - 8;
        const int triangle = t < p / 2 ? (t * 4 * 8000) / p - 8000 : 24000 - (t * 4 * 8000) / p;
        if (flac.samples[i] != triangle + noise) ++wrong;
    }
    expect(eq(wrong, 0uz));

    // tone.mp3: 4410 samples of a sine encoded from amplitude 12000; this 32 kb/s stream holds about 11400 of it
    // (dr_mp3 by itself decodes the same level: an RMS of 8058).
    const Decoded mp3 = decode(read_file("tone.mp3"));
    expect(eq(mp3.decoder, std::string{"DRMP3"}));
    expect(eq(mp3.spec.freq, 22050));
    expect(eq(mp3.spec.channels, 1));
    expect(fatal(mp3.samples.size() >= 4410 && mp3.samples.size() < 7000)) << mp3.samples.size();
    expect(near(rms(std::span{mp3.samples}.subspan(1200, 3000)), 8058.0, 50.0));

    const Bytes vorbis = vorbis_stream();
    const Decoded ogg = decode(vorbis);
    expect(eq(ogg.decoder, std::string{"VORBIS"}));
    expect(eq(ogg.spec.freq, 44100));
    expect(fatal(eq(ogg.samples.size(), 22050uz)));
    expect(near(rms(ogg.samples), 0.5 * 32767 / std::sqrt(2.0), 500.0));

    const Bytes opus_file = opus_stream();
    const Decoded opus = decode(opus_file);
    expect(eq(opus.decoder, std::string{"OPUS"}));
    expect(eq(opus.spec.freq, 48000));
    expect(fatal(eq(opus.samples.size(), 24000uz)));
    expect(near(rms(std::span{opus.samples}.subspan(2000, 20000)), 0.5 * 32767 / std::sqrt(2.0), 900.0));

    // The title of the Vorbis comment is a property of the loaded audio.
    MIX_Audio* audio = MIX_LoadAudio_IO(nullptr, SDL_IOFromConstMem(vorbis.data(), vorbis.size()), false, true);
    expect(fatal(audio != nullptr)) << SDL_GetError();
    expect(eq(MIX_GetAudioDuration(audio), Sint64{22050}));
    expect(eq(std::string_view{SDL_GetStringProperty(MIX_GetAudioProperties(audio), macros::MIX_PROP_METADATA_TITLE_STRING, "")},
              std::string_view{"a tone"}));
    MIX_DestroyAudio(audio);
}};

UTest sdl3_mixer_midi{"a MIDI file is read by TiMidity", tag{"sdl3_mixer"}, [] {
    Mix mix;
    expect(fatal(mix.ok)) << SDL_GetError();
    // One track: a note on, a note off one quarter note (half a second at 120 per minute) later, the end.
    Bytes midi;
    put_text(midi, "MThd");
    put_be(midi, 6, 4);
    put_be(midi, 0, 2);
    put_be(midi, 1, 2);
    put_be(midi, 96, 2);
    const std::uint8_t events[] = {0x00, 0x90, 60, 100, 0x60, 0x80, 60, 0, 0x00, 0xFF, 0x2F, 0x00};
    put_text(midi, "MTrk");
    put_be(midi, sizeof(events), 4);
    midi.insert(midi.end(), std::begin(events), std::end(events));
    const Decoded got = decode(midi);
    expect(eq(got.decoder, std::string{"TIMIDITY"}));
    expect(gt(got.samples.size() / static_cast<std::size_t>(got.spec.channels), static_cast<std::size_t>(got.spec.freq / 3)));
    // No instrument is loaded: silence.
    expect(eq(rms(got.samples), 0.0));
}};

UTest sdl3_mixer_mixing{"tracks mixed into a buffer: gain, loops, tags and position", tag{"sdl3_mixer"}, [] {
    Mix mix;
    expect(fatal(mix.ok)) << SDL_GetError();
    const SDL_AudioSpec spec{SDL_AUDIO_F32, 2, 44100};
    MIX_Mixer* mixer = MIX_CreateMixer(&spec);
    expect(fatal(mixer != nullptr)) << SDL_GetError();
    SDL_AudioSpec actual{};
    expect(MIX_GetMixerFormat(mixer, &actual));
    expect(eq(actual.freq, 44100));

    MIX_Audio* sine = MIX_CreateSineWaveAudio(mixer, 441, 0.5f, 1000);
    expect(fatal(sine != nullptr)) << SDL_GetError();
    MIX_Track* track = MIX_CreateTrack(mixer);
    expect(fatal(track != nullptr)) << SDL_GetError();
    expect(MIX_SetTrackAudio(track, sine));
    expect(MIX_GetTrackAudio(track) == sine);
    expect(MIX_GetTrackMixer(track) == mixer);

    std::vector<float> buffer(4410 * 2);
    const int bytes = static_cast<int>(buffer.size() * sizeof(float));
    int mixed = 0;  // MIX_Generate's result: the bytes of audio mixed, without the silence after it
    const auto generate = [&] {
        mixed = MIX_Generate(mixer, buffer.data(), bytes);
        expect(ge(mixed, 0)) << SDL_GetError();
        float peak[2] = {0, 0};
        for (std::size_t i = 0; i < buffer.size(); ++i) peak[i % 2] = std::max(peak[i % 2], std::abs(buffer[i]));
        return std::pair{peak[0], peak[1]};
    };
    expect(eq(generate().first, 0.0f));  // nothing plays yet
    expect(eq(mixed, 0));
    expect(fatal(MIX_PlayTrack(track, 0))) << SDL_GetError();
    expect(MIX_TrackPlaying(track));
    auto [left, right] = generate();
    expect(eq(mixed, bytes));
    expect(near(left, 0.5f, 0.01f));
    expect(near(right, 0.5f, 0.01f));
    // 441 Hz over a tenth of a second: 44 periods, so about 88 sign changes.
    int changes = 0;
    for (std::size_t i = 2; i < buffer.size(); i += 2) changes += (buffer[i] < 0) != (buffer[i - 2] < 0);
    expect(changes >= 86 && changes <= 90) << changes;
    expect(eq(MIX_GetTrackPlaybackPosition(track), Sint64{4410}));

    expect(MIX_SetTrackGain(track, 0.5f));
    expect(eq(MIX_GetTrackGain(track), 0.5f));
    expect(near(generate().first, 0.25f, 0.01f));
    expect(MIX_SetMixerGain(mixer, 0.0f));
    expect(eq(generate().first, 0.0f));
    expect(MIX_SetMixerGain(mixer, 1.0f));

    const MIX_StereoGains gains{1.0f, 0.0f};
    expect(MIX_SetTrackStereo(track, &gains));
    std::tie(left, right) = generate();
    expect(gt(left, 0.1f));
    expect(eq(right, 0.0f));
    expect(MIX_SetTrackStereo(track, nullptr));
    const MIX_Point3D ahead{0.0f, 0.0f, -1.0f};
    expect(MIX_SetTrack3DPosition(track, &ahead));
    MIX_Point3D where{};
    expect(MIX_GetTrack3DPosition(track, &where));
    expect(eq(where.z, -1.0f));
    expect(MIX_SetTrack3DPosition(track, nullptr));

    expect(MIX_TagTrack(track, "effects"));
    expect(MIX_PauseTag(mixer, "effects"));
    expect(MIX_TrackPaused(track));
    expect(eq(generate().first, 0.0f));
    expect(MIX_ResumeTag(mixer, "effects"));
    expect(gt(generate().first, 0.1f));
    expect(MIX_StopTag(mixer, "effects", 0));
    expect(!MIX_TrackPlaying(track));

    // Two loops of a 10 ms sound are 30 ms of it.
    const std::vector<float> level(441, 0.5f);
    const SDL_AudioSpec mono{SDL_AUDIO_F32, 1, 44100};
    MIX_Audio* click = MIX_LoadRawAudio(mixer, level.data(), level.size() * sizeof(float), &mono);
    expect(fatal(click != nullptr)) << SDL_GetError();
    expect(eq(MIX_GetAudioDuration(click), Sint64{441}));
    expect(eq(MIX_AudioFramesToMS(click, 441), Sint64{10}));
    expect(MIX_SetTrackAudio(track, click));
    expect(MIX_SetTrackGain(track, 1.0f));
    expect(MIX_PlayTrack(track, 0));
    expect(MIX_SetTrackLoops(track, 2));
    expect(eq(MIX_GetTrackLoops(track), 2));
    generate();
    expect(!MIX_TrackPlaying(track));
    std::size_t last = 0;
    for (std::size_t i = 0; i < buffer.size(); i += 2)
        if (buffer[i] != 0.0f) last = i / 2;
    expect(eq(last, 1322uz));

    MIX_DestroyTrack(track);
    MIX_DestroyAudio(click);
    MIX_DestroyAudio(sine);
    MIX_DestroyMixer(mixer);
}};

UTest sdl3_mixer_device{"a mixer on the dummy driver's device plays a loaded file", tag{"sdl3_mixer"}, [] {
    Mix mix;
    expect(fatal(mix.ok)) << SDL_GetError();
    MIX_Mixer* mixer = MIX_CreateMixerDevice(sdl::SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, nullptr);
    expect(fatal(mixer != nullptr)) << SDL_GetError();
    expect(eq(std::string_view{SDL_GetCurrentAudioDriver()}, std::string_view{"dummy"}));
    const Bytes file = wav(ramp());
    MIX_Audio* audio = MIX_LoadAudio_IO(mixer, SDL_IOFromConstMem(file.data(), file.size()), true, true);
    expect(fatal(audio != nullptr)) << SDL_GetError();
    expect(MIX_PlayAudio(mixer, audio)) << SDL_GetError();
    MIX_DestroyAudio(audio);
    MIX_DestroyMixer(mixer);
    expect(MIX_LoadAudio(nullptr, "/nonexistent/sound.wav", false) == nullptr);
    expect(!std::string_view{SDL_GetError()}.empty());
}};
