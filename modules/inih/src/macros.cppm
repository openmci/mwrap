// mcpplibs.mwrap.inih.macros — the parser's configuration (upstream's defaults, the values compat.inih is
// built with) under its original names in mcpplibs::mwrap::inih::macros (a named module cannot export a
// macro).
module;
#include <ini.h>

namespace mwrap_inih_capture {
inline constexpr auto value_INI_ALLOW_BOM = (INI_ALLOW_BOM);
inline constexpr auto value_INI_ALLOW_INLINE_COMMENTS = (INI_ALLOW_INLINE_COMMENTS);
inline constexpr auto value_INI_ALLOW_MULTILINE = (INI_ALLOW_MULTILINE);
inline constexpr auto value_INI_ALLOW_NO_VALUE = (INI_ALLOW_NO_VALUE);
inline constexpr auto value_INI_ALLOW_REALLOC = (INI_ALLOW_REALLOC);
inline constexpr auto value_INI_CALL_HANDLER_ON_NEW_SECTION = (INI_CALL_HANDLER_ON_NEW_SECTION);
inline constexpr auto value_INI_CUSTOM_ALLOCATOR = (INI_CUSTOM_ALLOCATOR);
inline constexpr auto value_INI_HANDLER_LINENO = (INI_HANDLER_LINENO);
inline constexpr auto value_INI_INITIAL_ALLOC = (INI_INITIAL_ALLOC);
inline constexpr auto value_INI_INLINE_COMMENT_PREFIXES = (INI_INLINE_COMMENT_PREFIXES);
inline constexpr auto value_INI_MAX_LINE = (INI_MAX_LINE);
inline constexpr auto value_INI_MAX_NAME = (INI_MAX_NAME);
inline constexpr auto value_INI_MAX_SECTION = (INI_MAX_SECTION);
inline constexpr auto value_INI_START_COMMENT_PREFIXES = (INI_START_COMMENT_PREFIXES);
inline constexpr auto value_INI_STOP_ON_FIRST_ERROR = (INI_STOP_ON_FIRST_ERROR);
inline constexpr auto value_INI_USE_STACK = (INI_USE_STACK);
}  // namespace mwrap_inih_capture

#undef INI_ALLOW_BOM
#undef INI_ALLOW_INLINE_COMMENTS
#undef INI_ALLOW_MULTILINE
#undef INI_ALLOW_NO_VALUE
#undef INI_ALLOW_REALLOC
#undef INI_CALL_HANDLER_ON_NEW_SECTION
#undef INI_CUSTOM_ALLOCATOR
#undef INI_HANDLER_LINENO
#undef INI_INITIAL_ALLOC
#undef INI_INLINE_COMMENT_PREFIXES
#undef INI_MAX_LINE
#undef INI_MAX_NAME
#undef INI_MAX_SECTION
#undef INI_START_COMMENT_PREFIXES
#undef INI_STOP_ON_FIRST_ERROR
#undef INI_USE_STACK

export module mcpplibs.mwrap.inih.macros;

export namespace mcpplibs::mwrap::inih::macros {
inline constexpr auto INI_ALLOW_BOM = mwrap_inih_capture::value_INI_ALLOW_BOM;
inline constexpr auto INI_ALLOW_INLINE_COMMENTS = mwrap_inih_capture::value_INI_ALLOW_INLINE_COMMENTS;
inline constexpr auto INI_ALLOW_MULTILINE = mwrap_inih_capture::value_INI_ALLOW_MULTILINE;
inline constexpr auto INI_ALLOW_NO_VALUE = mwrap_inih_capture::value_INI_ALLOW_NO_VALUE;
inline constexpr auto INI_ALLOW_REALLOC = mwrap_inih_capture::value_INI_ALLOW_REALLOC;
inline constexpr auto INI_CALL_HANDLER_ON_NEW_SECTION = mwrap_inih_capture::value_INI_CALL_HANDLER_ON_NEW_SECTION;
inline constexpr auto INI_CUSTOM_ALLOCATOR = mwrap_inih_capture::value_INI_CUSTOM_ALLOCATOR;
inline constexpr auto INI_HANDLER_LINENO = mwrap_inih_capture::value_INI_HANDLER_LINENO;
inline constexpr auto INI_INITIAL_ALLOC = mwrap_inih_capture::value_INI_INITIAL_ALLOC;
inline constexpr auto INI_INLINE_COMMENT_PREFIXES = mwrap_inih_capture::value_INI_INLINE_COMMENT_PREFIXES;
inline constexpr auto INI_MAX_LINE = mwrap_inih_capture::value_INI_MAX_LINE;
inline constexpr auto INI_MAX_NAME = mwrap_inih_capture::value_INI_MAX_NAME;
inline constexpr auto INI_MAX_SECTION = mwrap_inih_capture::value_INI_MAX_SECTION;
inline constexpr auto INI_START_COMMENT_PREFIXES = mwrap_inih_capture::value_INI_START_COMMENT_PREFIXES;
inline constexpr auto INI_STOP_ON_FIRST_ERROR = mwrap_inih_capture::value_INI_STOP_ON_FIRST_ERROR;
inline constexpr auto INI_USE_STACK = mwrap_inih_capture::value_INI_USE_STACK;
}  // namespace mcpplibs::mwrap::inih::macros
