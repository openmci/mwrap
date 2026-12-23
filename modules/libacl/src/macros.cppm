// mcpplibs.mwrap.libacl.macros — the constant macros of <sys/acl.h> and <acl/libacl.h>, under their original
// names in mcpplibs::mwrap::libacl::macros.
module;
#include <sys/acl.h>
#include <acl/libacl.h>
#include <attr/error_context.h>

namespace mwrap_libacl_capture {
inline constexpr auto value_ACL_DUPLICATE_ERROR = (ACL_DUPLICATE_ERROR);
inline constexpr auto value_ACL_ENTRY_ERROR = (ACL_ENTRY_ERROR);
inline constexpr auto value_ACL_EXECUTE = (ACL_EXECUTE);
inline constexpr auto value_ACL_FIRST_ENTRY = (ACL_FIRST_ENTRY);
inline constexpr auto value_ACL_GROUP = (ACL_GROUP);
inline constexpr auto value_ACL_GROUP_OBJ = (ACL_GROUP_OBJ);
inline constexpr auto value_ACL_MASK = (ACL_MASK);
inline constexpr auto value_ACL_MISS_ERROR = (ACL_MISS_ERROR);
inline constexpr auto value_ACL_MULTI_ERROR = (ACL_MULTI_ERROR);
inline constexpr auto value_ACL_NEXT_ENTRY = (ACL_NEXT_ENTRY);
inline constexpr auto value_ACL_OTHER = (ACL_OTHER);
inline constexpr auto value_ACL_READ = (ACL_READ);
inline constexpr auto value_ACL_TYPE_ACCESS = (ACL_TYPE_ACCESS);
inline constexpr auto value_ACL_TYPE_DEFAULT = (ACL_TYPE_DEFAULT);
inline constexpr auto value_ACL_UNDEFINED_ID = (ACL_UNDEFINED_ID);
inline constexpr auto value_ACL_UNDEFINED_TAG = (ACL_UNDEFINED_TAG);
inline constexpr auto value_ACL_USER = (ACL_USER);
inline constexpr auto value_ACL_USER_OBJ = (ACL_USER_OBJ);
inline constexpr auto value_ACL_WRITE = (ACL_WRITE);
inline constexpr auto value_TEXT_ABBREVIATE = (TEXT_ABBREVIATE);
inline constexpr auto value_TEXT_ALL_EFFECTIVE = (TEXT_ALL_EFFECTIVE);
inline constexpr auto value_TEXT_NUMERIC_IDS = (TEXT_NUMERIC_IDS);
inline constexpr auto value_TEXT_SMART_INDENT = (TEXT_SMART_INDENT);
inline constexpr auto value_TEXT_SOME_EFFECTIVE = (TEXT_SOME_EFFECTIVE);
}  // namespace mwrap_libacl_capture

#undef ACL_DUPLICATE_ERROR
#undef ACL_ENTRY_ERROR
#undef ACL_EXECUTE
#undef ACL_FIRST_ENTRY
#undef ACL_GROUP
#undef ACL_GROUP_OBJ
#undef ACL_MASK
#undef ACL_MISS_ERROR
#undef ACL_MULTI_ERROR
#undef ACL_NEXT_ENTRY
#undef ACL_OTHER
#undef ACL_READ
#undef ACL_TYPE_ACCESS
#undef ACL_TYPE_DEFAULT
#undef ACL_UNDEFINED_ID
#undef ACL_UNDEFINED_TAG
#undef ACL_USER
#undef ACL_USER_OBJ
#undef ACL_WRITE
#undef TEXT_ABBREVIATE
#undef TEXT_ALL_EFFECTIVE
#undef TEXT_NUMERIC_IDS
#undef TEXT_SMART_INDENT
#undef TEXT_SOME_EFFECTIVE

export module mcpplibs.mwrap.libacl.macros;

export namespace mcpplibs::mwrap::libacl::macros {
inline constexpr auto ACL_DUPLICATE_ERROR = mwrap_libacl_capture::value_ACL_DUPLICATE_ERROR;
inline constexpr auto ACL_ENTRY_ERROR = mwrap_libacl_capture::value_ACL_ENTRY_ERROR;
inline constexpr auto ACL_EXECUTE = mwrap_libacl_capture::value_ACL_EXECUTE;
inline constexpr auto ACL_FIRST_ENTRY = mwrap_libacl_capture::value_ACL_FIRST_ENTRY;
inline constexpr auto ACL_GROUP = mwrap_libacl_capture::value_ACL_GROUP;
inline constexpr auto ACL_GROUP_OBJ = mwrap_libacl_capture::value_ACL_GROUP_OBJ;
inline constexpr auto ACL_MASK = mwrap_libacl_capture::value_ACL_MASK;
inline constexpr auto ACL_MISS_ERROR = mwrap_libacl_capture::value_ACL_MISS_ERROR;
inline constexpr auto ACL_MULTI_ERROR = mwrap_libacl_capture::value_ACL_MULTI_ERROR;
inline constexpr auto ACL_NEXT_ENTRY = mwrap_libacl_capture::value_ACL_NEXT_ENTRY;
inline constexpr auto ACL_OTHER = mwrap_libacl_capture::value_ACL_OTHER;
inline constexpr auto ACL_READ = mwrap_libacl_capture::value_ACL_READ;
inline constexpr auto ACL_TYPE_ACCESS = mwrap_libacl_capture::value_ACL_TYPE_ACCESS;
inline constexpr auto ACL_TYPE_DEFAULT = mwrap_libacl_capture::value_ACL_TYPE_DEFAULT;
inline constexpr auto ACL_UNDEFINED_ID = mwrap_libacl_capture::value_ACL_UNDEFINED_ID;
inline constexpr auto ACL_UNDEFINED_TAG = mwrap_libacl_capture::value_ACL_UNDEFINED_TAG;
inline constexpr auto ACL_USER = mwrap_libacl_capture::value_ACL_USER;
inline constexpr auto ACL_USER_OBJ = mwrap_libacl_capture::value_ACL_USER_OBJ;
inline constexpr auto ACL_WRITE = mwrap_libacl_capture::value_ACL_WRITE;
inline constexpr auto TEXT_ABBREVIATE = mwrap_libacl_capture::value_TEXT_ABBREVIATE;
inline constexpr auto TEXT_ALL_EFFECTIVE = mwrap_libacl_capture::value_TEXT_ALL_EFFECTIVE;
inline constexpr auto TEXT_NUMERIC_IDS = mwrap_libacl_capture::value_TEXT_NUMERIC_IDS;
inline constexpr auto TEXT_SMART_INDENT = mwrap_libacl_capture::value_TEXT_SMART_INDENT;
inline constexpr auto TEXT_SOME_EFFECTIVE = mwrap_libacl_capture::value_TEXT_SOME_EFFECTIVE;
}  // namespace mcpplibs::mwrap::libacl::macros
