// A filesystem over a block device in memory, through the module.
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.littlefs;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::littlefs::macros;

static_assert(macros::LFS_VERSION_MAJOR == 2 && macros::LFS_VERSION_MINOR == 11);

namespace {
constexpr lfs_size_t block_size = 512;

// A block device in memory with the rules of flash: a block is erased (all ones) before it is programmed.
struct Device {
    std::vector<std::uint8_t> bytes;
    lfs_config config{};

    static std::uint8_t* at(const lfs_config* c, lfs_block_t block, lfs_off_t off) {
        return static_cast<Device*>(c->context)->bytes.data() + block * block_size + off;
    }

    explicit Device(lfs_size_t blocks) : bytes(blocks * block_size, 0xff) {
        config.context = this;
        config.read = [](const lfs_config* c, lfs_block_t block, lfs_off_t off, void* out, lfs_size_t n) {
            std::memcpy(out, at(c, block, off), n);
            return 0;
        };
        config.prog = [](const lfs_config* c, lfs_block_t block, lfs_off_t off, const void* in, lfs_size_t n) {
            std::memcpy(at(c, block, off), in, n);
            return 0;
        };
        config.erase = [](const lfs_config* c, lfs_block_t block) {
            std::memset(at(c, block, 0), 0xff, block_size);
            return 0;
        };
        config.sync = [](const lfs_config*) { return 0; };
        config.read_size = 16;
        config.prog_size = 16;
        config.block_size = block_size;
        config.block_count = blocks;
        config.cache_size = 64;
        config.lookahead_size = 16;
        config.block_cycles = 500;
    }
    Device(const Device&) = delete;
};

int write_file(lfs_t& fs, const char* path, std::string_view text) {
    lfs_file_t file;
    int err = lfs_file_open(&fs, &file, path, LFS_O_WRONLY | LFS_O_CREAT | LFS_O_TRUNC);
    if (err < 0) return err;
    const lfs_ssize_t written = lfs_file_write(&fs, &file, text.data(), text.size());
    err = lfs_file_close(&fs, &file);
    return written < 0 ? written : err;
}

std::string read_file(lfs_t& fs, const char* path) {
    lfs_file_t file;
    if (lfs_file_open(&fs, &file, path, LFS_O_RDONLY) < 0) return "<cannot open>";
    std::string text(static_cast<std::size_t>(lfs_file_size(&fs, &file)), '\0');
    lfs_file_read(&fs, &file, text.data(), text.size());
    lfs_file_close(&fs, &file);
    return text;
}
}  // namespace

UTest files{"files are written, read, sought, truncated and kept across a remount", tag{"api"}, [] {
    Device device{128};
    lfs_t fs;
    expect(eq(lfs_mount(&fs, &device.config), static_cast<int>(LFS_ERR_CORRUPT)));  // nothing formatted yet
    expect(fatal(eq(lfs_format(&fs, &device.config), 0)));
    expect(fatal(eq(lfs_mount(&fs, &device.config), 0)));

    std::string text;
    for (int i = 0; i < 200; ++i) text += "line " + std::to_string(i) + "\n";  // more than one block
    expect(fatal(eq(write_file(fs, "log.txt", text), 0)));
    expect(read_file(fs, "log.txt") == text);

    lfs_file_t file;
    expect(fatal(eq(lfs_file_open(&fs, &file, "log.txt", LFS_O_RDWR), 0)));
    expect(eq(lfs_file_seek(&fs, &file, 7, LFS_SEEK_SET), 7));
    char piece[6]{};
    expect(eq(lfs_file_read(&fs, &file, piece, 6), 6));
    expect(std::string_view(piece, 6) == std::string_view("line 1"));
    expect(eq(lfs_file_tell(&fs, &file), 13));
    expect(eq(lfs_file_truncate(&fs, &file, 7), 0));
    expect(eq(lfs_file_rewind(&fs, &file), 0));
    expect(eq(lfs_file_size(&fs, &file), 7));
    expect(eq(lfs_file_close(&fs, &file), 0));

    expect(eq(lfs_unmount(&fs), 0));
    expect(fatal(eq(lfs_mount(&fs, &device.config), 0)));
    expect(read_file(fs, "log.txt") == "line 0\n");
    lfs_unmount(&fs);
}};

UTest directories{"directories, rename, remove, attributes and errors", tag{"api"}, [] {
    Device device{128};
    lfs_t fs;
    lfs_format(&fs, &device.config);
    expect(fatal(eq(lfs_mount(&fs, &device.config), 0)));
    expect(eq(lfs_mkdir(&fs, "d"), 0));
    expect(eq(lfs_mkdir(&fs, "d"), static_cast<int>(LFS_ERR_EXIST)));
    expect(eq(write_file(fs, "d/a", "alpha"), 0));
    expect(eq(write_file(fs, "d/b", "beta"), 0));
    expect(eq(lfs_remove(&fs, "d"), static_cast<int>(LFS_ERR_NOTEMPTY)));
    expect(eq(lfs_rename(&fs, "d/b", "d/c"), 0));

    lfs_dir_t dir;
    expect(fatal(eq(lfs_dir_open(&fs, &dir, "d"), 0)));
    std::string listing;
    lfs_info info;
    while (lfs_dir_read(&fs, &dir, &info) > 0) listing += std::string(info.name) + ";";
    expect(listing == ".;..;a;c;");
    expect(eq(lfs_dir_close(&fs, &dir), 0));

    expect(eq(lfs_stat(&fs, "d/a", &info), 0));
    expect(eq(static_cast<int>(info.type), static_cast<int>(LFS_TYPE_REG)));
    expect(eq(info.size, 5u));

    const std::uint32_t mode = 0644;
    std::uint32_t back = 0;
    expect(eq(lfs_setattr(&fs, "d/a", 'm', &mode, sizeof mode), 0));
    expect(eq(lfs_getattr(&fs, "d/a", 'm', &back, sizeof back), 4));
    expect(eq(back, mode));
    expect(eq(lfs_removeattr(&fs, "d/a", 'm'), 0));
    expect(eq(lfs_getattr(&fs, "d/a", 'm', &back, sizeof back), static_cast<int>(LFS_ERR_NOATTR)));

    expect(eq(lfs_remove(&fs, "d/a"), 0));
    expect(eq(lfs_stat(&fs, "d/a", &info), static_cast<int>(LFS_ERR_NOENT)));
    lfs_unmount(&fs);
}};

UTest power_loss{"a change not yet synced is absent after a loss of power", tag{"api"}, [] {
    Device device{64};
    lfs_t fs;
    lfs_format(&fs, &device.config);
    expect(fatal(eq(lfs_mount(&fs, &device.config), 0)));
    expect(eq(write_file(fs, "config", "old settings"), 0));

    lfs_file_t file;
    expect(fatal(eq(lfs_file_open(&fs, &file, "config", LFS_O_WRONLY | LFS_O_TRUNC), 0)));
    expect(eq(lfs_file_write(&fs, &file, "new", 3), 3));
    // The power goes here: the storage is copied as it is, without a sync or a close.
    Device after{64};
    after.bytes = device.bytes;
    lfs_t recovered;
    expect(fatal(eq(lfs_mount(&recovered, &after.config), 0)));
    expect(read_file(recovered, "config") == "old settings");
    lfs_unmount(&recovered);

    expect(eq(lfs_file_close(&fs, &file), 0));
    expect(read_file(fs, "config") == "new");
    lfs_unmount(&fs);
}};

UTest space{"a full device reports it, and a grown one has room again", tag{"api"}, [] {
    Device device{64};
    lfs_t fs;
    lfs_config small = device.config;
    small.block_count = 16;
    lfs_format(&fs, &small);
    expect(fatal(eq(lfs_mount(&fs, &small), 0)));
    const std::string big(12 * 1024, 'x');
    expect(eq(write_file(fs, "big", big), static_cast<int>(LFS_ERR_NOSPC)));

    expect(eq(lfs_fs_grow(&fs, 64), 0));
    lfs_fsinfo fsinfo;
    expect(eq(lfs_fs_stat(&fs, &fsinfo), 0));
    expect(eq(fsinfo.block_count, 64u));
    expect(eq(write_file(fs, "big", big), 0));
    expect(gt(lfs_fs_size(&fs), 20));

    int used = 0;
    expect(eq(lfs_fs_traverse(&fs, [](void* n, lfs_block_t) { ++*static_cast<int*>(n); return 0; }, &used), 0));
    expect(gt(used, 20));
    expect(eq(lfs_fs_gc(&fs), 0));
    expect(eq(lfs_crc(0xffffffff, "123456789", 9) ^ 0xffffffff, 0xcbf43926u));  // the CRC-32 check value
    expect(eq(lfs_fs_mkconsistent(&fs), 0));
    lfs_unmount(&fs);
}};
