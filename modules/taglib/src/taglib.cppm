// mcpplibs.mwrap.taglib — TagLib: audio file metadata. Every exported name is the upstream entity of namespace
// TagLib, unchanged; the macros are in mcpplibs.mwrap.taglib.macros, re-exported here.
module;
#include <tag.h>
#include <fileref.h>
#include <audioproperties.h>
#include <taglib_export.h>
#include <taglib.h>
#include <tstring.h>
#include <tlist.h>
#include <tstringlist.h>
#include <tbytevector.h>
#include <tbytevectorlist.h>
#include <tvariant.h>
#include <tbytevectorstream.h>
#include <tiostream.h>
#include <tfile.h>
#include <tfilestream.h>
#include <tmap.h>
#include <tpicturetype.h>
#include <tpropertymap.h>
#include <tdebuglistener.h>
#include <tversionnumber.h>
#include <mpegfile.h>
#include <mpegproperties.h>
#include <mpegheader.h>
#include <xingheader.h>
#include <id3v1tag.h>
#include <id3v1genres.h>
#include <id3v2.h>
#include <id3v2extendedheader.h>
#include <id3v2frame.h>
#include <id3v2header.h>
#include <id3v2synchdata.h>
#include <id3v2footer.h>
#include <id3v2framefactory.h>
#include <id3v2tag.h>
#include <attachedpictureframe.h>
#include <commentsframe.h>
#include <eventtimingcodesframe.h>
#include <generalencapsulatedobjectframe.h>
#include <ownershipframe.h>
#include <popularimeterframe.h>
#include <privateframe.h>
#include <relativevolumeframe.h>
#include <synchronizedlyricsframe.h>
#include <textidentificationframe.h>
#include <uniquefileidentifierframe.h>
#include <unknownframe.h>
#include <unsynchronizedlyricsframe.h>
#include <urllinkframe.h>
#include <chapterframe.h>
#include <tableofcontentsframe.h>
#include <podcastframe.h>
#include <oggfile.h>
#include <oggpage.h>
#include <oggpageheader.h>
#include <xiphcomment.h>
#include <vorbisfile.h>
#include <vorbisproperties.h>
#include <oggflacfile.h>
#include <speexfile.h>
#include <speexproperties.h>
#include <opusfile.h>
#include <opusproperties.h>
#include <flacfile.h>
#include <flacpicture.h>
#include <flacproperties.h>
#include <flacmetadatablock.h>
#include <apefile.h>
#include <apeproperties.h>
#include <apetag.h>
#include <apefooter.h>
#include <apeitem.h>
#include <mpcfile.h>
#include <mpcproperties.h>
#include <wavpackfile.h>
#include <wavpackproperties.h>
#include <trueaudiofile.h>
#include <trueaudioproperties.h>
#include <rifffile.h>
#include <aifffile.h>
#include <aiffproperties.h>
#include <wavfile.h>
#include <wavproperties.h>
#include <infotag.h>
#include <asffile.h>
#include <asfproperties.h>
#include <asftag.h>
#include <asfattribute.h>
#include <asfpicture.h>
#include <mp4file.h>
#include <mp4atom.h>
#include <mp4tag.h>
#include <mp4item.h>
#include <mp4properties.h>
#include <mp4coverart.h>
#include <mp4stem.h>
#include <mp4itemfactory.h>
#include <mp4chapter.h>
#include <mp4chapterholder.h>
#include <mp4nerochapterlist.h>
#include <mp4qtchapterlist.h>
#include <modfilebase.h>
#include <modfile.h>
#include <modtag.h>
#include <modproperties.h>
#include <itfile.h>
#include <itproperties.h>
#include <s3mfile.h>
#include <s3mproperties.h>
#include <xmfile.h>
#include <xmproperties.h>
#include <dsffile.h>
#include <dsfproperties.h>
#include <dsdifffile.h>
#include <dsdiffproperties.h>
#include <dsdiffdiintag.h>
#include <shortenfile.h>
#include <shortenproperties.h>
#include <shortentag.h>
#include <matroskaattachedfile.h>
#include <matroskaattachments.h>
#include <matroskachapter.h>
#include <matroskachapteredition.h>
#include <matroskachapters.h>
#include <matroskaelement.h>
#include <matroskafile.h>
#include <matroskaproperties.h>
#include <matroskasimpletag.h>
#include <matroskatag.h>
#include <matroskawritestyle.h>

export module mcpplibs.mwrap.taglib;

export import mcpplibs.mwrap.taglib.macros;

export namespace TagLib {
// types
using ::TagLib::AudioProperties;
using ::TagLib::ByteVector;
using ::TagLib::ByteVectorList;
using ::TagLib::ByteVectorStream;
using ::TagLib::DebugListener;
using ::TagLib::File;
using ::TagLib::FileName;
using ::TagLib::FileRef;
using ::TagLib::FileStream;
using ::TagLib::IOStream;
using ::TagLib::List;
using ::TagLib::ListPrivateBase;
using ::TagLib::Map;
using ::TagLib::PropertyMap;
using ::TagLib::SimplePropertyMap;
using ::TagLib::String;
using ::TagLib::StringList;
using ::TagLib::Tag;
using ::TagLib::Variant;
using ::TagLib::VariantList;
using ::TagLib::VariantMap;
using ::TagLib::VersionNumber;
using ::TagLib::offset_t;
// functions
using ::TagLib::runtimeVersion;
using ::TagLib::setDebugListener;
}

export namespace TagLib::APE {
// types
using ::TagLib::APE::File;
using ::TagLib::APE::Footer;
using ::TagLib::APE::Item;
using ::TagLib::APE::ItemListMap;
using ::TagLib::APE::Properties;
using ::TagLib::APE::Tag;
}

export namespace TagLib::ASF {
// types
using ::TagLib::ASF::Attribute;
using ::TagLib::ASF::AttributeList;
using ::TagLib::ASF::AttributeListMap;
using ::TagLib::ASF::File;
using ::TagLib::ASF::Picture;
using ::TagLib::ASF::Properties;
using ::TagLib::ASF::Tag;
}

export namespace TagLib::DSDIFF {
// types
using ::TagLib::DSDIFF::File;
using ::TagLib::DSDIFF::Properties;
}

export namespace TagLib::DSDIFF::DIIN {
// types
using ::TagLib::DSDIFF::DIIN::Tag;
}

export namespace TagLib::DSF {
// types
using ::TagLib::DSF::File;
using ::TagLib::DSF::Properties;
}

export namespace TagLib::EBML {
// types
using ::TagLib::EBML::MkAttachments;
using ::TagLib::EBML::MkChapters;
using ::TagLib::EBML::MkInfo;
using ::TagLib::EBML::MkTags;
using ::TagLib::EBML::MkTracks;
}

export namespace TagLib::FLAC {
// types
using ::TagLib::FLAC::File;
using ::TagLib::FLAC::MetadataBlock;
using ::TagLib::FLAC::Picture;
using ::TagLib::FLAC::PictureList;
using ::TagLib::FLAC::Properties;
}

export namespace TagLib::ID3v1 {
// types
using ::TagLib::ID3v1::GenreMap;
using ::TagLib::ID3v1::StringHandler;
using ::TagLib::ID3v1::Tag;
// functions
using ::TagLib::ID3v1::genre;
using ::TagLib::ID3v1::genreIndex;
using ::TagLib::ID3v1::genreList;
using ::TagLib::ID3v1::genreMap;
}

export namespace TagLib::ID3v2 {
// types
using ::TagLib::ID3v2::AttachedPictureFrame;
using ::TagLib::ID3v2::AttachedPictureFrameV22;
using ::TagLib::ID3v2::ChapterFrame;
using ::TagLib::ID3v2::CommentsFrame;
using ::TagLib::ID3v2::EventTimingCodesFrame;
using ::TagLib::ID3v2::ExtendedHeader;
using ::TagLib::ID3v2::Footer;
using ::TagLib::ID3v2::Frame;
using ::TagLib::ID3v2::FrameFactory;
using ::TagLib::ID3v2::FrameList;
using ::TagLib::ID3v2::FrameListMap;
using ::TagLib::ID3v2::GeneralEncapsulatedObjectFrame;
using ::TagLib::ID3v2::Header;
using ::TagLib::ID3v2::KeyConversionMap;
using ::TagLib::ID3v2::Latin1StringHandler;
using ::TagLib::ID3v2::OwnershipFrame;
using ::TagLib::ID3v2::PodcastFrame;
using ::TagLib::ID3v2::PopularimeterFrame;
using ::TagLib::ID3v2::PrivateFrame;
using ::TagLib::ID3v2::RelativeVolumeFrame;
using ::TagLib::ID3v2::SynchronizedLyricsFrame;
using ::TagLib::ID3v2::TableOfContentsFrame;
using ::TagLib::ID3v2::Tag;
using ::TagLib::ID3v2::TextIdentificationFrame;
using ::TagLib::ID3v2::UniqueFileIdentifierFrame;
using ::TagLib::ID3v2::UnknownFrame;
using ::TagLib::ID3v2::UnsynchronizedLyricsFrame;
using ::TagLib::ID3v2::UrlLinkFrame;
using ::TagLib::ID3v2::UserTextIdentificationFrame;
using ::TagLib::ID3v2::UserUrlLinkFrame;
using ::TagLib::ID3v2::Version;
// enumerators
using ::TagLib::ID3v2::v3;
using ::TagLib::ID3v2::v4;
}

export namespace TagLib::ID3v2::SynchData {
// functions
using ::TagLib::ID3v2::SynchData::decode;
using ::TagLib::ID3v2::SynchData::fromUInt;
using ::TagLib::ID3v2::SynchData::toUInt;
}

export namespace TagLib::IT {
// types
using ::TagLib::IT::File;
using ::TagLib::IT::Properties;
}

export namespace TagLib::MP4 {
// types
using ::TagLib::MP4::Atom;
using ::TagLib::MP4::AtomData;
using ::TagLib::MP4::AtomDataList;
using ::TagLib::MP4::AtomDataType;
using ::TagLib::MP4::AtomList;
using ::TagLib::MP4::Atoms;
using ::TagLib::MP4::Chapter;
using ::TagLib::MP4::ChapterHolder;
using ::TagLib::MP4::ChapterList;
using ::TagLib::MP4::CoverArt;
using ::TagLib::MP4::CoverArtList;
using ::TagLib::MP4::File;
using ::TagLib::MP4::Item;
using ::TagLib::MP4::ItemFactory;
using ::TagLib::MP4::ItemMap;
using ::TagLib::MP4::NeroChapterList;
using ::TagLib::MP4::Properties;
using ::TagLib::MP4::QtChapterList;
using ::TagLib::MP4::Stem;
using ::TagLib::MP4::StemPrivate;
using ::TagLib::MP4::Tag;
// enumerators
using ::TagLib::MP4::TypeBMP;
using ::TagLib::MP4::TypeDateTime;
using ::TagLib::MP4::TypeDuration;
using ::TagLib::MP4::TypeGIF;
using ::TagLib::MP4::TypeGenred;
using ::TagLib::MP4::TypeHTML;
using ::TagLib::MP4::TypeISRC;
using ::TagLib::MP4::TypeImplicit;
using ::TagLib::MP4::TypeInteger;
using ::TagLib::MP4::TypeJPEG;
using ::TagLib::MP4::TypeMI3P;
using ::TagLib::MP4::TypePNG;
using ::TagLib::MP4::TypeRIAAPA;
using ::TagLib::MP4::TypeSJIS;
using ::TagLib::MP4::TypeUPC;
using ::TagLib::MP4::TypeURL;
using ::TagLib::MP4::TypeUTF16;
using ::TagLib::MP4::TypeUTF8;
using ::TagLib::MP4::TypeUUID;
using ::TagLib::MP4::TypeUndefined;
using ::TagLib::MP4::TypeXML;
// functions
using ::TagLib::MP4::getChaptersLazy;
using ::TagLib::MP4::saveChaptersIfModified;
using ::TagLib::MP4::setChaptersLazy;
}

export namespace TagLib::MPC {
// types
using ::TagLib::MPC::File;
using ::TagLib::MPC::Properties;
}

export namespace TagLib::MPEG {
// types
using ::TagLib::MPEG::File;
using ::TagLib::MPEG::Header;
using ::TagLib::MPEG::Properties;
using ::TagLib::MPEG::XingHeader;
}

export namespace TagLib::Matroska {
// types
using ::TagLib::Matroska::AttachedFile;
using ::TagLib::Matroska::Attachments;
using ::TagLib::Matroska::Chapter;
using ::TagLib::Matroska::ChapterEdition;
using ::TagLib::Matroska::Chapters;
using ::TagLib::Matroska::Element;
using ::TagLib::Matroska::File;
using ::TagLib::Matroska::Properties;
using ::TagLib::Matroska::SimpleTag;
using ::TagLib::Matroska::SimpleTagsList;
using ::TagLib::Matroska::Tag;
using ::TagLib::Matroska::WriteStyle;
}

export namespace TagLib::Mod {
// types
using ::TagLib::Mod::File;
using ::TagLib::Mod::FileBase;
using ::TagLib::Mod::Properties;
using ::TagLib::Mod::Tag;
}

export namespace TagLib::Ogg {
// types
using ::TagLib::Ogg::FieldListMap;
using ::TagLib::Ogg::File;
using ::TagLib::Ogg::Page;
using ::TagLib::Ogg::PageHeader;
using ::TagLib::Ogg::XiphComment;
}

export namespace TagLib::Ogg::FLAC {
// types
using ::TagLib::Ogg::FLAC::File;
}

export namespace TagLib::Ogg::Opus {
// types
using ::TagLib::Ogg::Opus::File;
using ::TagLib::Ogg::Opus::Properties;
}

export namespace TagLib::Ogg::Speex {
// types
using ::TagLib::Ogg::Speex::File;
using ::TagLib::Ogg::Speex::Properties;
}

export namespace TagLib::Ogg::Vorbis {
// types
using ::TagLib::Ogg::Vorbis::File;
using ::TagLib::Ogg::Vorbis::Properties;
}

export namespace TagLib::RIFF {
// types
using ::TagLib::RIFF::File;
}

export namespace TagLib::RIFF::AIFF {
// types
using ::TagLib::RIFF::AIFF::File;
using ::TagLib::RIFF::AIFF::Properties;
}

export namespace TagLib::RIFF::Info {
// types
using ::TagLib::RIFF::Info::FieldListMap;
using ::TagLib::RIFF::Info::StringHandler;
using ::TagLib::RIFF::Info::Tag;
}

export namespace TagLib::RIFF::WAV {
// types
using ::TagLib::RIFF::WAV::File;
using ::TagLib::RIFF::WAV::Properties;
}

export namespace TagLib::S3M {
// types
using ::TagLib::S3M::File;
using ::TagLib::S3M::Properties;
}

export namespace TagLib::Shorten {
// types
using ::TagLib::Shorten::File;
using ::TagLib::Shorten::Properties;
using ::TagLib::Shorten::PropertyValues;
using ::TagLib::Shorten::Tag;
}

export namespace TagLib::TrueAudio {
// types
using ::TagLib::TrueAudio::File;
using ::TagLib::TrueAudio::Properties;
}

export namespace TagLib::Utils {
// functions
using ::TagLib::Utils::pictureTypeFromString;
using ::TagLib::Utils::pictureTypeFromUInt;
using ::TagLib::Utils::pictureTypeToString;
}

export namespace TagLib::Vorbis {
// types
using ::TagLib::Vorbis::File;
using ::TagLib::Vorbis::Properties;
}

export namespace TagLib::WavPack {
// types
using ::TagLib::WavPack::File;
using ::TagLib::WavPack::Properties;
}

export namespace TagLib::XM {
// types
using ::TagLib::XM::File;
using ::TagLib::XM::Properties;
}

export namespace TagLib::Ogg::FLAC {
using ::TagLib::Ogg::FLAC::Properties;
}
