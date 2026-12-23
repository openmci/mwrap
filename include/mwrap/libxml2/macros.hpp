// <mwrap/libxml2/macros.hpp> — the macros of <libxml/...> that have to stay macros, for a unit that imports
// mcpplibs.mwrap.libxml2. Include it before the first import. They are upstream's definitions, unchanged in
// meaning (a unit that includes the libxml headers takes theirs, and not these).
//
// The settings that are lvalues over a thread-local value (xmlGenericError, xmlLastError, ...), the BAD_CAST
// cast, the two member names xmlChildrenNode and xmlRootNode, LIBXML_TEST_VERSION and the statement macros of
// XPath extension functions (they return from the caller, or take __FILE__ and __LINE__).
#ifndef MWRAP_LIBXML2_MACROS_HPP
#define MWRAP_LIBXML2_MACROS_HPP

#ifndef __XML_VERSION_H__

#define BAD_CAST (xmlChar *)
#define xmlChildrenNode children
#define xmlRootNode children
#define LIBXML_TEST_VERSION xmlCheckVersion(21504);

#define xmlDoValidityCheckingDefaultValue (*__xmlDoValidityCheckingDefaultValue())
#define xmlGetWarningsDefaultValue (*__xmlGetWarningsDefaultValue())
#define xmlKeepBlanksDefaultValue (*__xmlKeepBlanksDefaultValue())
#define xmlLineNumbersDefaultValue (*__xmlLineNumbersDefaultValue())
#define xmlLoadExtDtdDefaultValue (*__xmlLoadExtDtdDefaultValue())
#define xmlPedanticParserDefaultValue (*__xmlPedanticParserDefaultValue())
#define xmlSubstituteEntitiesDefaultValue (*__xmlSubstituteEntitiesDefaultValue())
#define xmlRegisterNodeDefaultValue (*__xmlRegisterNodeDefaultValue())
#define xmlDeregisterNodeDefaultValue (*__xmlDeregisterNodeDefaultValue())
#define xmlParserInputBufferCreateFilenameValue (*__xmlParserInputBufferCreateFilenameValue())
#define xmlOutputBufferCreateFilenameValue (*__xmlOutputBufferCreateFilenameValue())
#define xmlGenericError (*__xmlGenericError())
#define xmlStructuredError (*__xmlStructuredError())
#define xmlGenericErrorContext (*__xmlGenericErrorContext())
#define xmlStructuredErrorContext (*__xmlStructuredErrorContext())
#define xmlLastError (*__xmlLastError())
#define xmlIndentTreeOutput (*__xmlIndentTreeOutput())
#define xmlSaveNoEmptyTags (*__xmlSaveNoEmptyTags())
#define xmlTreeIndentString (*__xmlTreeIndentString())
#define CAST_TO_BOOLEAN                                              \
    if ((ctxt->value != NULL) && (ctxt->value->type != XPATH_BOOLEAN)) \
        xmlXPathBooleanFunction(ctxt, 1);
#define CAST_TO_NUMBER                                               \
    if ((ctxt->value != NULL) && (ctxt->value->type != XPATH_NUMBER))  \
        xmlXPathNumberFunction(ctxt, 1);
#define CAST_TO_STRING                                               \
    if ((ctxt->value != NULL) && (ctxt->value->type != XPATH_STRING))  \
        xmlXPathStringFunction(ctxt, 1);
#define XP_ERROR(X) \
    { xmlXPathErr(ctxt, X); return; }
#define XP_ERROR0(X) \
    { xmlXPathErr(ctxt, X); return (0); }
#define CHECK_ERROR \
    if (ctxt->error != XPATH_EXPRESSION_OK) return
#define CHECK_ERROR0 \
    if (ctxt->error != XPATH_EXPRESSION_OK) return (0)
#define CHECK_ARITY(x)                        \
    if (ctxt == NULL) return;                 \
    if (nargs != (x))                         \
        XP_ERROR(XPATH_INVALID_ARITY);        \
    if (ctxt->valueNr < (x))                  \
        XP_ERROR(XPATH_STACK_ERROR);
#define CHECK_TYPE(typeval)                                       \
    if ((ctxt->value == NULL) || (ctxt->value->type != typeval))  \
        XP_ERROR(XPATH_INVALID_TYPE)
#define CHECK_TYPE0(typeval)                                      \
    if ((ctxt->value == NULL) || (ctxt->value->type != typeval))  \
        XP_ERROR0(XPATH_INVALID_TYPE)
#define xmlXPathSetError(ctxt, err)                             \
    { xmlXPatherror((ctxt), __FILE__, __LINE__, (err));         \
      if ((ctxt) != NULL) (ctxt)->error = (err); }
#define xmlXPathSetArityError(ctxt) \
    xmlXPathSetError((ctxt), XPATH_INVALID_ARITY)
#define xmlXPathSetTypeError(ctxt) \
    xmlXPathSetError((ctxt), XPATH_INVALID_TYPE)

#endif  // __XML_VERSION_H__
#endif  // MWRAP_LIBXML2_MACROS_HPP
