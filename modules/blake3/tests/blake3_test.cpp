// Official test vectors (test_vectors/test_vectors.json) through the module.
#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.blake3;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::blake3::macros;

static_assert(macros::BLAKE3_KEY_LEN == 32 && macros::BLAKE3_OUT_LEN == 32);

namespace {
using Digest = std::array<std::uint8_t, macros::BLAKE3_OUT_LEN>;

std::string hex(const Digest& digest) {
    std::string text;
    for (const std::uint8_t byte : digest) {
        text += "0123456789abcdef"[byte >> 4];
        text += "0123456789abcdef"[byte & 15];
    }
    return text;
}

// The input of the official vectors: the bytes 0, 1, ... 250, repeated.
std::vector<std::uint8_t> input(std::size_t size) {
    std::vector<std::uint8_t> data(size);
    for (std::size_t i = 0; i < size; ++i) data[i] = static_cast<std::uint8_t>(i % 251);
    return data;
}

std::string finish(const blake3_hasher& hasher) {
    Digest digest{};
    blake3_hasher_finalize(&hasher, digest.data(), digest.size());
    return hex(digest);
}
}  // namespace

UTest blake3_hash{"the hash of the empty input and of 1025 bytes", tag{"blake3"}, [] {
    blake3_hasher hasher;
    blake3_hasher_init(&hasher);
    expect(eq(finish(hasher), std::string("af1349b9f5f9a1a6a0404dea36dcc9499bcb25c9adc112b7cc9a93cae41f3262")));

    const auto data = input(1025);
    blake3_hasher_update(&hasher, data.data(), 1000);
    blake3_hasher_update(&hasher, data.data() + 1000, data.size() - 1000);
    expect(eq(finish(hasher), std::string("d00278ae47eb27b34faecf67b4fe263f82d5412916c1ffd97c8cb7fb814b8444")));

    blake3_hasher_reset(&hasher);
    expect(eq(finish(hasher), std::string("af1349b9f5f9a1a6a0404dea36dcc9499bcb25c9adc112b7cc9a93cae41f3262")));
}};

UTest blake3_modes{"keyed hashing and key derivation", tag{"blake3"}, [] {
    const auto data = input(1025);
    constexpr std::string_view key = "whats the Elvish word for friend";
    static_assert(key.size() == macros::BLAKE3_KEY_LEN);

    blake3_hasher hasher;
    blake3_hasher_init_keyed(&hasher, reinterpret_cast<const std::uint8_t*>(key.data()));
    blake3_hasher_update(&hasher, data.data(), data.size());
    expect(eq(finish(hasher), std::string("357dc55de0c7e382c900fd6e320acc04146be01db6a8ce7210b7189bd664ea69")));

    blake3_hasher_init_derive_key(&hasher, "BLAKE3 2019-12-27 16:29:52 test vectors context");
    blake3_hasher_update(&hasher, data.data(), data.size());
    expect(eq(finish(hasher), std::string("effaa245f065fbf82ac186839a249707c3bddf6d3fdda22d1b95a3c970379bcb")));
}};

UTest blake3_seek{"extended output is one stream", tag{"blake3"}, [] {
    blake3_hasher hasher;
    blake3_hasher_init(&hasher);
    blake3_hasher_update(&hasher, "mwrap", 5);
    std::array<std::uint8_t, 100> long_out{};
    std::array<std::uint8_t, 30> part{};
    blake3_hasher_finalize(&hasher, long_out.data(), long_out.size());
    blake3_hasher_finalize_seek(&hasher, 70, part.data(), part.size());
    for (std::size_t i = 0; i < part.size(); ++i) expect(eq(part[i], long_out[70 + i]));
    expect(eq(std::string(blake3_version()), std::string(macros::BLAKE3_VERSION_STRING)));
}};
