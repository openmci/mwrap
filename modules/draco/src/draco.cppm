// mcpplibs.mwrap.draco — Draco: compression of 3D meshes and point clouds. Every exported name is the upstream
// entity of namespace draco, unchanged; the `static const` constants (internal linkage) are declared again in
// mcpplibs::mwrap::draco; the macros are in mcpplibs.mwrap.draco.macros, re-exported here.
module;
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

export module mcpplibs.mwrap.draco;

export import mcpplibs.mwrap.draco.macros;

export namespace draco {
// types
using ::draco::AttributeEncodeStats;
using ::draco::AttributeEncoderType;
using ::draco::AttributeMetadata;
using ::draco::AttributeMetadataHasher;
using ::draco::AttributeOctahedronTransform;
using ::draco::AttributeQuantizationTransform;
using ::draco::AttributeTransform;
using ::draco::AttributeTransformData;
using ::draco::AttributeTransformType;
using ::draco::AttributeValueIndex;
using ::draco::AttributeValueIndex_tag_type_;
using ::draco::AttributesDecoderInterface;
using ::draco::AttributesEncoder;
using ::draco::BoundingBox;
using ::draco::BoundingBoxD;
using ::draco::CornerIndex;
using ::draco::CornerIndex_tag_type_;
using ::draco::CornerTable;
using ::draco::DataBuffer;
using ::draco::DataBufferDescriptor;
using ::draco::DataType;
using ::draco::Decoder;
using ::draco::DecoderBuffer;
using ::draco::DecoderOptions;
using ::draco::DracoHeader;
using ::draco::DracoOptions;
using ::draco::EncodedGeometryType;
using ::draco::Encoder;
using ::draco::EncoderBase;
using ::draco::EncoderBuffer;
using ::draco::EncoderOptions;
using ::draco::EncoderOptionsBase;
using ::draco::EntryValue;
using ::draco::EntryValueHasher;
using ::draco::ExpertEncoder;
using ::draco::FaceAdjacencyIterator;
using ::draco::FaceIndex;
using ::draco::FaceIndex_tag_type_;
using ::draco::FileReaderFactory;
using ::draco::FileReaderInterface;
using ::draco::FileWriterFactory;
using ::draco::FileWriterInterface;
using ::draco::GeometryAttribute;
using ::draco::GeometryAttributeHasher;
using ::draco::GeometryAttributeTypeHasher;
using ::draco::GeometryMetadata;
using ::draco::GeometryMetadataHasher;
using ::draco::HashArray;
using ::draco::IndexType;
using ::draco::IndexTypeVector;
using ::draco::KeyframeAnimation;
using ::draco::KeyframeAnimationDecoder;
using ::draco::KeyframeAnimationEncoder;
using ::draco::Mesh;
using ::draco::MeshAreEquivalent;
using ::draco::MeshAttributeCornerTable;
using ::draco::MeshAttributeElementType;
using ::draco::MeshCleanup;
using ::draco::MeshCleanupOptions;
using ::draco::MeshConnectedComponents;
using ::draco::MeshEdgebreakerConnectivityEncodingMethod;
using ::draco::MeshEncoderMethod;
using ::draco::MeshHasher;
using ::draco::MeshStripifier;
using ::draco::MeshTraversalMethod;
using ::draco::Metadata;
using ::draco::MetadataDecoder;
using ::draco::MetadataEncoder;
using ::draco::MetadataHasher;
using ::draco::NormalPredictionMode;
using ::draco::ObjDecoder;
using ::draco::ObjEncoder;
using ::draco::Options;
using ::draco::PlyDecoder;
using ::draco::PlyElement;
using ::draco::PlyEncoder;
using ::draco::PlyProperty;
using ::draco::PlyPropertyReader;
using ::draco::PlyPropertyWriter;
using ::draco::PlyReader;
using ::draco::PointAttribute;
using ::draco::PointAttributeHasher;
using ::draco::PointCloud;
using ::draco::PointCloudBuilder;
using ::draco::PointCloudDecoder;
using ::draco::PointCloudEncodeStats;
using ::draco::PointCloudEncoder;
using ::draco::PointCloudEncodingMethod;
using ::draco::PointCloudHasher;
using ::draco::PointCloudSequentialDecoder;
using ::draco::PointCloudSequentialEncoder;
using ::draco::PointIndex;
using ::draco::PointIndex_tag_type_;
using ::draco::PredictionSchemeMethod;
using ::draco::PredictionSchemeTransformType;
using ::draco::SequentialAttributeEncoderType;
using ::draco::Status;
using ::draco::StatusOr;
using ::draco::StlDecoder;
using ::draco::StlEncoder;
using ::draco::SymbolCodingMethod;
using ::draco::TriangleSoupMeshBuilder;
using ::draco::ValenceCache;
using ::draco::Vector2f;
using ::draco::Vector2ui;
using ::draco::Vector3f;
using ::draco::Vector3ui;
using ::draco::Vector4f;
using ::draco::Vector4ui;
using ::draco::Vector5f;
using ::draco::Vector5ui;
using ::draco::Vector6f;
using ::draco::Vector6ui;
using ::draco::Vector7f;
using ::draco::Vector7ui;
using ::draco::VectorD;
using ::draco::VertexCornersIterator;
using ::draco::VertexIndex;
using ::draco::VertexIndex_tag_type_;
using ::draco::VertexRingIterator;
// enumerators
using ::draco::ATTRIBUTE_INVALID_TRANSFORM;
using ::draco::ATTRIBUTE_NO_TRANSFORM;
using ::draco::ATTRIBUTE_OCTAHEDRON_TRANSFORM;
using ::draco::ATTRIBUTE_QUANTIZATION_TRANSFORM;
using ::draco::BASIC_ATTRIBUTE_ENCODER;
using ::draco::DT_BOOL;
using ::draco::DT_FLOAT32;
using ::draco::DT_FLOAT64;
using ::draco::DT_INT16;
using ::draco::DT_INT32;
using ::draco::DT_INT64;
using ::draco::DT_INT8;
using ::draco::DT_INVALID;
using ::draco::DT_TYPES_COUNT;
using ::draco::DT_UINT16;
using ::draco::DT_UINT32;
using ::draco::DT_UINT64;
using ::draco::DT_UINT8;
using ::draco::INVALID_GEOMETRY_TYPE;
using ::draco::KD_TREE_ATTRIBUTE_ENCODER;
using ::draco::MESH_CORNER_ATTRIBUTE;
using ::draco::MESH_EDGEBREAKER_ENCODING;
using ::draco::MESH_EDGEBREAKER_PREDICTIVE_ENCODING;
using ::draco::MESH_EDGEBREAKER_STANDARD_ENCODING;
using ::draco::MESH_EDGEBREAKER_VALENCE_ENCODING;
using ::draco::MESH_FACE_ATTRIBUTE;
using ::draco::MESH_PREDICTION_CONSTRAINED_MULTI_PARALLELOGRAM;
using ::draco::MESH_PREDICTION_GEOMETRIC_NORMAL;
using ::draco::MESH_PREDICTION_MULTI_PARALLELOGRAM;
using ::draco::MESH_PREDICTION_PARALLELOGRAM;
using ::draco::MESH_PREDICTION_TEX_COORDS_DEPRECATED;
using ::draco::MESH_PREDICTION_TEX_COORDS_PORTABLE;
using ::draco::MESH_SEQUENTIAL_ENCODING;
using ::draco::MESH_TRAVERSAL_ATTRIBUTE_ENCODER;
using ::draco::MESH_TRAVERSAL_DEPTH_FIRST;
using ::draco::MESH_TRAVERSAL_PREDICTION_DEGREE;
using ::draco::MESH_VERTEX_ATTRIBUTE;
using ::draco::NUM_ENCODED_GEOMETRY_TYPES;
using ::draco::NUM_PREDICTION_SCHEMES;
using ::draco::NUM_PREDICTION_SCHEME_TRANSFORM_TYPES;
using ::draco::NUM_SYMBOL_CODING_METHODS;
using ::draco::NUM_TRAVERSAL_METHODS;
using ::draco::ONE_TRIANGLE;
using ::draco::POINT_CLOUD;
using ::draco::POINT_CLOUD_KD_TREE_ENCODING;
using ::draco::POINT_CLOUD_SEQUENTIAL_ENCODING;
using ::draco::PREDICTION_DIFFERENCE;
using ::draco::PREDICTION_NONE;
using ::draco::PREDICTION_TRANSFORM_DELTA;
using ::draco::PREDICTION_TRANSFORM_NONE;
using ::draco::PREDICTION_TRANSFORM_NORMAL_OCTAHEDRON;
using ::draco::PREDICTION_TRANSFORM_NORMAL_OCTAHEDRON_CANONICALIZED;
using ::draco::PREDICTION_TRANSFORM_WRAP;
using ::draco::PREDICTION_UNDEFINED;
using ::draco::SEQUENTIAL_ATTRIBUTE_ENCODER_GENERIC;
using ::draco::SEQUENTIAL_ATTRIBUTE_ENCODER_INTEGER;
using ::draco::SEQUENTIAL_ATTRIBUTE_ENCODER_NORMALS;
using ::draco::SEQUENTIAL_ATTRIBUTE_ENCODER_QUANTIZATION;
using ::draco::SYMBOL_CODING_RAW;
using ::draco::SYMBOL_CODING_TAGGED;
using ::draco::TRIANGLE_AREA;
using ::draco::TRIANGULAR_MESH;
// functions
using ::draco::AddAsUnsigned;
using ::draco::CheckAndCreatePathForFile;
using ::draco::ComputeInterpolatedAttributeValueOnMeshFace;
using ::draco::ConvertSignedIntToSymbol;
using ::draco::ConvertSignedIntsToSymbols;
using ::draco::ConvertSymbolToSignedInt;
using ::draco::ConvertSymbolsToSignedInts;
using ::draco::CopyBits32;
using ::draco::CountOneBits32;
using ::draco::CreateCornerTableFromAllAttributes;
using ::draco::CreateCornerTableFromAttribute;
using ::draco::CreateCornerTableFromPositionAttribute;
using ::draco::CrossProduct;
using ::draco::DataTypeLength;
using ::draco::DirectoryExists;
using ::draco::ErrorStatus;
using ::draco::FingerprintString;
using ::draco::GetFileSize;
using ::draco::GetFullPath;
using ::draco::HashCombine;
using ::draco::IsCornerOppositeToAttributeSeam;
using ::draco::IsDataTypeIntegral;
using ::draco::LowercaseFileExtension;
using ::draco::LowercaseMimeTypeExtension;
using ::draco::MostSignificantBit;
using ::draco::MultiplyAsUnsigned;
using ::draco::OkStatus;
using ::draco::ReadFileToBuffer;
using ::draco::ReadFileToString;
using ::draco::ReadMeshFromFile;
using ::draco::ReadMeshFromStream;
using ::draco::ReadPointCloudFromFile;
using ::draco::ReadPointCloudFromStream;
using ::draco::RemoveFileExtension;
using ::draco::ReplaceFileExtension;
using ::draco::ReverseBits32;
using ::draco::SplitPath;
using ::draco::SplitPathPrivate;
using ::draco::SquaredDistance;
using ::draco::SubtractAsUnsigned;
using ::draco::WriteBufferToFile;
using ::draco::WriteMeshIntoStream;
using ::draco::WritePointCloudIntoStream;
using ::draco::operator*;
using ::draco::operator<<;
}

export namespace draco::parser {
// functions
using ::draco::parser::GetSignValue;
using ::draco::parser::ParseFloat;
using ::draco::parser::ParseLine;
using ::draco::parser::ParseLineIntoDecoderBuffer;
using ::draco::parser::ParseSignedInt;
using ::draco::parser::ParseString;
using ::draco::parser::ParseUnsignedInt;
using ::draco::parser::PeekWhitespace;
using ::draco::parser::SkipCharacters;
using ::draco::parser::SkipLine;
using ::draco::parser::SkipWhitespace;
using ::draco::parser::ToLower;
}

export namespace mcpplibs::mwrap::draco {
inline constexpr char kDracoVersion[] = "1.5.9";  // a copy: the header's array has internal linkage
inline constexpr auto kDracoPointCloudBitstreamVersionMajor = ::draco::kDracoPointCloudBitstreamVersionMajor;
inline constexpr auto kDracoPointCloudBitstreamVersionMinor = ::draco::kDracoPointCloudBitstreamVersionMinor;
inline constexpr auto kDracoMeshBitstreamVersionMajor = ::draco::kDracoMeshBitstreamVersionMajor;
inline constexpr auto kDracoMeshBitstreamVersionMinor = ::draco::kDracoMeshBitstreamVersionMinor;
inline constexpr auto kDracoPointCloudBitstreamVersion = ::draco::kDracoPointCloudBitstreamVersion;
inline constexpr auto kDracoMeshBitstreamVersion = ::draco::kDracoMeshBitstreamVersion;
inline constexpr auto kInvalidAttributeValueIndex = ::draco::kInvalidAttributeValueIndex;
inline constexpr auto kInvalidPointIndex = ::draco::kInvalidPointIndex;
inline constexpr auto kInvalidVertexIndex = ::draco::kInvalidVertexIndex;
inline constexpr auto kInvalidCornerIndex = ::draco::kInvalidCornerIndex;
inline constexpr auto kInvalidFaceIndex = ::draco::kInvalidFaceIndex;
inline constexpr auto kInvalidFace = ::draco::kInvalidFace;
}

export namespace mcpplibs::mwrap::draco::features {
inline constexpr const char* kEdgebreaker = "standard_edgebreaker";
inline constexpr const char* kPredictiveEdgebreaker = "predictive_edgebreaker";
}
