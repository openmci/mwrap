// The list traversal macros of <leptonica/list.h>, which open and close blocks. Include this beside
// `import mcpplibs.mwrap.leptonica;`, which exports DLLIST.
#ifndef MWRAP_LEPTONICA_MACROS_HPP
#define MWRAP_LEPTONICA_MACROS_HPP

#define L_BEGIN_LIST_FORWARD(head, element) \
    { \
    DLLIST* _leptvar_nextelem_; \
    for ((element) = (head); (element); (element) = _leptvar_nextelem_) { \
        _leptvar_nextelem_ = (element)->next;

#define L_BEGIN_LIST_REVERSE(tail, element) \
    { \
    DLLIST* _leptvar_prevelem_; \
    for ((element) = (tail); (element); (element) = _leptvar_prevelem_) { \
        _leptvar_prevelem_ = (element)->prev;

#define L_END_LIST }}

#endif
