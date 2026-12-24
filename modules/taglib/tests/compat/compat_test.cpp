// compat.taglib alone, through its installed headers (flat and under taglib/).
#include <taglib/fileref.h>
#include <taglib/tbytevectorstream.h>
#include <mpegfile.h>
#include <id3v2tag.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest headers{"an ID3v2 tag through the headers", tag{"compat"}, [] {
    TagLib::ID3v2::Tag tags;
    tags.setTitle("x");
    const TagLib::ByteVector rendered = tags.render();
    expect(rendered.startsWith("ID3"));
    TagLib::ByteVectorStream stream(rendered);
    TagLib::MPEG::File file(&stream, false);
    expect(file.hasID3v2Tag());
}};
