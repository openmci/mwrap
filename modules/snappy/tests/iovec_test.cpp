// Scattered input and output: ::iovec of <sys/uio.h>, and snappy::iovec on Windows.
#ifndef _WIN32
#include <sys/uio.h>
#endif
#include <string>

import mcpplibs.mwrap.snappy;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest snappy_iovec{"compress from and uncompress into pieces", tag{"api"}, [] {
#ifdef _WIN32
    using Piece = snappy::iovec;
#else
    using Piece = ::iovec;
#endif
    std::string first = "one piece, ", second = "another piece, one piece, another piece";
    const Piece in[] = {{first.data(), first.size()}, {second.data(), second.size()}};
    std::string packed;
    snappy::CompressFromIOVec(in, 2, &packed);
    std::string a(7, '\0'), b(first.size() + second.size() - 7, '\0');
    const Piece out[] = {{a.data(), a.size()}, {b.data(), b.size()}};
    expect(fatal(snappy::RawUncompressToIOVec(packed.data(), packed.size(), out, 2)));
    expect(eq(a + b, first + second));
}};
