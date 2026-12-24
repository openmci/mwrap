// mcpplibs.mwrap.libheif.macros — the macros of libheif's public headers, under their original names in
// mcpplibs::mwrap::libheif::macros; HEIF_WARN_OR_FAIL stays in <mwrap/libheif/macros.hpp>.
module;
#include <cstdint>
#include <libheif/heif.h>
#include <libheif/heif_library.h>
#include <libheif/heif_image.h>
#include <libheif/heif_color.h>
#include <libheif/heif_error.h>
#include <libheif/heif_plugin.h>
#include <libheif/heif_properties.h>
#include <libheif/heif_regions.h>
#include <libheif/heif_items.h>
#include <libheif/heif_sequences.h>
#include <libheif/heif_tai_timestamps.h>
#include <libheif/heif_brands.h>
#include <libheif/heif_metadata.h>
#include <libheif/heif_aux_images.h>
#include <libheif/heif_entity_groups.h>
#include <libheif/heif_security.h>
#include <libheif/heif_encoding.h>
#include <libheif/heif_decoding.h>
#include <libheif/heif_image_handle.h>
#include <libheif/heif_context.h>
#include <libheif/heif_tiling.h>
#include <libheif/heif_components.h>
#include <libheif/heif_uncompressed.h>
#include <libheif/heif_text.h>
#include <libheif/heif_omaf.h>
#include <libheif/heif_cxx.h>

namespace mwrap_libheif_capture {
inline constexpr auto value_LIBHEIF_AUX_IMAGE_FILTER_OMIT_ALPHA = (LIBHEIF_AUX_IMAGE_FILTER_OMIT_ALPHA);
inline constexpr auto value_LIBHEIF_AUX_IMAGE_FILTER_OMIT_DEPTH = (LIBHEIF_AUX_IMAGE_FILTER_OMIT_DEPTH);
inline constexpr auto value_heif_brand2_1pic = (heif_brand2_1pic);
inline constexpr auto value_heif_brand2_avci = (heif_brand2_avci);
inline constexpr auto value_heif_brand2_avcs = (heif_brand2_avcs);
inline constexpr auto value_heif_brand2_avif = (heif_brand2_avif);
inline constexpr auto value_heif_brand2_avis = (heif_brand2_avis);
inline constexpr auto value_heif_brand2_evbi = (heif_brand2_evbi);
inline constexpr auto value_heif_brand2_evbs = (heif_brand2_evbs);
inline constexpr auto value_heif_brand2_evmi = (heif_brand2_evmi);
inline constexpr auto value_heif_brand2_evms = (heif_brand2_evms);
inline constexpr auto value_heif_brand2_heic = (heif_brand2_heic);
inline constexpr auto value_heif_brand2_heim = (heif_brand2_heim);
inline constexpr auto value_heif_brand2_heis = (heif_brand2_heis);
inline constexpr auto value_heif_brand2_heix = (heif_brand2_heix);
inline constexpr auto value_heif_brand2_hevc = (heif_brand2_hevc);
inline constexpr auto value_heif_brand2_hevm = (heif_brand2_hevm);
inline constexpr auto value_heif_brand2_hevs = (heif_brand2_hevs);
inline constexpr auto value_heif_brand2_hevx = (heif_brand2_hevx);
inline constexpr auto value_heif_brand2_iso8 = (heif_brand2_iso8);
inline constexpr auto value_heif_brand2_isom = (heif_brand2_isom);
inline constexpr auto value_heif_brand2_j2is = (heif_brand2_j2is);
inline constexpr auto value_heif_brand2_j2ki = (heif_brand2_j2ki);
inline constexpr auto value_heif_brand2_jpeg = (heif_brand2_jpeg);
inline constexpr auto value_heif_brand2_jpgs = (heif_brand2_jpgs);
inline constexpr auto value_heif_brand2_miaf = (heif_brand2_miaf);
inline constexpr auto value_heif_brand2_mif1 = (heif_brand2_mif1);
inline constexpr auto value_heif_brand2_mif2 = (heif_brand2_mif2);
inline constexpr auto value_heif_brand2_mif3 = (heif_brand2_mif3);
inline constexpr auto value_heif_brand2_mp41 = (heif_brand2_mp41);
inline constexpr auto value_heif_brand2_mp42 = (heif_brand2_mp42);
inline constexpr auto value_heif_brand2_msf1 = (heif_brand2_msf1);
inline constexpr auto value_heif_brand2_unif = (heif_brand2_unif);
inline constexpr auto value_heif_brand2_vvic = (heif_brand2_vvic);
inline constexpr auto value_heif_brand2_vvis = (heif_brand2_vvis);
inline constexpr auto value_heif_chroma_interleaved_24bit = (heif_chroma_interleaved_24bit);
inline constexpr auto value_heif_chroma_interleaved_32bit = (heif_chroma_interleaved_32bit);
inline constexpr auto value_heif_chroma_monochrome = (heif_chroma_monochrome);
inline constexpr auto value_heif_colorspace_nonvisual = (heif_colorspace_nonvisual);
inline constexpr auto value_heif_decoder_plugin_latest_version = (heif_decoder_plugin_latest_version);
inline constexpr auto value_heif_decoder_plugin_minimum_version = (heif_decoder_plugin_minimum_version);
inline constexpr auto value_heif_encoder_parameter_name_lossless = (heif_encoder_parameter_name_lossless);
inline constexpr auto value_heif_encoder_parameter_name_quality = (heif_encoder_parameter_name_quality);
inline constexpr auto value_heif_encoder_plugin_latest_version = (heif_encoder_plugin_latest_version);
inline constexpr auto value_heif_encoder_plugin_minimum_version = (heif_encoder_plugin_minimum_version);
inline constexpr auto value_heif_entity_group_aebr = (heif_entity_group_aebr);
inline constexpr auto value_heif_entity_group_afbr = (heif_entity_group_afbr);
inline constexpr auto value_heif_entity_group_albc = (heif_entity_group_albc);
inline constexpr auto value_heif_entity_group_altr = (heif_entity_group_altr);
inline constexpr auto value_heif_entity_group_brst = (heif_entity_group_brst);
inline constexpr auto value_heif_entity_group_dobr = (heif_entity_group_dobr);
inline constexpr auto value_heif_entity_group_eqiv = (heif_entity_group_eqiv);
inline constexpr auto value_heif_entity_group_favc = (heif_entity_group_favc);
inline constexpr auto value_heif_entity_group_fobr = (heif_entity_group_fobr);
inline constexpr auto value_heif_entity_group_pano = (heif_entity_group_pano);
inline constexpr auto value_heif_entity_group_prgr = (heif_entity_group_prgr);
inline constexpr auto value_heif_entity_group_pymd = (heif_entity_group_pymd);
inline constexpr auto value_heif_entity_group_slid = (heif_entity_group_slid);
inline constexpr auto value_heif_entity_group_stem = (heif_entity_group_stem);
inline constexpr auto value_heif_entity_group_ster = (heif_entity_group_ster);
inline constexpr auto value_heif_entity_group_tsyn = (heif_entity_group_tsyn);
inline constexpr auto value_heif_entity_group_wbbr = (heif_entity_group_wbbr);
inline constexpr auto value_heif_item_type_av01 = (heif_item_type_av01);
inline constexpr auto value_heif_item_type_avc1 = (heif_item_type_avc1);
inline constexpr auto value_heif_item_type_exif = (heif_item_type_exif);
inline constexpr auto value_heif_item_type_grid = (heif_item_type_grid);
inline constexpr auto value_heif_item_type_hvc1 = (heif_item_type_hvc1);
inline constexpr auto value_heif_item_type_mime = (heif_item_type_mime);
inline constexpr auto value_heif_item_type_unci = (heif_item_type_unci);
inline constexpr auto value_heif_item_type_uri = (heif_item_type_uri);
inline constexpr auto value_heif_sequence_maximum_number_of_repetitions = (heif_sequence_maximum_number_of_repetitions);
inline constexpr auto value_heif_sequence_track_number_of_repetitions_infinite = (heif_sequence_track_number_of_repetitions_infinite);
inline constexpr auto value_heif_tai_clock_info_clock_drift_rate_unknown = (heif_tai_clock_info_clock_drift_rate_unknown);
inline constexpr auto value_heif_tai_clock_info_clock_type_not_synchronized_to_atomic_source = (heif_tai_clock_info_clock_type_not_synchronized_to_atomic_source);
inline constexpr auto value_heif_tai_clock_info_clock_type_synchronized_to_atomic_source = (heif_tai_clock_info_clock_type_synchronized_to_atomic_source);
inline constexpr auto value_heif_tai_clock_info_clock_type_unknown = (heif_tai_clock_info_clock_type_unknown);
inline constexpr auto value_heif_tai_clock_info_time_uncertainty_unknown = (heif_tai_clock_info_time_uncertainty_unknown);
inline constexpr auto value_LIBHEIF_VERSION = (LIBHEIF_VERSION);
inline constexpr auto value_LIBHEIF_NUMERIC_VERSION = (LIBHEIF_NUMERIC_VERSION);
}  // namespace mwrap_libheif_capture

#undef LIBHEIF_AUX_IMAGE_FILTER_OMIT_ALPHA
#undef LIBHEIF_AUX_IMAGE_FILTER_OMIT_DEPTH
#undef heif_brand2_1pic
#undef heif_brand2_avci
#undef heif_brand2_avcs
#undef heif_brand2_avif
#undef heif_brand2_avis
#undef heif_brand2_evbi
#undef heif_brand2_evbs
#undef heif_brand2_evmi
#undef heif_brand2_evms
#undef heif_brand2_heic
#undef heif_brand2_heim
#undef heif_brand2_heis
#undef heif_brand2_heix
#undef heif_brand2_hevc
#undef heif_brand2_hevm
#undef heif_brand2_hevs
#undef heif_brand2_hevx
#undef heif_brand2_iso8
#undef heif_brand2_isom
#undef heif_brand2_j2is
#undef heif_brand2_j2ki
#undef heif_brand2_jpeg
#undef heif_brand2_jpgs
#undef heif_brand2_miaf
#undef heif_brand2_mif1
#undef heif_brand2_mif2
#undef heif_brand2_mif3
#undef heif_brand2_mp41
#undef heif_brand2_mp42
#undef heif_brand2_msf1
#undef heif_brand2_unif
#undef heif_brand2_vvic
#undef heif_brand2_vvis
#undef heif_chroma_interleaved_24bit
#undef heif_chroma_interleaved_32bit
#undef heif_chroma_monochrome
#undef heif_colorspace_nonvisual
#undef heif_decoder_plugin_latest_version
#undef heif_decoder_plugin_minimum_version
#undef heif_encoder_parameter_name_lossless
#undef heif_encoder_parameter_name_quality
#undef heif_encoder_plugin_latest_version
#undef heif_encoder_plugin_minimum_version
#undef heif_entity_group_aebr
#undef heif_entity_group_afbr
#undef heif_entity_group_albc
#undef heif_entity_group_altr
#undef heif_entity_group_brst
#undef heif_entity_group_dobr
#undef heif_entity_group_eqiv
#undef heif_entity_group_favc
#undef heif_entity_group_fobr
#undef heif_entity_group_pano
#undef heif_entity_group_prgr
#undef heif_entity_group_pymd
#undef heif_entity_group_slid
#undef heif_entity_group_stem
#undef heif_entity_group_ster
#undef heif_entity_group_tsyn
#undef heif_entity_group_wbbr
#undef heif_item_type_av01
#undef heif_item_type_avc1
#undef heif_item_type_exif
#undef heif_item_type_grid
#undef heif_item_type_hvc1
#undef heif_item_type_mime
#undef heif_item_type_unci
#undef heif_item_type_uri
#undef heif_sequence_maximum_number_of_repetitions
#undef heif_sequence_track_number_of_repetitions_infinite
#undef heif_tai_clock_info_clock_drift_rate_unknown
#undef heif_tai_clock_info_clock_type_not_synchronized_to_atomic_source
#undef heif_tai_clock_info_clock_type_synchronized_to_atomic_source
#undef heif_tai_clock_info_clock_type_unknown
#undef heif_tai_clock_info_time_uncertainty_unknown

#undef LIBHEIF_VERSION
#undef LIBHEIF_NUMERIC_VERSION
#undef LIBHEIF_HAVE_VERSION
#undef LIBHEIF_MAKE_VERSION
#undef heif_fourcc

export module mcpplibs.mwrap.libheif.macros;

export namespace mcpplibs::mwrap::libheif::macros {
inline constexpr auto LIBHEIF_AUX_IMAGE_FILTER_OMIT_ALPHA = mwrap_libheif_capture::value_LIBHEIF_AUX_IMAGE_FILTER_OMIT_ALPHA;
inline constexpr auto LIBHEIF_AUX_IMAGE_FILTER_OMIT_DEPTH = mwrap_libheif_capture::value_LIBHEIF_AUX_IMAGE_FILTER_OMIT_DEPTH;
inline constexpr auto heif_brand2_1pic = mwrap_libheif_capture::value_heif_brand2_1pic;
inline constexpr auto heif_brand2_avci = mwrap_libheif_capture::value_heif_brand2_avci;
inline constexpr auto heif_brand2_avcs = mwrap_libheif_capture::value_heif_brand2_avcs;
inline constexpr auto heif_brand2_avif = mwrap_libheif_capture::value_heif_brand2_avif;
inline constexpr auto heif_brand2_avis = mwrap_libheif_capture::value_heif_brand2_avis;
inline constexpr auto heif_brand2_evbi = mwrap_libheif_capture::value_heif_brand2_evbi;
inline constexpr auto heif_brand2_evbs = mwrap_libheif_capture::value_heif_brand2_evbs;
inline constexpr auto heif_brand2_evmi = mwrap_libheif_capture::value_heif_brand2_evmi;
inline constexpr auto heif_brand2_evms = mwrap_libheif_capture::value_heif_brand2_evms;
inline constexpr auto heif_brand2_heic = mwrap_libheif_capture::value_heif_brand2_heic;
inline constexpr auto heif_brand2_heim = mwrap_libheif_capture::value_heif_brand2_heim;
inline constexpr auto heif_brand2_heis = mwrap_libheif_capture::value_heif_brand2_heis;
inline constexpr auto heif_brand2_heix = mwrap_libheif_capture::value_heif_brand2_heix;
inline constexpr auto heif_brand2_hevc = mwrap_libheif_capture::value_heif_brand2_hevc;
inline constexpr auto heif_brand2_hevm = mwrap_libheif_capture::value_heif_brand2_hevm;
inline constexpr auto heif_brand2_hevs = mwrap_libheif_capture::value_heif_brand2_hevs;
inline constexpr auto heif_brand2_hevx = mwrap_libheif_capture::value_heif_brand2_hevx;
inline constexpr auto heif_brand2_iso8 = mwrap_libheif_capture::value_heif_brand2_iso8;
inline constexpr auto heif_brand2_isom = mwrap_libheif_capture::value_heif_brand2_isom;
inline constexpr auto heif_brand2_j2is = mwrap_libheif_capture::value_heif_brand2_j2is;
inline constexpr auto heif_brand2_j2ki = mwrap_libheif_capture::value_heif_brand2_j2ki;
inline constexpr auto heif_brand2_jpeg = mwrap_libheif_capture::value_heif_brand2_jpeg;
inline constexpr auto heif_brand2_jpgs = mwrap_libheif_capture::value_heif_brand2_jpgs;
inline constexpr auto heif_brand2_miaf = mwrap_libheif_capture::value_heif_brand2_miaf;
inline constexpr auto heif_brand2_mif1 = mwrap_libheif_capture::value_heif_brand2_mif1;
inline constexpr auto heif_brand2_mif2 = mwrap_libheif_capture::value_heif_brand2_mif2;
inline constexpr auto heif_brand2_mif3 = mwrap_libheif_capture::value_heif_brand2_mif3;
inline constexpr auto heif_brand2_mp41 = mwrap_libheif_capture::value_heif_brand2_mp41;
inline constexpr auto heif_brand2_mp42 = mwrap_libheif_capture::value_heif_brand2_mp42;
inline constexpr auto heif_brand2_msf1 = mwrap_libheif_capture::value_heif_brand2_msf1;
inline constexpr auto heif_brand2_unif = mwrap_libheif_capture::value_heif_brand2_unif;
inline constexpr auto heif_brand2_vvic = mwrap_libheif_capture::value_heif_brand2_vvic;
inline constexpr auto heif_brand2_vvis = mwrap_libheif_capture::value_heif_brand2_vvis;
inline constexpr auto heif_chroma_interleaved_24bit = mwrap_libheif_capture::value_heif_chroma_interleaved_24bit;
inline constexpr auto heif_chroma_interleaved_32bit = mwrap_libheif_capture::value_heif_chroma_interleaved_32bit;
inline constexpr auto heif_chroma_monochrome = mwrap_libheif_capture::value_heif_chroma_monochrome;
inline constexpr auto heif_colorspace_nonvisual = mwrap_libheif_capture::value_heif_colorspace_nonvisual;
inline constexpr auto heif_decoder_plugin_latest_version = mwrap_libheif_capture::value_heif_decoder_plugin_latest_version;
inline constexpr auto heif_decoder_plugin_minimum_version = mwrap_libheif_capture::value_heif_decoder_plugin_minimum_version;
inline constexpr auto heif_encoder_parameter_name_lossless = mwrap_libheif_capture::value_heif_encoder_parameter_name_lossless;
inline constexpr auto heif_encoder_parameter_name_quality = mwrap_libheif_capture::value_heif_encoder_parameter_name_quality;
inline constexpr auto heif_encoder_plugin_latest_version = mwrap_libheif_capture::value_heif_encoder_plugin_latest_version;
inline constexpr auto heif_encoder_plugin_minimum_version = mwrap_libheif_capture::value_heif_encoder_plugin_minimum_version;
inline constexpr auto heif_entity_group_aebr = mwrap_libheif_capture::value_heif_entity_group_aebr;
inline constexpr auto heif_entity_group_afbr = mwrap_libheif_capture::value_heif_entity_group_afbr;
inline constexpr auto heif_entity_group_albc = mwrap_libheif_capture::value_heif_entity_group_albc;
inline constexpr auto heif_entity_group_altr = mwrap_libheif_capture::value_heif_entity_group_altr;
inline constexpr auto heif_entity_group_brst = mwrap_libheif_capture::value_heif_entity_group_brst;
inline constexpr auto heif_entity_group_dobr = mwrap_libheif_capture::value_heif_entity_group_dobr;
inline constexpr auto heif_entity_group_eqiv = mwrap_libheif_capture::value_heif_entity_group_eqiv;
inline constexpr auto heif_entity_group_favc = mwrap_libheif_capture::value_heif_entity_group_favc;
inline constexpr auto heif_entity_group_fobr = mwrap_libheif_capture::value_heif_entity_group_fobr;
inline constexpr auto heif_entity_group_pano = mwrap_libheif_capture::value_heif_entity_group_pano;
inline constexpr auto heif_entity_group_prgr = mwrap_libheif_capture::value_heif_entity_group_prgr;
inline constexpr auto heif_entity_group_pymd = mwrap_libheif_capture::value_heif_entity_group_pymd;
inline constexpr auto heif_entity_group_slid = mwrap_libheif_capture::value_heif_entity_group_slid;
inline constexpr auto heif_entity_group_stem = mwrap_libheif_capture::value_heif_entity_group_stem;
inline constexpr auto heif_entity_group_ster = mwrap_libheif_capture::value_heif_entity_group_ster;
inline constexpr auto heif_entity_group_tsyn = mwrap_libheif_capture::value_heif_entity_group_tsyn;
inline constexpr auto heif_entity_group_wbbr = mwrap_libheif_capture::value_heif_entity_group_wbbr;
inline constexpr auto heif_item_type_av01 = mwrap_libheif_capture::value_heif_item_type_av01;
inline constexpr auto heif_item_type_avc1 = mwrap_libheif_capture::value_heif_item_type_avc1;
inline constexpr auto heif_item_type_exif = mwrap_libheif_capture::value_heif_item_type_exif;
inline constexpr auto heif_item_type_grid = mwrap_libheif_capture::value_heif_item_type_grid;
inline constexpr auto heif_item_type_hvc1 = mwrap_libheif_capture::value_heif_item_type_hvc1;
inline constexpr auto heif_item_type_mime = mwrap_libheif_capture::value_heif_item_type_mime;
inline constexpr auto heif_item_type_unci = mwrap_libheif_capture::value_heif_item_type_unci;
inline constexpr auto heif_item_type_uri = mwrap_libheif_capture::value_heif_item_type_uri;
inline constexpr auto heif_sequence_maximum_number_of_repetitions = mwrap_libheif_capture::value_heif_sequence_maximum_number_of_repetitions;
inline constexpr auto heif_sequence_track_number_of_repetitions_infinite = mwrap_libheif_capture::value_heif_sequence_track_number_of_repetitions_infinite;
inline constexpr auto heif_tai_clock_info_clock_drift_rate_unknown = mwrap_libheif_capture::value_heif_tai_clock_info_clock_drift_rate_unknown;
inline constexpr auto heif_tai_clock_info_clock_type_not_synchronized_to_atomic_source = mwrap_libheif_capture::value_heif_tai_clock_info_clock_type_not_synchronized_to_atomic_source;
inline constexpr auto heif_tai_clock_info_clock_type_synchronized_to_atomic_source = mwrap_libheif_capture::value_heif_tai_clock_info_clock_type_synchronized_to_atomic_source;
inline constexpr auto heif_tai_clock_info_clock_type_unknown = mwrap_libheif_capture::value_heif_tai_clock_info_clock_type_unknown;
inline constexpr auto heif_tai_clock_info_time_uncertainty_unknown = mwrap_libheif_capture::value_heif_tai_clock_info_time_uncertainty_unknown;

inline constexpr auto LIBHEIF_VERSION = mwrap_libheif_capture::value_LIBHEIF_VERSION;
inline constexpr auto LIBHEIF_NUMERIC_VERSION = mwrap_libheif_capture::value_LIBHEIF_NUMERIC_VERSION;
inline constexpr std::uint32_t heif_fourcc(char a, char b, char c, char d) {
    return (static_cast<std::uint32_t>(static_cast<std::uint8_t>(a)) << 24) |
           (static_cast<std::uint32_t>(static_cast<std::uint8_t>(b)) << 16) |
           (static_cast<std::uint32_t>(static_cast<std::uint8_t>(c)) << 8) |
           static_cast<std::uint32_t>(static_cast<std::uint8_t>(d));
}
inline constexpr int LIBHEIF_MAKE_VERSION(int h, int m, int l) { return (h << 24) | (m << 16) | (l << 8); }
inline constexpr bool LIBHEIF_HAVE_VERSION(int h, int m, int l) {
    return (LIBHEIF_NUMERIC_VERSION) >= LIBHEIF_MAKE_VERSION(h, m, l);
}
}  // namespace mcpplibs::mwrap::libheif::macros
