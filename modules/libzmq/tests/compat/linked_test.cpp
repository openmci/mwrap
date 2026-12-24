// compat.libzmq through its header: a message crosses an in-process pair.
#include <zmq.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    void* context = zmq_ctx_new();
    void* a = zmq_socket(context, ZMQ_PAIR);
    void* b = zmq_socket(context, ZMQ_PAIR);
    expect(eq(zmq_bind(a, "inproc://pair"), 0));
    expect(eq(zmq_connect(b, "inproc://pair"), 0));
    expect(eq(zmq_send(a, "ping", 4, 0), 4));
    char buffer[8] = {};
    expect(eq(zmq_recv(b, buffer, sizeof buffer, 0), 4));
    zmq_close(a);
    zmq_close(b);
    zmq_ctx_term(context);
}};
