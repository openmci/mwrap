// <mwrap/libzip/macros.hpp> — the macro of <zip.h> that has to stay a macro, for a unit that imports
// mcpplibs.mwrap.libzip. Include it before the first import.
//
// ZIP_SOURCE_GET_ARGS(type, data, len, error) takes the argument struct of a source command and names a
// type, so it stays a macro. It is upstream's definition, unchanged, and so is the error code it names (an
// identical redefinition, so a unit may include <zip.h> as well). zip_error_set comes from the module.
#ifndef MWRAP_LIBZIP_MACROS_HPP
#define MWRAP_LIBZIP_MACROS_HPP

#define ZIP_ER_INVAL 18           /* N Invalid argument */
#define ZIP_SOURCE_GET_ARGS(type, data, len, error) ((len) < sizeof(type) ? zip_error_set((error), ZIP_ER_INVAL, 0), (type *)NULL : (type *)(data))

#endif
