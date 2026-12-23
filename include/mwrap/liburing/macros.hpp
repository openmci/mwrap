// <mwrap/liburing/macros.hpp> — the macro of <liburing.h> that has to stay a macro, for a unit that imports
// mcpplibs.mwrap.liburing. Include it before the first import.
//
// io_uring_for_each_cqe walks the completions that are ready: it is a loop head. The names it uses are the
// module's. It is upstream's definition (an identical redefinition, so a unit may include <liburing.h> too).
#ifndef MWRAP_LIBURING_MACROS_HPP
#define MWRAP_LIBURING_MACROS_HPP

#define io_uring_for_each_cqe(ring, __head__, cqe)					\
	for (struct io_uring_cqe_iter __ITER__ = io_uring_cqe_iter_init(ring);	\
	     (__head__) = __ITER__.head, io_uring_cqe_iter_next(&__ITER__, &(cqe));	\
	     (void)(__head__))

#endif
