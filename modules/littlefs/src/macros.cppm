// mcpplibs.mwrap.littlefs.macros — the version and limit macros of <lfs.h>, under their original names in
// mcpplibs::mwrap::littlefs::macros (a named module cannot export a macro).
module;
#include <lfs.h>

namespace mwrap_littlefs_capture {
inline constexpr auto value_LFS_ATTR_MAX = (LFS_ATTR_MAX);
inline constexpr auto value_LFS_DISK_VERSION = (LFS_DISK_VERSION);
inline constexpr auto value_LFS_DISK_VERSION_MAJOR = (LFS_DISK_VERSION_MAJOR);
inline constexpr auto value_LFS_DISK_VERSION_MINOR = (LFS_DISK_VERSION_MINOR);
inline constexpr auto value_LFS_FILE_MAX = (LFS_FILE_MAX);
inline constexpr auto value_LFS_NAME_MAX = (LFS_NAME_MAX);
inline constexpr auto value_LFS_VERSION = (LFS_VERSION);
inline constexpr auto value_LFS_VERSION_MAJOR = (LFS_VERSION_MAJOR);
inline constexpr auto value_LFS_VERSION_MINOR = (LFS_VERSION_MINOR);
}  // namespace mwrap_littlefs_capture

#undef LFS_ATTR_MAX
#undef LFS_DISK_VERSION
#undef LFS_DISK_VERSION_MAJOR
#undef LFS_DISK_VERSION_MINOR
#undef LFS_FILE_MAX
#undef LFS_NAME_MAX
#undef LFS_VERSION
#undef LFS_VERSION_MAJOR
#undef LFS_VERSION_MINOR

export module mcpplibs.mwrap.littlefs.macros;

export namespace mcpplibs::mwrap::littlefs::macros {
inline constexpr auto LFS_ATTR_MAX = mwrap_littlefs_capture::value_LFS_ATTR_MAX;
inline constexpr auto LFS_DISK_VERSION = mwrap_littlefs_capture::value_LFS_DISK_VERSION;
inline constexpr auto LFS_DISK_VERSION_MAJOR = mwrap_littlefs_capture::value_LFS_DISK_VERSION_MAJOR;
inline constexpr auto LFS_DISK_VERSION_MINOR = mwrap_littlefs_capture::value_LFS_DISK_VERSION_MINOR;
inline constexpr auto LFS_FILE_MAX = mwrap_littlefs_capture::value_LFS_FILE_MAX;
inline constexpr auto LFS_NAME_MAX = mwrap_littlefs_capture::value_LFS_NAME_MAX;
inline constexpr auto LFS_VERSION = mwrap_littlefs_capture::value_LFS_VERSION;
inline constexpr auto LFS_VERSION_MAJOR = mwrap_littlefs_capture::value_LFS_VERSION_MAJOR;
inline constexpr auto LFS_VERSION_MINOR = mwrap_littlefs_capture::value_LFS_VERSION_MINOR;
}  // namespace mcpplibs::mwrap::littlefs::macros
