// The header, a pasting macro of it and the module in one program.
#include <mwrap/libyuv/macros.hpp>

import std;
import mcpplibs.mwrap.libyuv;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest matrix{"a Matrix macro swaps to the VU tables", tag{"header mix"}, [] {
    const std::vector<std::uint8_t> y(16, 81), uv{90, 240, 90, 240};
    std::vector<std::uint8_t> abgr(64), argb(64);
    libyuv::NV12ToABGRMatrix(y.data(), 4, uv.data(), 4, abgr.data(), 16, &libyuv::kYuvI601Constants, 4, 4);
    libyuv::NV12ToARGBMatrix(y.data(), 4, uv.data(), 4, argb.data(), 16, &libyuv::kYuvI601Constants, 4, 4);
    expect(eq(abgr[0], argb[2]));
    expect(eq(abgr[2], argb[0]));
    expect(gt(argb[2], argb[0]));  // Y 81, U 90, V 240 is red
}};
