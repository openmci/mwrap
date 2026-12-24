// mcpplibs.mwrap.libyuv.macros — the macros of libyuv's public headers: FOURCC, LIBYUV_VERSION and the aliases of
// functions and constant tables, under their original names in mcpplibs::mwrap::libyuv::macros. The `...Matrix`
// macros paste VU to a table's name and stay in <mwrap/libyuv/macros.hpp>.
module;
#include <cstdint>
#include <libyuv/basic_types.h>
#include <libyuv/compare.h>
#include <libyuv/convert.h>
#include <libyuv/convert_argb.h>
#include <libyuv/convert_from.h>
#include <libyuv/convert_from_argb.h>
#include <libyuv/cpu_id.h>
#include <libyuv/cpu_support.h>
#include <libyuv/mjpeg_decoder.h>
#include <libyuv/planar_functions.h>
#include <libyuv/rotate.h>
#include <libyuv/rotate_argb.h>
#include <libyuv/scale.h>
#include <libyuv/scale_argb.h>
#include <libyuv/scale_rgb.h>
#include <libyuv/scale_uv.h>
#include <libyuv/version.h>
#include <libyuv/video_common.h>

namespace mwrap_libyuv_capture {
inline constexpr auto value_AB30Mirror = &::libyuv::ARGBMirror;
inline constexpr auto value_AB30Rotate = &::libyuv::ARGBRotate;
inline constexpr auto value_AB30ToABGR = &::libyuv::AR30ToARGB;
inline constexpr auto value_AB30ToAR30 = &::libyuv::AR30ToAB30;
inline constexpr auto value_AB30ToARGB = &::libyuv::AR30ToABGR;
inline constexpr auto value_AB64ToABGR = &::libyuv::AR64ToARGB;
inline constexpr auto value_AB64ToAR64 = &::libyuv::AR64ToAB64;
inline constexpr auto value_ABGRToAB30 = &::libyuv::ARGBToAR30;
inline constexpr auto value_ABGRToAB64 = &::libyuv::ARGBToAR64;
inline constexpr auto value_ABGRToAR64 = &::libyuv::ARGBToAB64;
inline constexpr auto value_ABGRToRAW = &::libyuv::ARGBToRGB24;
inline constexpr auto value_ABGRToRGB24 = &::libyuv::ARGBToRAW;
inline constexpr auto value_AR30Mirror = &::libyuv::ARGBMirror;
inline constexpr auto value_AR30Rotate = &::libyuv::ARGBRotate;
inline constexpr auto value_AR64ToABGR = &::libyuv::AB64ToARGB;
inline constexpr auto value_ARGBToAB30 = &::libyuv::ABGRToAR30;
inline constexpr auto value_ARGBToARGB = &::libyuv::ARGBCopy;
inline constexpr auto value_ARGBToARGBMirror = &::libyuv::ARGBMirror;
inline constexpr auto value_BG24ToARGB = &::libyuv::RGB24ToARGB;
inline constexpr auto value_H010ToH010 = &::libyuv::I010Copy;
inline constexpr auto value_H010ToH420 = &::libyuv::I010ToI420;
inline constexpr auto value_H012ToH420 = &::libyuv::I012ToI420;
inline constexpr auto value_H210ToH010 = &::libyuv::I210ToI010;
inline constexpr auto value_H210ToH420 = &::libyuv::I210ToI420;
inline constexpr auto value_H210ToH422 = &::libyuv::I210ToI422;
inline constexpr auto value_H212ToH012 = &::libyuv::I210ToI010;
inline constexpr auto value_H212ToH420 = &::libyuv::I212ToI420;
inline constexpr auto value_H212ToH422 = &::libyuv::I212ToI422;
inline constexpr auto value_H410ToH010 = &::libyuv::I410ToI010;
inline constexpr auto value_H410ToH210 = &::libyuv::I410ToI210;
inline constexpr auto value_H410ToH420 = &::libyuv::I410ToI420;
inline constexpr auto value_H410ToH444 = &::libyuv::I410ToI444;
inline constexpr auto value_H412ToH012 = &::libyuv::I410ToI010;
inline constexpr auto value_H412ToH212 = &::libyuv::I410ToI210;
inline constexpr auto value_H412ToH420 = &::libyuv::I412ToI420;
inline constexpr auto value_H412ToH444 = &::libyuv::I412ToI444;
inline constexpr auto value_H420ToH010 = &::libyuv::I420ToI010;
inline constexpr auto value_H420ToH012 = &::libyuv::I420ToI012;
inline constexpr auto value_H422ToH420 = &::libyuv::I422ToI420;
inline constexpr auto value_H444ToH420 = &::libyuv::I444ToI420;
inline constexpr auto value_H444ToH422 = &::libyuv::I444ToI422;
inline constexpr auto value_I010ToI010 = &::libyuv::I010Copy;
inline constexpr auto value_I012ToI412 = &::libyuv::I010ToI410;
inline constexpr auto value_I210ToI210 = &::libyuv::I210Copy;
inline constexpr auto value_I212ToI012 = &::libyuv::I210ToI010;
inline constexpr auto value_I212ToI412 = &::libyuv::I210ToI410;
inline constexpr auto value_I400ToI400Mirror = &::libyuv::I400Mirror;
inline constexpr auto value_I410ToI410 = &::libyuv::I410Copy;
inline constexpr auto value_I412ToI012 = &::libyuv::I410ToI010;
inline constexpr auto value_I412ToI212 = &::libyuv::I410ToI210;
inline constexpr auto value_I420ToI420 = &::libyuv::I420Copy;
inline constexpr auto value_I420ToI420Mirror = &::libyuv::I420Mirror;
inline constexpr auto value_I422ToI422 = &::libyuv::I422Copy;
inline constexpr auto value_I444ToI444 = &::libyuv::I444Copy;
inline constexpr auto value_J400ToJ400 = &::libyuv::I400ToI400;
inline constexpr auto value_J400ToJ420 = &::libyuv::I400ToI420;
inline constexpr auto value_J420ToJ400 = &::libyuv::I420ToI400;
inline constexpr auto value_J422ToJ420 = &::libyuv::I422ToI420;
inline constexpr auto value_J444ToJ420 = &::libyuv::I444ToI420;
inline constexpr auto value_J444ToJ422 = &::libyuv::I444ToI422;
inline constexpr auto value_LIBYUV_VERSION = (LIBYUV_VERSION);
inline constexpr auto value_NV12ToNV12Mirror = &::libyuv::NV12Mirror;
inline constexpr auto value_NV21ToNV12 = &::libyuv::NV12ToNV21;
inline constexpr auto value_P012ToAR30Matrix = &::libyuv::P010ToAR30Matrix;
inline constexpr auto value_P012ToARGBMatrix = &::libyuv::P010ToARGBMatrix;
inline constexpr auto value_P012ToP412 = &::libyuv::P010ToP410;
inline constexpr auto value_P016ToAR30Matrix = &::libyuv::P010ToAR30Matrix;
inline constexpr auto value_P016ToARGBMatrix = &::libyuv::P010ToARGBMatrix;
inline constexpr auto value_P016ToP416 = &::libyuv::P010ToP410;
inline constexpr auto value_P212ToAR30Matrix = &::libyuv::P210ToAR30Matrix;
inline constexpr auto value_P212ToARGBMatrix = &::libyuv::P210ToARGBMatrix;
inline constexpr auto value_P212ToP012 = &::libyuv::P210ToP010;
inline constexpr auto value_P212ToP412 = &::libyuv::P210ToP410;
inline constexpr auto value_P216ToAR30Matrix = &::libyuv::P210ToAR30Matrix;
inline constexpr auto value_P216ToARGBMatrix = &::libyuv::P210ToARGBMatrix;
inline constexpr auto value_P216ToP016 = &::libyuv::P210ToP010;
inline constexpr auto value_P216ToP416 = &::libyuv::P210ToP410;
inline constexpr auto value_P412ToAR30Matrix = &::libyuv::P410ToAR30Matrix;
inline constexpr auto value_P412ToARGBMatrix = &::libyuv::P410ToARGBMatrix;
inline constexpr auto value_P412ToP012 = &::libyuv::P410ToP010;
inline constexpr auto value_P412ToP212 = &::libyuv::P410ToP210;
inline constexpr auto value_P416ToAR30Matrix = &::libyuv::P410ToAR30Matrix;
inline constexpr auto value_P416ToARGBMatrix = &::libyuv::P410ToARGBMatrix;
inline constexpr auto value_P416ToP016 = &::libyuv::P410ToP010;
inline constexpr auto value_P416ToP216 = &::libyuv::P410ToP210;
inline constexpr auto value_RGB24ToRAW = &::libyuv::RAWToRGB24;
inline constexpr auto value_RGB24ToRGB24Mirror = &::libyuv::RGB24Mirror;
inline constexpr auto value_YToARGB = &::libyuv::I400ToARGB;
inline constexpr const ::libyuv::YuvConstants* value_kYuv2020ConstantsVU = &::libyuv::kYvu2020Constants;
inline constexpr const ::libyuv::YuvConstants* value_kYuvF709ConstantsVU = &::libyuv::kYvuF709Constants;
inline constexpr const ::libyuv::YuvConstants* value_kYuvH709ConstantsVU = &::libyuv::kYvuH709Constants;
inline constexpr const ::libyuv::YuvConstants* value_kYuvI601ConstantsVU = &::libyuv::kYvuI601Constants;
inline constexpr const ::libyuv::YuvConstants* value_kYuvJPEGConstantsVU = &::libyuv::kYvuJPEGConstants;
inline constexpr const ::libyuv::YuvConstants* value_kYuvV2020ConstantsVU = &::libyuv::kYvuV2020Constants;
}  // namespace mwrap_libyuv_capture

#undef AB30Mirror
#undef AB30Rotate
#undef AB30ToABGR
#undef AB30ToAR30
#undef AB30ToARGB
#undef AB64ToABGR
#undef AB64ToAR64
#undef ABGRToAB30
#undef ABGRToAB64
#undef ABGRToAR64
#undef ABGRToRAW
#undef ABGRToRGB24
#undef AR30Mirror
#undef AR30Rotate
#undef AR64ToABGR
#undef ARGBToAB30
#undef ARGBToARGB
#undef ARGBToARGBMirror
#undef BG24ToARGB
#undef H010ToH010
#undef H010ToH420
#undef H012ToH420
#undef H210ToH010
#undef H210ToH420
#undef H210ToH422
#undef H212ToH012
#undef H212ToH420
#undef H212ToH422
#undef H410ToH010
#undef H410ToH210
#undef H410ToH420
#undef H410ToH444
#undef H412ToH012
#undef H412ToH212
#undef H412ToH420
#undef H412ToH444
#undef H420ToH010
#undef H420ToH012
#undef H422ToH420
#undef H444ToH420
#undef H444ToH422
#undef I010ToI010
#undef I012ToI412
#undef I210ToI210
#undef I212ToI012
#undef I212ToI412
#undef I400ToI400Mirror
#undef I410ToI410
#undef I412ToI012
#undef I412ToI212
#undef I420ToI420
#undef I420ToI420Mirror
#undef I422ToI422
#undef I444ToI444
#undef J400ToJ400
#undef J400ToJ420
#undef J420ToJ400
#undef J422ToJ420
#undef J444ToJ420
#undef J444ToJ422
#undef LIBYUV_VERSION
#undef NV12ToNV12Mirror
#undef NV21ToNV12
#undef P012ToAR30Matrix
#undef P012ToARGBMatrix
#undef P012ToP412
#undef P016ToAR30Matrix
#undef P016ToARGBMatrix
#undef P016ToP416
#undef P212ToAR30Matrix
#undef P212ToARGBMatrix
#undef P212ToP012
#undef P212ToP412
#undef P216ToAR30Matrix
#undef P216ToARGBMatrix
#undef P216ToP016
#undef P216ToP416
#undef P412ToAR30Matrix
#undef P412ToARGBMatrix
#undef P412ToP012
#undef P412ToP212
#undef P416ToAR30Matrix
#undef P416ToARGBMatrix
#undef P416ToP016
#undef P416ToP216
#undef RGB24ToRAW
#undef RGB24ToRGB24Mirror
#undef YToARGB
#undef kYuv2020ConstantsVU
#undef kYuvF709ConstantsVU
#undef kYuvH709ConstantsVU
#undef kYuvI601ConstantsVU
#undef kYuvJPEGConstantsVU
#undef kYuvV2020ConstantsVU

#undef FOURCC

export module mcpplibs.mwrap.libyuv.macros;

export namespace mcpplibs::mwrap::libyuv::macros {
inline constexpr auto AB30Mirror = mwrap_libyuv_capture::value_AB30Mirror;
inline constexpr auto AB30Rotate = mwrap_libyuv_capture::value_AB30Rotate;
inline constexpr auto AB30ToABGR = mwrap_libyuv_capture::value_AB30ToABGR;
inline constexpr auto AB30ToAR30 = mwrap_libyuv_capture::value_AB30ToAR30;
inline constexpr auto AB30ToARGB = mwrap_libyuv_capture::value_AB30ToARGB;
inline constexpr auto AB64ToABGR = mwrap_libyuv_capture::value_AB64ToABGR;
inline constexpr auto AB64ToAR64 = mwrap_libyuv_capture::value_AB64ToAR64;
inline constexpr auto ABGRToAB30 = mwrap_libyuv_capture::value_ABGRToAB30;
inline constexpr auto ABGRToAB64 = mwrap_libyuv_capture::value_ABGRToAB64;
inline constexpr auto ABGRToAR64 = mwrap_libyuv_capture::value_ABGRToAR64;
inline constexpr auto ABGRToRAW = mwrap_libyuv_capture::value_ABGRToRAW;
inline constexpr auto ABGRToRGB24 = mwrap_libyuv_capture::value_ABGRToRGB24;
inline constexpr auto AR30Mirror = mwrap_libyuv_capture::value_AR30Mirror;
inline constexpr auto AR30Rotate = mwrap_libyuv_capture::value_AR30Rotate;
inline constexpr auto AR64ToABGR = mwrap_libyuv_capture::value_AR64ToABGR;
inline constexpr auto ARGBToAB30 = mwrap_libyuv_capture::value_ARGBToAB30;
inline constexpr auto ARGBToARGB = mwrap_libyuv_capture::value_ARGBToARGB;
inline constexpr auto ARGBToARGBMirror = mwrap_libyuv_capture::value_ARGBToARGBMirror;
inline constexpr auto BG24ToARGB = mwrap_libyuv_capture::value_BG24ToARGB;
inline constexpr auto H010ToH010 = mwrap_libyuv_capture::value_H010ToH010;
inline constexpr auto H010ToH420 = mwrap_libyuv_capture::value_H010ToH420;
inline constexpr auto H012ToH420 = mwrap_libyuv_capture::value_H012ToH420;
inline constexpr auto H210ToH010 = mwrap_libyuv_capture::value_H210ToH010;
inline constexpr auto H210ToH420 = mwrap_libyuv_capture::value_H210ToH420;
inline constexpr auto H210ToH422 = mwrap_libyuv_capture::value_H210ToH422;
inline constexpr auto H212ToH012 = mwrap_libyuv_capture::value_H212ToH012;
inline constexpr auto H212ToH420 = mwrap_libyuv_capture::value_H212ToH420;
inline constexpr auto H212ToH422 = mwrap_libyuv_capture::value_H212ToH422;
inline constexpr auto H410ToH010 = mwrap_libyuv_capture::value_H410ToH010;
inline constexpr auto H410ToH210 = mwrap_libyuv_capture::value_H410ToH210;
inline constexpr auto H410ToH420 = mwrap_libyuv_capture::value_H410ToH420;
inline constexpr auto H410ToH444 = mwrap_libyuv_capture::value_H410ToH444;
inline constexpr auto H412ToH012 = mwrap_libyuv_capture::value_H412ToH012;
inline constexpr auto H412ToH212 = mwrap_libyuv_capture::value_H412ToH212;
inline constexpr auto H412ToH420 = mwrap_libyuv_capture::value_H412ToH420;
inline constexpr auto H412ToH444 = mwrap_libyuv_capture::value_H412ToH444;
inline constexpr auto H420ToH010 = mwrap_libyuv_capture::value_H420ToH010;
inline constexpr auto H420ToH012 = mwrap_libyuv_capture::value_H420ToH012;
inline constexpr auto H422ToH420 = mwrap_libyuv_capture::value_H422ToH420;
inline constexpr auto H444ToH420 = mwrap_libyuv_capture::value_H444ToH420;
inline constexpr auto H444ToH422 = mwrap_libyuv_capture::value_H444ToH422;
inline constexpr auto I010ToI010 = mwrap_libyuv_capture::value_I010ToI010;
inline constexpr auto I012ToI412 = mwrap_libyuv_capture::value_I012ToI412;
inline constexpr auto I210ToI210 = mwrap_libyuv_capture::value_I210ToI210;
inline constexpr auto I212ToI012 = mwrap_libyuv_capture::value_I212ToI012;
inline constexpr auto I212ToI412 = mwrap_libyuv_capture::value_I212ToI412;
inline constexpr auto I400ToI400Mirror = mwrap_libyuv_capture::value_I400ToI400Mirror;
inline constexpr auto I410ToI410 = mwrap_libyuv_capture::value_I410ToI410;
inline constexpr auto I412ToI012 = mwrap_libyuv_capture::value_I412ToI012;
inline constexpr auto I412ToI212 = mwrap_libyuv_capture::value_I412ToI212;
inline constexpr auto I420ToI420 = mwrap_libyuv_capture::value_I420ToI420;
inline constexpr auto I420ToI420Mirror = mwrap_libyuv_capture::value_I420ToI420Mirror;
inline constexpr auto I422ToI422 = mwrap_libyuv_capture::value_I422ToI422;
inline constexpr auto I444ToI444 = mwrap_libyuv_capture::value_I444ToI444;
inline constexpr auto J400ToJ400 = mwrap_libyuv_capture::value_J400ToJ400;
inline constexpr auto J400ToJ420 = mwrap_libyuv_capture::value_J400ToJ420;
inline constexpr auto J420ToJ400 = mwrap_libyuv_capture::value_J420ToJ400;
inline constexpr auto J422ToJ420 = mwrap_libyuv_capture::value_J422ToJ420;
inline constexpr auto J444ToJ420 = mwrap_libyuv_capture::value_J444ToJ420;
inline constexpr auto J444ToJ422 = mwrap_libyuv_capture::value_J444ToJ422;
inline constexpr auto LIBYUV_VERSION = mwrap_libyuv_capture::value_LIBYUV_VERSION;
inline constexpr auto NV12ToNV12Mirror = mwrap_libyuv_capture::value_NV12ToNV12Mirror;
inline constexpr auto NV21ToNV12 = mwrap_libyuv_capture::value_NV21ToNV12;
inline constexpr auto P012ToAR30Matrix = mwrap_libyuv_capture::value_P012ToAR30Matrix;
inline constexpr auto P012ToARGBMatrix = mwrap_libyuv_capture::value_P012ToARGBMatrix;
inline constexpr auto P012ToP412 = mwrap_libyuv_capture::value_P012ToP412;
inline constexpr auto P016ToAR30Matrix = mwrap_libyuv_capture::value_P016ToAR30Matrix;
inline constexpr auto P016ToARGBMatrix = mwrap_libyuv_capture::value_P016ToARGBMatrix;
inline constexpr auto P016ToP416 = mwrap_libyuv_capture::value_P016ToP416;
inline constexpr auto P212ToAR30Matrix = mwrap_libyuv_capture::value_P212ToAR30Matrix;
inline constexpr auto P212ToARGBMatrix = mwrap_libyuv_capture::value_P212ToARGBMatrix;
inline constexpr auto P212ToP012 = mwrap_libyuv_capture::value_P212ToP012;
inline constexpr auto P212ToP412 = mwrap_libyuv_capture::value_P212ToP412;
inline constexpr auto P216ToAR30Matrix = mwrap_libyuv_capture::value_P216ToAR30Matrix;
inline constexpr auto P216ToARGBMatrix = mwrap_libyuv_capture::value_P216ToARGBMatrix;
inline constexpr auto P216ToP016 = mwrap_libyuv_capture::value_P216ToP016;
inline constexpr auto P216ToP416 = mwrap_libyuv_capture::value_P216ToP416;
inline constexpr auto P412ToAR30Matrix = mwrap_libyuv_capture::value_P412ToAR30Matrix;
inline constexpr auto P412ToARGBMatrix = mwrap_libyuv_capture::value_P412ToARGBMatrix;
inline constexpr auto P412ToP012 = mwrap_libyuv_capture::value_P412ToP012;
inline constexpr auto P412ToP212 = mwrap_libyuv_capture::value_P412ToP212;
inline constexpr auto P416ToAR30Matrix = mwrap_libyuv_capture::value_P416ToAR30Matrix;
inline constexpr auto P416ToARGBMatrix = mwrap_libyuv_capture::value_P416ToARGBMatrix;
inline constexpr auto P416ToP016 = mwrap_libyuv_capture::value_P416ToP016;
inline constexpr auto P416ToP216 = mwrap_libyuv_capture::value_P416ToP216;
inline constexpr auto RGB24ToRAW = mwrap_libyuv_capture::value_RGB24ToRAW;
inline constexpr auto RGB24ToRGB24Mirror = mwrap_libyuv_capture::value_RGB24ToRGB24Mirror;
inline constexpr auto YToARGB = mwrap_libyuv_capture::value_YToARGB;
inline constexpr const ::libyuv::YuvConstants& kYuv2020ConstantsVU = *mwrap_libyuv_capture::value_kYuv2020ConstantsVU;
inline constexpr const ::libyuv::YuvConstants& kYuvF709ConstantsVU = *mwrap_libyuv_capture::value_kYuvF709ConstantsVU;
inline constexpr const ::libyuv::YuvConstants& kYuvH709ConstantsVU = *mwrap_libyuv_capture::value_kYuvH709ConstantsVU;
inline constexpr const ::libyuv::YuvConstants& kYuvI601ConstantsVU = *mwrap_libyuv_capture::value_kYuvI601ConstantsVU;
inline constexpr const ::libyuv::YuvConstants& kYuvJPEGConstantsVU = *mwrap_libyuv_capture::value_kYuvJPEGConstantsVU;
inline constexpr const ::libyuv::YuvConstants& kYuvV2020ConstantsVU = *mwrap_libyuv_capture::value_kYuvV2020ConstantsVU;

inline constexpr std::uint32_t FOURCC(char a, char b, char c, char d) {
    return static_cast<std::uint32_t>(static_cast<std::uint8_t>(a)) |
           (static_cast<std::uint32_t>(static_cast<std::uint8_t>(b)) << 8) |
           (static_cast<std::uint32_t>(static_cast<std::uint8_t>(c)) << 16) |
           (static_cast<std::uint32_t>(static_cast<std::uint8_t>(d)) << 24);
}
}  // namespace mcpplibs::mwrap::libyuv::macros
