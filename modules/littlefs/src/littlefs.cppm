// mcpplibs.mwrap.littlefs — littlefs, a filesystem over a block device that the program supplies, as a C++
// module. Every exported name is the upstream global of <lfs.h>, unchanged; the constants of the macros are
// in mcpplibs.mwrap.littlefs.macros, re-exported here. A program fills struct lfs_config with its read, prog,
// erase and sync callbacks, then calls lfs_format and lfs_mount.
module;
#include <lfs.h>

export module mcpplibs.mwrap.littlefs;

export import mcpplibs.mwrap.littlefs.macros;

// types
export using ::lfs;
export using ::lfs_attr;
export using ::lfs_block_t;
export using ::lfs_cache;
export using ::lfs_cache_t;
export using ::lfs_config;
export using ::lfs_dir;
export using ::lfs_dir_t;
export using ::lfs_error;
export using ::lfs_file;
export using ::lfs_file_config;
export using ::lfs_file_t;
export using ::lfs_fsinfo;
export using ::lfs_gstate;
export using ::lfs_gstate_t;
export using ::lfs_info;
export using ::lfs_mdir;
export using ::lfs_mdir_t;
export using ::lfs_off_t;
export using ::lfs_open_flags;
export using ::lfs_size_t;
export using ::lfs_soff_t;
export using ::lfs_ssize_t;
export using ::lfs_superblock;
export using ::lfs_superblock_t;
export using ::lfs_t;
export using ::lfs_type;
export using ::lfs_whence_flags;

// enumerators
export using ::LFS_ERR_BADF;
export using ::LFS_ERR_CORRUPT;
export using ::LFS_ERR_EXIST;
export using ::LFS_ERR_FBIG;
export using ::LFS_ERR_INVAL;
export using ::LFS_ERR_IO;
export using ::LFS_ERR_ISDIR;
export using ::LFS_ERR_NAMETOOLONG;
export using ::LFS_ERR_NOATTR;
export using ::LFS_ERR_NOENT;
export using ::LFS_ERR_NOMEM;
export using ::LFS_ERR_NOSPC;
export using ::LFS_ERR_NOTDIR;
export using ::LFS_ERR_NOTEMPTY;
export using ::LFS_ERR_OK;
export using ::LFS_FROM_MOVE;
export using ::LFS_FROM_NOOP;
export using ::LFS_FROM_USERATTRS;
export using ::LFS_F_DIRTY;
export using ::LFS_F_DUSTY;
export using ::LFS_F_ERRED;
export using ::LFS_F_INLINE;
export using ::LFS_F_READING;
export using ::LFS_F_WRITING;
export using ::LFS_O_APPEND;
export using ::LFS_O_CREAT;
export using ::LFS_O_EXCL;
export using ::LFS_O_RDONLY;
export using ::LFS_O_RDWR;
export using ::LFS_O_TRUNC;
export using ::LFS_O_WRONLY;
export using ::LFS_SEEK_CUR;
export using ::LFS_SEEK_END;
export using ::LFS_SEEK_SET;
export using ::LFS_TYPE_CCRC;
export using ::LFS_TYPE_CRC;
export using ::LFS_TYPE_CREATE;
export using ::LFS_TYPE_CTZSTRUCT;
export using ::LFS_TYPE_DELETE;
export using ::LFS_TYPE_DIR;
export using ::LFS_TYPE_DIRSTRUCT;
export using ::LFS_TYPE_FCRC;
export using ::LFS_TYPE_FROM;
export using ::LFS_TYPE_GLOBALS;
export using ::LFS_TYPE_HARDTAIL;
export using ::LFS_TYPE_INLINESTRUCT;
export using ::LFS_TYPE_MOVESTATE;
export using ::LFS_TYPE_NAME;
export using ::LFS_TYPE_REG;
export using ::LFS_TYPE_SOFTTAIL;
export using ::LFS_TYPE_SPLICE;
export using ::LFS_TYPE_STRUCT;
export using ::LFS_TYPE_SUPERBLOCK;
export using ::LFS_TYPE_TAIL;
export using ::LFS_TYPE_USERATTR;

// functions
export using ::lfs_crc;
export using ::lfs_dir_close;
export using ::lfs_dir_open;
export using ::lfs_dir_read;
export using ::lfs_dir_rewind;
export using ::lfs_dir_seek;
export using ::lfs_dir_tell;
export using ::lfs_file_close;
export using ::lfs_file_open;
export using ::lfs_file_opencfg;
export using ::lfs_file_read;
export using ::lfs_file_rewind;
export using ::lfs_file_seek;
export using ::lfs_file_size;
export using ::lfs_file_sync;
export using ::lfs_file_tell;
export using ::lfs_file_truncate;
export using ::lfs_file_write;
export using ::lfs_format;
export using ::lfs_fs_gc;
export using ::lfs_fs_grow;
export using ::lfs_fs_mkconsistent;
export using ::lfs_fs_size;
export using ::lfs_fs_stat;
export using ::lfs_fs_traverse;
export using ::lfs_getattr;
export using ::lfs_mkdir;
export using ::lfs_mount;
export using ::lfs_remove;
export using ::lfs_removeattr;
export using ::lfs_rename;
export using ::lfs_setattr;
export using ::lfs_stat;
export using ::lfs_unmount;
