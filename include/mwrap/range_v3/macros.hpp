// The macros of range-v3 that a module cannot carry: the concept-emulation macros (CPP_template,
// CPP_requires, CPP_concept, ...), RANGES_FOR and the function-object helpers. Include this before
// `import mcpplibs.mwrap.range_v3;`.
//
// kept: CPP_and CPP_assert CPP_assert_msg CPP_auto_fun CPP_broken_friend_member CPP_broken_friend_ret CPP_concept CPP_concept_ref CPP_ctor CPP_fun CPP_requires CPP_requires_ref CPP_ret CPP_template CPP_template_def RANGES_FOR RANGES_FUNC RANGES_FUNC_BEGIN RANGES_FUNC_END RANGES_INLINE_VAR RANGES_INLINE_VARIABLE
#pragma once
#include <concepts/concepts.hpp>
#include <range/v3/range_for.hpp>
