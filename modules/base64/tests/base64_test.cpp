// RFC 4648 vectors, the codecs of this machine against the portable one, streams and errors.
#include <cstddef>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.base64;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::base64::macros;

static_assert(macros::BASE64_FORCE_PLAIN == 8 && macros::BASE64_FLAGS_ARCH_MASK == 511);

namespace {
std::string encode(std::string_view data, int flags = 0) {
    std::string out((data.size() + 2) / 3 * 4, '\0');
    std::size_t size = 0;
    base64_encode(data.data(), data.size(), out.data(), &size, flags);
    out.resize(size);
    return out;
}
std::string decode(std::string_view text, int flags, int& status) {
    std::string out(text.size() / 4 * 3 + 3, '\0');
    std::size_t size = 0;
    status = base64_decode(text.data(), text.size(), out.data(), &size, flags);
    out.resize(size);
    return out;
}
std::string bytes(std::size_t n) {
    std::string out(n, '\0');
    unsigned state = 2463534242u;
    for (char& c : out) {
        state ^= state << 13;
        state ^= state >> 17;
        state ^= state << 5;
        c = static_cast<char>(state);
    }
    return out;
}
// The SIMD codecs every CPU of the architecture runs; AVX and wider are left to the run-time choice.
std::vector<int> forced() {
    std::vector<int> flags{macros::BASE64_FORCE_PLAIN, 0};
#if defined(__x86_64__) || defined(_M_X64)
    flags.push_back(macros::BASE64_FORCE_SSSE3);
#elif defined(__aarch64__) || defined(_M_ARM64)
    flags.push_back(macros::BASE64_FORCE_NEON64);
#endif
    return flags;
}
}  // namespace

UTest vectors{"the vectors of RFC 4648", tag{"base64"}, [] {
    const std::pair<std::string_view, std::string_view> cases[] = {
        {"", ""}, {"f", "Zg=="}, {"fo", "Zm8="}, {"foo", "Zm9v"},
        {"foob", "Zm9vYg=="}, {"fooba", "Zm9vYmE="}, {"foobar", "Zm9vYmFy"}};
    for (const auto& [plain, coded] : cases) {
        expect(eq(encode(plain), std::string(coded)));
        int status = 0;
        expect(eq(decode(coded, 0, status), std::string(plain)));
        expect(eq(status, 1));
    }
}};

UTest codecs{"every codec that is forced gives what the portable one gives", tag{"base64"}, [] {
    for (std::size_t n : {1u, 47u, 48u, 255u, 4096u, 100003u}) {
        const std::string data = bytes(n);
        const std::string expected = encode(data, macros::BASE64_FORCE_PLAIN);
        for (int flags : forced()) {
            expect(encode(data, flags) == expected) << "encode " << n << " flags " << flags;
            int status = 0;
            expect(decode(expected, flags, status) == data) << "decode " << n << " flags " << flags;
            expect(eq(status, 1)) << "a built codec (a stub answers -1), flags " << flags;
        }
    }
}};

UTest streams{"a stream in pieces", tag{"base64"}, [] {
    const std::string data = bytes(10000);
    base64_state state;
    base64_stream_encode_init(&state, 0);
    std::string coded(data.size() * 2, '\0');
    std::size_t used = 0, produced = 0;
    for (std::size_t at = 0; at < data.size(); at += 7) {
        base64_stream_encode(&state, data.data() + at, std::min<std::size_t>(7, data.size() - at),
                             coded.data() + used, &produced);
        used += produced;
    }
    base64_stream_encode_final(&state, coded.data() + used, &produced);
    coded.resize(used + produced);
    expect(coded == encode(data));

    base64_stream_decode_init(&state, 0);
    std::string back(coded.size(), '\0');
    used = 0;
    for (std::size_t at = 0; at < coded.size(); at += 13) {
        expect(fatal(eq(base64_stream_decode(&state, coded.data() + at, std::min<std::size_t>(13, coded.size() - at),
                                             back.data() + used, &produced), 1)));
        used += produced;
    }
    back.resize(used);
    expect(back == data);
}};

UTest errors{"a character outside the alphabet is an error", tag{"base64"}, [] {
    int status = 1;
    decode("Zm9v!mFy", 0, status);
    expect(eq(status, 0));
    std::string long_input = encode(bytes(3000));
    long_input[1001] = '*';
    decode(long_input, 0, status);
    expect(eq(status, 0));
}};
