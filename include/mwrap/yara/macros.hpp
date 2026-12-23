// <mwrap/yara/macros.hpp> — the macros of <yara.h> that are loops, statements or take a type, an operator or
// a token, for a unit that imports mcpplibs.mwrap.yara. Include it before the first import. The loops are
// upstream's (yr_rules_foreach and the others of its C API documentation). A unit that includes <yara.h> has
// upstream's own definitions.
#ifndef MWRAP_YARA_MACROS_HPP
#define MWRAP_YARA_MACROS_HPP

#include <stddef.h>
#include <string.h>

#ifndef yr_rules_foreach
// 0x04 is RULE_FLAGS_NULL, 0x1000 STRING_FLAGS_LAST_IN_RULE and 1 META_FLAGS_LAST_IN_RULE.
#define yr_rules_foreach(rules, rule) for (rule = (rules)->rules_table; !((rule)->flags & 0x04); rule++)
#define yr_rule_strings_foreach(rule, string) \
    for (string = (rule)->strings; string != NULL; string = ((string)->flags & 0x1000) ? NULL : string + 1)
#define yr_rule_metas_foreach(rule, meta) \
    for (meta = (rule)->metas; meta != NULL; meta = ((meta)->flags & 1) ? NULL : meta + 1)
#define yr_rule_tags_foreach(rule, tag_name)                                                  \
    for (tag_name = (rule)->tags; tag_name != NULL && *tag_name != '\0'; tag_name += strlen(tag_name) + 1)
#define yr_string_matches_foreach(context, string, match)                                  \
    for (match = (context)->matches[(string)->idx].head; match != NULL; match = match->next) \
        if (match->is_private) {                                                           \
            continue;                                                                      \
        } else
#define foreach_memory_block(iterator, block) \
    for (block = (iterator)->first(iterator); block != NULL; block = (iterator)->next(iterator))
#endif

#ifndef FAIL_ON_ERROR
// 0 is ERROR_SUCCESS.
#define FAIL_ON_ERROR(x)      \
    {                         \
        int __error = (x);    \
        if (__error != 0)     \
            return __error;   \
    }
#define FAIL_ON_ERROR_WITH_CLEANUP(x, cleanup) \
    {                                          \
        int __error = (x);                     \
        if (__error != 0) {                    \
            cleanup;                           \
            return __error;                    \
        }                                      \
    }
#define FAIL_ON_NULL_WITH_CLEANUP(x, cleanup) \
    {                                         \
        if ((x) == NULL) {                    \
            cleanup;                          \
            return 1; /* ERROR_INSUFFICIENT_MEMORY */ \
        }                                     \
    }
#define GOTO_EXIT_ON_ERROR(x) \
    {                         \
        result = (x);         \
        if (result != 0)      \
            goto _exit;       \
    }
#define GOTO_EXIT_ON_ERROR_WITH_CLEANUP(x, cleanup) \
    {                                               \
        result = (x);                               \
        if (result != 0) {                          \
            cleanup;                                \
            goto _exit;                             \
        }                                           \
    }
#endif

#ifndef YR_BITMASK
#define YR_BITMASK unsigned long
#endif
#ifndef YR_FILE_DESCRIPTOR
// What yr_rules_scan_fd and yr_scanner_scan_fd take: a file descriptor, on Windows a HANDLE (a void*).
#ifdef _WIN32
#define YR_FILE_DESCRIPTOR void*
#else
#define YR_FILE_DESCRIPTOR int
#endif
#endif

#ifndef assertf
#define assertf(expr, msg, ...) ((void)0)
#endif

#ifndef yr_swap
#define yr_swap(x, y, T) \
    do {                 \
        T temp = x;      \
        x = y;           \
        y = temp;        \
    } while (0)
// An operation on two values, undefined when either is (0xFFFABADAFABADAFF is YR_UNDEFINED).
#define COMPARISON(operator_, op1, op2) \
    (((size_t)(op1) == (size_t)0xFFFABADAFABADAFFLL || (size_t)(op2) == (size_t)0xFFFABADAFABADAFFLL) \
         ? (0)                          \
         : ((op1)operator_(op2)))
#define OPERATION(operator_, op1, op2) \
    (((size_t)(op1) == (size_t)0xFFFABADAFABADAFFLL || (size_t)(op2) == (size_t)0xFFFABADAFABADAFFLL) \
         ? (0xFFFABADAFABADAFFLL)      \
         : ((op1)operator_(op2)))
// A field that is a pointer in memory and an arena reference in a saved file.
#define DECLARE_REFERENCE(type, name) \
    union {                           \
        type name;                    \
        YR_ARENA_REF name##_;         \
    }
#define _YR_CONCAT(arg1, arg2) arg1##arg2
#define YR_CONCAT(arg1, arg2) _YR_CONCAT(arg1, arg2)
#define _version_str(s) #s
#define version_str(s) _version_str(s)
#endif

#endif
