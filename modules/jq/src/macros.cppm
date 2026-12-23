// mcpplibs.mwrap.jq.macros — the macros of <jv.h> that compute a value, as functions of the same names in
// mcpplibs::mwrap::jq::macros (a named module cannot export a macro). The loop macros jv_array_foreach,
// jv_object_foreach and jv_object_keys_foreach stay macros, in <mwrap/jq/macros.hpp>.
module;
#include <concepts>
#include <cstddef>
#include <jq.h>
#include <jv.h>

namespace mwrap_jq_capture {
}  // namespace mwrap_jq_capture

#undef JV_ARRAY
#undef JV_ARRAY_1
#undef JV_ARRAY_2
#undef JV_ARRAY_3
#undef JV_ARRAY_4
#undef JV_ARRAY_5
#undef JV_ARRAY_6
#undef JV_ARRAY_7
#undef JV_ARRAY_8
#undef JV_ARRAY_9
#undef JV_OBJECT
#undef JV_OBJECT_1
#undef JV_OBJECT_10
#undef JV_OBJECT_11
#undef JV_OBJECT_12
#undef JV_OBJECT_13
#undef JV_OBJECT_14
#undef JV_OBJECT_15
#undef JV_OBJECT_16
#undef JV_OBJECT_17
#undef JV_OBJECT_18
#undef JV_OBJECT_2
#undef JV_OBJECT_3
#undef JV_OBJECT_4
#undef JV_OBJECT_5
#undef JV_OBJECT_6
#undef JV_OBJECT_7
#undef JV_OBJECT_8
#undef JV_OBJECT_9
#undef JV_PRINT_INDENT_FLAGS

export module mcpplibs.mwrap.jq.macros;

export namespace mcpplibs::mwrap::jq::macros {

// JV_ARRAY(e1, ..., e9): a new array of the values.
template <std::same_as<::jv>... Jv>
    requires(sizeof...(Jv) >= 1 && sizeof...(Jv) <= 9)
inline ::jv JV_ARRAY(Jv... elements) {
    const ::jv all[] = {elements...};
    ::jv array = ::jv_array();
    for (::jv element : all) array = ::jv_array_append(array, element);
    return array;
}

// JV_OBJECT(k1, v1, k2, v2, ...): a new object of the pairs; a last key without a value gets null.
template <std::same_as<::jv>... Jv>
    requires(sizeof...(Jv) >= 1 && sizeof...(Jv) <= 18)
inline ::jv JV_OBJECT(Jv... items) {
    const ::jv all[] = {items...};
    ::jv object = ::jv_object();
    for (std::size_t i = 0; i < sizeof...(Jv); i += 2)
        object = ::jv_object_set(object, all[i], i + 1 < sizeof...(Jv) ? all[i + 1] : ::jv_null());
    return object;
}

inline ::jv JV_ARRAY_1(::jv e1) { return JV_ARRAY(e1); }
inline ::jv JV_ARRAY_2(::jv e1, ::jv e2) { return JV_ARRAY(e1, e2); }
inline ::jv JV_ARRAY_3(::jv e1, ::jv e2, ::jv e3) { return JV_ARRAY(e1, e2, e3); }
inline ::jv JV_ARRAY_4(::jv e1, ::jv e2, ::jv e3, ::jv e4) { return JV_ARRAY(e1, e2, e3, e4); }
inline ::jv JV_ARRAY_5(::jv e1, ::jv e2, ::jv e3, ::jv e4, ::jv e5) { return JV_ARRAY(e1, e2, e3, e4, e5); }
inline ::jv JV_ARRAY_6(::jv e1, ::jv e2, ::jv e3, ::jv e4, ::jv e5, ::jv e6) { return JV_ARRAY(e1, e2, e3, e4, e5, e6); }
inline ::jv JV_ARRAY_7(::jv e1, ::jv e2, ::jv e3, ::jv e4, ::jv e5, ::jv e6, ::jv e7) { return JV_ARRAY(e1, e2, e3, e4, e5, e6, e7); }
inline ::jv JV_ARRAY_8(::jv e1, ::jv e2, ::jv e3, ::jv e4, ::jv e5, ::jv e6, ::jv e7, ::jv e8) { return JV_ARRAY(e1, e2, e3, e4, e5, e6, e7, e8); }
inline ::jv JV_ARRAY_9(::jv e1, ::jv e2, ::jv e3, ::jv e4, ::jv e5, ::jv e6, ::jv e7, ::jv e8, ::jv e9) { return JV_ARRAY(e1, e2, e3, e4, e5, e6, e7, e8, e9); }
inline ::jv JV_OBJECT_1(::jv kv1) { return JV_OBJECT(kv1); }
inline ::jv JV_OBJECT_2(::jv kv1, ::jv kv2) { return JV_OBJECT(kv1, kv2); }
inline ::jv JV_OBJECT_3(::jv kv1, ::jv kv2, ::jv kv3) { return JV_OBJECT(kv1, kv2, kv3); }
inline ::jv JV_OBJECT_4(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4) { return JV_OBJECT(kv1, kv2, kv3, kv4); }
inline ::jv JV_OBJECT_5(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5); }
inline ::jv JV_OBJECT_6(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6); }
inline ::jv JV_OBJECT_7(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7); }
inline ::jv JV_OBJECT_8(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8); }
inline ::jv JV_OBJECT_9(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9); }
inline ::jv JV_OBJECT_10(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10); }
inline ::jv JV_OBJECT_11(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10, ::jv kv11) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11); }
inline ::jv JV_OBJECT_12(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10, ::jv kv11, ::jv kv12) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11, kv12); }
inline ::jv JV_OBJECT_13(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10, ::jv kv11, ::jv kv12, ::jv kv13) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11, kv12, kv13); }
inline ::jv JV_OBJECT_14(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10, ::jv kv11, ::jv kv12, ::jv kv13, ::jv kv14) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11, kv12, kv13, kv14); }
inline ::jv JV_OBJECT_15(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10, ::jv kv11, ::jv kv12, ::jv kv13, ::jv kv14, ::jv kv15) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11, kv12, kv13, kv14, kv15); }
inline ::jv JV_OBJECT_16(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10, ::jv kv11, ::jv kv12, ::jv kv13, ::jv kv14, ::jv kv15, ::jv kv16) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11, kv12, kv13, kv14, kv15, kv16); }
inline ::jv JV_OBJECT_17(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10, ::jv kv11, ::jv kv12, ::jv kv13, ::jv kv14, ::jv kv15, ::jv kv16, ::jv kv17) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11, kv12, kv13, kv14, kv15, kv16, kv17); }
inline ::jv JV_OBJECT_18(::jv kv1, ::jv kv2, ::jv kv3, ::jv kv4, ::jv kv5, ::jv kv6, ::jv kv7, ::jv kv8, ::jv kv9, ::jv kv10, ::jv kv11, ::jv kv12, ::jv kv13, ::jv kv14, ::jv kv15, ::jv kv16, ::jv kv17, ::jv kv18) { return JV_OBJECT(kv1, kv2, kv3, kv4, kv5, kv6, kv7, kv8, kv9, kv10, kv11, kv12, kv13, kv14, kv15, kv16, kv17, kv18); }

// The flags of jv_dump that indent by n spaces (0 to 7), or by a tab for another n.
constexpr int JV_PRINT_INDENT_FLAGS(int n) {
    return n < 0 || n > 7 ? ::JV_PRINT_TAB | ::JV_PRINT_PRETTY : n << 8 | ::JV_PRINT_PRETTY;
}
}  // namespace mcpplibs::mwrap::jq::macros
