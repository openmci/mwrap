// The QUIC transport without a TLS backend: packet headers, version negotiation and transport parameters.
#include <array>
#include <cstdint>
#include <cstring>
#include <string>

import mcpplibs.mwrap.ngtcp2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::ngtcp2::macros;

static_assert(macros::NGTCP2_PROTO_VER_V1 == 1 && macros::NGTCP2_VERSION_NUM == 0x011a00);
static_assert(macros::NGTCP2_DEFAULT_INITIAL_RTT == 333 * macros::NGTCP2_MILLISECONDS);
static_assert(macros::NGTCP2_MAX_CIDLEN == 20 && macros::NGTCP2_ERR_NOMEM == -501);

UTest version{"the library is the one the header names", tag{"ngtcp2"}, [] {
    expect(eq(std::string(ngtcp2_version(0)->version_str), std::string(macros::NGTCP2_VERSION)));
    expect(ngtcp2_err_is_fatal(macros::NGTCP2_ERR_NOMEM) != 0);
    expect(ngtcp2_err_is_fatal(macros::NGTCP2_ERR_PROTO) == 0);
}};

UTest header{"the connection IDs of RFC 9001's client Initial are read", tag{"ngtcp2"}, [] {
    std::array<std::uint8_t, 1200> packet{};
    const std::uint8_t start[] = {0xc0, 0x00, 0x00, 0x00, 0x01, 0x08, 0x83, 0x94, 0xc8, 0xf0, 0x3e, 0x51, 0x57, 0x08,
                                  0x00, 0x00, 0x44, 0x9e};
    std::memcpy(packet.data(), start, sizeof start);
    ngtcp2_version_cid found{};
    expect(fatal(eq(ngtcp2_pkt_decode_version_cid(&found, packet.data(), packet.size(), 0), 0)));
    expect(eq(found.version, 1u));
    expect(eq(found.dcidlen, std::size_t{8}));
    expect(eq(found.scidlen, std::size_t{0}));
    expect(found.dcid[0] == 0x83 && found.dcid[7] == 0x08);
}};

UTest negotiation{"a Version Negotiation packet is written and read back", tag{"ngtcp2"}, [] {
    const std::uint8_t dcid[] = {1, 2, 3, 4};
    const std::uint8_t scid[] = {5, 6};
    const std::uint32_t versions[] = {macros::NGTCP2_PROTO_VER_V1, macros::NGTCP2_PROTO_VER_V2};
    std::array<std::uint8_t, 256> packet{};
    const ngtcp2_ssize size = ngtcp2_pkt_write_version_negotiation(packet.data(), packet.size(), 0x2a, dcid, 4, scid, 2,
                                                                    versions, 2);
    expect(fatal(eq(size, ngtcp2_ssize{1 + 4 + 1 + 4 + 1 + 2 + 8})));
    ngtcp2_version_cid found{};
    expect(eq(ngtcp2_pkt_decode_version_cid(&found, packet.data(), static_cast<std::size_t>(size), 0), 0));
    expect(eq(found.version, 0u));
    expect(eq(found.dcidlen, std::size_t{4}));
    expect(eq(found.scidlen, std::size_t{2}));
}};

UTest parameters{"transport parameters are encoded and decoded", tag{"macros"}, [] {
    ngtcp2_transport_params sent;
    macros::ngtcp2_transport_params_default(&sent);
    expect(eq(sent.ack_delay_exponent, std::uint64_t{macros::NGTCP2_DEFAULT_ACK_DELAY_EXPONENT}));
    sent.initial_max_data = 1 << 20;
    sent.initial_max_streams_bidi = 7;
    sent.max_idle_timeout = 30 * macros::NGTCP2_SECONDS;
    std::array<std::uint8_t, 512> wire{};
    const ngtcp2_ssize size = macros::ngtcp2_transport_params_encode(wire.data(), wire.size(), &sent);
    expect(fatal(gt(size, ngtcp2_ssize{0})));
    ngtcp2_transport_params got{};
    expect(fatal(eq(macros::ngtcp2_transport_params_decode(&got, wire.data(), static_cast<std::size_t>(size)), 0)));
    expect(eq(got.initial_max_data, std::uint64_t{1 << 20}));
    expect(eq(got.initial_max_streams_bidi, std::uint64_t{7}));
    expect(eq(got.max_idle_timeout, ngtcp2_duration{30 * macros::NGTCP2_SECONDS}));
}};
