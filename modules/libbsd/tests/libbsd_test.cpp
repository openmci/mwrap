// libbsd through the module: the string and number functions, vis, the sorts, the program name, the MD5 of
// libmd, a stream of functions, pidfiles and the computing macros.
#include <cerrno>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <string_view>
#include <unistd.h>

import std;
import mcpplibs.mwrap.libbsd;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libbsd::macros;
namespace bsd = mcpplibs::mwrap::libbsd;

static_assert(VIS_OCTAL == 1 && HN_AUTOSCALE == 0x20 && MD5_DIGEST_LENGTH == 16);

UTest strings{"strlcpy and strlcat report the length they wanted", tag{"libbsd"}, [] {
    char buffer[8];
    expect(eq(strlcpy(buffer, "abcdefghij", sizeof buffer), std::size_t{10}));
    expect(eq(std::string_view{buffer}, "abcdefg"));
    expect(eq(strlcpy(buffer, "ab", sizeof buffer), std::size_t{2}));
    expect(eq(strlcat(buffer, "cdefghij", sizeof buffer), std::size_t{10}));
    expect(eq(std::string_view{buffer}, "abcdefg"));
    expect(strnstr("haystack", "stack", 8) != nullptr);
    expect(strnstr("haystack", "stack", 5) == nullptr);
}};

UTest numbers{"strtonum, humanize_number and expand_number", tag{"libbsd"}, [] {
    const char* error = nullptr;
    expect(eq(strtonum("42", 0, 100, &error), 42ll));
    expect(error == nullptr);
    expect(eq(strtonum("420", 0, 100, &error), 0ll));
    expect(fatal(error != nullptr));
    expect(eq(std::string_view{error}, "too large"));
    int status = 0;
    expect(eq(strtoi("12x", nullptr, 10, 0, 100, &status), std::intmax_t{12}));
    expect(eq(status, ENOTSUP));
    char human[7];
    expect(humanize_number(human, sizeof human, 1536 * 1024, "B", HN_AUTOSCALE, HN_DECIMAL) > 0);
    expect(eq(std::string_view{human}, "1.5 MB"));
    std::uint64_t bytes = 0;
    expect(eq(expand_number("4K", &bytes), 0));
    expect(eq(bytes, std::uint64_t{4096}));
}};

UTest modes{"strmode and setmode read permissions", tag{"libbsd"}, [] {
    char mode[12];
    strmode(0100644, mode);
    expect(eq(std::string_view{mode}, "-rw-r--r-- "));
    void* set = setmode("u+x,go-r");
    expect(fatal(set != nullptr));
    expect(eq(getmode(set, 0644) & 0777, 0700u));
    std::free(set);
}};

UTest visual{"vis encodes and unvis decodes", tag{"libbsd"}, [] {
    char encoded[64], decoded[64];
    const int length = strvis(encoded, "a\tb\n\x01", VIS_CSTYLE | VIS_WHITE);
    expect(eq(std::string_view{encoded, static_cast<std::size_t>(length)}, "a\\tb\\n\\^A"));
    expect(eq(strunvis(decoded, encoded), 5));
    expect(eq(std::string_view{decoded}, "a\tb\n\x01"));
}};

UTest sorting{"the BSD sorts", tag{"libbsd"}, [] {
    const auto compare = [](const void* a, const void* b) {
        return *static_cast<const int*>(a) - *static_cast<const int*>(b);
    };
    int heap[] = {5, 1, 4, 2, 3}, merge[] = {5, 1, 4, 2, 3};
    expect(eq(heapsort(heap, 5, sizeof(int), compare), 0));
    expect(eq(mergesort(merge, 5, sizeof(int), compare), 0));
    expect(std::ranges::equal(heap, merge));
    expect(std::ranges::is_sorted(heap));
    const unsigned char* words[] = {reinterpret_cast<const unsigned char*>("pear"),
                                    reinterpret_cast<const unsigned char*>("apple")};
    expect(eq(radixsort(words, 2, nullptr, 0), 0));
    expect(eq(std::string_view{reinterpret_cast<const char*>(words[0])}, "apple"));
    StringList* list = sl_init();
    char one[] = "one";
    expect(eq(sl_add(list, one), 0));
    expect(sl_find(list, "one") != nullptr);
    sl_free(list, 0);
}};

UTest process{"the program name, random numbers and overflow-checked memory", tag{"libbsd"}, [] {
    setprogname("renamed");
    expect(eq(std::string_view{getprogname()}, "renamed"));
    for (int i = 0; i < 100; ++i) expect(lt(arc4random_uniform(7), 7u));
    expect(reallocarray(nullptr, SIZE_MAX / 2, 4) == nullptr);
    void* p = recallocarray(nullptr, 0, 4, 8);
    expect(fatal(p != nullptr));
    expect(eq(static_cast<int>(static_cast<char*>(p)[31]), 0));
    freezero(p, 32);
}};

UTest digest{"libmd's MD5 of abc", tag{"libbsd"}, [] {
    char hex[MD5_DIGEST_STRING_LENGTH];
    MD5Data(reinterpret_cast<const std::uint8_t*>("abc"), 3, hex);
    expect(eq(std::string_view{hex}, "900150983cd24fb0d6963f7d28e17f72"));
}};

UTest files{"a pidfile, a locked file and lines of a stream", tag{"libbsd"}, [] {
    char directory[] = "/tmp/mwrap-libbsd-XXXXXX";
    expect(fatal(::mkdtemp(directory) != nullptr));
    const std::string pid = std::string(directory) + "/pid";
    pidfh* handle = pidfile_open(pid.c_str(), 0600, nullptr);
    expect(fatal(handle != nullptr));
    expect(eq(pidfile_write(handle), 0));
    std::FILE* stream = std::fopen(pid.c_str(), "r");
    expect(fatal(stream != nullptr));
    std::size_t size = 0;
    const char* line = fgetln(stream, &size);
    expect(fatal(line != nullptr));
    expect(eq(std::string(line, size), std::to_string(::getpid())));
    std::fclose(stream);
    expect(eq(pidfile_remove(handle), 0));
    expect(eq(::rmdir(directory), 0));

    char text[] = "one \\\ntwo\nthree # comment\n";
    std::FILE* memory = ::fmemopen(text, sizeof text - 1, "r");
    char* first = fparseln(memory, nullptr, nullptr, nullptr, 0);
    expect(fatal(first != nullptr));
    expect(eq(std::string_view{first}, "one two"));
    std::free(first);
    std::fclose(memory);
}};

UTest functions_stream{"funopen makes a stream of functions", tag{"libbsd"}, [] {
    std::string seen;
    std::FILE* out = fwopen(&seen, [](void* cookie, const char* data, int n) {
        static_cast<std::string*>(cookie)->append(data, static_cast<std::size_t>(n));
        return n;
    });
    expect(fatal(out != nullptr));
    std::fputs("through funopen", out);
    std::fclose(out);
    expect(eq(seen, std::string("through funopen")));
}};

UTest computing{"the computing macros and the endian adapters", tag{"libbsd"}, [] {
    timespec a{1, 800000000}, b{2, 300000000}, sum{};
    timespecadd(&a, &b, &sum);
    expect(eq(sum.tv_sec, 4));
    expect(eq(sum.tv_nsec, 100000000));
    expect(timespecisset(&sum));
    bitstr_t* bits = bit_alloc(32);
    bit_nset(bits, 3, 9);
    expect(bit_test(bits, 9));
    expect(!bit_test(bits, 10));
    int first = -2;
    bit_ffs(bits, 32, &first);
    expect(eq(first, 3));
    std::free(bits);
    const unsigned char big[4] = {0x12, 0x34, 0x56, 0x78};
    expect(eq(bsd::be32dec(big), 0x12345678u));
    expect(eq(bsd::le32dec(big), 0x78563412u));
    unsigned char out[2];
    bsd::be16enc(out, 0xabcd);
    expect(eq(static_cast<int>(out[0]), 0xab));
    expect(ICMP_INFOTYPE(ICMP_ECHO));
}};
