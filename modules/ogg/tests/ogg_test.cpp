// libogg through the module: the bit packer's bytes, and packets framed into pages and read back.
#include <algorithm>
#include <cstring>
#include <string>
#include <vector>

import mcpplibs.mwrap.ogg;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::ogg::macros;

static_assert(sizeof(ogg_int16_t) == 2 && sizeof(ogg_uint32_t) == 4 && sizeof(ogg_int64_t) == 8);

namespace {
std::string packed_bytes(oggpack_buffer& buffer, long bytes) {
    return std::string(reinterpret_cast<const char*>(oggpack_get_buffer(&buffer)), static_cast<std::size_t>(bytes));
}

// Three packets; the second is longer than a page holds, so it is continued over pages.
std::vector<std::string> packets() {
    std::string large(100000, '\0');
    for (std::size_t i = 0; i < large.size(); ++i) large[i] = static_cast<char>(i * 31 % 251);
    return {"first packet", large, "last packet"};
}

std::string framed(int serial) {
    ogg_stream_state stream;
    expect(fatal(eq(ogg_stream_init(&stream, serial), 0)));
    std::string file;
    ogg_page page;
    const auto take = [&] {
        file.append(reinterpret_cast<const char*>(page.header), static_cast<std::size_t>(page.header_len));
        file.append(reinterpret_cast<const char*>(page.body), static_cast<std::size_t>(page.body_len));
    };
    std::vector<std::string> input = packets();
    for (std::size_t i = 0; i < input.size(); ++i) {
        ogg_packet packet{};
        packet.packet = reinterpret_cast<unsigned char*>(input[i].data());
        packet.bytes = static_cast<long>(input[i].size());
        packet.b_o_s = i == 0;
        packet.e_o_s = i + 1 == input.size();
        packet.granulepos = static_cast<ogg_int64_t>(i + 1) * 1000;
        packet.packetno = static_cast<ogg_int64_t>(i);
        expect(eq(ogg_stream_packetin(&stream, &packet), 0));
        while (ogg_stream_pageout(&stream, &page)) take();
    }
    while (ogg_stream_flush(&stream, &page)) take();
    ogg_stream_clear(&stream);
    return file;
}
}  // namespace

UTest bit_packer{"bits are packed least significant first, and most significant first with oggpackB", tag{"ogg"}, [] {
    oggpack_buffer low;
    oggpack_writeinit(&low);
    oggpack_write(&low, 0x5, 3);
    oggpack_write(&low, 0xABC, 12);
    expect(eq(oggpack_bits(&low), 15L));
    expect(eq(oggpack_bytes(&low), 2L));
    expect(eq(packed_bytes(low, 2), std::string("\xE5\x55", 2)));
    oggpack_buffer read;
    oggpack_readinit(&read, oggpack_get_buffer(&low), 2);
    expect(eq(oggpack_read(&read, 3), 0x5L));
    expect(eq(oggpack_read(&read, 12), 0xABCL));
    expect(eq(oggpack_read(&read, 8), -1L));  // past the end
    oggpack_writeclear(&low);

    oggpack_buffer high;
    oggpackB_writeinit(&high);
    oggpackB_write(&high, 0x5, 3);
    oggpackB_write(&high, 0xABC, 12);
    expect(eq(packed_bytes(high, 2), std::string("\xB5\x78", 2)));
    oggpackB_writeclear(&high);
}};

UTest round_trip{"packets framed into pages come back whole", tag{"ogg"}, [] {
    const std::string file = framed(0x1234);
    expect(fatal(ge(file.size(), std::size_t{100000})));
    expect(eq(file.substr(0, 4), std::string("OggS")));
    expect(eq(static_cast<int>(file[5]), 0x02));  // the first page is the beginning of the stream

    ogg_sync_state sync;
    ogg_sync_init(&sync);
    ogg_stream_state stream;
    ogg_stream_init(&stream, 0x1234);
    std::vector<std::string> output;
    std::vector<ogg_int64_t> granules;
    int pages = 0, continued = 0;
    bool ended = false;
    for (std::size_t at = 0; at < file.size(); at += 4096) {
        const std::size_t n = std::min<std::size_t>(4096, file.size() - at);
        char* room = ogg_sync_buffer(&sync, static_cast<long>(n));
        expect(fatal(room != nullptr));
        std::memcpy(room, file.data() + at, n);
        ogg_sync_wrote(&sync, static_cast<long>(n));
        ogg_page page;
        while (ogg_sync_pageout(&sync, &page) == 1) {
            ++pages;
            continued += ogg_page_continued(&page) != 0;
            ended = ogg_page_eos(&page) != 0;
            expect(eq(ogg_page_serialno(&page), 0x1234));
            expect(eq(ogg_page_pageno(&page), static_cast<long>(pages - 1)));
            expect(eq(ogg_stream_pagein(&stream, &page), 0));
            ogg_packet packet;
            while (ogg_stream_packetout(&stream, &packet) == 1) {
                output.emplace_back(reinterpret_cast<const char*>(packet.packet), static_cast<std::size_t>(packet.bytes));
                granules.push_back(packet.granulepos);
            }
        }
    }
    expect(gt(pages, 2));
    expect(gt(continued, 0));
    expect(ended);
    expect(fatal(eq(output.size(), std::size_t{3})));
    expect(output == packets());
    expect(eq(granules.back(), ogg_int64_t{3000}));
    ogg_stream_clear(&stream);
    ogg_sync_clear(&sync);
}};

UTest checksum{"a page with a changed byte is not accepted", tag{"ogg"}, [] {
    std::string file = framed(7);
    file[30] = static_cast<char>(file[30] ^ 0x20);  // in the body of the first page (28 bytes of header before it)
    ogg_sync_state sync;
    ogg_sync_init(&sync);
    char* room = ogg_sync_buffer(&sync, 200);
    std::memcpy(room, file.data(), 200);
    ogg_sync_wrote(&sync, 200);
    ogg_page page;
    expect(eq(ogg_sync_pageout(&sync, &page), -1));  // a hole: bytes were skipped
    ogg_sync_clear(&sync);
}};

UTest allocation{"ogg_packet_clear frees a packet allocated with _ogg_malloc", tag{"macros"}, [] {
    ogg_packet packet{};
    packet.packet = static_cast<unsigned char*>(macros::_ogg_calloc(4, 4));
    expect(fatal(packet.packet != nullptr));
    packet.packet = static_cast<unsigned char*>(macros::_ogg_realloc(packet.packet, 64));
    expect(fatal(packet.packet != nullptr));
    packet.bytes = 64;
    ogg_packet_clear(&packet);
    expect(packet.packet == nullptr);
    macros::_ogg_free(macros::_ogg_malloc(8));
}};
