// What needs no capture privilege: filters compiled and run over built packets, a capture file written and
// read back, and the errors of names that do not exist.
#include <array>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <string>
#include <unistd.h>

import mcpplibs.mwrap.libpcap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libpcap::macros;

static_assert(macros::DLT_EN10MB == 1 && macros::PCAP_ERRBUF_SIZE == 256);
static_assert(macros::BPF_CLASS(macros::BPF_JMP | macros::BPF_JEQ) == macros::BPF_JMP);
static_assert(macros::BPF_JUMP(macros::BPF_JMP, 5, 1, 2).jf == 2);
static_assert(macros::LT_FCS_LENGTH(macros::LT_FCS_DATALINK_EXT(4)) == 4);

namespace {
// Ethernet, IPv4, UDP 1234 -> port.
std::array<u_char, 42> udp_packet(std::uint16_t port) {
    std::array<u_char, 42> p{};
    p[12] = 0x08;                 // IPv4
    p[14] = 0x45;                 // version 4, 5 words
    p[17] = 28;                   // total length
    p[22] = 64;                   // ttl
    p[23] = 17;                   // UDP
    p[34] = 0x04, p[35] = 0xd2;   // source port 1234
    p[36] = static_cast<u_char>(port >> 8), p[37] = static_cast<u_char>(port);
    p[39] = 8;                    // UDP length
    return p;
}

pcap_pkthdr header_of(std::size_t length, long second) {
    pcap_pkthdr header{};
    header.ts.tv_sec = second;
    header.caplen = header.len = static_cast<bpf_u_int32>(length);
    return header;
}
}  // namespace

UTest libpcap_filter{"a compiled filter accepts the packet it describes", tag{"libpcap"}, [] {
    pcap_t* handle = pcap_open_dead(macros::DLT_EN10MB, 65535);
    expect(fatal(handle != nullptr));
    bpf_program program{};
    expect(fatal(eq(pcap_compile(handle, &program, "udp dst port 53", 1, macros::PCAP_NETMASK_UNKNOWN), 0)));
    expect(eq(bpf_validate(program.bf_insns, static_cast<int>(program.bf_len)), 1));
    const auto dns = udp_packet(53), web = udp_packet(80);
    const pcap_pkthdr header = header_of(dns.size(), 1);
    expect(gt(pcap_offline_filter(&program, &header, dns.data()), 0));
    expect(eq(pcap_offline_filter(&program, &header, web.data()), 0));
    pcap_freecode(&program);

    expect(eq(pcap_compile(handle, &program, "port and and", 1, macros::PCAP_NETMASK_UNKNOWN), -1));
    expect(!std::string(pcap_geterr(handle)).empty());
    pcap_close(handle);

    // A program built by hand: accept packets whose EtherType is IPv4.
    bpf_insn code[] = {macros::BPF_STMT(macros::BPF_LD | macros::BPF_H | macros::BPF_ABS, 12),
                       macros::BPF_JUMP(macros::BPF_JMP | macros::BPF_JEQ | macros::BPF_K, 0x0800, 0, 1),
                       macros::BPF_STMT(macros::BPF_RET | macros::BPF_K, 100),
                       macros::BPF_STMT(macros::BPF_RET | macros::BPF_K, 0)};
    const bpf_program by_hand{4, code};
    expect(eq(pcap_offline_filter(&by_hand, &header, dns.data()), 100));
}};

UTest libpcap_file{"packets written to a capture file are read back", tag{"libpcap"}, [] {
    const std::string path = (std::filesystem::temp_directory_path()
                              / ("mwrap-libpcap-" + std::to_string(getpid()) + ".pcap")).string();
    const auto dns = udp_packet(53), web = udp_packet(80);
    {
        pcap_t* handle = pcap_open_dead(macros::DLT_EN10MB, 65535);
        pcap_dumper_t* dumper = pcap_dump_open(handle, path.c_str());
        expect(fatal(dumper != nullptr));
        const pcap_pkthdr first = header_of(dns.size(), 1000), second = header_of(web.size(), 1001);
        pcap_dump(reinterpret_cast<u_char*>(dumper), &first, dns.data());
        pcap_dump(reinterpret_cast<u_char*>(dumper), &second, web.data());
        expect(eq(pcap_dump_flush(dumper), 0));
        pcap_dump_close(dumper);
        pcap_close(handle);
    }
    char errbuf[macros::PCAP_ERRBUF_SIZE]{};
    pcap_t* handle = pcap_open_offline(path.c_str(), errbuf);
    expect(fatal(handle != nullptr)) << errbuf;
    expect(eq(pcap_datalink(handle), macros::DLT_EN10MB));
    expect(eq(pcap_major_version(handle), macros::PCAP_VERSION_MAJOR));

    pcap_pkthdr* header = nullptr;
    const u_char* data = nullptr;
    expect(fatal(eq(pcap_next_ex(handle, &header, &data), 1)));
    expect(eq(header->ts.tv_sec, 1000));
    expect(eq(header->len, 42u));
    expect(std::memcmp(data, dns.data(), dns.size()) == 0);
    expect(fatal(eq(pcap_next_ex(handle, &header, &data), 1)));
    expect(std::memcmp(data, web.data(), web.size()) == 0);
    expect(eq(pcap_next_ex(handle, &header, &data), macros::PCAP_ERROR_BREAK));  // the end of the file
    pcap_close(handle);

    // The same file through a filter: the DNS packet alone.
    handle = pcap_open_offline(path.c_str(), errbuf);
    bpf_program program{};
    pcap_compile(handle, &program, "port 53", 1, macros::PCAP_NETMASK_UNKNOWN);
    expect(eq(pcap_setfilter(handle, &program), 0));
    int count = 0;
    pcap_loop(handle, -1, [](u_char* user, const pcap_pkthdr*, const u_char*) {
        ++*reinterpret_cast<int*>(user);
    }, reinterpret_cast<u_char*>(&count));
    expect(eq(count, 1));
    pcap_freecode(&program);
    pcap_close(handle);
    unlink(path.c_str());
}};

UTest libpcap_names{"versions, data link names and missing devices", tag{"libpcap"}, [] {
    expect(contains(std::string(pcap_lib_version()), "1.11.1"));
    const pcap_4_byte_aligned_uint64 aligned{{0x01020304u, 0x01020304u}};  // the same in either byte order
    expect(eq(mcpplibs::mwrap::libpcap::pcap_4_byte_aligned_uint64_val(aligned), 0x0102030401020304ull));
    expect(eq(pcap_datalink_name_to_val("EN10MB"), macros::DLT_EN10MB));
    expect(eq(std::string(pcap_datalink_val_to_name(macros::DLT_RAW)), std::string("RAW")));
    expect(!std::string(pcap_statustostr(macros::PCAP_ERROR_PERM_DENIED)).empty());
    char errbuf[macros::PCAP_ERRBUF_SIZE]{};
    expect(pcap_open_live("mwrap-no-such-device", 65535, 0, 10, errbuf) == nullptr);
    expect(!std::string(errbuf).empty());
    expect(pcap_open_offline("/mwrap/no/such/file.pcap", errbuf) == nullptr);
    expect(!std::string(errbuf).empty());
    pcap_if_t* devices = nullptr;
    if (pcap_findalldevs(&devices, errbuf) == 0) pcap_freealldevs(devices);
    else expect(!std::string(errbuf).empty());
}};
