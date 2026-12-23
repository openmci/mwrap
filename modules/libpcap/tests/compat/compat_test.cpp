#include <pcap.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libpcap compiles a filter and runs it", tag{"compat"}, [] {
    expect(contains(std::string_view{pcap_lib_version()}, "1.11.1"));
    pcap_t* handle = pcap_open_dead(DLT_EN10MB, 65535);
    expect(fatal(handle != nullptr));
    bpf_program program{};
    expect(fatal(eq(pcap_compile(handle, &program, "udp port 53", 1, PCAP_NETMASK_UNKNOWN), 0)));
    expect(gt(program.bf_len, 0u));
    pcap_freecode(&program);
    pcap_close(handle);
}};
