// mcpplibs.mwrap.libzip.macros — the macros of <zip.h> and <zipconf.h> that are values or computations,
// under their original names in mcpplibs::mwrap::libzip::macros (a named module cannot export a macro).
// ZIP_SOURCE_GET_ARGS takes a type and stays a macro, in <mwrap/libzip/macros.hpp>.
module;
#include <zip.h>
#include <zipconf.h>

namespace mwrap_libzip_capture {
inline constexpr auto value_LIBZIP_VERSION = (LIBZIP_VERSION);
inline constexpr auto value_LIBZIP_VERSION_MAJOR = (LIBZIP_VERSION_MAJOR);
inline constexpr auto value_LIBZIP_VERSION_MICRO = (LIBZIP_VERSION_MICRO);
inline constexpr auto value_LIBZIP_VERSION_MINOR = (LIBZIP_VERSION_MINOR);
inline constexpr auto value_ZIP_AFL_CREATE_OR_KEEP_FILE_FOR_EMPTY_ARCHIVE = (ZIP_AFL_CREATE_OR_KEEP_FILE_FOR_EMPTY_ARCHIVE);
inline constexpr auto value_ZIP_AFL_IS_TORRENTZIP = (ZIP_AFL_IS_TORRENTZIP);
inline constexpr auto value_ZIP_AFL_RDONLY = (ZIP_AFL_RDONLY);
inline constexpr auto value_ZIP_AFL_WANT_TORRENTZIP = (ZIP_AFL_WANT_TORRENTZIP);
inline constexpr auto value_ZIP_CHECKCONS = (ZIP_CHECKCONS);
inline constexpr auto value_ZIP_CM_BZIP2 = (ZIP_CM_BZIP2);
inline constexpr auto value_ZIP_CM_DEFAULT = (ZIP_CM_DEFAULT);
inline constexpr auto value_ZIP_CM_DEFLATE = (ZIP_CM_DEFLATE);
inline constexpr auto value_ZIP_CM_DEFLATE64 = (ZIP_CM_DEFLATE64);
inline constexpr auto value_ZIP_CM_IMPLODE = (ZIP_CM_IMPLODE);
inline constexpr auto value_ZIP_CM_JPEG = (ZIP_CM_JPEG);
inline constexpr auto value_ZIP_CM_LZ77 = (ZIP_CM_LZ77);
inline constexpr auto value_ZIP_CM_LZMA = (ZIP_CM_LZMA);
inline constexpr auto value_ZIP_CM_LZMA2 = (ZIP_CM_LZMA2);
inline constexpr auto value_ZIP_CM_PKWARE_IMPLODE = (ZIP_CM_PKWARE_IMPLODE);
inline constexpr auto value_ZIP_CM_PPMD = (ZIP_CM_PPMD);
inline constexpr auto value_ZIP_CM_REDUCE_1 = (ZIP_CM_REDUCE_1);
inline constexpr auto value_ZIP_CM_REDUCE_2 = (ZIP_CM_REDUCE_2);
inline constexpr auto value_ZIP_CM_REDUCE_3 = (ZIP_CM_REDUCE_3);
inline constexpr auto value_ZIP_CM_REDUCE_4 = (ZIP_CM_REDUCE_4);
inline constexpr auto value_ZIP_CM_SHRINK = (ZIP_CM_SHRINK);
inline constexpr auto value_ZIP_CM_STORE = (ZIP_CM_STORE);
inline constexpr auto value_ZIP_CM_TERSE = (ZIP_CM_TERSE);
inline constexpr auto value_ZIP_CM_WAVPACK = (ZIP_CM_WAVPACK);
inline constexpr auto value_ZIP_CM_XZ = (ZIP_CM_XZ);
inline constexpr auto value_ZIP_CM_ZSTD = (ZIP_CM_ZSTD);
inline constexpr auto value_ZIP_CREATE = (ZIP_CREATE);
inline constexpr auto value_ZIP_EM_AES_128 = (ZIP_EM_AES_128);
inline constexpr auto value_ZIP_EM_AES_192 = (ZIP_EM_AES_192);
inline constexpr auto value_ZIP_EM_AES_256 = (ZIP_EM_AES_256);
inline constexpr auto value_ZIP_EM_NONE = (ZIP_EM_NONE);
inline constexpr auto value_ZIP_EM_TRAD_PKWARE = (ZIP_EM_TRAD_PKWARE);
inline constexpr auto value_ZIP_EM_UNKNOWN = (ZIP_EM_UNKNOWN);
inline constexpr auto value_ZIP_ER_CANCELLED = (ZIP_ER_CANCELLED);
inline constexpr auto value_ZIP_ER_CHANGED = (ZIP_ER_CHANGED);
inline constexpr auto value_ZIP_ER_CLOSE = (ZIP_ER_CLOSE);
inline constexpr auto value_ZIP_ER_COMPNOTSUPP = (ZIP_ER_COMPNOTSUPP);
inline constexpr auto value_ZIP_ER_COMPRESSED_DATA = (ZIP_ER_COMPRESSED_DATA);
inline constexpr auto value_ZIP_ER_CRC = (ZIP_ER_CRC);
inline constexpr auto value_ZIP_ER_DATA_LENGTH = (ZIP_ER_DATA_LENGTH);
inline constexpr auto value_ZIP_ER_DELETED = (ZIP_ER_DELETED);
inline constexpr auto value_ZIP_ER_EF_TOO_LARGE = (ZIP_ER_EF_TOO_LARGE);
inline constexpr auto value_ZIP_ER_ENCRNOTSUPP = (ZIP_ER_ENCRNOTSUPP);
inline constexpr auto value_ZIP_ER_EOF = (ZIP_ER_EOF);
inline constexpr auto value_ZIP_ER_EXISTS = (ZIP_ER_EXISTS);
inline constexpr auto value_ZIP_ER_INCONS = (ZIP_ER_INCONS);
inline constexpr auto value_ZIP_ER_INTERNAL = (ZIP_ER_INTERNAL);
inline constexpr auto value_ZIP_ER_INUSE = (ZIP_ER_INUSE);
inline constexpr auto value_ZIP_ER_INVAL = (ZIP_ER_INVAL);
inline constexpr auto value_ZIP_ER_MEMORY = (ZIP_ER_MEMORY);
inline constexpr auto value_ZIP_ER_MULTIDISK = (ZIP_ER_MULTIDISK);
inline constexpr auto value_ZIP_ER_NOENT = (ZIP_ER_NOENT);
inline constexpr auto value_ZIP_ER_NOPASSWD = (ZIP_ER_NOPASSWD);
inline constexpr auto value_ZIP_ER_NOT_ALLOWED = (ZIP_ER_NOT_ALLOWED);
inline constexpr auto value_ZIP_ER_NOZIP = (ZIP_ER_NOZIP);
inline constexpr auto value_ZIP_ER_OK = (ZIP_ER_OK);
inline constexpr auto value_ZIP_ER_OPEN = (ZIP_ER_OPEN);
inline constexpr auto value_ZIP_ER_OPNOTSUPP = (ZIP_ER_OPNOTSUPP);
inline constexpr auto value_ZIP_ER_RDONLY = (ZIP_ER_RDONLY);
inline constexpr auto value_ZIP_ER_READ = (ZIP_ER_READ);
inline constexpr auto value_ZIP_ER_REMOVE = (ZIP_ER_REMOVE);
inline constexpr auto value_ZIP_ER_RENAME = (ZIP_ER_RENAME);
inline constexpr auto value_ZIP_ER_SEEK = (ZIP_ER_SEEK);
inline constexpr auto value_ZIP_ER_TELL = (ZIP_ER_TELL);
inline constexpr auto value_ZIP_ER_TMPOPEN = (ZIP_ER_TMPOPEN);
inline constexpr auto value_ZIP_ER_TRUNCATED_ZIP = (ZIP_ER_TRUNCATED_ZIP);
inline constexpr auto value_ZIP_ER_WRITE = (ZIP_ER_WRITE);
inline constexpr auto value_ZIP_ER_WRONGPASSWD = (ZIP_ER_WRONGPASSWD);
inline constexpr auto value_ZIP_ER_ZIPCLOSED = (ZIP_ER_ZIPCLOSED);
inline constexpr auto value_ZIP_ER_ZLIB = (ZIP_ER_ZLIB);
inline constexpr auto value_ZIP_ET_LIBZIP = (ZIP_ET_LIBZIP);
inline constexpr auto value_ZIP_ET_NONE = (ZIP_ET_NONE);
inline constexpr auto value_ZIP_ET_SYS = (ZIP_ET_SYS);
inline constexpr auto value_ZIP_ET_ZLIB = (ZIP_ET_ZLIB);
inline constexpr auto value_ZIP_EXCL = (ZIP_EXCL);
inline constexpr auto value_ZIP_EXTRA_FIELD_ALL = (ZIP_EXTRA_FIELD_ALL);
inline constexpr auto value_ZIP_EXTRA_FIELD_NEW = (ZIP_EXTRA_FIELD_NEW);
inline constexpr auto value_ZIP_FILE_ATTRIBUTES_ASCII = (ZIP_FILE_ATTRIBUTES_ASCII);
inline constexpr auto value_ZIP_FILE_ATTRIBUTES_EXTERNAL_FILE_ATTRIBUTES = (ZIP_FILE_ATTRIBUTES_EXTERNAL_FILE_ATTRIBUTES);
inline constexpr auto value_ZIP_FILE_ATTRIBUTES_GENERAL_PURPOSE_BIT_FLAGS = (ZIP_FILE_ATTRIBUTES_GENERAL_PURPOSE_BIT_FLAGS);
inline constexpr auto value_ZIP_FILE_ATTRIBUTES_HOST_SYSTEM = (ZIP_FILE_ATTRIBUTES_HOST_SYSTEM);
inline constexpr auto value_ZIP_FILE_ATTRIBUTES_VERSION_NEEDED = (ZIP_FILE_ATTRIBUTES_VERSION_NEEDED);
inline constexpr auto value_ZIP_FL_CENTRAL = (ZIP_FL_CENTRAL);
inline constexpr auto value_ZIP_FL_COMPRESSED = (ZIP_FL_COMPRESSED);
inline constexpr auto value_ZIP_FL_ENCRYPTED = (ZIP_FL_ENCRYPTED);
inline constexpr auto value_ZIP_FL_ENC_CP437 = (ZIP_FL_ENC_CP437);
inline constexpr auto value_ZIP_FL_ENC_GUESS = (ZIP_FL_ENC_GUESS);
inline constexpr auto value_ZIP_FL_ENC_RAW = (ZIP_FL_ENC_RAW);
inline constexpr auto value_ZIP_FL_ENC_STRICT = (ZIP_FL_ENC_STRICT);
inline constexpr auto value_ZIP_FL_ENC_UTF_8 = (ZIP_FL_ENC_UTF_8);
inline constexpr auto value_ZIP_FL_LOCAL = (ZIP_FL_LOCAL);
inline constexpr auto value_ZIP_FL_NOCASE = (ZIP_FL_NOCASE);
inline constexpr auto value_ZIP_FL_NODIR = (ZIP_FL_NODIR);
inline constexpr auto value_ZIP_FL_OVERWRITE = (ZIP_FL_OVERWRITE);
inline constexpr auto value_ZIP_FL_RECOMPRESS = (ZIP_FL_RECOMPRESS);
inline constexpr auto value_ZIP_FL_UNCHANGED = (ZIP_FL_UNCHANGED);
inline constexpr auto value_ZIP_INT16_MAX = (ZIP_INT16_MAX);
inline constexpr auto value_ZIP_INT16_MIN = (ZIP_INT16_MIN);
inline constexpr auto value_ZIP_INT32_MAX = (ZIP_INT32_MAX);
inline constexpr auto value_ZIP_INT32_MIN = (ZIP_INT32_MIN);
inline constexpr auto value_ZIP_INT64_MAX = (ZIP_INT64_MAX);
inline constexpr auto value_ZIP_INT64_MIN = (ZIP_INT64_MIN);
inline constexpr auto value_ZIP_INT8_MAX = (ZIP_INT8_MAX);
inline constexpr auto value_ZIP_INT8_MIN = (ZIP_INT8_MIN);
inline constexpr auto value_ZIP_LENGTH_TO_END = (ZIP_LENGTH_TO_END);
inline constexpr auto value_ZIP_LENGTH_UNCHECKED = (ZIP_LENGTH_UNCHECKED);
inline constexpr auto value_ZIP_OPSYS_ACORN_RISC = (ZIP_OPSYS_ACORN_RISC);
inline constexpr auto value_ZIP_OPSYS_ALTERNATE_MVS = (ZIP_OPSYS_ALTERNATE_MVS);
inline constexpr auto value_ZIP_OPSYS_AMIGA = (ZIP_OPSYS_AMIGA);
inline constexpr auto value_ZIP_OPSYS_ATARI_ST = (ZIP_OPSYS_ATARI_ST);
inline constexpr auto value_ZIP_OPSYS_BEOS = (ZIP_OPSYS_BEOS);
inline constexpr auto value_ZIP_OPSYS_CPM = (ZIP_OPSYS_CPM);
inline constexpr auto value_ZIP_OPSYS_DEFAULT = (ZIP_OPSYS_DEFAULT);
inline constexpr auto value_ZIP_OPSYS_DOS = (ZIP_OPSYS_DOS);
inline constexpr auto value_ZIP_OPSYS_MACINTOSH = (ZIP_OPSYS_MACINTOSH);
inline constexpr auto value_ZIP_OPSYS_MVS = (ZIP_OPSYS_MVS);
inline constexpr auto value_ZIP_OPSYS_OPENVMS = (ZIP_OPSYS_OPENVMS);
inline constexpr auto value_ZIP_OPSYS_OS_2 = (ZIP_OPSYS_OS_2);
inline constexpr auto value_ZIP_OPSYS_OS_400 = (ZIP_OPSYS_OS_400);
inline constexpr auto value_ZIP_OPSYS_OS_X = (ZIP_OPSYS_OS_X);
inline constexpr auto value_ZIP_OPSYS_TANDEM = (ZIP_OPSYS_TANDEM);
inline constexpr auto value_ZIP_OPSYS_UNIX = (ZIP_OPSYS_UNIX);
inline constexpr auto value_ZIP_OPSYS_VFAT = (ZIP_OPSYS_VFAT);
inline constexpr auto value_ZIP_OPSYS_VM_CMS = (ZIP_OPSYS_VM_CMS);
inline constexpr auto value_ZIP_OPSYS_VSE = (ZIP_OPSYS_VSE);
inline constexpr auto value_ZIP_OPSYS_WINDOWS_NTFS = (ZIP_OPSYS_WINDOWS_NTFS);
inline constexpr auto value_ZIP_OPSYS_Z_SYSTEM = (ZIP_OPSYS_Z_SYSTEM);
inline constexpr auto value_ZIP_RDONLY = (ZIP_RDONLY);
inline constexpr auto value_ZIP_SOURCE_SUPPORTS_READABLE = (ZIP_SOURCE_SUPPORTS_READABLE);
inline constexpr auto value_ZIP_SOURCE_SUPPORTS_SEEKABLE = (ZIP_SOURCE_SUPPORTS_SEEKABLE);
inline constexpr auto value_ZIP_SOURCE_SUPPORTS_WRITABLE = (ZIP_SOURCE_SUPPORTS_WRITABLE);
inline constexpr auto value_ZIP_STAT_COMP_METHOD = (ZIP_STAT_COMP_METHOD);
inline constexpr auto value_ZIP_STAT_COMP_SIZE = (ZIP_STAT_COMP_SIZE);
inline constexpr auto value_ZIP_STAT_CRC = (ZIP_STAT_CRC);
inline constexpr auto value_ZIP_STAT_ENCRYPTION_METHOD = (ZIP_STAT_ENCRYPTION_METHOD);
inline constexpr auto value_ZIP_STAT_FLAGS = (ZIP_STAT_FLAGS);
inline constexpr auto value_ZIP_STAT_INDEX = (ZIP_STAT_INDEX);
inline constexpr auto value_ZIP_STAT_MTIME = (ZIP_STAT_MTIME);
inline constexpr auto value_ZIP_STAT_NAME = (ZIP_STAT_NAME);
inline constexpr auto value_ZIP_STAT_SIZE = (ZIP_STAT_SIZE);
inline constexpr auto value_ZIP_TRUNCATE = (ZIP_TRUNCATE);
inline constexpr auto value_ZIP_UINT16_MAX = (ZIP_UINT16_MAX);
inline constexpr auto value_ZIP_UINT32_MAX = (ZIP_UINT32_MAX);
inline constexpr auto value_ZIP_UINT64_MAX = (ZIP_UINT64_MAX);
inline constexpr auto value_ZIP_UINT8_MAX = (ZIP_UINT8_MAX);
}  // namespace mwrap_libzip_capture

#undef LIBZIP_VERSION
#undef LIBZIP_VERSION_MAJOR
#undef LIBZIP_VERSION_MICRO
#undef LIBZIP_VERSION_MINOR
#undef ZIP_AFL_CREATE_OR_KEEP_FILE_FOR_EMPTY_ARCHIVE
#undef ZIP_AFL_IS_TORRENTZIP
#undef ZIP_AFL_RDONLY
#undef ZIP_AFL_WANT_TORRENTZIP
#undef ZIP_CHECKCONS
#undef ZIP_CM_BZIP2
#undef ZIP_CM_DEFAULT
#undef ZIP_CM_DEFLATE
#undef ZIP_CM_DEFLATE64
#undef ZIP_CM_IMPLODE
#undef ZIP_CM_JPEG
#undef ZIP_CM_LZ77
#undef ZIP_CM_LZMA
#undef ZIP_CM_LZMA2
#undef ZIP_CM_PKWARE_IMPLODE
#undef ZIP_CM_PPMD
#undef ZIP_CM_REDUCE_1
#undef ZIP_CM_REDUCE_2
#undef ZIP_CM_REDUCE_3
#undef ZIP_CM_REDUCE_4
#undef ZIP_CM_SHRINK
#undef ZIP_CM_STORE
#undef ZIP_CM_TERSE
#undef ZIP_CM_WAVPACK
#undef ZIP_CM_XZ
#undef ZIP_CM_ZSTD
#undef ZIP_CREATE
#undef ZIP_EM_AES_128
#undef ZIP_EM_AES_192
#undef ZIP_EM_AES_256
#undef ZIP_EM_NONE
#undef ZIP_EM_TRAD_PKWARE
#undef ZIP_EM_UNKNOWN
#undef ZIP_ER_CANCELLED
#undef ZIP_ER_CHANGED
#undef ZIP_ER_CLOSE
#undef ZIP_ER_COMPNOTSUPP
#undef ZIP_ER_COMPRESSED_DATA
#undef ZIP_ER_CRC
#undef ZIP_ER_DATA_LENGTH
#undef ZIP_ER_DELETED
#undef ZIP_ER_EF_TOO_LARGE
#undef ZIP_ER_ENCRNOTSUPP
#undef ZIP_ER_EOF
#undef ZIP_ER_EXISTS
#undef ZIP_ER_INCONS
#undef ZIP_ER_INTERNAL
#undef ZIP_ER_INUSE
#undef ZIP_ER_INVAL
#undef ZIP_ER_MEMORY
#undef ZIP_ER_MULTIDISK
#undef ZIP_ER_NOENT
#undef ZIP_ER_NOPASSWD
#undef ZIP_ER_NOT_ALLOWED
#undef ZIP_ER_NOZIP
#undef ZIP_ER_OK
#undef ZIP_ER_OPEN
#undef ZIP_ER_OPNOTSUPP
#undef ZIP_ER_RDONLY
#undef ZIP_ER_READ
#undef ZIP_ER_REMOVE
#undef ZIP_ER_RENAME
#undef ZIP_ER_SEEK
#undef ZIP_ER_TELL
#undef ZIP_ER_TMPOPEN
#undef ZIP_ER_TRUNCATED_ZIP
#undef ZIP_ER_WRITE
#undef ZIP_ER_WRONGPASSWD
#undef ZIP_ER_ZIPCLOSED
#undef ZIP_ER_ZLIB
#undef ZIP_ET_LIBZIP
#undef ZIP_ET_NONE
#undef ZIP_ET_SYS
#undef ZIP_ET_ZLIB
#undef ZIP_EXCL
#undef ZIP_EXTRA_FIELD_ALL
#undef ZIP_EXTRA_FIELD_NEW
#undef ZIP_FILE_ATTRIBUTES_ASCII
#undef ZIP_FILE_ATTRIBUTES_EXTERNAL_FILE_ATTRIBUTES
#undef ZIP_FILE_ATTRIBUTES_GENERAL_PURPOSE_BIT_FLAGS
#undef ZIP_FILE_ATTRIBUTES_HOST_SYSTEM
#undef ZIP_FILE_ATTRIBUTES_VERSION_NEEDED
#undef ZIP_FL_CENTRAL
#undef ZIP_FL_COMPRESSED
#undef ZIP_FL_ENCRYPTED
#undef ZIP_FL_ENC_CP437
#undef ZIP_FL_ENC_GUESS
#undef ZIP_FL_ENC_RAW
#undef ZIP_FL_ENC_STRICT
#undef ZIP_FL_ENC_UTF_8
#undef ZIP_FL_LOCAL
#undef ZIP_FL_NOCASE
#undef ZIP_FL_NODIR
#undef ZIP_FL_OVERWRITE
#undef ZIP_FL_RECOMPRESS
#undef ZIP_FL_UNCHANGED
#undef ZIP_INT16_MAX
#undef ZIP_INT16_MIN
#undef ZIP_INT32_MAX
#undef ZIP_INT32_MIN
#undef ZIP_INT64_MAX
#undef ZIP_INT64_MIN
#undef ZIP_INT8_MAX
#undef ZIP_INT8_MIN
#undef ZIP_LENGTH_TO_END
#undef ZIP_LENGTH_UNCHECKED
#undef ZIP_OPSYS_ACORN_RISC
#undef ZIP_OPSYS_ALTERNATE_MVS
#undef ZIP_OPSYS_AMIGA
#undef ZIP_OPSYS_ATARI_ST
#undef ZIP_OPSYS_BEOS
#undef ZIP_OPSYS_CPM
#undef ZIP_OPSYS_DEFAULT
#undef ZIP_OPSYS_DOS
#undef ZIP_OPSYS_MACINTOSH
#undef ZIP_OPSYS_MVS
#undef ZIP_OPSYS_OPENVMS
#undef ZIP_OPSYS_OS_2
#undef ZIP_OPSYS_OS_400
#undef ZIP_OPSYS_OS_X
#undef ZIP_OPSYS_TANDEM
#undef ZIP_OPSYS_UNIX
#undef ZIP_OPSYS_VFAT
#undef ZIP_OPSYS_VM_CMS
#undef ZIP_OPSYS_VSE
#undef ZIP_OPSYS_WINDOWS_NTFS
#undef ZIP_OPSYS_Z_SYSTEM
#undef ZIP_RDONLY
#undef ZIP_SOURCE_SUPPORTS_READABLE
#undef ZIP_SOURCE_SUPPORTS_SEEKABLE
#undef ZIP_SOURCE_SUPPORTS_WRITABLE
#undef ZIP_STAT_COMP_METHOD
#undef ZIP_STAT_COMP_SIZE
#undef ZIP_STAT_CRC
#undef ZIP_STAT_ENCRYPTION_METHOD
#undef ZIP_STAT_FLAGS
#undef ZIP_STAT_INDEX
#undef ZIP_STAT_MTIME
#undef ZIP_STAT_NAME
#undef ZIP_STAT_SIZE
#undef ZIP_TRUNCATE
#undef ZIP_UINT16_MAX
#undef ZIP_UINT32_MAX
#undef ZIP_UINT64_MAX
#undef ZIP_UINT8_MAX

#undef ZIP_SOURCE_CHECK_SUPPORTED
#undef ZIP_SOURCE_MAKE_COMMAND_BITMASK

export module mcpplibs.mwrap.libzip.macros;

export namespace mcpplibs::mwrap::libzip::macros {
inline constexpr auto LIBZIP_VERSION = mwrap_libzip_capture::value_LIBZIP_VERSION;
inline constexpr auto LIBZIP_VERSION_MAJOR = mwrap_libzip_capture::value_LIBZIP_VERSION_MAJOR;
inline constexpr auto LIBZIP_VERSION_MICRO = mwrap_libzip_capture::value_LIBZIP_VERSION_MICRO;
inline constexpr auto LIBZIP_VERSION_MINOR = mwrap_libzip_capture::value_LIBZIP_VERSION_MINOR;
inline constexpr auto ZIP_AFL_CREATE_OR_KEEP_FILE_FOR_EMPTY_ARCHIVE = mwrap_libzip_capture::value_ZIP_AFL_CREATE_OR_KEEP_FILE_FOR_EMPTY_ARCHIVE;
inline constexpr auto ZIP_AFL_IS_TORRENTZIP = mwrap_libzip_capture::value_ZIP_AFL_IS_TORRENTZIP;
inline constexpr auto ZIP_AFL_RDONLY = mwrap_libzip_capture::value_ZIP_AFL_RDONLY;
inline constexpr auto ZIP_AFL_WANT_TORRENTZIP = mwrap_libzip_capture::value_ZIP_AFL_WANT_TORRENTZIP;
inline constexpr auto ZIP_CHECKCONS = mwrap_libzip_capture::value_ZIP_CHECKCONS;
inline constexpr auto ZIP_CM_BZIP2 = mwrap_libzip_capture::value_ZIP_CM_BZIP2;
inline constexpr auto ZIP_CM_DEFAULT = mwrap_libzip_capture::value_ZIP_CM_DEFAULT;
inline constexpr auto ZIP_CM_DEFLATE = mwrap_libzip_capture::value_ZIP_CM_DEFLATE;
inline constexpr auto ZIP_CM_DEFLATE64 = mwrap_libzip_capture::value_ZIP_CM_DEFLATE64;
inline constexpr auto ZIP_CM_IMPLODE = mwrap_libzip_capture::value_ZIP_CM_IMPLODE;
inline constexpr auto ZIP_CM_JPEG = mwrap_libzip_capture::value_ZIP_CM_JPEG;
inline constexpr auto ZIP_CM_LZ77 = mwrap_libzip_capture::value_ZIP_CM_LZ77;
inline constexpr auto ZIP_CM_LZMA = mwrap_libzip_capture::value_ZIP_CM_LZMA;
inline constexpr auto ZIP_CM_LZMA2 = mwrap_libzip_capture::value_ZIP_CM_LZMA2;
inline constexpr auto ZIP_CM_PKWARE_IMPLODE = mwrap_libzip_capture::value_ZIP_CM_PKWARE_IMPLODE;
inline constexpr auto ZIP_CM_PPMD = mwrap_libzip_capture::value_ZIP_CM_PPMD;
inline constexpr auto ZIP_CM_REDUCE_1 = mwrap_libzip_capture::value_ZIP_CM_REDUCE_1;
inline constexpr auto ZIP_CM_REDUCE_2 = mwrap_libzip_capture::value_ZIP_CM_REDUCE_2;
inline constexpr auto ZIP_CM_REDUCE_3 = mwrap_libzip_capture::value_ZIP_CM_REDUCE_3;
inline constexpr auto ZIP_CM_REDUCE_4 = mwrap_libzip_capture::value_ZIP_CM_REDUCE_4;
inline constexpr auto ZIP_CM_SHRINK = mwrap_libzip_capture::value_ZIP_CM_SHRINK;
inline constexpr auto ZIP_CM_STORE = mwrap_libzip_capture::value_ZIP_CM_STORE;
inline constexpr auto ZIP_CM_TERSE = mwrap_libzip_capture::value_ZIP_CM_TERSE;
inline constexpr auto ZIP_CM_WAVPACK = mwrap_libzip_capture::value_ZIP_CM_WAVPACK;
inline constexpr auto ZIP_CM_XZ = mwrap_libzip_capture::value_ZIP_CM_XZ;
inline constexpr auto ZIP_CM_ZSTD = mwrap_libzip_capture::value_ZIP_CM_ZSTD;
inline constexpr auto ZIP_CREATE = mwrap_libzip_capture::value_ZIP_CREATE;
inline constexpr auto ZIP_EM_AES_128 = mwrap_libzip_capture::value_ZIP_EM_AES_128;
inline constexpr auto ZIP_EM_AES_192 = mwrap_libzip_capture::value_ZIP_EM_AES_192;
inline constexpr auto ZIP_EM_AES_256 = mwrap_libzip_capture::value_ZIP_EM_AES_256;
inline constexpr auto ZIP_EM_NONE = mwrap_libzip_capture::value_ZIP_EM_NONE;
inline constexpr auto ZIP_EM_TRAD_PKWARE = mwrap_libzip_capture::value_ZIP_EM_TRAD_PKWARE;
inline constexpr auto ZIP_EM_UNKNOWN = mwrap_libzip_capture::value_ZIP_EM_UNKNOWN;
inline constexpr auto ZIP_ER_CANCELLED = mwrap_libzip_capture::value_ZIP_ER_CANCELLED;
inline constexpr auto ZIP_ER_CHANGED = mwrap_libzip_capture::value_ZIP_ER_CHANGED;
inline constexpr auto ZIP_ER_CLOSE = mwrap_libzip_capture::value_ZIP_ER_CLOSE;
inline constexpr auto ZIP_ER_COMPNOTSUPP = mwrap_libzip_capture::value_ZIP_ER_COMPNOTSUPP;
inline constexpr auto ZIP_ER_COMPRESSED_DATA = mwrap_libzip_capture::value_ZIP_ER_COMPRESSED_DATA;
inline constexpr auto ZIP_ER_CRC = mwrap_libzip_capture::value_ZIP_ER_CRC;
inline constexpr auto ZIP_ER_DATA_LENGTH = mwrap_libzip_capture::value_ZIP_ER_DATA_LENGTH;
inline constexpr auto ZIP_ER_DELETED = mwrap_libzip_capture::value_ZIP_ER_DELETED;
inline constexpr auto ZIP_ER_EF_TOO_LARGE = mwrap_libzip_capture::value_ZIP_ER_EF_TOO_LARGE;
inline constexpr auto ZIP_ER_ENCRNOTSUPP = mwrap_libzip_capture::value_ZIP_ER_ENCRNOTSUPP;
inline constexpr auto ZIP_ER_EOF = mwrap_libzip_capture::value_ZIP_ER_EOF;
inline constexpr auto ZIP_ER_EXISTS = mwrap_libzip_capture::value_ZIP_ER_EXISTS;
inline constexpr auto ZIP_ER_INCONS = mwrap_libzip_capture::value_ZIP_ER_INCONS;
inline constexpr auto ZIP_ER_INTERNAL = mwrap_libzip_capture::value_ZIP_ER_INTERNAL;
inline constexpr auto ZIP_ER_INUSE = mwrap_libzip_capture::value_ZIP_ER_INUSE;
inline constexpr auto ZIP_ER_INVAL = mwrap_libzip_capture::value_ZIP_ER_INVAL;
inline constexpr auto ZIP_ER_MEMORY = mwrap_libzip_capture::value_ZIP_ER_MEMORY;
inline constexpr auto ZIP_ER_MULTIDISK = mwrap_libzip_capture::value_ZIP_ER_MULTIDISK;
inline constexpr auto ZIP_ER_NOENT = mwrap_libzip_capture::value_ZIP_ER_NOENT;
inline constexpr auto ZIP_ER_NOPASSWD = mwrap_libzip_capture::value_ZIP_ER_NOPASSWD;
inline constexpr auto ZIP_ER_NOT_ALLOWED = mwrap_libzip_capture::value_ZIP_ER_NOT_ALLOWED;
inline constexpr auto ZIP_ER_NOZIP = mwrap_libzip_capture::value_ZIP_ER_NOZIP;
inline constexpr auto ZIP_ER_OK = mwrap_libzip_capture::value_ZIP_ER_OK;
inline constexpr auto ZIP_ER_OPEN = mwrap_libzip_capture::value_ZIP_ER_OPEN;
inline constexpr auto ZIP_ER_OPNOTSUPP = mwrap_libzip_capture::value_ZIP_ER_OPNOTSUPP;
inline constexpr auto ZIP_ER_RDONLY = mwrap_libzip_capture::value_ZIP_ER_RDONLY;
inline constexpr auto ZIP_ER_READ = mwrap_libzip_capture::value_ZIP_ER_READ;
inline constexpr auto ZIP_ER_REMOVE = mwrap_libzip_capture::value_ZIP_ER_REMOVE;
inline constexpr auto ZIP_ER_RENAME = mwrap_libzip_capture::value_ZIP_ER_RENAME;
inline constexpr auto ZIP_ER_SEEK = mwrap_libzip_capture::value_ZIP_ER_SEEK;
inline constexpr auto ZIP_ER_TELL = mwrap_libzip_capture::value_ZIP_ER_TELL;
inline constexpr auto ZIP_ER_TMPOPEN = mwrap_libzip_capture::value_ZIP_ER_TMPOPEN;
inline constexpr auto ZIP_ER_TRUNCATED_ZIP = mwrap_libzip_capture::value_ZIP_ER_TRUNCATED_ZIP;
inline constexpr auto ZIP_ER_WRITE = mwrap_libzip_capture::value_ZIP_ER_WRITE;
inline constexpr auto ZIP_ER_WRONGPASSWD = mwrap_libzip_capture::value_ZIP_ER_WRONGPASSWD;
inline constexpr auto ZIP_ER_ZIPCLOSED = mwrap_libzip_capture::value_ZIP_ER_ZIPCLOSED;
inline constexpr auto ZIP_ER_ZLIB = mwrap_libzip_capture::value_ZIP_ER_ZLIB;
inline constexpr auto ZIP_ET_LIBZIP = mwrap_libzip_capture::value_ZIP_ET_LIBZIP;
inline constexpr auto ZIP_ET_NONE = mwrap_libzip_capture::value_ZIP_ET_NONE;
inline constexpr auto ZIP_ET_SYS = mwrap_libzip_capture::value_ZIP_ET_SYS;
inline constexpr auto ZIP_ET_ZLIB = mwrap_libzip_capture::value_ZIP_ET_ZLIB;
inline constexpr auto ZIP_EXCL = mwrap_libzip_capture::value_ZIP_EXCL;
inline constexpr auto ZIP_EXTRA_FIELD_ALL = mwrap_libzip_capture::value_ZIP_EXTRA_FIELD_ALL;
inline constexpr auto ZIP_EXTRA_FIELD_NEW = mwrap_libzip_capture::value_ZIP_EXTRA_FIELD_NEW;
inline constexpr auto ZIP_FILE_ATTRIBUTES_ASCII = mwrap_libzip_capture::value_ZIP_FILE_ATTRIBUTES_ASCII;
inline constexpr auto ZIP_FILE_ATTRIBUTES_EXTERNAL_FILE_ATTRIBUTES = mwrap_libzip_capture::value_ZIP_FILE_ATTRIBUTES_EXTERNAL_FILE_ATTRIBUTES;
inline constexpr auto ZIP_FILE_ATTRIBUTES_GENERAL_PURPOSE_BIT_FLAGS = mwrap_libzip_capture::value_ZIP_FILE_ATTRIBUTES_GENERAL_PURPOSE_BIT_FLAGS;
inline constexpr auto ZIP_FILE_ATTRIBUTES_HOST_SYSTEM = mwrap_libzip_capture::value_ZIP_FILE_ATTRIBUTES_HOST_SYSTEM;
inline constexpr auto ZIP_FILE_ATTRIBUTES_VERSION_NEEDED = mwrap_libzip_capture::value_ZIP_FILE_ATTRIBUTES_VERSION_NEEDED;
inline constexpr auto ZIP_FL_CENTRAL = mwrap_libzip_capture::value_ZIP_FL_CENTRAL;
inline constexpr auto ZIP_FL_COMPRESSED = mwrap_libzip_capture::value_ZIP_FL_COMPRESSED;
inline constexpr auto ZIP_FL_ENCRYPTED = mwrap_libzip_capture::value_ZIP_FL_ENCRYPTED;
inline constexpr auto ZIP_FL_ENC_CP437 = mwrap_libzip_capture::value_ZIP_FL_ENC_CP437;
inline constexpr auto ZIP_FL_ENC_GUESS = mwrap_libzip_capture::value_ZIP_FL_ENC_GUESS;
inline constexpr auto ZIP_FL_ENC_RAW = mwrap_libzip_capture::value_ZIP_FL_ENC_RAW;
inline constexpr auto ZIP_FL_ENC_STRICT = mwrap_libzip_capture::value_ZIP_FL_ENC_STRICT;
inline constexpr auto ZIP_FL_ENC_UTF_8 = mwrap_libzip_capture::value_ZIP_FL_ENC_UTF_8;
inline constexpr auto ZIP_FL_LOCAL = mwrap_libzip_capture::value_ZIP_FL_LOCAL;
inline constexpr auto ZIP_FL_NOCASE = mwrap_libzip_capture::value_ZIP_FL_NOCASE;
inline constexpr auto ZIP_FL_NODIR = mwrap_libzip_capture::value_ZIP_FL_NODIR;
inline constexpr auto ZIP_FL_OVERWRITE = mwrap_libzip_capture::value_ZIP_FL_OVERWRITE;
inline constexpr auto ZIP_FL_RECOMPRESS = mwrap_libzip_capture::value_ZIP_FL_RECOMPRESS;
inline constexpr auto ZIP_FL_UNCHANGED = mwrap_libzip_capture::value_ZIP_FL_UNCHANGED;
inline constexpr auto ZIP_INT16_MAX = mwrap_libzip_capture::value_ZIP_INT16_MAX;
inline constexpr auto ZIP_INT16_MIN = mwrap_libzip_capture::value_ZIP_INT16_MIN;
inline constexpr auto ZIP_INT32_MAX = mwrap_libzip_capture::value_ZIP_INT32_MAX;
inline constexpr auto ZIP_INT32_MIN = mwrap_libzip_capture::value_ZIP_INT32_MIN;
inline constexpr auto ZIP_INT64_MAX = mwrap_libzip_capture::value_ZIP_INT64_MAX;
inline constexpr auto ZIP_INT64_MIN = mwrap_libzip_capture::value_ZIP_INT64_MIN;
inline constexpr auto ZIP_INT8_MAX = mwrap_libzip_capture::value_ZIP_INT8_MAX;
inline constexpr auto ZIP_INT8_MIN = mwrap_libzip_capture::value_ZIP_INT8_MIN;
inline constexpr auto ZIP_LENGTH_TO_END = mwrap_libzip_capture::value_ZIP_LENGTH_TO_END;
inline constexpr auto ZIP_LENGTH_UNCHECKED = mwrap_libzip_capture::value_ZIP_LENGTH_UNCHECKED;
inline constexpr auto ZIP_OPSYS_ACORN_RISC = mwrap_libzip_capture::value_ZIP_OPSYS_ACORN_RISC;
inline constexpr auto ZIP_OPSYS_ALTERNATE_MVS = mwrap_libzip_capture::value_ZIP_OPSYS_ALTERNATE_MVS;
inline constexpr auto ZIP_OPSYS_AMIGA = mwrap_libzip_capture::value_ZIP_OPSYS_AMIGA;
inline constexpr auto ZIP_OPSYS_ATARI_ST = mwrap_libzip_capture::value_ZIP_OPSYS_ATARI_ST;
inline constexpr auto ZIP_OPSYS_BEOS = mwrap_libzip_capture::value_ZIP_OPSYS_BEOS;
inline constexpr auto ZIP_OPSYS_CPM = mwrap_libzip_capture::value_ZIP_OPSYS_CPM;
inline constexpr auto ZIP_OPSYS_DEFAULT = mwrap_libzip_capture::value_ZIP_OPSYS_DEFAULT;
inline constexpr auto ZIP_OPSYS_DOS = mwrap_libzip_capture::value_ZIP_OPSYS_DOS;
inline constexpr auto ZIP_OPSYS_MACINTOSH = mwrap_libzip_capture::value_ZIP_OPSYS_MACINTOSH;
inline constexpr auto ZIP_OPSYS_MVS = mwrap_libzip_capture::value_ZIP_OPSYS_MVS;
inline constexpr auto ZIP_OPSYS_OPENVMS = mwrap_libzip_capture::value_ZIP_OPSYS_OPENVMS;
inline constexpr auto ZIP_OPSYS_OS_2 = mwrap_libzip_capture::value_ZIP_OPSYS_OS_2;
inline constexpr auto ZIP_OPSYS_OS_400 = mwrap_libzip_capture::value_ZIP_OPSYS_OS_400;
inline constexpr auto ZIP_OPSYS_OS_X = mwrap_libzip_capture::value_ZIP_OPSYS_OS_X;
inline constexpr auto ZIP_OPSYS_TANDEM = mwrap_libzip_capture::value_ZIP_OPSYS_TANDEM;
inline constexpr auto ZIP_OPSYS_UNIX = mwrap_libzip_capture::value_ZIP_OPSYS_UNIX;
inline constexpr auto ZIP_OPSYS_VFAT = mwrap_libzip_capture::value_ZIP_OPSYS_VFAT;
inline constexpr auto ZIP_OPSYS_VM_CMS = mwrap_libzip_capture::value_ZIP_OPSYS_VM_CMS;
inline constexpr auto ZIP_OPSYS_VSE = mwrap_libzip_capture::value_ZIP_OPSYS_VSE;
inline constexpr auto ZIP_OPSYS_WINDOWS_NTFS = mwrap_libzip_capture::value_ZIP_OPSYS_WINDOWS_NTFS;
inline constexpr auto ZIP_OPSYS_Z_SYSTEM = mwrap_libzip_capture::value_ZIP_OPSYS_Z_SYSTEM;
inline constexpr auto ZIP_RDONLY = mwrap_libzip_capture::value_ZIP_RDONLY;
inline constexpr auto ZIP_SOURCE_SUPPORTS_READABLE = mwrap_libzip_capture::value_ZIP_SOURCE_SUPPORTS_READABLE;
inline constexpr auto ZIP_SOURCE_SUPPORTS_SEEKABLE = mwrap_libzip_capture::value_ZIP_SOURCE_SUPPORTS_SEEKABLE;
inline constexpr auto ZIP_SOURCE_SUPPORTS_WRITABLE = mwrap_libzip_capture::value_ZIP_SOURCE_SUPPORTS_WRITABLE;
inline constexpr auto ZIP_STAT_COMP_METHOD = mwrap_libzip_capture::value_ZIP_STAT_COMP_METHOD;
inline constexpr auto ZIP_STAT_COMP_SIZE = mwrap_libzip_capture::value_ZIP_STAT_COMP_SIZE;
inline constexpr auto ZIP_STAT_CRC = mwrap_libzip_capture::value_ZIP_STAT_CRC;
inline constexpr auto ZIP_STAT_ENCRYPTION_METHOD = mwrap_libzip_capture::value_ZIP_STAT_ENCRYPTION_METHOD;
inline constexpr auto ZIP_STAT_FLAGS = mwrap_libzip_capture::value_ZIP_STAT_FLAGS;
inline constexpr auto ZIP_STAT_INDEX = mwrap_libzip_capture::value_ZIP_STAT_INDEX;
inline constexpr auto ZIP_STAT_MTIME = mwrap_libzip_capture::value_ZIP_STAT_MTIME;
inline constexpr auto ZIP_STAT_NAME = mwrap_libzip_capture::value_ZIP_STAT_NAME;
inline constexpr auto ZIP_STAT_SIZE = mwrap_libzip_capture::value_ZIP_STAT_SIZE;
inline constexpr auto ZIP_TRUNCATE = mwrap_libzip_capture::value_ZIP_TRUNCATE;
inline constexpr auto ZIP_UINT16_MAX = mwrap_libzip_capture::value_ZIP_UINT16_MAX;
inline constexpr auto ZIP_UINT32_MAX = mwrap_libzip_capture::value_ZIP_UINT32_MAX;
inline constexpr auto ZIP_UINT64_MAX = mwrap_libzip_capture::value_ZIP_UINT64_MAX;
inline constexpr auto ZIP_UINT8_MAX = mwrap_libzip_capture::value_ZIP_UINT8_MAX;

constexpr ::zip_int64_t ZIP_SOURCE_MAKE_COMMAND_BITMASK(::zip_source_cmd_t cmd) {
    return static_cast<::zip_int64_t>(1) << cmd;
}
constexpr bool ZIP_SOURCE_CHECK_SUPPORTED(::zip_int64_t supported, ::zip_source_cmd_t cmd) {
    return (supported & ZIP_SOURCE_MAKE_COMMAND_BITMASK(cmd)) != 0;
}
}  // namespace mcpplibs::mwrap::libzip::macros
