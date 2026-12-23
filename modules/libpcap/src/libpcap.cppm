// mcpplibs.mwrap.libpcap — packet capture, filter compilation and capture files as a C++ module. Every
// exported name is the upstream global of <pcap/pcap.h> and the link-layer headers, unchanged; the macros
// are in mcpplibs.mwrap.libpcap.macros, re-exported here.
module;
#include <pcap/pcap.h>
#include <pcap/bpf.h>
#include <pcap/dlt.h>
#include <pcap/namedb.h>
#include <pcap/sll.h>
#include <pcap/vlan.h>
#include <pcap/usb.h>
#include <pcap/bluetooth.h>
#include <pcap/can_socketcan.h>
#include <pcap/nflog.h>
#include <pcap/ipnet.h>
#include <pcap/socket.h>

export module mcpplibs.mwrap.libpcap;

export import mcpplibs.mwrap.libpcap.macros;

// types
export using ::_iso_rec;
export using ::_pcap_bluetooth_h4_header;
export using ::_pcap_bluetooth_linux_monitor_header;
export using ::_usb_header;
export using ::_usb_header_mmapped;
export using ::_usb_isodesc;
export using ::_usb_setup;
export using ::bpf_insn;
export using ::bpf_int32;
export using ::bpf_program;
export using ::bpf_u_int32;
export using ::iso_rec;
export using ::nflog_hdr;
export using ::nflog_hdr_t;
export using ::nflog_hwaddr;
export using ::nflog_hwaddr_t;
export using ::nflog_packet_hdr;
export using ::nflog_packet_hdr_t;
export using ::nflog_timestamp;
export using ::nflog_timestamp_t;
export using ::nflog_tlv;
export using ::nflog_tlv_t;
export using ::pcap_4_byte_aligned_int64;
export using ::pcap_4_byte_aligned_uint64;
export using ::pcap_addr;
export using ::pcap_addr_t;
export using ::pcap_bluetooth_h4_header;
export using ::pcap_bluetooth_linux_monitor_header;
export using ::pcap_can_socketcan_hdr;
export using ::pcap_can_socketcan_xl_hdr;
export using ::pcap_direction_t;
export using ::pcap_dumper_t;
export using ::pcap_etherent;
export using ::pcap_file_header;
export using ::pcap_handler;
export using ::pcap_if;
export using ::pcap_if_t;
export using ::pcap_pkthdr;
export using ::pcap_rmtauth;
export using ::pcap_samp;
export using ::pcap_stat;
export using ::pcap_t;
export using ::pcap_usb_header;
export using ::pcap_usb_header_mmapped;
export using ::pcap_usb_setup;
export using ::sll2_header;
export using ::sll_header;
export using ::usb_isodesc;
export using ::vlan_tag;

// enumerators
export using ::PCAP_D_IN;
export using ::PCAP_D_INOUT;
export using ::PCAP_D_OUT;

// functions
export using ::bpf_dump;
export using ::bpf_filter;
export using ::bpf_image;
export using ::bpf_validate;
export using ::pcap_activate;
export using ::pcap_breakloop;
export using ::pcap_bufsize;
export using ::pcap_can_set_rfmon;
export using ::pcap_close;
export using ::pcap_compile;
export using ::pcap_compile_nopcap;
export using ::pcap_create;
export using ::pcap_createsrcstr;
export using ::pcap_datalink;
export using ::pcap_datalink_ext;
export using ::pcap_datalink_name_to_val;
export using ::pcap_datalink_val_to_description;
export using ::pcap_datalink_val_to_description_or_dlt;
export using ::pcap_datalink_val_to_name;
export using ::pcap_dispatch;
export using ::pcap_dump;
export using ::pcap_dump_close;
export using ::pcap_dump_file;
export using ::pcap_dump_flush;
export using ::pcap_dump_fopen;
export using ::pcap_dump_ftell;
export using ::pcap_dump_ftell64;
export using ::pcap_dump_open;
export using ::pcap_dump_open_append;
export using ::pcap_ether_aton;
export using ::pcap_ether_hostton;
export using ::pcap_file;
export using ::pcap_fileno;
export using ::pcap_findalldevs;
export using ::pcap_findalldevs_ex;
export using ::pcap_fopen_offline;
export using ::pcap_fopen_offline_with_tstamp_precision;
export using ::pcap_free_datalinks;
export using ::pcap_free_tstamp_types;
export using ::pcap_freealldevs;
export using ::pcap_freecode;
export using ::pcap_get_required_select_timeout;
export using ::pcap_get_selectable_fd;
export using ::pcap_get_tstamp_precision;
export using ::pcap_geterr;
export using ::pcap_getnonblock;
export using ::pcap_init;
export using ::pcap_inject;
export using ::pcap_is_swapped;
export using ::pcap_lib_version;
export using ::pcap_list_datalinks;
export using ::pcap_list_tstamp_types;
export using ::pcap_lookupdev;
export using ::pcap_lookupnet;
export using ::pcap_loop;
export using ::pcap_major_version;
export using ::pcap_minor_version;
export using ::pcap_nametoaddr;
export using ::pcap_nametoaddrinfo;
export using ::pcap_nametoeproto;
export using ::pcap_nametollc;
export using ::pcap_nametonetaddr;
export using ::pcap_nametoport;
export using ::pcap_nametoportrange;
export using ::pcap_nametoproto;
export using ::pcap_next;
export using ::pcap_next_etherent;
export using ::pcap_next_ex;
export using ::pcap_offline_filter;
export using ::pcap_open;
export using ::pcap_open_dead;
export using ::pcap_open_dead_with_tstamp_precision;
export using ::pcap_open_live;
export using ::pcap_open_offline;
export using ::pcap_open_offline_with_tstamp_precision;
export using ::pcap_parsesrcstr;
export using ::pcap_perror;
export using ::pcap_sendpacket;
export using ::pcap_set_buffer_size;
export using ::pcap_set_datalink;
export using ::pcap_set_immediate_mode;
export using ::pcap_set_promisc;
#ifdef __linux__
export using ::pcap_set_protocol_linux;
#endif
export using ::pcap_set_rfmon;
export using ::pcap_set_snaplen;
export using ::pcap_set_timeout;
export using ::pcap_set_tstamp_precision;
export using ::pcap_set_tstamp_type;
export using ::pcap_setdirection;
export using ::pcap_setfilter;
export using ::pcap_setnonblock;
export using ::pcap_setsampling;
export using ::pcap_snapshot;
export using ::pcap_stats;
export using ::pcap_statustostr;
export using ::pcap_strerror;
export using ::pcap_tstamp_type_name_to_val;
export using ::pcap_tstamp_type_val_to_description;
export using ::pcap_tstamp_type_val_to_name;

// The static inline API of <pcap/pcap-inttypes.h> (2), internal linkage and so not exportable: adapted under
// the same names and signatures.
export namespace mcpplibs::mwrap::libpcap {
inline ::int64_t pcap_4_byte_aligned_int64_val(::pcap_4_byte_aligned_int64 val) {
    ::int64_t result;
    ::memcpy(&result, &val, 8);
    return result;
}
inline ::uint64_t pcap_4_byte_aligned_uint64_val(::pcap_4_byte_aligned_uint64 val) {
    ::uint64_t result;
    ::memcpy(&result, &val, 8);
    return result;
}
}  // namespace mcpplibs::mwrap::libpcap
