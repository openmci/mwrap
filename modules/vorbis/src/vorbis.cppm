// mcpplibs.mwrap.vorbis — libvorbis as a C++ module: <vorbis/codec.h>, <vorbis/vorbisenc.h> and
// <vorbis/vorbisfile.h>. Every exported name is the upstream global, unchanged; the constants and the
// OV_CALLBACKS_* tables are in mcpplibs.mwrap.vorbis.macros. libogg's module, mcpplibs.mwrap.ogg, is
// re-exported: its types are the codec's packets and streams.
module;
#include <vorbis/codec.h>
#include <vorbis/vorbisenc.h>
#include <vorbis/vorbisfile.h>

export module mcpplibs.mwrap.vorbis;

export import mcpplibs.mwrap.ogg;
export import mcpplibs.mwrap.vorbis.macros;

// types
export using ::OggVorbis_File;
export using ::alloc_chain;
export using ::ov_callbacks;
export using ::ovectl_ratemanage2_arg;
export using ::ovectl_ratemanage_arg;
export using ::vorbis_block;
export using ::vorbis_comment;
export using ::vorbis_dsp_state;
export using ::vorbis_info;

// functions
export using ::ov_bitrate;
export using ::ov_bitrate_instant;
export using ::ov_clear;
export using ::ov_comment;
export using ::ov_crosslap;
export using ::ov_fopen;
export using ::ov_halfrate;
export using ::ov_halfrate_p;
export using ::ov_info;
export using ::ov_open;
export using ::ov_open_callbacks;
export using ::ov_pcm_seek;
export using ::ov_pcm_seek_lap;
export using ::ov_pcm_seek_page;
export using ::ov_pcm_seek_page_lap;
export using ::ov_pcm_tell;
export using ::ov_pcm_total;
export using ::ov_raw_seek;
export using ::ov_raw_seek_lap;
export using ::ov_raw_tell;
export using ::ov_raw_total;
export using ::ov_read;
export using ::ov_read_filter;
export using ::ov_read_float;
export using ::ov_seekable;
export using ::ov_serialnumber;
export using ::ov_streams;
export using ::ov_test;
export using ::ov_test_callbacks;
export using ::ov_test_open;
export using ::ov_time_seek;
export using ::ov_time_seek_lap;
export using ::ov_time_seek_page;
export using ::ov_time_seek_page_lap;
export using ::ov_time_tell;
export using ::ov_time_total;
export using ::vorbis_analysis;
export using ::vorbis_analysis_blockout;
export using ::vorbis_analysis_buffer;
export using ::vorbis_analysis_headerout;
export using ::vorbis_analysis_init;
export using ::vorbis_analysis_wrote;
export using ::vorbis_bitrate_addblock;
export using ::vorbis_bitrate_flushpacket;
export using ::vorbis_block_clear;
export using ::vorbis_block_init;
export using ::vorbis_comment_add;
export using ::vorbis_comment_add_tag;
export using ::vorbis_comment_clear;
export using ::vorbis_comment_init;
export using ::vorbis_comment_query;
export using ::vorbis_comment_query_count;
export using ::vorbis_commentheader_out;
export using ::vorbis_dsp_clear;
export using ::vorbis_encode_ctl;
export using ::vorbis_encode_init;
export using ::vorbis_encode_init_vbr;
export using ::vorbis_encode_setup_init;
export using ::vorbis_encode_setup_managed;
export using ::vorbis_encode_setup_vbr;
export using ::vorbis_granule_time;
export using ::vorbis_info_blocksize;
export using ::vorbis_info_clear;
export using ::vorbis_info_init;
export using ::vorbis_packet_blocksize;
export using ::vorbis_synthesis;
export using ::vorbis_synthesis_blockin;
export using ::vorbis_synthesis_halfrate;
export using ::vorbis_synthesis_halfrate_p;
export using ::vorbis_synthesis_headerin;
export using ::vorbis_synthesis_idheader;
export using ::vorbis_synthesis_init;
export using ::vorbis_synthesis_lapout;
export using ::vorbis_synthesis_pcmout;
export using ::vorbis_synthesis_read;
export using ::vorbis_synthesis_restart;
export using ::vorbis_synthesis_trackonly;
export using ::vorbis_version_string;
