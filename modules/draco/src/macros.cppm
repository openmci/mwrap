// mcpplibs.mwrap.draco.macros — the value macros of Draco's public headers, under their original names in
// mcpplibs::mwrap::draco::macros; the macros that return from the caller stay in <mwrap/draco/macros.hpp>.
module;
#include <cstdint>
#include <draco/core/bounding_box.h>
#include <draco/core/data_buffer.h>
#include <draco/core/decoder_buffer.h>
#include <draco/core/draco_index_type.h>
#include <draco/core/draco_index_type_vector.h>
#include <draco/core/draco_types.h>
#include <draco/core/draco_version.h>
#include <draco/core/encoder_buffer.h>
#include <draco/core/options.h>
#include <draco/core/status.h>
#include <draco/core/status_or.h>
#include <draco/core/vector_d.h>
#include <draco/attributes/attribute_octahedron_transform.h>
#include <draco/attributes/attribute_quantization_transform.h>
#include <draco/attributes/attribute_transform.h>
#include <draco/attributes/attribute_transform_data.h>
#include <draco/attributes/attribute_transform_type.h>
#include <draco/attributes/geometry_attribute.h>
#include <draco/attributes/geometry_indices.h>
#include <draco/attributes/point_attribute.h>
#include <draco/compression/config/compression_shared.h>
#include <draco/compression/config/decoder_options.h>
#include <draco/compression/config/draco_options.h>
#include <draco/compression/config/encoder_options.h>
#include <draco/compression/config/encoding_features.h>
#include <draco/compression/decode.h>
#include <draco/compression/encode.h>
#include <draco/compression/encode_base.h>
#include <draco/compression/expert_encode.h>
#include <draco/mesh/corner_table.h>
#include <draco/mesh/corner_table_iterators.h>
#include <draco/mesh/mesh.h>
#include <draco/mesh/mesh_are_equivalent.h>
#include <draco/mesh/mesh_attribute_corner_table.h>
#include <draco/mesh/mesh_cleanup.h>
#include <draco/mesh/mesh_connected_components.h>
#include <draco/mesh/mesh_indices.h>
#include <draco/mesh/mesh_misc_functions.h>
#include <draco/mesh/mesh_stripifier.h>
#include <draco/mesh/triangle_soup_mesh_builder.h>
#include <draco/mesh/valence_cache.h>
#include <draco/point_cloud/point_cloud.h>
#include <draco/point_cloud/point_cloud_builder.h>
#include <draco/metadata/geometry_metadata.h>
#include <draco/metadata/metadata.h>
#include <draco/metadata/metadata_decoder.h>
#include <draco/metadata/metadata_encoder.h>
#include <draco/io/file_reader_factory.h>
#include <draco/io/file_reader_interface.h>
#include <draco/io/file_utils.h>
#include <draco/io/file_writer_factory.h>
#include <draco/io/file_writer_interface.h>
#include <draco/io/file_writer_utils.h>
#include <draco/io/mesh_io.h>
#include <draco/io/obj_decoder.h>
#include <draco/io/obj_encoder.h>
#include <draco/io/parser_utils.h>
#include <draco/io/ply_decoder.h>
#include <draco/io/ply_encoder.h>
#include <draco/io/ply_property_reader.h>
#include <draco/io/ply_property_writer.h>
#include <draco/io/ply_reader.h>
#include <draco/io/point_cloud_io.h>
#include <draco/io/stl_decoder.h>
#include <draco/io/stl_encoder.h>
#include <draco/animation/keyframe_animation.h>
#include <draco/animation/keyframe_animation_decoder.h>
#include <draco/animation/keyframe_animation_encoder.h>

namespace mwrap_draco_capture {
inline constexpr auto value_DRACO_LOGE = (DRACO_LOGE);
inline constexpr auto value_DRACO_LOGI = (DRACO_LOGI);
}  // namespace mwrap_draco_capture

#undef DRACO_LOGE
#undef DRACO_LOGI

#undef DRACO_BISTREAM_VERSION_MAJOR
#undef DRACO_BISTREAM_VERSION_MINOR
#undef DRACO_BITSTREAM_VERSION

export module mcpplibs.mwrap.draco.macros;

export namespace mcpplibs::mwrap::draco::macros {
inline constexpr auto DRACO_LOGE = mwrap_draco_capture::value_DRACO_LOGE;
inline constexpr auto DRACO_LOGI = mwrap_draco_capture::value_DRACO_LOGI;

inline constexpr std::uint16_t DRACO_BITSTREAM_VERSION(std::uint8_t major, std::uint8_t minor) {
    return static_cast<std::uint16_t>((static_cast<std::uint16_t>(major) << 8) | minor);
}
inline constexpr std::uint8_t DRACO_BISTREAM_VERSION_MAJOR(std::uint16_t version) {
    return static_cast<std::uint8_t>((version & 0xFF00) >> 8);
}
inline constexpr std::uint8_t DRACO_BISTREAM_VERSION_MINOR(std::uint16_t version) {
    return static_cast<std::uint8_t>(version & 0x00FF);
}
}  // namespace mcpplibs::mwrap::draco::macros
