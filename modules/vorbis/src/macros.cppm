// mcpplibs.mwrap.vorbis.macros — the object-like macros of the libvorbis headers (result codes, encoder
// requests, decoder states) as constants of the same names in mcpplibs::mwrap::vorbis::macros, and the
// four OV_CALLBACKS_* tables of <vorbis/vorbisfile.h>, which are static in the header and so cannot be
// exported, as constants of this module with the same values.
module;
#include <vorbis/codec.h>
#include <vorbis/vorbisenc.h>
#include <vorbis/vorbisfile.h>

namespace mwrap_vorbis_capture {
inline constexpr auto value_INITSET = (INITSET);
inline constexpr auto value_NOTOPEN = (NOTOPEN);
inline constexpr auto value_OPENED = (OPENED);
inline constexpr auto value_OV_EBADHEADER = (OV_EBADHEADER);
inline constexpr auto value_OV_EBADLINK = (OV_EBADLINK);
inline constexpr auto value_OV_EBADPACKET = (OV_EBADPACKET);
inline constexpr auto value_OV_ECTL_COUPLING_GET = (OV_ECTL_COUPLING_GET);
inline constexpr auto value_OV_ECTL_COUPLING_SET = (OV_ECTL_COUPLING_SET);
inline constexpr auto value_OV_ECTL_IBLOCK_GET = (OV_ECTL_IBLOCK_GET);
inline constexpr auto value_OV_ECTL_IBLOCK_SET = (OV_ECTL_IBLOCK_SET);
inline constexpr auto value_OV_ECTL_LOWPASS_GET = (OV_ECTL_LOWPASS_GET);
inline constexpr auto value_OV_ECTL_LOWPASS_SET = (OV_ECTL_LOWPASS_SET);
inline constexpr auto value_OV_ECTL_RATEMANAGE2_GET = (OV_ECTL_RATEMANAGE2_GET);
inline constexpr auto value_OV_ECTL_RATEMANAGE2_SET = (OV_ECTL_RATEMANAGE2_SET);
inline constexpr auto value_OV_ECTL_RATEMANAGE_AVG = (OV_ECTL_RATEMANAGE_AVG);
inline constexpr auto value_OV_ECTL_RATEMANAGE_GET = (OV_ECTL_RATEMANAGE_GET);
inline constexpr auto value_OV_ECTL_RATEMANAGE_HARD = (OV_ECTL_RATEMANAGE_HARD);
inline constexpr auto value_OV_ECTL_RATEMANAGE_SET = (OV_ECTL_RATEMANAGE_SET);
inline constexpr auto value_OV_EFAULT = (OV_EFAULT);
inline constexpr auto value_OV_EIMPL = (OV_EIMPL);
inline constexpr auto value_OV_EINVAL = (OV_EINVAL);
inline constexpr auto value_OV_ENOSEEK = (OV_ENOSEEK);
inline constexpr auto value_OV_ENOTAUDIO = (OV_ENOTAUDIO);
inline constexpr auto value_OV_ENOTVORBIS = (OV_ENOTVORBIS);
inline constexpr auto value_OV_EOF = (OV_EOF);
inline constexpr auto value_OV_EREAD = (OV_EREAD);
inline constexpr auto value_OV_EVERSION = (OV_EVERSION);
inline constexpr auto value_OV_FALSE = (OV_FALSE);
inline constexpr auto value_OV_HOLE = (OV_HOLE);
inline constexpr auto value_PARTOPEN = (PARTOPEN);
inline constexpr auto value_STREAMSET = (STREAMSET);
}  // namespace mwrap_vorbis_capture

#undef INITSET
#undef NOTOPEN
#undef OPENED
#undef OV_EBADHEADER
#undef OV_EBADLINK
#undef OV_EBADPACKET
#undef OV_ECTL_COUPLING_GET
#undef OV_ECTL_COUPLING_SET
#undef OV_ECTL_IBLOCK_GET
#undef OV_ECTL_IBLOCK_SET
#undef OV_ECTL_LOWPASS_GET
#undef OV_ECTL_LOWPASS_SET
#undef OV_ECTL_RATEMANAGE2_GET
#undef OV_ECTL_RATEMANAGE2_SET
#undef OV_ECTL_RATEMANAGE_AVG
#undef OV_ECTL_RATEMANAGE_GET
#undef OV_ECTL_RATEMANAGE_HARD
#undef OV_ECTL_RATEMANAGE_SET
#undef OV_EFAULT
#undef OV_EIMPL
#undef OV_EINVAL
#undef OV_ENOSEEK
#undef OV_ENOTAUDIO
#undef OV_ENOTVORBIS
#undef OV_EOF
#undef OV_EREAD
#undef OV_EVERSION
#undef OV_FALSE
#undef OV_HOLE
#undef PARTOPEN
#undef STREAMSET

export module mcpplibs.mwrap.vorbis.macros;

export namespace mcpplibs::mwrap::vorbis::macros {
inline constexpr auto INITSET = mwrap_vorbis_capture::value_INITSET;
inline constexpr auto NOTOPEN = mwrap_vorbis_capture::value_NOTOPEN;
inline constexpr auto OPENED = mwrap_vorbis_capture::value_OPENED;
inline constexpr auto OV_EBADHEADER = mwrap_vorbis_capture::value_OV_EBADHEADER;
inline constexpr auto OV_EBADLINK = mwrap_vorbis_capture::value_OV_EBADLINK;
inline constexpr auto OV_EBADPACKET = mwrap_vorbis_capture::value_OV_EBADPACKET;
inline constexpr auto OV_ECTL_COUPLING_GET = mwrap_vorbis_capture::value_OV_ECTL_COUPLING_GET;
inline constexpr auto OV_ECTL_COUPLING_SET = mwrap_vorbis_capture::value_OV_ECTL_COUPLING_SET;
inline constexpr auto OV_ECTL_IBLOCK_GET = mwrap_vorbis_capture::value_OV_ECTL_IBLOCK_GET;
inline constexpr auto OV_ECTL_IBLOCK_SET = mwrap_vorbis_capture::value_OV_ECTL_IBLOCK_SET;
inline constexpr auto OV_ECTL_LOWPASS_GET = mwrap_vorbis_capture::value_OV_ECTL_LOWPASS_GET;
inline constexpr auto OV_ECTL_LOWPASS_SET = mwrap_vorbis_capture::value_OV_ECTL_LOWPASS_SET;
inline constexpr auto OV_ECTL_RATEMANAGE2_GET = mwrap_vorbis_capture::value_OV_ECTL_RATEMANAGE2_GET;
inline constexpr auto OV_ECTL_RATEMANAGE2_SET = mwrap_vorbis_capture::value_OV_ECTL_RATEMANAGE2_SET;
inline constexpr auto OV_ECTL_RATEMANAGE_AVG = mwrap_vorbis_capture::value_OV_ECTL_RATEMANAGE_AVG;
inline constexpr auto OV_ECTL_RATEMANAGE_GET = mwrap_vorbis_capture::value_OV_ECTL_RATEMANAGE_GET;
inline constexpr auto OV_ECTL_RATEMANAGE_HARD = mwrap_vorbis_capture::value_OV_ECTL_RATEMANAGE_HARD;
inline constexpr auto OV_ECTL_RATEMANAGE_SET = mwrap_vorbis_capture::value_OV_ECTL_RATEMANAGE_SET;
inline constexpr auto OV_EFAULT = mwrap_vorbis_capture::value_OV_EFAULT;
inline constexpr auto OV_EIMPL = mwrap_vorbis_capture::value_OV_EIMPL;
inline constexpr auto OV_EINVAL = mwrap_vorbis_capture::value_OV_EINVAL;
inline constexpr auto OV_ENOSEEK = mwrap_vorbis_capture::value_OV_ENOSEEK;
inline constexpr auto OV_ENOTAUDIO = mwrap_vorbis_capture::value_OV_ENOTAUDIO;
inline constexpr auto OV_ENOTVORBIS = mwrap_vorbis_capture::value_OV_ENOTVORBIS;
inline constexpr auto OV_EOF = mwrap_vorbis_capture::value_OV_EOF;
inline constexpr auto OV_EREAD = mwrap_vorbis_capture::value_OV_EREAD;
inline constexpr auto OV_EVERSION = mwrap_vorbis_capture::value_OV_EVERSION;
inline constexpr auto OV_FALSE = mwrap_vorbis_capture::value_OV_FALSE;
inline constexpr auto OV_HOLE = mwrap_vorbis_capture::value_OV_HOLE;
inline constexpr auto PARTOPEN = mwrap_vorbis_capture::value_PARTOPEN;
inline constexpr auto STREAMSET = mwrap_vorbis_capture::value_STREAMSET;

extern const ov_callbacks OV_CALLBACKS_DEFAULT = ::OV_CALLBACKS_DEFAULT;
extern const ov_callbacks OV_CALLBACKS_NOCLOSE = ::OV_CALLBACKS_NOCLOSE;
extern const ov_callbacks OV_CALLBACKS_STREAMONLY = ::OV_CALLBACKS_STREAMONLY;
extern const ov_callbacks OV_CALLBACKS_STREAMONLY_NOCLOSE = ::OV_CALLBACKS_STREAMONLY_NOCLOSE;
}  // namespace mcpplibs::mwrap::vorbis::macros
