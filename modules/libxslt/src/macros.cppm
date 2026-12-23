// mcpplibs.mwrap.libxslt.macros — the macros of the libxslt and libexslt headers that are values or
// computations, under their original names in mcpplibs::mwrap::libxslt::macros (a named module cannot
// export a macro).
module;
#include <libxslt/attributes.h>
#include <libxslt/documents.h>
#include <libxslt/extensions.h>
#include <libxslt/extra.h>
#include <libxslt/functions.h>
#include <libxslt/imports.h>
#include <libxslt/keys.h>
#include <libxslt/namespaces.h>
#include <libxslt/numbersInternals.h>
#include <libxslt/pattern.h>
#include <libxslt/preproc.h>
#include <libxslt/security.h>
#include <libxslt/templates.h>
#include <libxslt/transform.h>
#include <libxslt/transformInternals.h>
#include <libxslt/variables.h>
#include <libxslt/xslt.h>
#include <libxslt/xsltexports.h>
#include <libxslt/xsltInternals.h>
#include <libxslt/xsltlocale.h>
#include <libxslt/xsltutils.h>
#include <libexslt/exslt.h>
#include <libexslt/exsltexports.h>
#include <libxslt/xsltconfig.h>
#include <libexslt/exsltconfig.h>

namespace mwrap_libxslt_capture {
inline const auto value_EXSLT_COMMON_NAMESPACE = (EXSLT_COMMON_NAMESPACE);
inline const auto value_EXSLT_CRYPTO_NAMESPACE = (EXSLT_CRYPTO_NAMESPACE);
inline const auto value_EXSLT_DATE_NAMESPACE = (EXSLT_DATE_NAMESPACE);
inline const auto value_EXSLT_DYNAMIC_NAMESPACE = (EXSLT_DYNAMIC_NAMESPACE);
inline const auto value_EXSLT_FUNCTIONS_NAMESPACE = (EXSLT_FUNCTIONS_NAMESPACE);
inline const auto value_EXSLT_MATH_NAMESPACE = (EXSLT_MATH_NAMESPACE);
inline const auto value_EXSLT_SETS_NAMESPACE = (EXSLT_SETS_NAMESPACE);
inline const auto value_EXSLT_STRINGS_NAMESPACE = (EXSLT_STRINGS_NAMESPACE);
inline constexpr auto value_LIBEXSLT_DOTTED_VERSION = (LIBEXSLT_DOTTED_VERSION);
inline constexpr auto value_LIBEXSLT_VERSION = (LIBEXSLT_VERSION);
inline constexpr auto value_LIBEXSLT_VERSION_EXTRA = (LIBEXSLT_VERSION_EXTRA);
inline constexpr auto value_LIBEXSLT_VERSION_STRING = (LIBEXSLT_VERSION_STRING);
inline constexpr auto value_LIBXSLT_DOTTED_VERSION = (LIBXSLT_DOTTED_VERSION);
inline constexpr auto value_LIBXSLT_VERSION = (LIBXSLT_VERSION);
inline constexpr auto value_LIBXSLT_VERSION_EXTRA = (LIBXSLT_VERSION_EXTRA);
inline constexpr auto value_LIBXSLT_VERSION_STRING = (LIBXSLT_VERSION_STRING);
inline constexpr auto value_XSLT_DEFAULT_URL = (XSLT_DEFAULT_URL);
inline constexpr auto value_XSLT_DEFAULT_VENDOR = (XSLT_DEFAULT_VENDOR);
inline constexpr auto value_XSLT_DEFAULT_VERSION = (XSLT_DEFAULT_VERSION);
inline const auto value_XSLT_LIBXSLT_NAMESPACE = (XSLT_LIBXSLT_NAMESPACE);
inline constexpr auto value_XSLT_MAX_SORT = (XSLT_MAX_SORT);
inline const auto value_XSLT_NAMESPACE = (XSLT_NAMESPACE);
inline constexpr auto value_XSLT_PARSE_OPTIONS = (XSLT_PARSE_OPTIONS);
inline constexpr auto value_XSLT_PAT_NO_PRIORITY = (XSLT_PAT_NO_PRIORITY);
inline constexpr auto value_XSLT_RVT_FUNC_RESULT = (XSLT_RVT_FUNC_RESULT);
inline constexpr auto value_XSLT_RVT_GLOBAL = (XSLT_RVT_GLOBAL);
inline constexpr auto value_XSLT_RVT_LOCAL = (XSLT_RVT_LOCAL);
inline const auto value_XSLT_SAXON_NAMESPACE = (XSLT_SAXON_NAMESPACE);
inline constexpr auto value_XSLT_TIMESTAMP_TICS_PER_SEC = (XSLT_TIMESTAMP_TICS_PER_SEC);
inline const auto value_XSLT_XALAN_NAMESPACE = (XSLT_XALAN_NAMESPACE);
inline const auto value_XSLT_XT_NAMESPACE = (XSLT_XT_NAMESPACE);
}  // namespace mwrap_libxslt_capture

#undef EXSLT_COMMON_NAMESPACE
#undef EXSLT_CRYPTO_NAMESPACE
#undef EXSLT_DATE_NAMESPACE
#undef EXSLT_DYNAMIC_NAMESPACE
#undef EXSLT_FUNCTIONS_NAMESPACE
#undef EXSLT_MATH_NAMESPACE
#undef EXSLT_SETS_NAMESPACE
#undef EXSLT_STRINGS_NAMESPACE
#undef LIBEXSLT_DOTTED_VERSION
#undef LIBEXSLT_VERSION
#undef LIBEXSLT_VERSION_EXTRA
#undef LIBEXSLT_VERSION_STRING
#undef LIBXSLT_DOTTED_VERSION
#undef LIBXSLT_VERSION
#undef LIBXSLT_VERSION_EXTRA
#undef LIBXSLT_VERSION_STRING
#undef XSLT_DEFAULT_URL
#undef XSLT_DEFAULT_VENDOR
#undef XSLT_DEFAULT_VERSION
#undef XSLT_LIBXSLT_NAMESPACE
#undef XSLT_MAX_SORT
#undef XSLT_NAMESPACE
#undef XSLT_PARSE_OPTIONS
#undef XSLT_PAT_NO_PRIORITY
#undef XSLT_RVT_FUNC_RESULT
#undef XSLT_RVT_GLOBAL
#undef XSLT_RVT_LOCAL
#undef XSLT_SAXON_NAMESPACE
#undef XSLT_TIMESTAMP_TICS_PER_SEC
#undef XSLT_XALAN_NAMESPACE
#undef XSLT_XT_NAMESPACE

#undef XSLT_IS_RES_TREE_FRAG
#undef XSLT_IS_TEXT_NODE
#undef XSLT_MARK_RES_TREE_FRAG
#undef XSLT_REGISTER_FUNCTION_LOOKUP
#undef XSLT_REGISTER_VARIABLE_LOOKUP
#undef XSLT_RUNTIME_EXTRA_FREE
#undef XSLT_RUNTIME_EXTRA_LST

export module mcpplibs.mwrap.libxslt.macros;

export namespace mcpplibs::mwrap::libxslt::macros {
inline const auto EXSLT_COMMON_NAMESPACE = mwrap_libxslt_capture::value_EXSLT_COMMON_NAMESPACE;
inline const auto EXSLT_CRYPTO_NAMESPACE = mwrap_libxslt_capture::value_EXSLT_CRYPTO_NAMESPACE;
inline const auto EXSLT_DATE_NAMESPACE = mwrap_libxslt_capture::value_EXSLT_DATE_NAMESPACE;
inline const auto EXSLT_DYNAMIC_NAMESPACE = mwrap_libxslt_capture::value_EXSLT_DYNAMIC_NAMESPACE;
inline const auto EXSLT_FUNCTIONS_NAMESPACE = mwrap_libxslt_capture::value_EXSLT_FUNCTIONS_NAMESPACE;
inline const auto EXSLT_MATH_NAMESPACE = mwrap_libxslt_capture::value_EXSLT_MATH_NAMESPACE;
inline const auto EXSLT_SETS_NAMESPACE = mwrap_libxslt_capture::value_EXSLT_SETS_NAMESPACE;
inline const auto EXSLT_STRINGS_NAMESPACE = mwrap_libxslt_capture::value_EXSLT_STRINGS_NAMESPACE;
inline constexpr auto LIBEXSLT_DOTTED_VERSION = mwrap_libxslt_capture::value_LIBEXSLT_DOTTED_VERSION;
inline constexpr auto LIBEXSLT_VERSION = mwrap_libxslt_capture::value_LIBEXSLT_VERSION;
inline constexpr auto LIBEXSLT_VERSION_EXTRA = mwrap_libxslt_capture::value_LIBEXSLT_VERSION_EXTRA;
inline constexpr auto LIBEXSLT_VERSION_STRING = mwrap_libxslt_capture::value_LIBEXSLT_VERSION_STRING;
inline constexpr auto LIBXSLT_DOTTED_VERSION = mwrap_libxslt_capture::value_LIBXSLT_DOTTED_VERSION;
inline constexpr auto LIBXSLT_VERSION = mwrap_libxslt_capture::value_LIBXSLT_VERSION;
inline constexpr auto LIBXSLT_VERSION_EXTRA = mwrap_libxslt_capture::value_LIBXSLT_VERSION_EXTRA;
inline constexpr auto LIBXSLT_VERSION_STRING = mwrap_libxslt_capture::value_LIBXSLT_VERSION_STRING;
inline constexpr auto XSLT_DEFAULT_URL = mwrap_libxslt_capture::value_XSLT_DEFAULT_URL;
inline constexpr auto XSLT_DEFAULT_VENDOR = mwrap_libxslt_capture::value_XSLT_DEFAULT_VENDOR;
inline constexpr auto XSLT_DEFAULT_VERSION = mwrap_libxslt_capture::value_XSLT_DEFAULT_VERSION;
inline const auto XSLT_LIBXSLT_NAMESPACE = mwrap_libxslt_capture::value_XSLT_LIBXSLT_NAMESPACE;
inline constexpr auto XSLT_MAX_SORT = mwrap_libxslt_capture::value_XSLT_MAX_SORT;
inline const auto XSLT_NAMESPACE = mwrap_libxslt_capture::value_XSLT_NAMESPACE;
inline constexpr auto XSLT_PARSE_OPTIONS = mwrap_libxslt_capture::value_XSLT_PARSE_OPTIONS;
inline constexpr auto XSLT_PAT_NO_PRIORITY = mwrap_libxslt_capture::value_XSLT_PAT_NO_PRIORITY;
inline constexpr auto XSLT_RVT_FUNC_RESULT = mwrap_libxslt_capture::value_XSLT_RVT_FUNC_RESULT;
inline constexpr auto XSLT_RVT_GLOBAL = mwrap_libxslt_capture::value_XSLT_RVT_GLOBAL;
inline constexpr auto XSLT_RVT_LOCAL = mwrap_libxslt_capture::value_XSLT_RVT_LOCAL;
inline const auto XSLT_SAXON_NAMESPACE = mwrap_libxslt_capture::value_XSLT_SAXON_NAMESPACE;
inline constexpr auto XSLT_TIMESTAMP_TICS_PER_SEC = mwrap_libxslt_capture::value_XSLT_TIMESTAMP_TICS_PER_SEC;
inline const auto XSLT_XALAN_NAMESPACE = mwrap_libxslt_capture::value_XSLT_XALAN_NAMESPACE;
inline const auto XSLT_XT_NAMESPACE = mwrap_libxslt_capture::value_XSLT_XT_NAMESPACE;

// Whether a node is a text or CDATA node, or the document of a result tree fragment.
template <class Node> inline bool XSLT_IS_TEXT_NODE(const Node* n) {
    return n != nullptr && (n->type == ::XML_TEXT_NODE || n->type == ::XML_CDATA_SECTION_NODE);
}
template <class Node> inline bool XSLT_IS_RES_TREE_FRAG(const Node* n) {
    return n != nullptr && n->type == ::XML_DOCUMENT_NODE && n->name != nullptr && n->name[0] == ' ';
}
inline void XSLT_MARK_RES_TREE_FRAG(::xmlDocPtr n) {
    n->name = reinterpret_cast<char*>(::xmlStrdup(reinterpret_cast<const ::xmlChar*>(" fake node libxslt")));
}
inline void XSLT_REGISTER_FUNCTION_LOOKUP(::xsltTransformContextPtr ctxt) {
    ::xmlXPathRegisterFuncLookup(ctxt->xpathCtxt, ::xsltXPathFunctionLookup, ctxt->xpathCtxt);
}
inline void XSLT_REGISTER_VARIABLE_LOOKUP(::xsltTransformContextPtr ctxt) {
    ::xmlXPathRegisterVariableLookup(ctxt->xpathCtxt, ::xsltXPathVariableLookup, ctxt);
    ::xsltRegisterAllFunctions(ctxt->xpathCtxt);
    ::xsltRegisterAllElement(ctxt);
    ctxt->xpathCtxt->extra = ctxt;
}
inline auto& XSLT_RUNTIME_EXTRA_LST(::xsltTransformContextPtr ctxt, int nr) { return ctxt->extras[nr].info; }
inline auto& XSLT_RUNTIME_EXTRA_FREE(::xsltTransformContextPtr ctxt, int nr) { return ctxt->extras[nr].deallocate; }
}  // namespace mcpplibs::mwrap::libxslt::macros
