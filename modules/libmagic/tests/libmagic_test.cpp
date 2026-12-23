// The deployed database names files and buffers; a magic file of the test's own is loaded, compiled and
// loaded again from memory.
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <string>
#include <string_view>
#include <vector>
#include <unistd.h>
#if defined(__APPLE__)
#include <mach-o/dyld.h>
#endif

import mcpplibs.mwrap.libmagic;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libmagic::macros;

static_assert(MAGIC_VERSION == 548);
static_assert(MAGIC_MIME == (MAGIC_MIME_TYPE | MAGIC_MIME_ENCODING));

namespace {
namespace fs = std::filesystem;

fs::path program() {
#if defined(__APPLE__)
    char path[4096];
    std::uint32_t size = sizeof path;
    _NSGetExecutablePath(path, &size);
    return fs::canonical(path);
#else
    return fs::canonical("/proc/self/exe");
#endif
}

// A handle on the database that compat.libmagic deploys beside every program.
struct Magic {
    magic_t cookie;
    explicit Magic(int flags) : cookie(magic_open(flags)) {
        expect(fatal(cookie != nullptr));
        const std::string database = (program().parent_path() / "magic.d").string();
        expect(fatal(eq(magic_load(cookie, database.c_str()), 0))) << error();
    }
    ~Magic() { magic_close(cookie); }
    std::string error() const { return magic_error(cookie) ? magic_error(cookie) : ""; }
    std::string of(const void* data, std::size_t size) const {
        const char* found = magic_buffer(cookie, data, size);
        return found ? found : "error: " + error();
    }
    std::string of(std::string_view data) const { return of(data.data(), data.size()); }
};
}  // namespace

UTest database{"the deployed database names common formats", tag{"libmagic"}, [] {
    const Magic mime(MAGIC_MIME_TYPE);
    const std::string_view png{"\x89PNG\r\n\x1a\n\0\0\0\x0dIHDR\0\0\0\x01\0\0\0\x01\x08\x06\0\0\0", 29};
    expect(eq(mime.of(png), std::string("image/png")));
    expect(eq(mime.of("%PDF-1.7\n1 0 obj\n<<>>\nendobj\n"), std::string("application/pdf")));
    expect(eq(mime.of("<!DOCTYPE html>\n<html><body></body></html>\n"), std::string("text/html")));
    expect(eq(mime.of("#!/bin/sh\necho hello\n"), std::string("text/x-shellscript")));
    expect(eq(mime.of("{\"name\": [1, 2, 3]}\n"), std::string("application/json")));

    const Magic words(MAGIC_NONE);
    expect(words.of(png).starts_with("PNG image data, 1 x 1"));
    const Magic encoding(MAGIC_MIME_ENCODING);
    expect(eq(encoding.of("na\xc3\xafve caf\xc3\xa9\n"), std::string("utf-8")));
    expect(eq(encoding.of("plain\n"), std::string("us-ascii")));
}};

UTest files{"a file is named by its content, the running program among them", tag{"libmagic"}, [] {
    const Magic mime(MAGIC_MIME_TYPE);
    const std::string self = program().string();
    const char* found = magic_file(mime.cookie, self.c_str());
    expect(fatal(found != nullptr)) << mime.error();
    const std::string_view type{found};
    expect(type.find("executable") != std::string_view::npos ||
           type.find("binary") != std::string_view::npos) << found;
}};

UTest compressed{"compressed data is looked into with zlib, bzip2, xz and zstd", tag{"libmagic"}, [] {
    // "hello mwrap\n" under each of the four.
    const std::vector<unsigned char> gzip{
        0x1f, 0x8b, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0xff, 0xcb, 0x48, 0xcd, 0xc9, 0xc9, 0x57,
        0xc8, 0x2d, 0x2f, 0x4a, 0x2c, 0xe0, 0x02, 0x00, 0x95, 0x82, 0xa3, 0x7b, 0x0c, 0x00, 0x00, 0x00};
    const std::vector<unsigned char> bzip2{
        0x42, 0x5a, 0x68, 0x39, 0x31, 0x41, 0x59, 0x26, 0x53, 0x59, 0x88, 0x8c, 0x9a, 0x22, 0x00, 0x00,
        0x02, 0x51, 0x80, 0x00, 0x10, 0x40, 0x00, 0x22, 0x46, 0xd0, 0x80, 0x20, 0x00, 0x31, 0x00, 0xd3,
        0x4d, 0x04, 0x00, 0xc9, 0xa1, 0x3c, 0x2c, 0x11, 0x05, 0x2f, 0x17, 0x72, 0x45, 0x38, 0x50, 0x90,
        0x88, 0x8c, 0x9a, 0x22};
    const std::vector<unsigned char> xz{
        0xfd, 0x37, 0x7a, 0x58, 0x5a, 0x00, 0x00, 0x04, 0xe6, 0xd6, 0xb4, 0x46, 0x02, 0x00, 0x21, 0x01,
        0x16, 0x00, 0x00, 0x00, 0x74, 0x2f, 0xe5, 0xa3, 0x01, 0x00, 0x0b, 0x68, 0x65, 0x6c, 0x6c, 0x6f,
        0x20, 0x6d, 0x77, 0x72, 0x61, 0x70, 0x0a, 0x00, 0xa7, 0x7c, 0xe7, 0xc1, 0x07, 0xe5, 0x92, 0xc4,
        0x00, 0x01, 0x24, 0x0c, 0xa6, 0x18, 0xd8, 0xd8, 0x1f, 0xb6, 0xf3, 0x7d, 0x01, 0x00, 0x00, 0x00,
        0x00, 0x04, 0x59, 0x5a};
    const std::vector<unsigned char> zstd{
        0x28, 0xb5, 0x2f, 0xfd, 0x04, 0x58, 0x61, 0x00, 0x00, 0x68, 0x65, 0x6c, 0x6c, 0x6f, 0x20, 0x6d,
        0x77, 0x72, 0x61, 0x70, 0x0a, 0x1d, 0x90, 0x4a, 0x1a};
    // The linked libraries do it: with no program to be found on PATH, the answer is the same.
    setenv("PATH", "/no-such-directory", 1);
    const Magic inside(MAGIC_MIME_TYPE | MAGIC_COMPRESS);
    for (const auto* sample : {&gzip, &bzip2, &xz, &zstd}) {
        const std::string found = inside.of(sample->data(), sample->size());
        expect(found.starts_with("text/plain")) << found;
    }
    const Magic outside(MAGIC_MIME_TYPE);
    expect(eq(outside.of(gzip.data(), gzip.size()), std::string("application/gzip")));
    expect(eq(outside.of(zstd.data(), zstd.size()), std::string("application/zstd")));
}};

UTest own_magic{"a magic file of one's own, compiled and loaded from memory", tag{"libmagic"}, [] {
    // magic_compile writes <name>.mgc into the current directory.
    const std::string name = "mwrap-libmagic-test.magic";
    std::ofstream(name) << "0\tstring\tMWRAP\tmwrap test data\n!:mime\tapplication/x-mwrap\n";
    magic_t cookie = magic_open(MAGIC_MIME_TYPE);
    expect(fatal(cookie != nullptr));
    expect(fatal(eq(magic_load(cookie, name.c_str()), 0)));
    expect(eq(std::string_view{magic_buffer(cookie, "MWRAP1", 6)}, std::string_view{"application/x-mwrap"}));
    expect(eq(magic_compile(cookie, name.c_str()), 0));
    magic_close(cookie);

    std::ifstream file(name + ".mgc", std::ios::binary);
    std::string compiled{std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()};
    expect(fatal(!compiled.empty()));
    void* buffers[] = {compiled.data()};
    std::size_t sizes[] = {compiled.size()};
    cookie = magic_open(MAGIC_NONE);
    expect(fatal(eq(magic_load_buffers(cookie, buffers, sizes, 1), 0)));
    expect(eq(std::string_view{magic_buffer(cookie, "MWRAP1", 6)}, std::string_view{"mwrap test data"}));
    magic_close(cookie);
    fs::remove(name);
    fs::remove(name + ".mgc");
}};

UTest errors{"parameters, the version and a database that is not there", tag{"libmagic"}, [] {
    expect(eq(magic_version(), MAGIC_VERSION));
    magic_t cookie = magic_open(MAGIC_NONE);
    expect(fatal(cookie != nullptr));
    expect(eq(magic_load(cookie, "no-such-directory/magic"), -1));
    expect(magic_error(cookie) != nullptr);
    std::size_t limit = 4096;
    expect(eq(magic_setparam(cookie, MAGIC_PARAM_BYTES_MAX, &limit), 0));
    limit = 0;
    expect(eq(magic_getparam(cookie, MAGIC_PARAM_BYTES_MAX, &limit), 0));
    expect(eq(limit, std::size_t{4096}));
    expect(eq(magic_setflags(cookie, MAGIC_MIME), 0));
    expect(eq(magic_getflags(cookie), MAGIC_MIME));
    magic_close(cookie);
}};
