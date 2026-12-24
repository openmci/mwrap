# draco

[Draco](https://github.com/google/draco) 1.5.9, compression of 3D meshes and point clouds (the codec of glTF's
`KHR_draco_mesh_compression`), as a C++23 module.

- Feature: `draco`
- Modules: `mcpplibs.mwrap.draco` (the encoder and decoder, geometry types and builders, metadata, the OBJ, PLY and
  STL readers and writers, keyframe animation, of namespace `draco`, unchanged) and `mcpplibs.mwrap.draco.macros`,
  re-exported by it. The namespace-scope `static const` constants (`kDracoVersion`, `kInvalidPointIndex`, ...) are
  declared again in `mcpplibs::mwrap::draco`. Macros that return from the enclosing function
  (`DRACO_RETURN_IF_ERROR`, ...) are in `<mwrap/draco/macros.hpp>`.
- Built with upstream's default options, without the glTF transcoder, the PMC codec and the plugins. The codec's
  implementation classes (prediction schemes, entropy coders) are not in the module; their headers are on the include
  path.
- Platforms: Linux, Windows, macOS.

```cpp
import std;
import mcpplibs.mwrap.draco;

int main() {
    draco::PointCloudBuilder builder;
    builder.Start(1);
    const int position = builder.AddAttribute(draco::GeometryAttribute::POSITION, 3, draco::DT_FLOAT32);
    const float point[3] = {1, 2, 3};
    builder.SetAttributeValueForPoint(position, draco::PointIndex(0), point);
    draco::Encoder encoder;
    draco::EncoderBuffer out;
    if (encoder.EncodePointCloudToBuffer(*builder.Finalize(false), &out).ok()) std::println("{} bytes", out.size());
}
```
