// <mwrap/libxslt/macros.hpp> — the macros of the libxslt headers that have to stay macros, for a unit that
// imports mcpplibs.mwrap.libxslt. Include it before the first import. They call xsltNextImport,
// xsltGenericError and its context, which the module exports. Upstream's definitions, unchanged (an identical
// redefinition, so a unit may include <libxslt/...> as well).
#ifndef MWRAP_LIBXSLT_MACROS_HPP
#define MWRAP_LIBXSLT_MACROS_HPP

#include <stddef.h>

#define XSLT_TODO							\
    xsltGenericError(xsltGenericErrorContext,				\
	    "Unimplemented block at %s:%d\n",				\
            __FILE__, __LINE__);

#define XSLT_STRANGE							\
    xsltGenericError(xsltGenericErrorContext,				\
	    "Internal error at %s:%d\n",				\
            __FILE__, __LINE__);

#define XSLT_TRACE(ctxt,code,call)	\
	if (ctxt->traceCode && (*(ctxt->traceCode) & code)) \
	    call

#define XSLT_GET_IMPORT_INT(res, style, name) {			\
    xsltStylesheetPtr st = style;				\
    res = -1;							\
    while (st != NULL) {					\
	if (st->name != -1) { res = st->name; break; }	\
	st = xsltNextImport(st);				\
    }}

#define XSLT_GET_IMPORT_PTR(res, style, name) {			\
    xsltStylesheetPtr st = style;				\
    res = NULL;							\
    while (st != NULL) {					\
	if (st->name != NULL) { res = st->name; break; }	\
	st = xsltNextImport(st);				\
    }}

#define	XSLT_RUNTIME_EXTRA(ctxt, nr, typ) (ctxt)->extras[(nr)].val.typ

#endif
