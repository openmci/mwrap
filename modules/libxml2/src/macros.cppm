// mcpplibs.mwrap.libxml2.macros — the macros of the libxml2 headers in mcpplibs::mwrap::libxml2::macros (a
// named module cannot export a macro): constants of the same names, and the function-like macros as
// functions that call upstream's definitions. The XML_*_NAMESPACE strings are const xmlChar*, as the
// macros are. What needs the caller's scope is in <mwrap/libxml2/macros.hpp>.
module;
#include <libxml/c14n.h>
#include <libxml/catalog.h>
#include <libxml/chvalid.h>
#include <libxml/debugXML.h>
#include <libxml/dict.h>
#include <libxml/encoding.h>
#include <libxml/entities.h>
#include <libxml/globals.h>
#include <libxml/hash.h>
#include <libxml/HTMLparser.h>
#include <libxml/HTMLtree.h>
#include <libxml/list.h>
#include <libxml/nanohttp.h>
#include <libxml/parser.h>
#include <libxml/parserInternals.h>
#include <libxml/pattern.h>
#include <libxml/relaxng.h>
#include <libxml/SAX2.h>
#include <libxml/schemasInternals.h>
#include <libxml/schematron.h>
#include <libxml/threads.h>
#include <libxml/tree.h>
#include <libxml/uri.h>
#include <libxml/valid.h>
#include <libxml/xinclude.h>
#include <libxml/xlink.h>
#include <libxml/xmlautomata.h>
#include <libxml/xmlerror.h>
#include <libxml/xmlexports.h>
#include <libxml/xmlIO.h>
#include <libxml/xmlmemory.h>
#include <libxml/xmlmodule.h>
#include <libxml/xmlreader.h>
#include <libxml/xmlregexp.h>
#include <libxml/xmlsave.h>
#include <libxml/xmlschemas.h>
#include <libxml/xmlschemastypes.h>
#include <libxml/xmlstring.h>
#include <libxml/xmlunicode.h>
#include <libxml/xmlwriter.h>
#include <libxml/xpath.h>
#include <libxml/xpathInternals.h>
#include <libxml/xpointer.h>
#include <libxml/xmlversion.h>

namespace mwrap_libxml2_capture {
inline constexpr auto value_HTML_COMMENT_NODE = (HTML_COMMENT_NODE);
inline constexpr auto value_HTML_ENTITY_REF_NODE = (HTML_ENTITY_REF_NODE);
inline constexpr auto value_HTML_PI_NODE = (HTML_PI_NODE);
inline constexpr auto value_HTML_PRESERVE_NODE = (HTML_PRESERVE_NODE);
inline constexpr auto value_HTML_TEXT_NODE = (HTML_TEXT_NODE);
inline constexpr auto value_LIBXML_DOTTED_VERSION = (LIBXML_DOTTED_VERSION);
inline constexpr auto value_LIBXML_MODULE_EXTENSION = (LIBXML_MODULE_EXTENSION);
inline constexpr auto value_LIBXML_VERSION = (LIBXML_VERSION);
inline constexpr auto value_LIBXML_VERSION_EXTRA = (LIBXML_VERSION_EXTRA);
inline constexpr auto value_LIBXML_VERSION_STRING = (LIBXML_VERSION_STRING);
inline constexpr auto value_UTF8ToHtml = (UTF8ToHtml);
inline constexpr auto value_UTF8Toisolat1 = (UTF8Toisolat1);
inline const xmlChar* const value_XINCLUDE_FALLBACK = XINCLUDE_FALLBACK;
inline const xmlChar* const value_XINCLUDE_HREF = XINCLUDE_HREF;
inline const xmlChar* const value_XINCLUDE_NODE = XINCLUDE_NODE;
inline const xmlChar* const value_XINCLUDE_NS = XINCLUDE_NS;
inline const xmlChar* const value_XINCLUDE_OLD_NS = XINCLUDE_OLD_NS;
inline const xmlChar* const value_XINCLUDE_PARSE = XINCLUDE_PARSE;
inline const xmlChar* const value_XINCLUDE_PARSE_ENCODING = XINCLUDE_PARSE_ENCODING;
inline const xmlChar* const value_XINCLUDE_PARSE_TEXT = XINCLUDE_PARSE_TEXT;
inline const xmlChar* const value_XINCLUDE_PARSE_XML = XINCLUDE_PARSE_XML;
inline const xmlChar* const value_XINCLUDE_PARSE_XPOINTER = XINCLUDE_PARSE_XPOINTER;
inline const xmlChar* const value_XML_CATALOGS_NAMESPACE = XML_CATALOGS_NAMESPACE;
inline const xmlChar* const value_XML_CATALOG_PI = XML_CATALOG_PI;
inline constexpr auto value_XML_COMPLETE_ATTRS = (XML_COMPLETE_ATTRS);
inline constexpr auto value_XML_DEFAULT_VERSION = (XML_DEFAULT_VERSION);
inline constexpr auto value_XML_DETECT_IDS = (XML_DETECT_IDS);
inline constexpr auto value_XML_DOCB_DOCUMENT_NODE = (XML_DOCB_DOCUMENT_NODE);
inline constexpr auto value_XML_LOCAL_NAMESPACE = (XML_LOCAL_NAMESPACE);
inline constexpr auto value_XML_MAX_DICTIONARY_LIMIT = (XML_MAX_DICTIONARY_LIMIT);
inline constexpr auto value_XML_MAX_HUGE_LENGTH = (XML_MAX_HUGE_LENGTH);
inline constexpr auto value_XML_MAX_LOOKUP_LIMIT = (XML_MAX_LOOKUP_LIMIT);
inline constexpr auto value_XML_MAX_NAMELEN = (XML_MAX_NAMELEN);
inline constexpr auto value_XML_MAX_NAME_LENGTH = (XML_MAX_NAME_LENGTH);
inline constexpr auto value_XML_MAX_TEXT_LENGTH = (XML_MAX_TEXT_LENGTH);
inline constexpr auto value_XML_SAX2_MAGIC = (XML_SAX2_MAGIC);
inline constexpr auto value_XML_SCHEMAS_ANYATTR_LAX = (XML_SCHEMAS_ANYATTR_LAX);
inline constexpr auto value_XML_SCHEMAS_ANYATTR_SKIP = (XML_SCHEMAS_ANYATTR_SKIP);
inline constexpr auto value_XML_SCHEMAS_ANYATTR_STRICT = (XML_SCHEMAS_ANYATTR_STRICT);
inline constexpr auto value_XML_SCHEMAS_ANY_LAX = (XML_SCHEMAS_ANY_LAX);
inline constexpr auto value_XML_SCHEMAS_ANY_SKIP = (XML_SCHEMAS_ANY_SKIP);
inline constexpr auto value_XML_SCHEMAS_ANY_STRICT = (XML_SCHEMAS_ANY_STRICT);
inline constexpr auto value_XML_SCHEMAS_ATTRGROUP_GLOBAL = (XML_SCHEMAS_ATTRGROUP_GLOBAL);
inline constexpr auto value_XML_SCHEMAS_ATTRGROUP_HAS_REFS = (XML_SCHEMAS_ATTRGROUP_HAS_REFS);
inline constexpr auto value_XML_SCHEMAS_ATTRGROUP_MARKED = (XML_SCHEMAS_ATTRGROUP_MARKED);
inline constexpr auto value_XML_SCHEMAS_ATTRGROUP_REDEFINED = (XML_SCHEMAS_ATTRGROUP_REDEFINED);
inline constexpr auto value_XML_SCHEMAS_ATTRGROUP_WILDCARD_BUILDED = (XML_SCHEMAS_ATTRGROUP_WILDCARD_BUILDED);
inline constexpr auto value_XML_SCHEMAS_ATTR_FIXED = (XML_SCHEMAS_ATTR_FIXED);
inline constexpr auto value_XML_SCHEMAS_ATTR_GLOBAL = (XML_SCHEMAS_ATTR_GLOBAL);
inline constexpr auto value_XML_SCHEMAS_ATTR_INTERNAL_RESOLVED = (XML_SCHEMAS_ATTR_INTERNAL_RESOLVED);
inline constexpr auto value_XML_SCHEMAS_ATTR_NSDEFAULT = (XML_SCHEMAS_ATTR_NSDEFAULT);
inline constexpr auto value_XML_SCHEMAS_ATTR_USE_OPTIONAL = (XML_SCHEMAS_ATTR_USE_OPTIONAL);
inline constexpr auto value_XML_SCHEMAS_ATTR_USE_PROHIBITED = (XML_SCHEMAS_ATTR_USE_PROHIBITED);
inline constexpr auto value_XML_SCHEMAS_ATTR_USE_REQUIRED = (XML_SCHEMAS_ATTR_USE_REQUIRED);
inline constexpr auto value_XML_SCHEMAS_BLOCK_DEFAULT_EXTENSION = (XML_SCHEMAS_BLOCK_DEFAULT_EXTENSION);
inline constexpr auto value_XML_SCHEMAS_BLOCK_DEFAULT_RESTRICTION = (XML_SCHEMAS_BLOCK_DEFAULT_RESTRICTION);
inline constexpr auto value_XML_SCHEMAS_BLOCK_DEFAULT_SUBSTITUTION = (XML_SCHEMAS_BLOCK_DEFAULT_SUBSTITUTION);
inline constexpr auto value_XML_SCHEMAS_ELEM_ABSTRACT = (XML_SCHEMAS_ELEM_ABSTRACT);
inline constexpr auto value_XML_SCHEMAS_ELEM_BLOCK_ABSENT = (XML_SCHEMAS_ELEM_BLOCK_ABSENT);
inline constexpr auto value_XML_SCHEMAS_ELEM_BLOCK_EXTENSION = (XML_SCHEMAS_ELEM_BLOCK_EXTENSION);
inline constexpr auto value_XML_SCHEMAS_ELEM_BLOCK_RESTRICTION = (XML_SCHEMAS_ELEM_BLOCK_RESTRICTION);
inline constexpr auto value_XML_SCHEMAS_ELEM_BLOCK_SUBSTITUTION = (XML_SCHEMAS_ELEM_BLOCK_SUBSTITUTION);
inline constexpr auto value_XML_SCHEMAS_ELEM_CIRCULAR = (XML_SCHEMAS_ELEM_CIRCULAR);
inline constexpr auto value_XML_SCHEMAS_ELEM_DEFAULT = (XML_SCHEMAS_ELEM_DEFAULT);
inline constexpr auto value_XML_SCHEMAS_ELEM_FINAL_ABSENT = (XML_SCHEMAS_ELEM_FINAL_ABSENT);
inline constexpr auto value_XML_SCHEMAS_ELEM_FINAL_EXTENSION = (XML_SCHEMAS_ELEM_FINAL_EXTENSION);
inline constexpr auto value_XML_SCHEMAS_ELEM_FINAL_RESTRICTION = (XML_SCHEMAS_ELEM_FINAL_RESTRICTION);
inline constexpr auto value_XML_SCHEMAS_ELEM_FIXED = (XML_SCHEMAS_ELEM_FIXED);
inline constexpr auto value_XML_SCHEMAS_ELEM_GLOBAL = (XML_SCHEMAS_ELEM_GLOBAL);
inline constexpr auto value_XML_SCHEMAS_ELEM_INTERNAL_CHECKED = (XML_SCHEMAS_ELEM_INTERNAL_CHECKED);
inline constexpr auto value_XML_SCHEMAS_ELEM_INTERNAL_RESOLVED = (XML_SCHEMAS_ELEM_INTERNAL_RESOLVED);
inline constexpr auto value_XML_SCHEMAS_ELEM_NILLABLE = (XML_SCHEMAS_ELEM_NILLABLE);
inline constexpr auto value_XML_SCHEMAS_ELEM_NSDEFAULT = (XML_SCHEMAS_ELEM_NSDEFAULT);
inline constexpr auto value_XML_SCHEMAS_ELEM_REF = (XML_SCHEMAS_ELEM_REF);
inline constexpr auto value_XML_SCHEMAS_ELEM_SUBST_GROUP_HEAD = (XML_SCHEMAS_ELEM_SUBST_GROUP_HEAD);
inline constexpr auto value_XML_SCHEMAS_ELEM_TOPLEVEL = (XML_SCHEMAS_ELEM_TOPLEVEL);
inline constexpr auto value_XML_SCHEMAS_FACET_COLLAPSE = (XML_SCHEMAS_FACET_COLLAPSE);
inline constexpr auto value_XML_SCHEMAS_FACET_PRESERVE = (XML_SCHEMAS_FACET_PRESERVE);
inline constexpr auto value_XML_SCHEMAS_FACET_REPLACE = (XML_SCHEMAS_FACET_REPLACE);
inline constexpr auto value_XML_SCHEMAS_FACET_UNKNOWN = (XML_SCHEMAS_FACET_UNKNOWN);
inline constexpr auto value_XML_SCHEMAS_FINAL_DEFAULT_EXTENSION = (XML_SCHEMAS_FINAL_DEFAULT_EXTENSION);
inline constexpr auto value_XML_SCHEMAS_FINAL_DEFAULT_LIST = (XML_SCHEMAS_FINAL_DEFAULT_LIST);
inline constexpr auto value_XML_SCHEMAS_FINAL_DEFAULT_RESTRICTION = (XML_SCHEMAS_FINAL_DEFAULT_RESTRICTION);
inline constexpr auto value_XML_SCHEMAS_FINAL_DEFAULT_UNION = (XML_SCHEMAS_FINAL_DEFAULT_UNION);
inline constexpr auto value_XML_SCHEMAS_INCLUDING_CONVERT_NS = (XML_SCHEMAS_INCLUDING_CONVERT_NS);
inline constexpr auto value_XML_SCHEMAS_QUALIF_ATTR = (XML_SCHEMAS_QUALIF_ATTR);
inline constexpr auto value_XML_SCHEMAS_QUALIF_ELEM = (XML_SCHEMAS_QUALIF_ELEM);
inline constexpr auto value_XML_SCHEMAS_TYPE_ABSTRACT = (XML_SCHEMAS_TYPE_ABSTRACT);
inline constexpr auto value_XML_SCHEMAS_TYPE_BLOCK_DEFAULT = (XML_SCHEMAS_TYPE_BLOCK_DEFAULT);
inline constexpr auto value_XML_SCHEMAS_TYPE_BLOCK_EXTENSION = (XML_SCHEMAS_TYPE_BLOCK_EXTENSION);
inline constexpr auto value_XML_SCHEMAS_TYPE_BLOCK_RESTRICTION = (XML_SCHEMAS_TYPE_BLOCK_RESTRICTION);
inline constexpr auto value_XML_SCHEMAS_TYPE_BUILTIN_PRIMITIVE = (XML_SCHEMAS_TYPE_BUILTIN_PRIMITIVE);
inline constexpr auto value_XML_SCHEMAS_TYPE_DERIVATION_METHOD_EXTENSION = (XML_SCHEMAS_TYPE_DERIVATION_METHOD_EXTENSION);
inline constexpr auto value_XML_SCHEMAS_TYPE_DERIVATION_METHOD_RESTRICTION = (XML_SCHEMAS_TYPE_DERIVATION_METHOD_RESTRICTION);
inline constexpr auto value_XML_SCHEMAS_TYPE_FACETSNEEDVALUE = (XML_SCHEMAS_TYPE_FACETSNEEDVALUE);
inline constexpr auto value_XML_SCHEMAS_TYPE_FINAL_DEFAULT = (XML_SCHEMAS_TYPE_FINAL_DEFAULT);
inline constexpr auto value_XML_SCHEMAS_TYPE_FINAL_EXTENSION = (XML_SCHEMAS_TYPE_FINAL_EXTENSION);
inline constexpr auto value_XML_SCHEMAS_TYPE_FINAL_LIST = (XML_SCHEMAS_TYPE_FINAL_LIST);
inline constexpr auto value_XML_SCHEMAS_TYPE_FINAL_RESTRICTION = (XML_SCHEMAS_TYPE_FINAL_RESTRICTION);
inline constexpr auto value_XML_SCHEMAS_TYPE_FINAL_UNION = (XML_SCHEMAS_TYPE_FINAL_UNION);
inline constexpr auto value_XML_SCHEMAS_TYPE_FIXUP_1 = (XML_SCHEMAS_TYPE_FIXUP_1);
inline constexpr auto value_XML_SCHEMAS_TYPE_GLOBAL = (XML_SCHEMAS_TYPE_GLOBAL);
inline constexpr auto value_XML_SCHEMAS_TYPE_HAS_FACETS = (XML_SCHEMAS_TYPE_HAS_FACETS);
inline constexpr auto value_XML_SCHEMAS_TYPE_INTERNAL_INVALID = (XML_SCHEMAS_TYPE_INTERNAL_INVALID);
inline constexpr auto value_XML_SCHEMAS_TYPE_INTERNAL_RESOLVED = (XML_SCHEMAS_TYPE_INTERNAL_RESOLVED);
inline constexpr auto value_XML_SCHEMAS_TYPE_MARKED = (XML_SCHEMAS_TYPE_MARKED);
inline constexpr auto value_XML_SCHEMAS_TYPE_MIXED = (XML_SCHEMAS_TYPE_MIXED);
inline constexpr auto value_XML_SCHEMAS_TYPE_NORMVALUENEEDED = (XML_SCHEMAS_TYPE_NORMVALUENEEDED);
inline constexpr auto value_XML_SCHEMAS_TYPE_OWNED_ATTR_WILDCARD = (XML_SCHEMAS_TYPE_OWNED_ATTR_WILDCARD);
inline constexpr auto value_XML_SCHEMAS_TYPE_REDEFINED = (XML_SCHEMAS_TYPE_REDEFINED);
inline constexpr auto value_XML_SCHEMAS_TYPE_VARIETY_ABSENT = (XML_SCHEMAS_TYPE_VARIETY_ABSENT);
inline constexpr auto value_XML_SCHEMAS_TYPE_VARIETY_ATOMIC = (XML_SCHEMAS_TYPE_VARIETY_ATOMIC);
inline constexpr auto value_XML_SCHEMAS_TYPE_VARIETY_LIST = (XML_SCHEMAS_TYPE_VARIETY_LIST);
inline constexpr auto value_XML_SCHEMAS_TYPE_VARIETY_UNION = (XML_SCHEMAS_TYPE_VARIETY_UNION);
inline constexpr auto value_XML_SCHEMAS_TYPE_WHITESPACE_COLLAPSE = (XML_SCHEMAS_TYPE_WHITESPACE_COLLAPSE);
inline constexpr auto value_XML_SCHEMAS_TYPE_WHITESPACE_PRESERVE = (XML_SCHEMAS_TYPE_WHITESPACE_PRESERVE);
inline constexpr auto value_XML_SCHEMAS_TYPE_WHITESPACE_REPLACE = (XML_SCHEMAS_TYPE_WHITESPACE_REPLACE);
inline constexpr auto value_XML_SCHEMAS_WILDCARD_COMPLETE = (XML_SCHEMAS_WILDCARD_COMPLETE);
inline constexpr auto value_XML_SKIP_IDS = (XML_SKIP_IDS);
inline constexpr auto value_XML_SUBSTITUTE_BOTH = (XML_SUBSTITUTE_BOTH);
inline constexpr auto value_XML_SUBSTITUTE_NONE = (XML_SUBSTITUTE_NONE);
inline constexpr auto value_XML_SUBSTITUTE_PEREF = (XML_SUBSTITUTE_PEREF);
inline constexpr auto value_XML_SUBSTITUTE_REF = (XML_SUBSTITUTE_REF);
inline const xmlChar* const value_XML_XML_ID = XML_XML_ID;
inline const xmlChar* const value_XML_XML_NAMESPACE = XML_XML_NAMESPACE;
inline constexpr auto value_XML_XPATH_CHECKNS = (XML_XPATH_CHECKNS);
inline constexpr auto value_XML_XPATH_NOVAR = (XML_XPATH_NOVAR);
inline constexpr auto value_XPATH_LOCATIONSET = (XPATH_LOCATIONSET);
inline constexpr auto value_XPATH_POINT = (XPATH_POINT);
inline constexpr auto value_XPATH_RANGE = (XPATH_RANGE);
inline constexpr auto value_inputPop = (inputPop);
inline constexpr auto value_inputPush = (inputPush);
inline constexpr auto value_isolat1ToUTF8 = (isolat1ToUTF8);
inline constexpr auto value_valuePop = (valuePop);
inline constexpr auto value_valuePush = (valuePush);
inline constexpr auto value_xmlBufferAllocScheme = (xmlBufferAllocScheme);
inline constexpr auto value_xmlDefaultBufferSize = (xmlDefaultBufferSize);
inline constexpr auto value_xmlParserMaxDepth = (xmlParserMaxDepth);
inline constexpr auto value_xmlTextWriterWriteDocType = (xmlTextWriterWriteDocType);
inline constexpr auto value_xmlTextWriterWriteProcessingInstruction = (xmlTextWriterWriteProcessingInstruction);
inline auto call_IS_ASCII_DIGIT(int c) { return IS_ASCII_DIGIT(c); }
inline auto call_IS_ASCII_LETTER(int c) { return IS_ASCII_LETTER(c); }
inline auto call_IS_BASECHAR(int c) { return IS_BASECHAR(c); }
inline auto call_IS_BLANK(int c) { return IS_BLANK(c); }
inline auto call_IS_BLANK_CH(int c) { return IS_BLANK_CH(c); }
inline auto call_IS_BYTE_CHAR(int c) { return IS_BYTE_CHAR(c); }
inline auto call_IS_CHAR(int c) { return IS_CHAR(c); }
inline auto call_IS_CHAR_CH(int c) { return IS_CHAR_CH(c); }
inline auto call_IS_COMBINING(int c) { return IS_COMBINING(c); }
inline auto call_IS_COMBINING_CH(int c) { return IS_COMBINING_CH(c); }
inline auto call_IS_DIGIT(int c) { return IS_DIGIT(c); }
inline auto call_IS_DIGIT_CH(int c) { return IS_DIGIT_CH(c); }
inline auto call_IS_EXTENDER(int c) { return IS_EXTENDER(c); }
inline auto call_IS_EXTENDER_CH(int c) { return IS_EXTENDER_CH(c); }
inline auto call_IS_IDEOGRAPHIC(int c) { return IS_IDEOGRAPHIC(c); }
inline auto call_IS_LETTER(int c) { return IS_LETTER(c); }
inline auto call_IS_LETTER_CH(int c) { return IS_LETTER_CH(c); }
inline auto call_IS_PUBIDCHAR(int c) { return IS_PUBIDCHAR(c); }
inline auto call_IS_PUBIDCHAR_CH(int c) { return IS_PUBIDCHAR_CH(c); }
inline auto call_xmlIsBaseCharQ(int c) { return xmlIsBaseCharQ(c); }
inline auto call_xmlIsBaseChar_ch(int c) { return xmlIsBaseChar_ch(c); }
inline auto call_xmlIsBlankQ(int c) { return xmlIsBlankQ(c); }
inline auto call_xmlIsBlank_ch(int c) { return xmlIsBlank_ch(c); }
inline auto call_xmlIsCharQ(int c) { return xmlIsCharQ(c); }
inline auto call_xmlIsChar_ch(int c) { return xmlIsChar_ch(c); }
inline auto call_xmlIsCombiningQ(int c) { return xmlIsCombiningQ(c); }
inline auto call_xmlIsDigitQ(int c) { return xmlIsDigitQ(c); }
inline auto call_xmlIsDigit_ch(int c) { return xmlIsDigit_ch(c); }
inline auto call_xmlIsExtenderQ(int c) { return xmlIsExtenderQ(c); }
inline auto call_xmlIsExtender_ch(int c) { return xmlIsExtender_ch(c); }
inline auto call_xmlIsIdeographicQ(int c) { return xmlIsIdeographicQ(c); }
inline auto call_xmlIsPubidCharQ(int c) { return xmlIsPubidCharQ(c); }
inline auto call_xmlIsPubidChar_ch(int c) { return xmlIsPubidChar_ch(c); }
inline auto call_XML_GET_CONTENT(const xmlNode* node) { return XML_GET_CONTENT(node); }
inline auto call_XML_GET_LINE(const xmlNode* node) { return XML_GET_LINE(node); }
inline auto call_htmlDefaultSubelement(const htmlElemDesc* elt) { return htmlDefaultSubelement(elt); }
inline auto call_htmlRequiredAttrs(const htmlElemDesc* elt) { return htmlRequiredAttrs(elt); }
inline auto call_initGenericErrorDefaultFunc(xmlGenericErrorFunc* handler) { return initGenericErrorDefaultFunc(handler); }
inline auto call_xmlXPathCheckError(xmlXPathParserContextPtr ctxt) { return xmlXPathCheckError(ctxt); }
inline auto call_xmlXPathGetContextNode(xmlXPathParserContextPtr ctxt) { return xmlXPathGetContextNode(ctxt); }
inline auto call_xmlXPathGetDocument(xmlXPathParserContextPtr ctxt) { return xmlXPathGetDocument(ctxt); }
inline auto call_xmlXPathGetError(xmlXPathParserContextPtr ctxt) { return xmlXPathGetError(ctxt); }
inline auto call_xmlXPathNodeSetGetLength(const xmlNodeSet* ns) { return xmlXPathNodeSetGetLength(ns); }
inline auto call_xmlXPathNodeSetIsEmpty(const xmlNodeSet* ns) { return xmlXPathNodeSetIsEmpty(ns); }
inline auto call_xmlXPathNodeSetItem(const xmlNodeSet* ns, int index) { return xmlXPathNodeSetItem(ns, index); }
inline auto call_xmlXPathReturnBoolean(xmlXPathParserContextPtr ctxt, int value) { return xmlXPathReturnBoolean(ctxt, value); }
inline auto call_xmlXPathReturnTrue(xmlXPathParserContextPtr ctxt) { return xmlXPathReturnTrue(ctxt); }
inline auto call_xmlXPathReturnFalse(xmlXPathParserContextPtr ctxt) { return xmlXPathReturnFalse(ctxt); }
inline auto call_xmlXPathReturnNumber(xmlXPathParserContextPtr ctxt, double value) { return xmlXPathReturnNumber(ctxt, value); }
inline auto call_xmlXPathReturnString(xmlXPathParserContextPtr ctxt, xmlChar* value) { return xmlXPathReturnString(ctxt, value); }
inline auto call_xmlXPathReturnEmptyString(xmlXPathParserContextPtr ctxt) { return xmlXPathReturnEmptyString(ctxt); }
inline auto call_xmlXPathReturnNodeSet(xmlXPathParserContextPtr ctxt, xmlNodeSetPtr ns) { return xmlXPathReturnNodeSet(ctxt, ns); }
inline auto call_xmlXPathReturnEmptyNodeSet(xmlXPathParserContextPtr ctxt) { return xmlXPathReturnEmptyNodeSet(ctxt); }
inline auto call_xmlXPathReturnExternal(xmlXPathParserContextPtr ctxt, void* value) { return xmlXPathReturnExternal(ctxt, value); }
inline auto call_xmlXPathStackIsExternal(xmlXPathParserContextPtr ctxt) { return xmlXPathStackIsExternal(ctxt); }
inline auto call_xmlXPathStackIsNodeSet(xmlXPathParserContextPtr ctxt) { return xmlXPathStackIsNodeSet(ctxt); }
inline void call_xmlXPathEmptyNodeSet(xmlNodeSetPtr ns) { xmlXPathEmptyNodeSet(ns) }
}  // namespace mwrap_libxml2_capture

#undef BAD_CAST
#undef CAST_TO_BOOLEAN
#undef CAST_TO_NUMBER
#undef CAST_TO_STRING
#undef CHECK_ERROR
#undef CHECK_ERROR0
#undef HTML_COMMENT_NODE
#undef HTML_ENTITY_REF_NODE
#undef HTML_PI_NODE
#undef HTML_PRESERVE_NODE
#undef HTML_TEXT_NODE
#undef LIBXML_DOTTED_VERSION
#undef LIBXML_MODULE_EXTENSION
#undef LIBXML_TEST_VERSION
#undef LIBXML_VERSION
#undef LIBXML_VERSION_EXTRA
#undef LIBXML_VERSION_STRING
#undef UTF8ToHtml
#undef UTF8Toisolat1
#undef XINCLUDE_FALLBACK
#undef XINCLUDE_HREF
#undef XINCLUDE_NODE
#undef XINCLUDE_NS
#undef XINCLUDE_OLD_NS
#undef XINCLUDE_PARSE
#undef XINCLUDE_PARSE_ENCODING
#undef XINCLUDE_PARSE_TEXT
#undef XINCLUDE_PARSE_XML
#undef XINCLUDE_PARSE_XPOINTER
#undef XML_CATALOGS_NAMESPACE
#undef XML_CATALOG_PI
#undef XML_COMPLETE_ATTRS
#undef XML_DEFAULT_VERSION
#undef XML_DETECT_IDS
#undef XML_DOCB_DOCUMENT_NODE
#undef XML_LOCAL_NAMESPACE
#undef XML_MAX_DICTIONARY_LIMIT
#undef XML_MAX_HUGE_LENGTH
#undef XML_MAX_LOOKUP_LIMIT
#undef XML_MAX_NAMELEN
#undef XML_MAX_NAME_LENGTH
#undef XML_MAX_TEXT_LENGTH
#undef XML_SAX2_MAGIC
#undef XML_SCHEMAS_ANYATTR_LAX
#undef XML_SCHEMAS_ANYATTR_SKIP
#undef XML_SCHEMAS_ANYATTR_STRICT
#undef XML_SCHEMAS_ANY_LAX
#undef XML_SCHEMAS_ANY_SKIP
#undef XML_SCHEMAS_ANY_STRICT
#undef XML_SCHEMAS_ATTRGROUP_GLOBAL
#undef XML_SCHEMAS_ATTRGROUP_HAS_REFS
#undef XML_SCHEMAS_ATTRGROUP_MARKED
#undef XML_SCHEMAS_ATTRGROUP_REDEFINED
#undef XML_SCHEMAS_ATTRGROUP_WILDCARD_BUILDED
#undef XML_SCHEMAS_ATTR_FIXED
#undef XML_SCHEMAS_ATTR_GLOBAL
#undef XML_SCHEMAS_ATTR_INTERNAL_RESOLVED
#undef XML_SCHEMAS_ATTR_NSDEFAULT
#undef XML_SCHEMAS_ATTR_USE_OPTIONAL
#undef XML_SCHEMAS_ATTR_USE_PROHIBITED
#undef XML_SCHEMAS_ATTR_USE_REQUIRED
#undef XML_SCHEMAS_BLOCK_DEFAULT_EXTENSION
#undef XML_SCHEMAS_BLOCK_DEFAULT_RESTRICTION
#undef XML_SCHEMAS_BLOCK_DEFAULT_SUBSTITUTION
#undef XML_SCHEMAS_ELEM_ABSTRACT
#undef XML_SCHEMAS_ELEM_BLOCK_ABSENT
#undef XML_SCHEMAS_ELEM_BLOCK_EXTENSION
#undef XML_SCHEMAS_ELEM_BLOCK_RESTRICTION
#undef XML_SCHEMAS_ELEM_BLOCK_SUBSTITUTION
#undef XML_SCHEMAS_ELEM_CIRCULAR
#undef XML_SCHEMAS_ELEM_DEFAULT
#undef XML_SCHEMAS_ELEM_FINAL_ABSENT
#undef XML_SCHEMAS_ELEM_FINAL_EXTENSION
#undef XML_SCHEMAS_ELEM_FINAL_RESTRICTION
#undef XML_SCHEMAS_ELEM_FIXED
#undef XML_SCHEMAS_ELEM_GLOBAL
#undef XML_SCHEMAS_ELEM_INTERNAL_CHECKED
#undef XML_SCHEMAS_ELEM_INTERNAL_RESOLVED
#undef XML_SCHEMAS_ELEM_NILLABLE
#undef XML_SCHEMAS_ELEM_NSDEFAULT
#undef XML_SCHEMAS_ELEM_REF
#undef XML_SCHEMAS_ELEM_SUBST_GROUP_HEAD
#undef XML_SCHEMAS_ELEM_TOPLEVEL
#undef XML_SCHEMAS_FACET_COLLAPSE
#undef XML_SCHEMAS_FACET_PRESERVE
#undef XML_SCHEMAS_FACET_REPLACE
#undef XML_SCHEMAS_FACET_UNKNOWN
#undef XML_SCHEMAS_FINAL_DEFAULT_EXTENSION
#undef XML_SCHEMAS_FINAL_DEFAULT_LIST
#undef XML_SCHEMAS_FINAL_DEFAULT_RESTRICTION
#undef XML_SCHEMAS_FINAL_DEFAULT_UNION
#undef XML_SCHEMAS_INCLUDING_CONVERT_NS
#undef XML_SCHEMAS_QUALIF_ATTR
#undef XML_SCHEMAS_QUALIF_ELEM
#undef XML_SCHEMAS_TYPE_ABSTRACT
#undef XML_SCHEMAS_TYPE_BLOCK_DEFAULT
#undef XML_SCHEMAS_TYPE_BLOCK_EXTENSION
#undef XML_SCHEMAS_TYPE_BLOCK_RESTRICTION
#undef XML_SCHEMAS_TYPE_BUILTIN_PRIMITIVE
#undef XML_SCHEMAS_TYPE_DERIVATION_METHOD_EXTENSION
#undef XML_SCHEMAS_TYPE_DERIVATION_METHOD_RESTRICTION
#undef XML_SCHEMAS_TYPE_FACETSNEEDVALUE
#undef XML_SCHEMAS_TYPE_FINAL_DEFAULT
#undef XML_SCHEMAS_TYPE_FINAL_EXTENSION
#undef XML_SCHEMAS_TYPE_FINAL_LIST
#undef XML_SCHEMAS_TYPE_FINAL_RESTRICTION
#undef XML_SCHEMAS_TYPE_FINAL_UNION
#undef XML_SCHEMAS_TYPE_FIXUP_1
#undef XML_SCHEMAS_TYPE_GLOBAL
#undef XML_SCHEMAS_TYPE_HAS_FACETS
#undef XML_SCHEMAS_TYPE_INTERNAL_INVALID
#undef XML_SCHEMAS_TYPE_INTERNAL_RESOLVED
#undef XML_SCHEMAS_TYPE_MARKED
#undef XML_SCHEMAS_TYPE_MIXED
#undef XML_SCHEMAS_TYPE_NORMVALUENEEDED
#undef XML_SCHEMAS_TYPE_OWNED_ATTR_WILDCARD
#undef XML_SCHEMAS_TYPE_REDEFINED
#undef XML_SCHEMAS_TYPE_VARIETY_ABSENT
#undef XML_SCHEMAS_TYPE_VARIETY_ATOMIC
#undef XML_SCHEMAS_TYPE_VARIETY_LIST
#undef XML_SCHEMAS_TYPE_VARIETY_UNION
#undef XML_SCHEMAS_TYPE_WHITESPACE_COLLAPSE
#undef XML_SCHEMAS_TYPE_WHITESPACE_PRESERVE
#undef XML_SCHEMAS_TYPE_WHITESPACE_REPLACE
#undef XML_SCHEMAS_WILDCARD_COMPLETE
#undef XML_SKIP_IDS
#undef XML_SUBSTITUTE_BOTH
#undef XML_SUBSTITUTE_NONE
#undef XML_SUBSTITUTE_PEREF
#undef XML_SUBSTITUTE_REF
#undef XML_XML_ID
#undef XML_XML_NAMESPACE
#undef XML_XPATH_CHECKNS
#undef XML_XPATH_NOVAR
#undef XPATH_LOCATIONSET
#undef XPATH_POINT
#undef XPATH_RANGE
#undef inputPop
#undef inputPush
#undef isolat1ToUTF8
#undef valuePop
#undef valuePush
#undef xmlBufferAllocScheme
#undef xmlChildrenNode
#undef xmlDefaultBufferSize
#undef xmlDeregisterNodeDefaultValue
#undef xmlDoValidityCheckingDefaultValue
#undef xmlGenericError
#undef xmlGenericErrorContext
#undef xmlGetWarningsDefaultValue
#undef xmlIndentTreeOutput
#undef xmlKeepBlanksDefaultValue
#undef xmlLastError
#undef xmlLineNumbersDefaultValue
#undef xmlLoadExtDtdDefaultValue
#undef xmlOutputBufferCreateFilenameValue
#undef xmlParserInputBufferCreateFilenameValue
#undef xmlParserMaxDepth
#undef xmlPedanticParserDefaultValue
#undef xmlRegisterNodeDefaultValue
#undef xmlRootNode
#undef xmlSaveNoEmptyTags
#undef xmlStructuredError
#undef xmlStructuredErrorContext
#undef xmlSubstituteEntitiesDefaultValue
#undef xmlTextWriterWriteDocType
#undef xmlTextWriterWriteProcessingInstruction
#undef xmlTreeIndentString

#undef IS_ASCII_DIGIT
#undef IS_ASCII_LETTER
#undef IS_BASECHAR
#undef IS_BLANK
#undef IS_BLANK_CH
#undef IS_BYTE_CHAR
#undef IS_CHAR
#undef IS_CHAR_CH
#undef IS_COMBINING
#undef IS_COMBINING_CH
#undef IS_DIGIT
#undef IS_DIGIT_CH
#undef IS_EXTENDER
#undef IS_EXTENDER_CH
#undef IS_IDEOGRAPHIC
#undef IS_LETTER
#undef IS_LETTER_CH
#undef IS_PUBIDCHAR
#undef IS_PUBIDCHAR_CH
#undef XML_CAST_FPTR
#undef XML_GET_CONTENT
#undef XML_GET_LINE
#undef htmlDefaultSubelement
#undef htmlElementAllowedHereDesc
#undef htmlRequiredAttrs
#undef initGenericErrorDefaultFunc
#undef xmlIsBaseCharQ
#undef xmlIsBaseChar_ch
#undef xmlIsBlankQ
#undef xmlIsBlank_ch
#undef xmlIsCharQ
#undef xmlIsChar_ch
#undef xmlIsCombiningQ
#undef xmlIsDigitQ
#undef xmlIsDigit_ch
#undef xmlIsExtenderQ
#undef xmlIsExtender_ch
#undef xmlIsIdeographicQ
#undef xmlIsPubidCharQ
#undef xmlIsPubidChar_ch
#undef xmlXPathCheckError
#undef xmlXPathEmptyNodeSet
#undef xmlXPathGetContextNode
#undef xmlXPathGetDocument
#undef xmlXPathGetError
#undef xmlXPathNodeSetGetLength
#undef xmlXPathNodeSetIsEmpty
#undef xmlXPathNodeSetItem
#undef xmlXPathReturnBoolean
#undef xmlXPathReturnEmptyNodeSet
#undef xmlXPathReturnEmptyString
#undef xmlXPathReturnExternal
#undef xmlXPathReturnFalse
#undef xmlXPathReturnNodeSet
#undef xmlXPathReturnNumber
#undef xmlXPathReturnString
#undef xmlXPathReturnTrue
#undef xmlXPathStackIsExternal
#undef xmlXPathStackIsNodeSet

export module mcpplibs.mwrap.libxml2.macros;

export namespace mcpplibs::mwrap::libxml2::macros {
inline constexpr auto HTML_COMMENT_NODE = mwrap_libxml2_capture::value_HTML_COMMENT_NODE;
inline constexpr auto HTML_ENTITY_REF_NODE = mwrap_libxml2_capture::value_HTML_ENTITY_REF_NODE;
inline constexpr auto HTML_PI_NODE = mwrap_libxml2_capture::value_HTML_PI_NODE;
inline constexpr auto HTML_PRESERVE_NODE = mwrap_libxml2_capture::value_HTML_PRESERVE_NODE;
inline constexpr auto HTML_TEXT_NODE = mwrap_libxml2_capture::value_HTML_TEXT_NODE;
inline constexpr auto LIBXML_DOTTED_VERSION = mwrap_libxml2_capture::value_LIBXML_DOTTED_VERSION;
inline constexpr auto LIBXML_MODULE_EXTENSION = mwrap_libxml2_capture::value_LIBXML_MODULE_EXTENSION;
inline constexpr auto LIBXML_VERSION = mwrap_libxml2_capture::value_LIBXML_VERSION;
inline constexpr auto LIBXML_VERSION_EXTRA = mwrap_libxml2_capture::value_LIBXML_VERSION_EXTRA;
inline constexpr auto LIBXML_VERSION_STRING = mwrap_libxml2_capture::value_LIBXML_VERSION_STRING;
inline constexpr auto UTF8ToHtml = mwrap_libxml2_capture::value_UTF8ToHtml;
inline constexpr auto UTF8Toisolat1 = mwrap_libxml2_capture::value_UTF8Toisolat1;
inline const xmlChar* const XINCLUDE_FALLBACK = mwrap_libxml2_capture::value_XINCLUDE_FALLBACK;
inline const xmlChar* const XINCLUDE_HREF = mwrap_libxml2_capture::value_XINCLUDE_HREF;
inline const xmlChar* const XINCLUDE_NODE = mwrap_libxml2_capture::value_XINCLUDE_NODE;
inline const xmlChar* const XINCLUDE_NS = mwrap_libxml2_capture::value_XINCLUDE_NS;
inline const xmlChar* const XINCLUDE_OLD_NS = mwrap_libxml2_capture::value_XINCLUDE_OLD_NS;
inline const xmlChar* const XINCLUDE_PARSE = mwrap_libxml2_capture::value_XINCLUDE_PARSE;
inline const xmlChar* const XINCLUDE_PARSE_ENCODING = mwrap_libxml2_capture::value_XINCLUDE_PARSE_ENCODING;
inline const xmlChar* const XINCLUDE_PARSE_TEXT = mwrap_libxml2_capture::value_XINCLUDE_PARSE_TEXT;
inline const xmlChar* const XINCLUDE_PARSE_XML = mwrap_libxml2_capture::value_XINCLUDE_PARSE_XML;
inline const xmlChar* const XINCLUDE_PARSE_XPOINTER = mwrap_libxml2_capture::value_XINCLUDE_PARSE_XPOINTER;
inline const xmlChar* const XML_CATALOGS_NAMESPACE = mwrap_libxml2_capture::value_XML_CATALOGS_NAMESPACE;
inline const xmlChar* const XML_CATALOG_PI = mwrap_libxml2_capture::value_XML_CATALOG_PI;
inline constexpr auto XML_COMPLETE_ATTRS = mwrap_libxml2_capture::value_XML_COMPLETE_ATTRS;
inline constexpr auto XML_DEFAULT_VERSION = mwrap_libxml2_capture::value_XML_DEFAULT_VERSION;
inline constexpr auto XML_DETECT_IDS = mwrap_libxml2_capture::value_XML_DETECT_IDS;
inline constexpr auto XML_DOCB_DOCUMENT_NODE = mwrap_libxml2_capture::value_XML_DOCB_DOCUMENT_NODE;
inline constexpr auto XML_LOCAL_NAMESPACE = mwrap_libxml2_capture::value_XML_LOCAL_NAMESPACE;
inline constexpr auto XML_MAX_DICTIONARY_LIMIT = mwrap_libxml2_capture::value_XML_MAX_DICTIONARY_LIMIT;
inline constexpr auto XML_MAX_HUGE_LENGTH = mwrap_libxml2_capture::value_XML_MAX_HUGE_LENGTH;
inline constexpr auto XML_MAX_LOOKUP_LIMIT = mwrap_libxml2_capture::value_XML_MAX_LOOKUP_LIMIT;
inline constexpr auto XML_MAX_NAMELEN = mwrap_libxml2_capture::value_XML_MAX_NAMELEN;
inline constexpr auto XML_MAX_NAME_LENGTH = mwrap_libxml2_capture::value_XML_MAX_NAME_LENGTH;
inline constexpr auto XML_MAX_TEXT_LENGTH = mwrap_libxml2_capture::value_XML_MAX_TEXT_LENGTH;
inline constexpr auto XML_SAX2_MAGIC = mwrap_libxml2_capture::value_XML_SAX2_MAGIC;
inline constexpr auto XML_SCHEMAS_ANYATTR_LAX = mwrap_libxml2_capture::value_XML_SCHEMAS_ANYATTR_LAX;
inline constexpr auto XML_SCHEMAS_ANYATTR_SKIP = mwrap_libxml2_capture::value_XML_SCHEMAS_ANYATTR_SKIP;
inline constexpr auto XML_SCHEMAS_ANYATTR_STRICT = mwrap_libxml2_capture::value_XML_SCHEMAS_ANYATTR_STRICT;
inline constexpr auto XML_SCHEMAS_ANY_LAX = mwrap_libxml2_capture::value_XML_SCHEMAS_ANY_LAX;
inline constexpr auto XML_SCHEMAS_ANY_SKIP = mwrap_libxml2_capture::value_XML_SCHEMAS_ANY_SKIP;
inline constexpr auto XML_SCHEMAS_ANY_STRICT = mwrap_libxml2_capture::value_XML_SCHEMAS_ANY_STRICT;
inline constexpr auto XML_SCHEMAS_ATTRGROUP_GLOBAL = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTRGROUP_GLOBAL;
inline constexpr auto XML_SCHEMAS_ATTRGROUP_HAS_REFS = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTRGROUP_HAS_REFS;
inline constexpr auto XML_SCHEMAS_ATTRGROUP_MARKED = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTRGROUP_MARKED;
inline constexpr auto XML_SCHEMAS_ATTRGROUP_REDEFINED = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTRGROUP_REDEFINED;
inline constexpr auto XML_SCHEMAS_ATTRGROUP_WILDCARD_BUILDED = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTRGROUP_WILDCARD_BUILDED;
inline constexpr auto XML_SCHEMAS_ATTR_FIXED = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTR_FIXED;
inline constexpr auto XML_SCHEMAS_ATTR_GLOBAL = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTR_GLOBAL;
inline constexpr auto XML_SCHEMAS_ATTR_INTERNAL_RESOLVED = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTR_INTERNAL_RESOLVED;
inline constexpr auto XML_SCHEMAS_ATTR_NSDEFAULT = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTR_NSDEFAULT;
inline constexpr auto XML_SCHEMAS_ATTR_USE_OPTIONAL = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTR_USE_OPTIONAL;
inline constexpr auto XML_SCHEMAS_ATTR_USE_PROHIBITED = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTR_USE_PROHIBITED;
inline constexpr auto XML_SCHEMAS_ATTR_USE_REQUIRED = mwrap_libxml2_capture::value_XML_SCHEMAS_ATTR_USE_REQUIRED;
inline constexpr auto XML_SCHEMAS_BLOCK_DEFAULT_EXTENSION = mwrap_libxml2_capture::value_XML_SCHEMAS_BLOCK_DEFAULT_EXTENSION;
inline constexpr auto XML_SCHEMAS_BLOCK_DEFAULT_RESTRICTION = mwrap_libxml2_capture::value_XML_SCHEMAS_BLOCK_DEFAULT_RESTRICTION;
inline constexpr auto XML_SCHEMAS_BLOCK_DEFAULT_SUBSTITUTION = mwrap_libxml2_capture::value_XML_SCHEMAS_BLOCK_DEFAULT_SUBSTITUTION;
inline constexpr auto XML_SCHEMAS_ELEM_ABSTRACT = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_ABSTRACT;
inline constexpr auto XML_SCHEMAS_ELEM_BLOCK_ABSENT = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_BLOCK_ABSENT;
inline constexpr auto XML_SCHEMAS_ELEM_BLOCK_EXTENSION = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_BLOCK_EXTENSION;
inline constexpr auto XML_SCHEMAS_ELEM_BLOCK_RESTRICTION = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_BLOCK_RESTRICTION;
inline constexpr auto XML_SCHEMAS_ELEM_BLOCK_SUBSTITUTION = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_BLOCK_SUBSTITUTION;
inline constexpr auto XML_SCHEMAS_ELEM_CIRCULAR = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_CIRCULAR;
inline constexpr auto XML_SCHEMAS_ELEM_DEFAULT = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_DEFAULT;
inline constexpr auto XML_SCHEMAS_ELEM_FINAL_ABSENT = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_FINAL_ABSENT;
inline constexpr auto XML_SCHEMAS_ELEM_FINAL_EXTENSION = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_FINAL_EXTENSION;
inline constexpr auto XML_SCHEMAS_ELEM_FINAL_RESTRICTION = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_FINAL_RESTRICTION;
inline constexpr auto XML_SCHEMAS_ELEM_FIXED = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_FIXED;
inline constexpr auto XML_SCHEMAS_ELEM_GLOBAL = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_GLOBAL;
inline constexpr auto XML_SCHEMAS_ELEM_INTERNAL_CHECKED = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_INTERNAL_CHECKED;
inline constexpr auto XML_SCHEMAS_ELEM_INTERNAL_RESOLVED = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_INTERNAL_RESOLVED;
inline constexpr auto XML_SCHEMAS_ELEM_NILLABLE = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_NILLABLE;
inline constexpr auto XML_SCHEMAS_ELEM_NSDEFAULT = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_NSDEFAULT;
inline constexpr auto XML_SCHEMAS_ELEM_REF = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_REF;
inline constexpr auto XML_SCHEMAS_ELEM_SUBST_GROUP_HEAD = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_SUBST_GROUP_HEAD;
inline constexpr auto XML_SCHEMAS_ELEM_TOPLEVEL = mwrap_libxml2_capture::value_XML_SCHEMAS_ELEM_TOPLEVEL;
inline constexpr auto XML_SCHEMAS_FACET_COLLAPSE = mwrap_libxml2_capture::value_XML_SCHEMAS_FACET_COLLAPSE;
inline constexpr auto XML_SCHEMAS_FACET_PRESERVE = mwrap_libxml2_capture::value_XML_SCHEMAS_FACET_PRESERVE;
inline constexpr auto XML_SCHEMAS_FACET_REPLACE = mwrap_libxml2_capture::value_XML_SCHEMAS_FACET_REPLACE;
inline constexpr auto XML_SCHEMAS_FACET_UNKNOWN = mwrap_libxml2_capture::value_XML_SCHEMAS_FACET_UNKNOWN;
inline constexpr auto XML_SCHEMAS_FINAL_DEFAULT_EXTENSION = mwrap_libxml2_capture::value_XML_SCHEMAS_FINAL_DEFAULT_EXTENSION;
inline constexpr auto XML_SCHEMAS_FINAL_DEFAULT_LIST = mwrap_libxml2_capture::value_XML_SCHEMAS_FINAL_DEFAULT_LIST;
inline constexpr auto XML_SCHEMAS_FINAL_DEFAULT_RESTRICTION = mwrap_libxml2_capture::value_XML_SCHEMAS_FINAL_DEFAULT_RESTRICTION;
inline constexpr auto XML_SCHEMAS_FINAL_DEFAULT_UNION = mwrap_libxml2_capture::value_XML_SCHEMAS_FINAL_DEFAULT_UNION;
inline constexpr auto XML_SCHEMAS_INCLUDING_CONVERT_NS = mwrap_libxml2_capture::value_XML_SCHEMAS_INCLUDING_CONVERT_NS;
inline constexpr auto XML_SCHEMAS_QUALIF_ATTR = mwrap_libxml2_capture::value_XML_SCHEMAS_QUALIF_ATTR;
inline constexpr auto XML_SCHEMAS_QUALIF_ELEM = mwrap_libxml2_capture::value_XML_SCHEMAS_QUALIF_ELEM;
inline constexpr auto XML_SCHEMAS_TYPE_ABSTRACT = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_ABSTRACT;
inline constexpr auto XML_SCHEMAS_TYPE_BLOCK_DEFAULT = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_BLOCK_DEFAULT;
inline constexpr auto XML_SCHEMAS_TYPE_BLOCK_EXTENSION = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_BLOCK_EXTENSION;
inline constexpr auto XML_SCHEMAS_TYPE_BLOCK_RESTRICTION = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_BLOCK_RESTRICTION;
inline constexpr auto XML_SCHEMAS_TYPE_BUILTIN_PRIMITIVE = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_BUILTIN_PRIMITIVE;
inline constexpr auto XML_SCHEMAS_TYPE_DERIVATION_METHOD_EXTENSION = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_DERIVATION_METHOD_EXTENSION;
inline constexpr auto XML_SCHEMAS_TYPE_DERIVATION_METHOD_RESTRICTION = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_DERIVATION_METHOD_RESTRICTION;
inline constexpr auto XML_SCHEMAS_TYPE_FACETSNEEDVALUE = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_FACETSNEEDVALUE;
inline constexpr auto XML_SCHEMAS_TYPE_FINAL_DEFAULT = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_FINAL_DEFAULT;
inline constexpr auto XML_SCHEMAS_TYPE_FINAL_EXTENSION = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_FINAL_EXTENSION;
inline constexpr auto XML_SCHEMAS_TYPE_FINAL_LIST = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_FINAL_LIST;
inline constexpr auto XML_SCHEMAS_TYPE_FINAL_RESTRICTION = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_FINAL_RESTRICTION;
inline constexpr auto XML_SCHEMAS_TYPE_FINAL_UNION = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_FINAL_UNION;
inline constexpr auto XML_SCHEMAS_TYPE_FIXUP_1 = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_FIXUP_1;
inline constexpr auto XML_SCHEMAS_TYPE_GLOBAL = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_GLOBAL;
inline constexpr auto XML_SCHEMAS_TYPE_HAS_FACETS = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_HAS_FACETS;
inline constexpr auto XML_SCHEMAS_TYPE_INTERNAL_INVALID = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_INTERNAL_INVALID;
inline constexpr auto XML_SCHEMAS_TYPE_INTERNAL_RESOLVED = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_INTERNAL_RESOLVED;
inline constexpr auto XML_SCHEMAS_TYPE_MARKED = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_MARKED;
inline constexpr auto XML_SCHEMAS_TYPE_MIXED = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_MIXED;
inline constexpr auto XML_SCHEMAS_TYPE_NORMVALUENEEDED = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_NORMVALUENEEDED;
inline constexpr auto XML_SCHEMAS_TYPE_OWNED_ATTR_WILDCARD = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_OWNED_ATTR_WILDCARD;
inline constexpr auto XML_SCHEMAS_TYPE_REDEFINED = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_REDEFINED;
inline constexpr auto XML_SCHEMAS_TYPE_VARIETY_ABSENT = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_VARIETY_ABSENT;
inline constexpr auto XML_SCHEMAS_TYPE_VARIETY_ATOMIC = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_VARIETY_ATOMIC;
inline constexpr auto XML_SCHEMAS_TYPE_VARIETY_LIST = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_VARIETY_LIST;
inline constexpr auto XML_SCHEMAS_TYPE_VARIETY_UNION = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_VARIETY_UNION;
inline constexpr auto XML_SCHEMAS_TYPE_WHITESPACE_COLLAPSE = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_WHITESPACE_COLLAPSE;
inline constexpr auto XML_SCHEMAS_TYPE_WHITESPACE_PRESERVE = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_WHITESPACE_PRESERVE;
inline constexpr auto XML_SCHEMAS_TYPE_WHITESPACE_REPLACE = mwrap_libxml2_capture::value_XML_SCHEMAS_TYPE_WHITESPACE_REPLACE;
inline constexpr auto XML_SCHEMAS_WILDCARD_COMPLETE = mwrap_libxml2_capture::value_XML_SCHEMAS_WILDCARD_COMPLETE;
inline constexpr auto XML_SKIP_IDS = mwrap_libxml2_capture::value_XML_SKIP_IDS;
inline constexpr auto XML_SUBSTITUTE_BOTH = mwrap_libxml2_capture::value_XML_SUBSTITUTE_BOTH;
inline constexpr auto XML_SUBSTITUTE_NONE = mwrap_libxml2_capture::value_XML_SUBSTITUTE_NONE;
inline constexpr auto XML_SUBSTITUTE_PEREF = mwrap_libxml2_capture::value_XML_SUBSTITUTE_PEREF;
inline constexpr auto XML_SUBSTITUTE_REF = mwrap_libxml2_capture::value_XML_SUBSTITUTE_REF;
inline const xmlChar* const XML_XML_ID = mwrap_libxml2_capture::value_XML_XML_ID;
inline const xmlChar* const XML_XML_NAMESPACE = mwrap_libxml2_capture::value_XML_XML_NAMESPACE;
inline constexpr auto XML_XPATH_CHECKNS = mwrap_libxml2_capture::value_XML_XPATH_CHECKNS;
inline constexpr auto XML_XPATH_NOVAR = mwrap_libxml2_capture::value_XML_XPATH_NOVAR;
inline constexpr auto XPATH_LOCATIONSET = mwrap_libxml2_capture::value_XPATH_LOCATIONSET;
inline constexpr auto XPATH_POINT = mwrap_libxml2_capture::value_XPATH_POINT;
inline constexpr auto XPATH_RANGE = mwrap_libxml2_capture::value_XPATH_RANGE;
inline constexpr auto inputPop = mwrap_libxml2_capture::value_inputPop;
inline constexpr auto inputPush = mwrap_libxml2_capture::value_inputPush;
inline constexpr auto isolat1ToUTF8 = mwrap_libxml2_capture::value_isolat1ToUTF8;
inline constexpr auto valuePop = mwrap_libxml2_capture::value_valuePop;
inline constexpr auto valuePush = mwrap_libxml2_capture::value_valuePush;
inline constexpr auto xmlBufferAllocScheme = mwrap_libxml2_capture::value_xmlBufferAllocScheme;
inline constexpr auto xmlDefaultBufferSize = mwrap_libxml2_capture::value_xmlDefaultBufferSize;
inline constexpr auto xmlParserMaxDepth = mwrap_libxml2_capture::value_xmlParserMaxDepth;
inline constexpr auto xmlTextWriterWriteDocType = mwrap_libxml2_capture::value_xmlTextWriterWriteDocType;
inline constexpr auto xmlTextWriterWriteProcessingInstruction = mwrap_libxml2_capture::value_xmlTextWriterWriteProcessingInstruction;

inline auto IS_ASCII_DIGIT(int c) { return mwrap_libxml2_capture::call_IS_ASCII_DIGIT(c); }
inline auto IS_ASCII_LETTER(int c) { return mwrap_libxml2_capture::call_IS_ASCII_LETTER(c); }
inline auto IS_BASECHAR(int c) { return mwrap_libxml2_capture::call_IS_BASECHAR(c); }
inline auto IS_BLANK(int c) { return mwrap_libxml2_capture::call_IS_BLANK(c); }
inline auto IS_BLANK_CH(int c) { return mwrap_libxml2_capture::call_IS_BLANK_CH(c); }
inline auto IS_BYTE_CHAR(int c) { return mwrap_libxml2_capture::call_IS_BYTE_CHAR(c); }
inline auto IS_CHAR(int c) { return mwrap_libxml2_capture::call_IS_CHAR(c); }
inline auto IS_CHAR_CH(int c) { return mwrap_libxml2_capture::call_IS_CHAR_CH(c); }
inline auto IS_COMBINING(int c) { return mwrap_libxml2_capture::call_IS_COMBINING(c); }
inline auto IS_COMBINING_CH(int c) { return mwrap_libxml2_capture::call_IS_COMBINING_CH(c); }
inline auto IS_DIGIT(int c) { return mwrap_libxml2_capture::call_IS_DIGIT(c); }
inline auto IS_DIGIT_CH(int c) { return mwrap_libxml2_capture::call_IS_DIGIT_CH(c); }
inline auto IS_EXTENDER(int c) { return mwrap_libxml2_capture::call_IS_EXTENDER(c); }
inline auto IS_EXTENDER_CH(int c) { return mwrap_libxml2_capture::call_IS_EXTENDER_CH(c); }
inline auto IS_IDEOGRAPHIC(int c) { return mwrap_libxml2_capture::call_IS_IDEOGRAPHIC(c); }
inline auto IS_LETTER(int c) { return mwrap_libxml2_capture::call_IS_LETTER(c); }
inline auto IS_LETTER_CH(int c) { return mwrap_libxml2_capture::call_IS_LETTER_CH(c); }
inline auto IS_PUBIDCHAR(int c) { return mwrap_libxml2_capture::call_IS_PUBIDCHAR(c); }
inline auto IS_PUBIDCHAR_CH(int c) { return mwrap_libxml2_capture::call_IS_PUBIDCHAR_CH(c); }
inline auto xmlIsBaseCharQ(int c) { return mwrap_libxml2_capture::call_xmlIsBaseCharQ(c); }
inline auto xmlIsBaseChar_ch(int c) { return mwrap_libxml2_capture::call_xmlIsBaseChar_ch(c); }
inline auto xmlIsBlankQ(int c) { return mwrap_libxml2_capture::call_xmlIsBlankQ(c); }
inline auto xmlIsBlank_ch(int c) { return mwrap_libxml2_capture::call_xmlIsBlank_ch(c); }
inline auto xmlIsCharQ(int c) { return mwrap_libxml2_capture::call_xmlIsCharQ(c); }
inline auto xmlIsChar_ch(int c) { return mwrap_libxml2_capture::call_xmlIsChar_ch(c); }
inline auto xmlIsCombiningQ(int c) { return mwrap_libxml2_capture::call_xmlIsCombiningQ(c); }
inline auto xmlIsDigitQ(int c) { return mwrap_libxml2_capture::call_xmlIsDigitQ(c); }
inline auto xmlIsDigit_ch(int c) { return mwrap_libxml2_capture::call_xmlIsDigit_ch(c); }
inline auto xmlIsExtenderQ(int c) { return mwrap_libxml2_capture::call_xmlIsExtenderQ(c); }
inline auto xmlIsExtender_ch(int c) { return mwrap_libxml2_capture::call_xmlIsExtender_ch(c); }
inline auto xmlIsIdeographicQ(int c) { return mwrap_libxml2_capture::call_xmlIsIdeographicQ(c); }
inline auto xmlIsPubidCharQ(int c) { return mwrap_libxml2_capture::call_xmlIsPubidCharQ(c); }
inline auto xmlIsPubidChar_ch(int c) { return mwrap_libxml2_capture::call_xmlIsPubidChar_ch(c); }
inline auto XML_GET_CONTENT(const xmlNode* node) { return mwrap_libxml2_capture::call_XML_GET_CONTENT(node); }
inline auto XML_GET_LINE(const xmlNode* node) { return mwrap_libxml2_capture::call_XML_GET_LINE(node); }
inline auto htmlDefaultSubelement(const htmlElemDesc* elt) { return mwrap_libxml2_capture::call_htmlDefaultSubelement(elt); }
inline auto htmlRequiredAttrs(const htmlElemDesc* elt) { return mwrap_libxml2_capture::call_htmlRequiredAttrs(elt); }
inline auto initGenericErrorDefaultFunc(xmlGenericErrorFunc* handler) { return mwrap_libxml2_capture::call_initGenericErrorDefaultFunc(handler); }
inline auto xmlXPathCheckError(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathCheckError(ctxt); }
inline auto xmlXPathGetContextNode(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathGetContextNode(ctxt); }
inline auto xmlXPathGetDocument(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathGetDocument(ctxt); }
inline auto xmlXPathGetError(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathGetError(ctxt); }
inline auto xmlXPathNodeSetGetLength(const xmlNodeSet* ns) { return mwrap_libxml2_capture::call_xmlXPathNodeSetGetLength(ns); }
inline auto xmlXPathNodeSetIsEmpty(const xmlNodeSet* ns) { return mwrap_libxml2_capture::call_xmlXPathNodeSetIsEmpty(ns); }
inline auto xmlXPathNodeSetItem(const xmlNodeSet* ns, int index) { return mwrap_libxml2_capture::call_xmlXPathNodeSetItem(ns, index); }
inline auto xmlXPathReturnBoolean(xmlXPathParserContextPtr ctxt, int value) { return mwrap_libxml2_capture::call_xmlXPathReturnBoolean(ctxt, value); }
inline auto xmlXPathReturnTrue(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathReturnTrue(ctxt); }
inline auto xmlXPathReturnFalse(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathReturnFalse(ctxt); }
inline auto xmlXPathReturnNumber(xmlXPathParserContextPtr ctxt, double value) { return mwrap_libxml2_capture::call_xmlXPathReturnNumber(ctxt, value); }
inline auto xmlXPathReturnString(xmlXPathParserContextPtr ctxt, xmlChar* value) { return mwrap_libxml2_capture::call_xmlXPathReturnString(ctxt, value); }
inline auto xmlXPathReturnEmptyString(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathReturnEmptyString(ctxt); }
inline auto xmlXPathReturnNodeSet(xmlXPathParserContextPtr ctxt, xmlNodeSetPtr ns) { return mwrap_libxml2_capture::call_xmlXPathReturnNodeSet(ctxt, ns); }
inline auto xmlXPathReturnEmptyNodeSet(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathReturnEmptyNodeSet(ctxt); }
inline auto xmlXPathReturnExternal(xmlXPathParserContextPtr ctxt, void* value) { return mwrap_libxml2_capture::call_xmlXPathReturnExternal(ctxt, value); }
inline auto xmlXPathStackIsExternal(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathStackIsExternal(ctxt); }
inline auto xmlXPathStackIsNodeSet(xmlXPathParserContextPtr ctxt) { return mwrap_libxml2_capture::call_xmlXPathStackIsNodeSet(ctxt); }
inline int htmlElementAllowedHereDesc(const htmlElemDesc* parent, const htmlElemDesc* elt) {
    return htmlElementAllowedHere(parent, reinterpret_cast<const xmlChar*>(elt->name));
}
inline void xmlXPathEmptyNodeSet(xmlNodeSetPtr ns) { mwrap_libxml2_capture::call_xmlXPathEmptyNodeSet(ns); }
template <class F>
constexpr F XML_CAST_FPTR(F function) { return function; }
}  // namespace mcpplibs::mwrap::libxml2::macros
