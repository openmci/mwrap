// lexbor's initializer for a constant lexbor_str_t. Include this beside `import mcpplibs.mwrap.lexbor;`.
#ifndef MWRAP_LEXBOR_MACROS_HPP
#define MWRAP_LEXBOR_MACROS_HPP

#define lexbor_str(p) {.data = (lxb_char_t*) (p), .length = sizeof(p) - 1}

#endif
