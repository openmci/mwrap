// mcpplibs.mwrap.uriparser.macros — the version, boolean and error constants of <uriparser/UriBase.h> under
// their original names in mcpplibs::mwrap::uriparser::macros (a named module cannot export a macro). The
// macros that stringize or paste are in <mwrap/uriparser/macros.hpp>.
module;
#include <uriparser/Uri.h>
#include <uriparser/UriIp4.h>
#include <uriparser/UriBase.h>
#include <uriparser/UriDefsConfig.h>
#include <uriparser/UriDefsAnsi.h>
#include <uriparser/UriDefsUnicode.h>

namespace mwrap_uriparser_capture {
inline constexpr auto value_URI_ERROR_ADDBASE_REL_BASE = (URI_ERROR_ADDBASE_REL_BASE);
inline constexpr auto value_URI_ERROR_MALLOC = (URI_ERROR_MALLOC);
inline constexpr auto value_URI_ERROR_MEMORY_MANAGER_FAULTY = (URI_ERROR_MEMORY_MANAGER_FAULTY);
inline constexpr auto value_URI_ERROR_MEMORY_MANAGER_INCOMPLETE = (URI_ERROR_MEMORY_MANAGER_INCOMPLETE);
inline constexpr auto value_URI_ERROR_NOT_IMPLEMENTED = (URI_ERROR_NOT_IMPLEMENTED);
inline constexpr auto value_URI_ERROR_NULL = (URI_ERROR_NULL);
inline constexpr auto value_URI_ERROR_OUTPUT_TOO_LARGE = (URI_ERROR_OUTPUT_TOO_LARGE);
inline constexpr auto value_URI_ERROR_RANGE_INVALID = (URI_ERROR_RANGE_INVALID);
inline constexpr auto value_URI_ERROR_REMOVEBASE_REL_BASE = (URI_ERROR_REMOVEBASE_REL_BASE);
inline constexpr auto value_URI_ERROR_REMOVEBASE_REL_SOURCE = (URI_ERROR_REMOVEBASE_REL_SOURCE);
inline constexpr auto value_URI_ERROR_SETHOST_PORT_SET = (URI_ERROR_SETHOST_PORT_SET);
inline constexpr auto value_URI_ERROR_SETHOST_USERINFO_SET = (URI_ERROR_SETHOST_USERINFO_SET);
inline constexpr auto value_URI_ERROR_SETPORT_HOST_NOT_SET = (URI_ERROR_SETPORT_HOST_NOT_SET);
inline constexpr auto value_URI_ERROR_SETUSERINFO_HOST_NOT_SET = (URI_ERROR_SETUSERINFO_HOST_NOT_SET);
inline constexpr auto value_URI_ERROR_SYNTAX = (URI_ERROR_SYNTAX);
inline constexpr auto value_URI_ERROR_TOSTRING_TOO_LONG = (URI_ERROR_TOSTRING_TOO_LONG);
inline constexpr auto value_URI_FALSE = (URI_FALSE);
inline constexpr auto value_URI_SUCCESS = (URI_SUCCESS);
inline constexpr auto value_URI_TRUE = (URI_TRUE);
inline constexpr auto value_URI_VER_ANSI = (URI_VER_ANSI);
inline constexpr auto value_URI_VER_MAJOR = (URI_VER_MAJOR);
inline constexpr auto value_URI_VER_MINOR = (URI_VER_MINOR);
inline constexpr auto value_URI_VER_RELEASE = (URI_VER_RELEASE);
inline constexpr auto value_URI_VER_SUFFIX_ANSI = (URI_VER_SUFFIX_ANSI);
inline constexpr auto value_URI_VER_SUFFIX_UNICODE = (URI_VER_SUFFIX_UNICODE);
inline constexpr auto value_URI_VER_UNICODE = (URI_VER_UNICODE);
}  // namespace mwrap_uriparser_capture

#undef URI_ERROR_ADDBASE_REL_BASE
#undef URI_ERROR_MALLOC
#undef URI_ERROR_MEMORY_MANAGER_FAULTY
#undef URI_ERROR_MEMORY_MANAGER_INCOMPLETE
#undef URI_ERROR_NOT_IMPLEMENTED
#undef URI_ERROR_NULL
#undef URI_ERROR_OUTPUT_TOO_LARGE
#undef URI_ERROR_RANGE_INVALID
#undef URI_ERROR_REMOVEBASE_REL_BASE
#undef URI_ERROR_REMOVEBASE_REL_SOURCE
#undef URI_ERROR_SETHOST_PORT_SET
#undef URI_ERROR_SETHOST_USERINFO_SET
#undef URI_ERROR_SETPORT_HOST_NOT_SET
#undef URI_ERROR_SETUSERINFO_HOST_NOT_SET
#undef URI_ERROR_SYNTAX
#undef URI_ERROR_TOSTRING_TOO_LONG
#undef URI_FALSE
#undef URI_SUCCESS
#undef URI_TRUE
#undef URI_VER_ANSI
#undef URI_VER_MAJOR
#undef URI_VER_MINOR
#undef URI_VER_RELEASE
#undef URI_VER_SUFFIX_ANSI
#undef URI_VER_SUFFIX_UNICODE
#undef URI_VER_UNICODE

export module mcpplibs.mwrap.uriparser.macros;

export namespace mcpplibs::mwrap::uriparser::macros {
inline constexpr auto URI_ERROR_ADDBASE_REL_BASE = mwrap_uriparser_capture::value_URI_ERROR_ADDBASE_REL_BASE;
inline constexpr auto URI_ERROR_MALLOC = mwrap_uriparser_capture::value_URI_ERROR_MALLOC;
inline constexpr auto URI_ERROR_MEMORY_MANAGER_FAULTY = mwrap_uriparser_capture::value_URI_ERROR_MEMORY_MANAGER_FAULTY;
inline constexpr auto URI_ERROR_MEMORY_MANAGER_INCOMPLETE = mwrap_uriparser_capture::value_URI_ERROR_MEMORY_MANAGER_INCOMPLETE;
inline constexpr auto URI_ERROR_NOT_IMPLEMENTED = mwrap_uriparser_capture::value_URI_ERROR_NOT_IMPLEMENTED;
inline constexpr auto URI_ERROR_NULL = mwrap_uriparser_capture::value_URI_ERROR_NULL;
inline constexpr auto URI_ERROR_OUTPUT_TOO_LARGE = mwrap_uriparser_capture::value_URI_ERROR_OUTPUT_TOO_LARGE;
inline constexpr auto URI_ERROR_RANGE_INVALID = mwrap_uriparser_capture::value_URI_ERROR_RANGE_INVALID;
inline constexpr auto URI_ERROR_REMOVEBASE_REL_BASE = mwrap_uriparser_capture::value_URI_ERROR_REMOVEBASE_REL_BASE;
inline constexpr auto URI_ERROR_REMOVEBASE_REL_SOURCE = mwrap_uriparser_capture::value_URI_ERROR_REMOVEBASE_REL_SOURCE;
inline constexpr auto URI_ERROR_SETHOST_PORT_SET = mwrap_uriparser_capture::value_URI_ERROR_SETHOST_PORT_SET;
inline constexpr auto URI_ERROR_SETHOST_USERINFO_SET = mwrap_uriparser_capture::value_URI_ERROR_SETHOST_USERINFO_SET;
inline constexpr auto URI_ERROR_SETPORT_HOST_NOT_SET = mwrap_uriparser_capture::value_URI_ERROR_SETPORT_HOST_NOT_SET;
inline constexpr auto URI_ERROR_SETUSERINFO_HOST_NOT_SET = mwrap_uriparser_capture::value_URI_ERROR_SETUSERINFO_HOST_NOT_SET;
inline constexpr auto URI_ERROR_SYNTAX = mwrap_uriparser_capture::value_URI_ERROR_SYNTAX;
inline constexpr auto URI_ERROR_TOSTRING_TOO_LONG = mwrap_uriparser_capture::value_URI_ERROR_TOSTRING_TOO_LONG;
inline constexpr auto URI_FALSE = mwrap_uriparser_capture::value_URI_FALSE;
inline constexpr auto URI_SUCCESS = mwrap_uriparser_capture::value_URI_SUCCESS;
inline constexpr auto URI_TRUE = mwrap_uriparser_capture::value_URI_TRUE;
inline constexpr auto URI_VER_ANSI = mwrap_uriparser_capture::value_URI_VER_ANSI;
inline constexpr auto URI_VER_MAJOR = mwrap_uriparser_capture::value_URI_VER_MAJOR;
inline constexpr auto URI_VER_MINOR = mwrap_uriparser_capture::value_URI_VER_MINOR;
inline constexpr auto URI_VER_RELEASE = mwrap_uriparser_capture::value_URI_VER_RELEASE;
inline constexpr auto URI_VER_SUFFIX_ANSI = mwrap_uriparser_capture::value_URI_VER_SUFFIX_ANSI;
inline constexpr auto URI_VER_SUFFIX_UNICODE = mwrap_uriparser_capture::value_URI_VER_SUFFIX_UNICODE;
inline constexpr auto URI_VER_UNICODE = mwrap_uriparser_capture::value_URI_VER_UNICODE;

}  // namespace mcpplibs::mwrap::uriparser::macros
