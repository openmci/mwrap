// compat.littlefs through its header: a file written over a block device in memory is read back.
#include <cstring>
#include <lfs.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
std::vector<unsigned char> flash(512 * 32, 0xff);
unsigned char* at(lfs_block_t block, lfs_off_t off) { return flash.data() + block * 512 + off; }
}  // namespace

UTest header_api{"compat.littlefs keeps a file", tag{"compat"}, [] {
    lfs_config config{};
    config.read = [](const lfs_config*, lfs_block_t b, lfs_off_t o, void* out, lfs_size_t n) {
        std::memcpy(out, at(b, o), n);
        return 0;
    };
    config.prog = [](const lfs_config*, lfs_block_t b, lfs_off_t o, const void* in, lfs_size_t n) {
        std::memcpy(at(b, o), in, n);
        return 0;
    };
    config.erase = [](const lfs_config*, lfs_block_t b) {
        std::memset(at(b, 0), 0xff, 512);
        return 0;
    };
    config.sync = [](const lfs_config*) { return 0; };
    config.read_size = config.prog_size = 16;
    config.block_size = 512;
    config.block_count = 32;
    config.cache_size = 64;
    config.lookahead_size = 16;
    config.block_cycles = 500;

    lfs_t fs;
    expect(fatal(eq(lfs_format(&fs, &config), 0)));
    expect(fatal(eq(lfs_mount(&fs, &config), 0)));
    lfs_file_t file;
    expect(fatal(eq(lfs_file_open(&fs, &file, "f", LFS_O_RDWR | LFS_O_CREAT), 0)));
    expect(eq(lfs_file_write(&fs, &file, "hello", 5), 5));
    expect(eq(lfs_file_rewind(&fs, &file), 0));
    char back[5]{};
    expect(eq(lfs_file_read(&fs, &file, back, 5), 5));
    expect(std::memcmp(back, "hello", 5) == 0);
    lfs_file_close(&fs, &file);
    lfs_unmount(&fs);
}};
