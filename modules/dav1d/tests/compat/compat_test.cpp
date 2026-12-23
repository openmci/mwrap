// compat.dav1d through the upstream header: a lossless stream decodes to the samples it was made from.
#include <dav1d/dav1d.h>

#include <cerrno>
#include <cstring>

#include "av1_vectors.h"

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest dav1d_compat{"the first frame of a lossless stream", tag{"compat"}, [] {
    Dav1dSettings settings;
    dav1d_default_settings(&settings);
    settings.n_threads = 2;
    settings.max_frame_delay = 1;
    Dav1dContext* context = nullptr;
    expect(fatal(eq(dav1d_open(&context, &settings), 0)));

    Dav1dData data{};
    unsigned char* buffer = dav1d_data_create(&data, sizeof av1_8bit);
    expect(fatal(buffer != nullptr));
    std::memcpy(buffer, av1_8bit, sizeof av1_8bit);

    Dav1dPicture picture{};
    int result = DAV1D_ERR(EAGAIN);
    for (int round = 0; round < 64 && result == DAV1D_ERR(EAGAIN); ++round) {
        if (data.sz > 0) {
            const int sent = dav1d_send_data(context, &data);
            expect(fatal(sent == 0 || sent == DAV1D_ERR(EAGAIN)));
        }
        result = dav1d_get_picture(context, &picture);
    }
    expect(fatal(eq(result, 0)));
    expect(eq(picture.p.w, 32));
    expect(eq(picture.p.h, 24));
    expect(eq(picture.p.bpc, 8));
    expect(picture.p.layout == DAV1D_PIXEL_LAYOUT_I420);
    const auto* luma = static_cast<const unsigned char*>(picture.data[0]);
    bool same = true;
    for (int y = 0; y < 24; ++y)
        for (int x = 0; x < 32; ++x) same = same && luma[y * picture.stride[0] + x] == (x * 5 + y * 3) % 256;
    expect(same) << "luma samples";
    dav1d_picture_unref(&picture);
    dav1d_data_unref(&data);
    dav1d_close(&context);
    expect(context == nullptr);
}};
