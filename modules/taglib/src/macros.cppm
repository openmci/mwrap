// mcpplibs.mwrap.taglib.macros — the macros of TagLib's headers that are values or computations, under their
// original names in mcpplibs::mwrap::taglib::macros (a named module cannot export a macro).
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

namespace mwrap_taglib_capture {
inline constexpr auto value_TAGLIB_MAJOR_VERSION = (TAGLIB_MAJOR_VERSION);
inline constexpr auto value_TAGLIB_MINOR_VERSION = (TAGLIB_MINOR_VERSION);
inline constexpr auto value_TAGLIB_PATCH_VERSION = (TAGLIB_PATCH_VERSION);
}  // namespace mwrap_taglib_capture

#undef TAGLIB_MAJOR_VERSION
#undef TAGLIB_MINOR_VERSION
#undef TAGLIB_PATCH_VERSION

#undef TAGLIB_CONSTRUCT_BITSET

export module mcpplibs.mwrap.taglib.macros;

export namespace mcpplibs::mwrap::taglib::macros {
inline constexpr auto TAGLIB_MAJOR_VERSION = mwrap_taglib_capture::value_TAGLIB_MAJOR_VERSION;
inline constexpr auto TAGLIB_MINOR_VERSION = mwrap_taglib_capture::value_TAGLIB_MINOR_VERSION;
inline constexpr auto TAGLIB_PATCH_VERSION = mwrap_taglib_capture::value_TAGLIB_PATCH_VERSION;

inline constexpr unsigned long long TAGLIB_CONSTRUCT_BITSET(unsigned long long bits) { return bits; }
}  // namespace mcpplibs::mwrap::taglib::macros
