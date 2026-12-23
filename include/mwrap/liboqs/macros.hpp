// <mwrap/liboqs/macros.hpp> — SIZE_T_TO_INT_OR_EXIT of <oqs/common.h>, for a unit that imports
// mcpplibs.mwrap.liboqs: it declares `int int_var_name` with the size's value, and ends the program if the size
// does not fit. And OQS_SIG_STFL, the name <oqs/sig_stfl.h> gives OQS_SIG while stateful key generation and
// signing are not built. Include it before the first import. A unit that includes <oqs/oqs.h> has upstream's own.
#ifndef MWRAP_LIBOQS_MACROS_HPP
#define MWRAP_LIBOQS_MACROS_HPP

#include <limits.h>
#include <stdlib.h>

#ifndef OQS_SIG_STFL
#define OQS_SIG_STFL OQS_SIG
#endif

#ifndef SIZE_T_TO_INT_OR_EXIT
#define SIZE_T_TO_INT_OR_EXIT(size_t_var_name, int_var_name) \
    int int_var_name = 0;                                    \
    if (size_t_var_name <= INT_MAX) {                        \
        int_var_name = (int)size_t_var_name;                 \
    } else {                                                 \
        exit(EXIT_FAILURE);                                  \
    }
#endif

#endif
