// compat.draco alone, through its headers.
#include <draco/compression/decode.h>
#include <draco/compression/encode.h>
#include <draco/core/draco_version.h>
#include <draco/point_cloud/point_cloud_builder.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest headers{"a point cloud through the headers", tag{"compat"}, [] {
    draco::PointCloudBuilder builder;
    builder.Start(2);
    const int position = builder.AddAttribute(draco::GeometryAttribute::POSITION, 3, draco::DT_FLOAT32);
    const float a[3] = {0, 0, 0}, b[3] = {1, 2, 3};
    builder.SetAttributeValueForPoint(position, draco::PointIndex(0), a);
    builder.SetAttributeValueForPoint(position, draco::PointIndex(1), b);
    const auto cloud = builder.Finalize(false);
    draco::Encoder encoder;
    draco::EncoderBuffer encoded;
    expect(fatal(encoder.EncodePointCloudToBuffer(*cloud, &encoded).ok()));
    draco::DecoderBuffer input;
    input.Init(encoded.data(), encoded.size());
    draco::Decoder decoder;
    auto decoded = decoder.DecodePointCloudFromBuffer(&input);
    expect(fatal(decoded.ok()));
    expect(eq(decoded.value()->num_points(), 2u));
}};
