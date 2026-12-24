// ID3v2 frames by themselves, including a compressed one (zlib); FLAC comments and pictures.
import std;
import mcpplibs.mwrap.taglib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

TagLib::ByteVector bytes(std::initializer_list<int> values) {
    TagLib::ByteVector out;
    for (int v : values) out.append(static_cast<char>(v));
    return out;
}

}  // namespace

UTest compressed{"a compressed ID3v2.4 frame is inflated", tag{"api"}, [] {
    // TIT2 with the compression and data length indicator flags; its body is zlib's compression of the Latin-1 text
    // "\x03Compressed title" (the first byte is the UTF-8 encoding).
    const TagLib::ByteVector packed = bytes({120, 156, 99, 118, 206, 207, 45, 40, 74, 45, 46, 78, 77, 81, 40, 201, 44, 201,
                                             73, 5, 0, 53, 248, 6, 91});
    TagLib::ByteVector frame("TIT2");
    frame.append(TagLib::ID3v2::SynchData::fromUInt(packed.size() + 4));
    frame.append(bytes({0x00, 0x09}));
    frame.append(TagLib::ID3v2::SynchData::fromUInt(17));
    frame.append(packed);
    TagLib::ID3v2::Header header;
    header.setMajorVersion(4);
    TagLib::ID3v2::Frame* parsed = TagLib::ID3v2::FrameFactory::instance()->createFrame(frame, &header);
    expect(fatal(parsed != nullptr));
    expect(eq(parsed->frameID(), TagLib::ByteVector("TIT2")));
    expect(eq(parsed->toString().to8Bit(), std::string{"Compressed title"}));
    delete parsed;
}};

UTest comments{"a Xiph comment round trip", tag{"api"}, [] {
    TagLib::Ogg::XiphComment comment;
    comment.setTitle("Title");
    comment.addField("ARTIST", "One");
    comment.addField("ARTIST", "Two", false);
    const TagLib::Ogg::XiphComment again(comment.render(false));
    expect(eq(again.title().to8Bit(), std::string{"Title"}));
    expect(eq(again.fieldListMap()["ARTIST"].size(), 2u));
    expect(eq(again.fieldCount(), 3u));
}};

UTest picture{"a FLAC picture block renders and parses", tag{"api"}, [] {
    TagLib::FLAC::Picture picture;
    picture.setMimeType("image/png");
    picture.setType(TagLib::FLAC::Picture::FrontCover);
    picture.setWidth(2);
    picture.setHeight(3);
    picture.setData(TagLib::ByteVector("not really a png"));
    const TagLib::FLAC::Picture again(picture.render());
    expect(eq(again.mimeType().to8Bit(), std::string{"image/png"}));
    expect(again.type() == TagLib::FLAC::Picture::FrontCover);
    expect(eq(again.width(), 2));
    expect(eq(again.height(), 3));
    expect(eq(again.data(), TagLib::ByteVector("not really a png")));
}};

UTest strings{"strings convert between encodings", tag{"api"}, [] {
    const TagLib::String text("héllo wörld", TagLib::String::UTF8);
    expect(eq(text.size(), 11u));
    expect(eq(text.upper().to8Bit(true), std::string{"HéLLO WöRLD"}));
    const TagLib::ByteVector utf16 = text.data(TagLib::String::UTF16LE);
    expect(eq(TagLib::String(utf16, TagLib::String::UTF16LE).to8Bit(true), std::string{"héllo wörld"}));
    TagLib::StringList parts = TagLib::String("a,b,c").split(",");
    expect(eq(parts.size(), 3u));
    expect(eq(parts.toString("/").to8Bit(), std::string{"a/b/c"}));
}};
