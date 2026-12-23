// mcpplibs.mwrap.ogg — libogg as a C++ module. Every exported name is the upstream global of <ogg/ogg.h>
// and <ogg/os_types.h>, unchanged; the allocation macros are in mcpplibs.mwrap.ogg.macros, re-exported
// here.
module;
#include <ogg/ogg.h>
#include <ogg/os_types.h>
#include <ogg/config_types.h>

export module mcpplibs.mwrap.ogg;

export import mcpplibs.mwrap.ogg.macros;

// types
export using ::ogg_int16_t;
export using ::ogg_int32_t;
export using ::ogg_int64_t;
export using ::ogg_iovec_t;
export using ::ogg_packet;
export using ::ogg_page;
export using ::ogg_stream_state;
export using ::ogg_sync_state;
export using ::ogg_uint16_t;
export using ::ogg_uint32_t;
export using ::ogg_uint64_t;
export using ::oggpack_buffer;

// functions
export using ::ogg_packet_clear;
export using ::ogg_page_bos;
export using ::ogg_page_checksum_set;
export using ::ogg_page_continued;
export using ::ogg_page_eos;
export using ::ogg_page_granulepos;
export using ::ogg_page_packets;
export using ::ogg_page_pageno;
export using ::ogg_page_serialno;
export using ::ogg_page_version;
export using ::ogg_stream_check;
export using ::ogg_stream_clear;
export using ::ogg_stream_destroy;
export using ::ogg_stream_eos;
export using ::ogg_stream_flush;
export using ::ogg_stream_flush_fill;
export using ::ogg_stream_init;
export using ::ogg_stream_iovecin;
export using ::ogg_stream_packetin;
export using ::ogg_stream_packetout;
export using ::ogg_stream_packetpeek;
export using ::ogg_stream_pagein;
export using ::ogg_stream_pageout;
export using ::ogg_stream_pageout_fill;
export using ::ogg_stream_reset;
export using ::ogg_stream_reset_serialno;
export using ::ogg_sync_buffer;
export using ::ogg_sync_check;
export using ::ogg_sync_clear;
export using ::ogg_sync_destroy;
export using ::ogg_sync_init;
export using ::ogg_sync_pageout;
export using ::ogg_sync_pageseek;
export using ::ogg_sync_reset;
export using ::ogg_sync_wrote;
export using ::oggpackB_adv;
export using ::oggpackB_adv1;
export using ::oggpackB_bits;
export using ::oggpackB_bytes;
export using ::oggpackB_get_buffer;
export using ::oggpackB_look;
export using ::oggpackB_look1;
export using ::oggpackB_read;
export using ::oggpackB_read1;
export using ::oggpackB_readinit;
export using ::oggpackB_reset;
export using ::oggpackB_write;
export using ::oggpackB_writealign;
export using ::oggpackB_writecheck;
export using ::oggpackB_writeclear;
export using ::oggpackB_writecopy;
export using ::oggpackB_writeinit;
export using ::oggpackB_writetrunc;
export using ::oggpack_adv;
export using ::oggpack_adv1;
export using ::oggpack_bits;
export using ::oggpack_bytes;
export using ::oggpack_get_buffer;
export using ::oggpack_look;
export using ::oggpack_look1;
export using ::oggpack_read;
export using ::oggpack_read1;
export using ::oggpack_readinit;
export using ::oggpack_reset;
export using ::oggpack_write;
export using ::oggpack_writealign;
export using ::oggpack_writecheck;
export using ::oggpack_writeclear;
export using ::oggpack_writecopy;
export using ::oggpack_writeinit;
export using ::oggpack_writetrunc;
