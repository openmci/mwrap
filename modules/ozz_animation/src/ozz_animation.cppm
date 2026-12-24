// mcpplibs.mwrap.ozz_animation — ozz-animation as a C++ module: namespace ozz and the global operators on its
// math types, unchanged. Its registration macros are in <mwrap/ozz_animation/macros.hpp>.
module;
#include <ozz/animation/offline/additive_animation_builder.h>
#include <ozz/animation/offline/animation_builder.h>
#include <ozz/animation/offline/animation_optimizer.h>
#include <ozz/animation/offline/motion_extractor.h>
#include <ozz/animation/offline/raw_animation.h>
#include <ozz/animation/offline/raw_animation_utils.h>
#include <ozz/animation/offline/raw_skeleton.h>
#include <ozz/animation/offline/raw_track.h>
#include <ozz/animation/offline/raw_track_utils.h>
#include <ozz/animation/offline/skeleton_builder.h>
#include <ozz/animation/offline/track_builder.h>
#include <ozz/animation/offline/track_optimizer.h>
#include <ozz/animation/runtime/animation.h>
#include <ozz/animation/runtime/animation_utils.h>
#include <ozz/animation/runtime/blending_job.h>
#include <ozz/animation/runtime/ik_aim_job.h>
#include <ozz/animation/runtime/ik_two_bone_job.h>
#include <ozz/animation/runtime/local_to_model_job.h>
#include <ozz/animation/runtime/motion_blending_job.h>
#include <ozz/animation/runtime/sampling_job.h>
#include <ozz/animation/runtime/skeleton.h>
#include <ozz/animation/runtime/skeleton_utils.h>
#include <ozz/animation/runtime/track.h>
#include <ozz/animation/runtime/track_sampling_job.h>
#include <ozz/animation/runtime/track_triggering_job.h>
#include <ozz/animation/runtime/track_triggering_job_trait.h>
#include <ozz/base/containers/array.h>
#include <ozz/base/containers/array_archive.h>
#include <ozz/base/containers/deque.h>
#include <ozz/base/containers/intrusive_list.h>
#include <ozz/base/containers/list.h>
#include <ozz/base/containers/map.h>
#include <ozz/base/containers/queue.h>
#include <ozz/base/containers/set.h>
#include <ozz/base/containers/stack.h>
#include <ozz/base/containers/std_allocator.h>
#include <ozz/base/containers/string.h>
#include <ozz/base/containers/string_archive.h>
#include <ozz/base/containers/unordered_map.h>
#include <ozz/base/containers/unordered_set.h>
#include <ozz/base/containers/vector.h>
#include <ozz/base/containers/vector_archive.h>
#include <ozz/base/encode/group_varint.h>
#include <ozz/base/endianness.h>
#include <ozz/base/io/archive.h>
#include <ozz/base/io/archive_traits.h>
#include <ozz/base/io/stream.h>
#include <ozz/base/log.h>
#include <ozz/base/maths/box.h>
#include <ozz/base/maths/internal/simd_math_config.h>
#include <ozz/base/maths/math_archive.h>
#include <ozz/base/maths/math_constant.h>
#include <ozz/base/maths/math_ex.h>
#include <ozz/base/maths/quaternion.h>
#include <ozz/base/maths/rect.h>
#include <ozz/base/maths/simd_math.h>
#include <ozz/base/maths/simd_math_archive.h>
#include <ozz/base/maths/simd_quaternion.h>
#include <ozz/base/maths/soa_float.h>
#include <ozz/base/maths/soa_float4x4.h>
#include <ozz/base/maths/soa_math_archive.h>
#include <ozz/base/maths/soa_quaternion.h>
#include <ozz/base/maths/soa_transform.h>
#include <ozz/base/maths/transform.h>
#include <ozz/base/maths/vec_float.h>
#include <ozz/base/memory/allocator.h>
#include <ozz/base/memory/unique_ptr.h>
#include <ozz/base/platform.h>
#include <ozz/base/span.h>
#include <ozz/geometry/runtime/skinning_job.h>
#include <ozz/options/options.h>

export module mcpplibs.mwrap.ozz_animation;


export {
// functions
using ::MAdd;
using ::operator!=;
using ::operator*;
using ::operator+;
using ::operator-;
using ::operator/;
using ::operator<;
using ::operator<=;
using ::operator==;
using ::operator>;
using ::operator>=;
using ::swap;
}

export namespace ozz {
// types
using ::ozz::Deleter;
using ::ozz::EndianSwapper;
using ::ozz::Endianness;
using ::ozz::StdAllocator;
using ::ozz::array;
using ::ozz::byte;
using ::ozz::cstring_map;
using ::ozz::deque;
using ::ozz::list;
using ::ozz::map;
using ::ozz::multimap;
using ::ozz::multiset;
using ::ozz::priority_queue;
using ::ozz::queue;
using ::ozz::set;
using ::ozz::span;
using ::ozz::stack;
using ::ozz::str_less;
using ::ozz::string;
using ::ozz::unique_ptr;
using ::ozz::unordered_map;
using ::ozz::unordered_multimap;
using ::ozz::unordered_multiset;
using ::ozz::unordered_set;
using ::ozz::vector;
// enumerators
using ::ozz::kBigEndian;
using ::ozz::kLittleEndian;
// functions
using ::ozz::Align;
using ::ozz::ComputeGV4WorstBufferSize;
using ::ozz::DecodeGV4;
using ::ozz::DecodeGV4Stream;
using ::ozz::Delete;
using ::ozz::EncodeGV4;
using ::ozz::EncodeGV4Stream;
using ::ozz::EndianSwap;
using ::ozz::GetNativeEndianness;
using ::ozz::IsAligned;
using ::ozz::New;
using ::ozz::PointerStride;
using ::ozz::_in_place_byte_swap;
using ::ozz::array_begin;
using ::ozz::array_end;
using ::ozz::as_bytes;
using ::ozz::as_writable_bytes;
using ::ozz::fill_span;
using ::ozz::make_span;
using ::ozz::make_unique;
using ::ozz::operator!=;
using ::ozz::operator==;
using ::ozz::reinterpret_span;
using ::ozz::strmatch;
}

export namespace ozz::animation {
// types
using ::ozz::animation::Animation;
using ::ozz::animation::BlendingJob;
using ::ozz::animation::Float2Track;
using ::ozz::animation::Float2TrackSamplingJob;
using ::ozz::animation::Float3Track;
using ::ozz::animation::Float3TrackSamplingJob;
using ::ozz::animation::Float4Track;
using ::ozz::animation::Float4TrackSamplingJob;
using ::ozz::animation::FloatTrack;
using ::ozz::animation::FloatTrackSamplingJob;
using ::ozz::animation::IKAimJob;
using ::ozz::animation::IKTwoBoneJob;
using ::ozz::animation::LocalToModelJob;
using ::ozz::animation::MotionBlendingJob;
using ::ozz::animation::QuaternionTrack;
using ::ozz::animation::QuaternionTrackSamplingJob;
using ::ozz::animation::SamplingJob;
using ::ozz::animation::Skeleton;
using ::ozz::animation::TrackTriggeringJob;
// functions
using ::ozz::animation::CountRotationKeyframes;
using ::ozz::animation::CountScaleKeyframes;
using ::ozz::animation::CountTranslationKeyframes;
using ::ozz::animation::FindJoint;
using ::ozz::animation::GetJointRestPoseLocalSpace;
using ::ozz::animation::GetRestPoseModelSpace;
using ::ozz::animation::IsLeaf;
using ::ozz::animation::IterateJointsDF;
using ::ozz::animation::IterateJointsDFReverse;
}

export namespace ozz::animation::internal {
// types
using ::ozz::animation::internal::Float3Key;
using ::ozz::animation::internal::InterpSoaFloat3;
using ::ozz::animation::internal::InterpSoaQuaternion;
using ::ozz::animation::internal::QuaternionKey;
using ::ozz::animation::internal::Track;
using ::ozz::animation::internal::TrackPolicy;
using ::ozz::animation::internal::TrackSamplingJob;
}

export namespace ozz::animation::offline {
// types
using ::ozz::animation::offline::AdditiveAnimationBuilder;
using ::ozz::animation::offline::AnimationBuilder;
using ::ozz::animation::offline::AnimationOptimizer;
using ::ozz::animation::offline::FixedRateSamplingTime;
using ::ozz::animation::offline::MotionExtractor;
using ::ozz::animation::offline::RawAnimation;
using ::ozz::animation::offline::RawFloat2Track;
using ::ozz::animation::offline::RawFloat3Track;
using ::ozz::animation::offline::RawFloat4Track;
using ::ozz::animation::offline::RawFloatTrack;
using ::ozz::animation::offline::RawQuaternionTrack;
using ::ozz::animation::offline::RawSkeleton;
using ::ozz::animation::offline::RawTrackInterpolation;
using ::ozz::animation::offline::RawTrackKeyframe;
using ::ozz::animation::offline::SkeletonBuilder;
using ::ozz::animation::offline::TrackBuilder;
using ::ozz::animation::offline::TrackOptimizer;
// functions
using ::ozz::animation::offline::ExtractTimePoints;
using ::ozz::animation::offline::IterateJointsBF;
using ::ozz::animation::offline::IterateJointsDF;
using ::ozz::animation::offline::LerpRotation;
using ::ozz::animation::offline::LerpScale;
using ::ozz::animation::offline::LerpTranslation;
using ::ozz::animation::offline::SampleAnimation;
using ::ozz::animation::offline::SampleTrack;
using ::ozz::animation::offline::SampleTrackModelSpace;
}

export namespace ozz::animation::offline::internal {
// types
using ::ozz::animation::offline::internal::RawTrack;
}

export namespace ozz::containers {
// types
using ::ozz::containers::IntrusiveList;
using ::ozz::containers::LinkMode;
using ::ozz::containers::Option;
}

export namespace ozz::containers::internal {
// types
using ::ozz::containers::internal::ConstCfg;
using ::ozz::containers::internal::ConstReverseCfg;
using ::ozz::containers::internal::IntrusiveListIterator;
using ::ozz::containers::internal::IntrusiveNodeList;
using ::ozz::containers::internal::MutableCfg;
using ::ozz::containers::internal::MutableReverseCfg;
using ::ozz::containers::internal::Node;
}

export namespace ozz::geometry {
// types
using ::ozz::geometry::SkinningJob;
}

export namespace ozz::io {
// types
using ::ozz::io::Extern;
using ::ozz::io::File;
using ::ozz::io::IArchive;
using ::ozz::io::MemoryStream;
using ::ozz::io::OArchive;
using ::ozz::io::Stream;
// functions
using ::ozz::io::MakeArray;
}

export namespace ozz::io::internal {
// types
using ::ozz::io::internal::Array;
using ::ozz::io::internal::Tag;
using ::ozz::io::internal::Tagger;
using ::ozz::io::internal::Version;
}

export namespace ozz::log {
// types
using ::ozz::log::Err;
using ::ozz::log::FloatPrecision;
using ::ozz::log::Level;
using ::ozz::log::Log;
using ::ozz::log::LogV;
using ::ozz::log::Logger;
using ::ozz::log::Out;
// enumerators
using ::ozz::log::kSilent;
using ::ozz::log::kStandard;
using ::ozz::log::kVerbose;
// functions
using ::ozz::log::GetLevel;
using ::ozz::log::SetLevel;
}

export namespace ozz::math {
// types
using ::ozz::math::Box;
using ::ozz::math::Float2;
using ::ozz::math::Float3;
using ::ozz::math::Float4;
using ::ozz::math::Float4x4;
using ::ozz::math::Quaternion;
using ::ozz::math::RectFloat;
using ::ozz::math::RectInt;
using ::ozz::math::SimdFloat4;
using ::ozz::math::SimdInt4;
using ::ozz::math::SimdQuaternion;
using ::ozz::math::SoaFloat2;
using ::ozz::math::SoaFloat3;
using ::ozz::math::SoaFloat4;
using ::ozz::math::SoaFloat4x4;
using ::ozz::math::SoaQuaternion;
using ::ozz::math::SoaTransform;
using ::ozz::math::Transform;
using ::ozz::math::_SimdFloat4;
using ::ozz::math::_SimdInt4;
// functions
using ::ozz::math::ACos;
using ::ozz::math::ACosX;
using ::ozz::math::ASin;
using ::ozz::math::ASinX;
using ::ozz::math::ATan;
using ::ozz::math::ATanX;
using ::ozz::math::Abs;
using ::ozz::math::And;
using ::ozz::math::AndNot;
using ::ozz::math::AreAllFalse;
using ::ozz::math::AreAllFalse1;
using ::ozz::math::AreAllFalse2;
using ::ozz::math::AreAllFalse3;
using ::ozz::math::AreAllTrue;
using ::ozz::math::AreAllTrue1;
using ::ozz::math::AreAllTrue2;
using ::ozz::math::AreAllTrue3;
using ::ozz::math::Clamp;
using ::ozz::math::CmpEq;
using ::ozz::math::CmpGe;
using ::ozz::math::CmpGt;
using ::ozz::math::CmpLe;
using ::ozz::math::CmpLt;
using ::ozz::math::CmpNe;
using ::ozz::math::ColumnMultiply;
using ::ozz::math::Compare;
using ::ozz::math::Conjugate;
using ::ozz::math::Cos;
using ::ozz::math::CosX;
using ::ozz::math::Cross;
using ::ozz::math::Cross3;
using ::ozz::math::DivX;
using ::ozz::math::Dot;
using ::ozz::math::Dot2;
using ::ozz::math::Dot3;
using ::ozz::math::Dot4;
using ::ozz::math::FloatToHalf;
using ::ozz::math::GetW;
using ::ozz::math::GetX;
using ::ozz::math::GetY;
using ::ozz::math::GetZ;
using ::ozz::math::HAdd;
using ::ozz::math::HAdd2;
using ::ozz::math::HAdd3;
using ::ozz::math::HAdd4;
using ::ozz::math::HalfToFloat;
using ::ozz::math::Invert;
using ::ozz::math::IsNormalized;
using ::ozz::math::IsNormalized2;
using ::ozz::math::IsNormalized3;
using ::ozz::math::IsNormalized4;
using ::ozz::math::IsNormalizedEst;
using ::ozz::math::IsNormalizedEst2;
using ::ozz::math::IsNormalizedEst3;
using ::ozz::math::IsNormalizedEst4;
using ::ozz::math::IsOrthogonal;
using ::ozz::math::Length;
using ::ozz::math::Length2;
using ::ozz::math::Length2Sqr;
using ::ozz::math::Length3;
using ::ozz::math::Length3Sqr;
using ::ozz::math::Length4;
using ::ozz::math::Length4Sqr;
using ::ozz::math::LengthSqr;
using ::ozz::math::Lerp;
using ::ozz::math::MAdd;
using ::ozz::math::MSub;
using ::ozz::math::Max;
using ::ozz::math::Max0;
using ::ozz::math::Merge;
using ::ozz::math::Min;
using ::ozz::math::Min0;
using ::ozz::math::MoveMask;
using ::ozz::math::NLerp;
using ::ozz::math::NLerpEst;
using ::ozz::math::NMAdd;
using ::ozz::math::NMSub;
using ::ozz::math::Normalize;
using ::ozz::math::Normalize2;
using ::ozz::math::Normalize3;
using ::ozz::math::Normalize4;
using ::ozz::math::NormalizeEst;
using ::ozz::math::NormalizeEst2;
using ::ozz::math::NormalizeEst3;
using ::ozz::math::NormalizeEst4;
using ::ozz::math::NormalizeSafe;
using ::ozz::math::NormalizeSafe2;
using ::ozz::math::NormalizeSafe3;
using ::ozz::math::NormalizeSafe4;
using ::ozz::math::NormalizeSafeEst;
using ::ozz::math::NormalizeSafeEst2;
using ::ozz::math::NormalizeSafeEst3;
using ::ozz::math::NormalizeSafeEst4;
using ::ozz::math::Not;
using ::ozz::math::Or;
using ::ozz::math::RSqrtEst;
using ::ozz::math::RSqrtEstNR;
using ::ozz::math::RSqrtEstX;
using ::ozz::math::RSqrtEstXNR;
using ::ozz::math::RcpEst;
using ::ozz::math::RcpEstNR;
using ::ozz::math::RcpEstX;
using ::ozz::math::RcpEstXNR;
using ::ozz::math::SLerp;
using ::ozz::math::Scale;
using ::ozz::math::Select;
using ::ozz::math::SetI;
using ::ozz::math::SetW;
using ::ozz::math::SetX;
using ::ozz::math::SetY;
using ::ozz::math::SetZ;
using ::ozz::math::ShiftL;
using ::ozz::math::ShiftR;
using ::ozz::math::ShiftRu;
using ::ozz::math::Sign;
using ::ozz::math::SimdImplementationName;
using ::ozz::math::Sin;
using ::ozz::math::SinX;
using ::ozz::math::SplatW;
using ::ozz::math::SplatX;
using ::ozz::math::SplatY;
using ::ozz::math::SplatZ;
using ::ozz::math::Sqrt;
using ::ozz::math::SqrtX;
using ::ozz::math::Store1Ptr;
using ::ozz::math::Store1PtrU;
using ::ozz::math::Store2Ptr;
using ::ozz::math::Store2PtrU;
using ::ozz::math::Store3Ptr;
using ::ozz::math::Store3PtrU;
using ::ozz::math::StorePtr;
using ::ozz::math::StorePtrU;
using ::ozz::math::Swizzle;
using ::ozz::math::Tan;
using ::ozz::math::TanX;
using ::ozz::math::ToAffine;
using ::ozz::math::ToAxisAngle;
using ::ozz::math::ToEuler;
using ::ozz::math::ToQuaternion;
using ::ozz::math::TransformBox;
using ::ozz::math::TransformPoint;
using ::ozz::math::TransformVector;
using ::ozz::math::Translate;
using ::ozz::math::Transpose;
using ::ozz::math::Transpose16x16;
using ::ozz::math::Transpose1x4;
using ::ozz::math::Transpose2x4;
using ::ozz::math::Transpose3x4;
using ::ozz::math::Transpose4x1;
using ::ozz::math::Transpose4x2;
using ::ozz::math::Transpose4x3;
using ::ozz::math::Transpose4x4;
using ::ozz::math::Xor;
using ::ozz::math::operator!=;
using ::ozz::math::operator*;
using ::ozz::math::operator+;
using ::ozz::math::operator-;
using ::ozz::math::operator/;
using ::ozz::math::operator<;
using ::ozz::math::operator<=;
using ::ozz::math::operator==;
using ::ozz::math::operator>;
using ::ozz::math::operator>=;
}

export namespace ozz::math::simd_float4 {
// functions
// The SSE header declares a DivX here as well as in ozz::math; the reference one does not.
#if defined(OZZ_SIMD_SSEx)
using ::ozz::math::simd_float4::DivX;
#endif
using ::ozz::math::simd_float4::FromInt;
using ::ozz::math::simd_float4::Load;
using ::ozz::math::simd_float4::Load1;
using ::ozz::math::simd_float4::Load1PtrU;
using ::ozz::math::simd_float4::Load2PtrU;
using ::ozz::math::simd_float4::Load3PtrU;
using ::ozz::math::simd_float4::LoadPtr;
using ::ozz::math::simd_float4::LoadPtrU;
using ::ozz::math::simd_float4::LoadX;
using ::ozz::math::simd_float4::LoadXPtrU;
using ::ozz::math::simd_float4::one;
using ::ozz::math::simd_float4::w_axis;
using ::ozz::math::simd_float4::x_axis;
using ::ozz::math::simd_float4::y_axis;
using ::ozz::math::simd_float4::z_axis;
using ::ozz::math::simd_float4::zero;
}

export namespace ozz::math::simd_int4 {
// functions
using ::ozz::math::simd_int4::FromFloatRound;
using ::ozz::math::simd_int4::FromFloatTrunc;
using ::ozz::math::simd_int4::Load;
using ::ozz::math::simd_int4::Load1;
using ::ozz::math::simd_int4::Load1Ptr;
using ::ozz::math::simd_int4::Load1PtrU;
using ::ozz::math::simd_int4::Load2Ptr;
using ::ozz::math::simd_int4::Load2PtrU;
using ::ozz::math::simd_int4::Load3Ptr;
using ::ozz::math::simd_int4::Load3PtrU;
using ::ozz::math::simd_int4::LoadPtr;
using ::ozz::math::simd_int4::LoadPtrU;
using ::ozz::math::simd_int4::LoadX;
using ::ozz::math::simd_int4::LoadXPtr;
using ::ozz::math::simd_int4::LoadXPtrU;
using ::ozz::math::simd_int4::all_false;
using ::ozz::math::simd_int4::all_true;
using ::ozz::math::simd_int4::mask_0000;
using ::ozz::math::simd_int4::mask_000f;
using ::ozz::math::simd_int4::mask_00f0;
using ::ozz::math::simd_int4::mask_0f00;
using ::ozz::math::simd_int4::mask_f000;
using ::ozz::math::simd_int4::mask_fff0;
using ::ozz::math::simd_int4::mask_ffff;
using ::ozz::math::simd_int4::mask_not_sign;
using ::ozz::math::simd_int4::mask_sign;
using ::ozz::math::simd_int4::mask_sign_w;
using ::ozz::math::simd_int4::mask_sign_xyz;
using ::ozz::math::simd_int4::one;
using ::ozz::math::simd_int4::w_axis;
using ::ozz::math::simd_int4::x_axis;
using ::ozz::math::simd_int4::y_axis;
using ::ozz::math::simd_int4::z_axis;
using ::ozz::math::simd_int4::zero;
}

export namespace ozz::memory {
// types
using ::ozz::memory::Allocator;
// functions
using ::ozz::memory::SetDefaulAllocator;
using ::ozz::memory::default_allocator;
}

export namespace ozz::options {
// types
using ::ozz::options::BoolOption;
using ::ozz::options::FloatOption;
using ::ozz::options::IntOption;
using ::ozz::options::Option;
using ::ozz::options::ParseResult;
using ::ozz::options::Parser;
using ::ozz::options::StringOption;
using ::ozz::options::TypedOption;
// enumerators
using ::ozz::options::kExitFailure;
using ::ozz::options::kExitSuccess;
using ::ozz::options::kSuccess;
// functions
using ::ozz::options::ParseCommandLine;
using ::ozz::options::ParsedExecutableName;
using ::ozz::options::ParsedExecutablePath;
using ::ozz::options::ParsedExecutableUsage;
}

export namespace ozz::options::internal {
// types
using ::ozz::options::internal::Registrer;
}

// The constants of <ozz/base/maths/math_constant.h> (patches/0001 gives them external linkage).
export namespace ozz::math {
using ::ozz::math::k2Pi;
using ::ozz::math::kPi;
using ::ozz::math::kPi_2;
using ::ozz::math::kPi_4;
using ::ozz::math::kSqrt3;
using ::ozz::math::kSqrt3_2;
using ::ozz::math::kSqrt2;
using ::ozz::math::kSqrt2_2;
using ::ozz::math::kDegreeToRadian;
using ::ozz::math::kRadianToDegree;
using ::ozz::math::kNormalizationToleranceSq;
using ::ozz::math::kNormalizationToleranceEstSq;
using ::ozz::math::kOrthogonalisationToleranceSq;
}
