// A unit that includes <zmq.h> and imports the module: every #include before the first import.
#include <zmq.h>
import mcpplibs.mwrap.libzmq;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    static_assert(ZMQ_PAIR == 0);  // the macro of the header
    void* context = zmq_ctx_new();
    expect(eq(zmq_ctx_get(context, ZMQ_IO_THREADS), ZMQ_IO_THREADS_DFLT));
    zmq_ctx_term(context);
}};
