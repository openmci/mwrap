// A WAV file built in memory: its audio properties, its tags, the property map, and saving them.
import std;
import mcpplibs.mwrap.taglib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

// One second of 16-bit stereo silence at 8000 Hz.
TagLib::ByteVector wav() {
    std::string out = "RIFF";
    auto u32 = [&out](std::uint32_t v) {
        for (int i = 0; i < 4; ++i) out += static_cast<char>((v >> (8 * i)) & 0xff);
    };
    auto u16 = [&out](std::uint16_t v) {
        out += static_cast<char>(v & 0xff);
        out += static_cast<char>(v >> 8);
    };
    constexpr std::uint32_t data = 8000 * 4;
    u32(36 + data);
    out += "WAVEfmt ";
    u32(16);
    u16(1);
    u16(2);
    u32(8000);
    u32(8000 * 4);
    u16(4);
    u16(16);
    out += "data";
    u32(data);
    out.append(data, '\0');
    return TagLib::ByteVector(out.data(), static_cast<unsigned int>(out.size()));
}

TagLib::String utf8(const char* text) { return TagLib::String(text, TagLib::String::UTF8); }

}  // namespace

UTest properties{"a WAV file's audio properties", tag{"api"}, [] {
    TagLib::ByteVectorStream stream(wav());
    TagLib::RIFF::WAV::File file(&stream);
    expect(fatal(file.isValid()));
    const TagLib::RIFF::WAV::Properties* audio = file.audioProperties();
    expect(fatal(audio != nullptr));
    expect(eq(audio->sampleRate(), 8000));
    expect(eq(audio->channels(), 2));
    expect(eq(audio->bitsPerSample(), 16));
    expect(eq(audio->lengthInMilliseconds(), 1000));
    expect(eq(audio->bitrate(), 256));
    expect(eq(audio->sampleFrames(), 8000u));
}};

UTest tags{"tags written, saved and read again", tag{"api"}, [] {
    TagLib::ByteVectorStream stream(wav());
    {
        TagLib::RIFF::WAV::File file(&stream);
        TagLib::Tag* tag = file.tag();
        tag->setTitle(utf8("Ünïcödé ✓"));
        tag->setArtist("Artist");
        tag->setAlbum("Album");
        tag->setYear(2026);
        tag->setTrack(7);
        expect(file.save());
    }
    TagLib::ByteVectorStream again(*stream.data());
    TagLib::RIFF::WAV::File file(&again);
    expect(fatal(file.isValid()));
    expect(eq(file.tag()->title().to8Bit(true), std::string{"Ünïcödé ✓"}));
    expect(eq(file.tag()->artist().to8Bit(true), std::string{"Artist"}));
    expect(eq(file.tag()->year(), 2026u));
    expect(eq(file.tag()->track(), 7u));
    expect(file.hasID3v2Tag());
}};

UTest properties_map{"the property map sets and reads named fields", tag{"api"}, [] {
    TagLib::ByteVectorStream stream(wav());
    TagLib::RIFF::WAV::File file(&stream);
    TagLib::PropertyMap map;
    map["TITLE"] = TagLib::StringList("Song");
    map["GENRE"] = TagLib::StringList("Jazz");
    map["ALBUMARTIST"] = TagLib::StringList("Band");
    expect(file.setProperties(map).isEmpty());
    const TagLib::PropertyMap read = file.properties();
    expect(eq(read["ALBUMARTIST"].toString().to8Bit(), std::string{"Band"}));
    expect(eq(read["GENRE"].toString().to8Bit(), std::string{"Jazz"}));
    expect(eq(TagLib::ID3v1::genre(TagLib::ID3v1::genreIndex("Jazz")).to8Bit(), std::string{"Jazz"}));
}};

UTest path{"FileRef opens a file by its name", tag{"api"}, [] {
    const std::string name = "mwrap_taglib_test.wav";
    {
        const TagLib::ByteVector bytes = wav();
        std::ofstream out(name, std::ios::binary);
        out.write(bytes.data(), static_cast<std::streamsize>(bytes.size()));
    }
    {
        TagLib::FileRef ref(name.c_str());
        expect(fatal(not ref.isNull()));
        ref.tag()->setTitle("From a path");
        expect(ref.save());
        expect(dynamic_cast<TagLib::RIFF::WAV::File*>(ref.file()) != nullptr);
    }
    TagLib::FileRef ref(name.c_str());
    expect(fatal(not ref.isNull()));
    expect(eq(ref.tag()->title().to8Bit(), std::string{"From a path"}));
    ref = TagLib::FileRef();
    std::filesystem::remove(name);
}};
