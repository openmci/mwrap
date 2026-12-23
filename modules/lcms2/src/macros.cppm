// mcpplibs.mwrap.lcms2.macros — the macros of <lcms2.h> and <lcms2_plugin.h> in mcpplibs::mwrap::lcms2::macros
// (a named module cannot export a macro): constants of the same names, the TYPE_* pixel formats among them,
// and the *_SH, T_* and cmsFLAGS_GRIDPOINTS macros as constexpr functions.
module;
#include <lcms2.h>
#include <lcms2_plugin.h>

namespace mwrap_lcms2_capture {
inline constexpr auto value_AVG_SURROUND = (AVG_SURROUND);
inline constexpr auto value_CMS_GUESS_MAX_WORKERS = (CMS_GUESS_MAX_WORKERS);
inline constexpr auto value_CMS_LERP_FLAGS_16BITS = (CMS_LERP_FLAGS_16BITS);
inline constexpr auto value_CMS_LERP_FLAGS_FLOAT = (CMS_LERP_FLAGS_FLOAT);
inline constexpr auto value_CMS_LERP_FLAGS_TRILINEAR = (CMS_LERP_FLAGS_TRILINEAR);
inline constexpr auto value_CMS_PACK_FLAGS_16BITS = (CMS_PACK_FLAGS_16BITS);
inline constexpr auto value_CMS_PACK_FLAGS_FLOAT = (CMS_PACK_FLAGS_FLOAT);
inline constexpr auto value_CUTSHEET_SURROUND = (CUTSHEET_SURROUND);
inline constexpr auto value_DARK_SURROUND = (DARK_SURROUND);
inline constexpr auto value_DIM_SURROUND = (DIM_SURROUND);
inline constexpr auto value_D_CALCULATE = (D_CALCULATE);
inline constexpr auto value_FALSE = (FALSE);
inline constexpr auto value_INTENT_ABSOLUTE_COLORIMETRIC = (INTENT_ABSOLUTE_COLORIMETRIC);
inline constexpr auto value_INTENT_PERCEPTUAL = (INTENT_PERCEPTUAL);
inline constexpr auto value_INTENT_PRESERVE_K_ONLY_PERCEPTUAL = (INTENT_PRESERVE_K_ONLY_PERCEPTUAL);
inline constexpr auto value_INTENT_PRESERVE_K_ONLY_RELATIVE_COLORIMETRIC = (INTENT_PRESERVE_K_ONLY_RELATIVE_COLORIMETRIC);
inline constexpr auto value_INTENT_PRESERVE_K_ONLY_SATURATION = (INTENT_PRESERVE_K_ONLY_SATURATION);
inline constexpr auto value_INTENT_PRESERVE_K_PLANE_PERCEPTUAL = (INTENT_PRESERVE_K_PLANE_PERCEPTUAL);
inline constexpr auto value_INTENT_PRESERVE_K_PLANE_RELATIVE_COLORIMETRIC = (INTENT_PRESERVE_K_PLANE_RELATIVE_COLORIMETRIC);
inline constexpr auto value_INTENT_PRESERVE_K_PLANE_SATURATION = (INTENT_PRESERVE_K_PLANE_SATURATION);
inline constexpr auto value_INTENT_RELATIVE_COLORIMETRIC = (INTENT_RELATIVE_COLORIMETRIC);
inline constexpr auto value_INTENT_SATURATION = (INTENT_SATURATION);
inline constexpr auto value_LCMS_USED_AS_INPUT = (LCMS_USED_AS_INPUT);
inline constexpr auto value_LCMS_USED_AS_OUTPUT = (LCMS_USED_AS_OUTPUT);
inline constexpr auto value_LCMS_USED_AS_PROOF = (LCMS_USED_AS_PROOF);
inline constexpr auto value_LCMS_VERSION = (LCMS_VERSION);
inline constexpr auto value_MAX_INPUT_DIMENSIONS = (MAX_INPUT_DIMENSIONS);
inline constexpr auto value_MAX_TYPES_IN_LCMS_PLUGIN = (MAX_TYPES_IN_LCMS_PLUGIN);
inline constexpr auto value_PT_ANY = (PT_ANY);
inline constexpr auto value_PT_CMY = (PT_CMY);
inline constexpr auto value_PT_CMYK = (PT_CMYK);
inline constexpr auto value_PT_GRAY = (PT_GRAY);
inline constexpr auto value_PT_HLS = (PT_HLS);
inline constexpr auto value_PT_HSV = (PT_HSV);
inline constexpr auto value_PT_Lab = (PT_Lab);
inline constexpr auto value_PT_LabV2 = (PT_LabV2);
inline constexpr auto value_PT_MCH1 = (PT_MCH1);
inline constexpr auto value_PT_MCH10 = (PT_MCH10);
inline constexpr auto value_PT_MCH11 = (PT_MCH11);
inline constexpr auto value_PT_MCH12 = (PT_MCH12);
inline constexpr auto value_PT_MCH13 = (PT_MCH13);
inline constexpr auto value_PT_MCH14 = (PT_MCH14);
inline constexpr auto value_PT_MCH15 = (PT_MCH15);
inline constexpr auto value_PT_MCH2 = (PT_MCH2);
inline constexpr auto value_PT_MCH3 = (PT_MCH3);
inline constexpr auto value_PT_MCH4 = (PT_MCH4);
inline constexpr auto value_PT_MCH5 = (PT_MCH5);
inline constexpr auto value_PT_MCH6 = (PT_MCH6);
inline constexpr auto value_PT_MCH7 = (PT_MCH7);
inline constexpr auto value_PT_MCH8 = (PT_MCH8);
inline constexpr auto value_PT_MCH9 = (PT_MCH9);
inline constexpr auto value_PT_RGB = (PT_RGB);
inline constexpr auto value_PT_XYZ = (PT_XYZ);
inline constexpr auto value_PT_YCbCr = (PT_YCbCr);
inline constexpr auto value_PT_YUV = (PT_YUV);
inline constexpr auto value_PT_YUVK = (PT_YUVK);
inline constexpr auto value_PT_Yxy = (PT_Yxy);
inline constexpr auto value_SAMPLER_INSPECT = (SAMPLER_INSPECT);
inline constexpr auto value_TRUE = (TRUE);
inline constexpr auto value_TYPE_ABGR_16 = (TYPE_ABGR_16);
inline constexpr auto value_TYPE_ABGR_16_PLANAR = (TYPE_ABGR_16_PLANAR);
inline constexpr auto value_TYPE_ABGR_16_PREMUL = (TYPE_ABGR_16_PREMUL);
inline constexpr auto value_TYPE_ABGR_16_SE = (TYPE_ABGR_16_SE);
inline constexpr auto value_TYPE_ABGR_8 = (TYPE_ABGR_8);
inline constexpr auto value_TYPE_ABGR_8_PLANAR = (TYPE_ABGR_8_PLANAR);
inline constexpr auto value_TYPE_ABGR_8_PREMUL = (TYPE_ABGR_8_PREMUL);
inline constexpr auto value_TYPE_ABGR_FLT = (TYPE_ABGR_FLT);
inline constexpr auto value_TYPE_ABGR_FLT_PREMUL = (TYPE_ABGR_FLT_PREMUL);
inline constexpr auto value_TYPE_ABGR_HALF_FLT = (TYPE_ABGR_HALF_FLT);
inline constexpr auto value_TYPE_ALabV2_8 = (TYPE_ALabV2_8);
inline constexpr auto value_TYPE_ALab_8 = (TYPE_ALab_8);
inline constexpr auto value_TYPE_ARGB_16 = (TYPE_ARGB_16);
inline constexpr auto value_TYPE_ARGB_16_PREMUL = (TYPE_ARGB_16_PREMUL);
inline constexpr auto value_TYPE_ARGB_8 = (TYPE_ARGB_8);
inline constexpr auto value_TYPE_ARGB_8_PLANAR = (TYPE_ARGB_8_PLANAR);
inline constexpr auto value_TYPE_ARGB_8_PREMUL = (TYPE_ARGB_8_PREMUL);
inline constexpr auto value_TYPE_ARGB_FLT = (TYPE_ARGB_FLT);
inline constexpr auto value_TYPE_ARGB_FLT_PREMUL = (TYPE_ARGB_FLT_PREMUL);
inline constexpr auto value_TYPE_ARGB_HALF_FLT = (TYPE_ARGB_HALF_FLT);
inline constexpr auto value_TYPE_BGRA_16 = (TYPE_BGRA_16);
inline constexpr auto value_TYPE_BGRA_16_PREMUL = (TYPE_BGRA_16_PREMUL);
inline constexpr auto value_TYPE_BGRA_16_SE = (TYPE_BGRA_16_SE);
inline constexpr auto value_TYPE_BGRA_8 = (TYPE_BGRA_8);
inline constexpr auto value_TYPE_BGRA_8_PLANAR = (TYPE_BGRA_8_PLANAR);
inline constexpr auto value_TYPE_BGRA_8_PREMUL = (TYPE_BGRA_8_PREMUL);
inline constexpr auto value_TYPE_BGRA_FLT = (TYPE_BGRA_FLT);
inline constexpr auto value_TYPE_BGRA_FLT_PREMUL = (TYPE_BGRA_FLT_PREMUL);
inline constexpr auto value_TYPE_BGRA_HALF_FLT = (TYPE_BGRA_HALF_FLT);
inline constexpr auto value_TYPE_BGR_16 = (TYPE_BGR_16);
inline constexpr auto value_TYPE_BGR_16_PLANAR = (TYPE_BGR_16_PLANAR);
inline constexpr auto value_TYPE_BGR_16_SE = (TYPE_BGR_16_SE);
inline constexpr auto value_TYPE_BGR_8 = (TYPE_BGR_8);
inline constexpr auto value_TYPE_BGR_8_PLANAR = (TYPE_BGR_8_PLANAR);
inline constexpr auto value_TYPE_BGR_DBL = (TYPE_BGR_DBL);
inline constexpr auto value_TYPE_BGR_FLT = (TYPE_BGR_FLT);
inline constexpr auto value_TYPE_BGR_HALF_FLT = (TYPE_BGR_HALF_FLT);
inline constexpr auto value_TYPE_CMYK10_16 = (TYPE_CMYK10_16);
inline constexpr auto value_TYPE_CMYK10_16_SE = (TYPE_CMYK10_16_SE);
inline constexpr auto value_TYPE_CMYK10_8 = (TYPE_CMYK10_8);
inline constexpr auto value_TYPE_CMYK11_16 = (TYPE_CMYK11_16);
inline constexpr auto value_TYPE_CMYK11_16_SE = (TYPE_CMYK11_16_SE);
inline constexpr auto value_TYPE_CMYK11_8 = (TYPE_CMYK11_8);
inline constexpr auto value_TYPE_CMYK12_16 = (TYPE_CMYK12_16);
inline constexpr auto value_TYPE_CMYK12_16_SE = (TYPE_CMYK12_16_SE);
inline constexpr auto value_TYPE_CMYK12_8 = (TYPE_CMYK12_8);
inline constexpr auto value_TYPE_CMYK5_16 = (TYPE_CMYK5_16);
inline constexpr auto value_TYPE_CMYK5_16_SE = (TYPE_CMYK5_16_SE);
inline constexpr auto value_TYPE_CMYK5_8 = (TYPE_CMYK5_8);
inline constexpr auto value_TYPE_CMYK6_16 = (TYPE_CMYK6_16);
inline constexpr auto value_TYPE_CMYK6_16_PLANAR = (TYPE_CMYK6_16_PLANAR);
inline constexpr auto value_TYPE_CMYK6_16_SE = (TYPE_CMYK6_16_SE);
inline constexpr auto value_TYPE_CMYK6_8 = (TYPE_CMYK6_8);
inline constexpr auto value_TYPE_CMYK6_8_PLANAR = (TYPE_CMYK6_8_PLANAR);
inline constexpr auto value_TYPE_CMYK7_16 = (TYPE_CMYK7_16);
inline constexpr auto value_TYPE_CMYK7_16_SE = (TYPE_CMYK7_16_SE);
inline constexpr auto value_TYPE_CMYK7_8 = (TYPE_CMYK7_8);
inline constexpr auto value_TYPE_CMYK8_16 = (TYPE_CMYK8_16);
inline constexpr auto value_TYPE_CMYK8_16_SE = (TYPE_CMYK8_16_SE);
inline constexpr auto value_TYPE_CMYK8_8 = (TYPE_CMYK8_8);
inline constexpr auto value_TYPE_CMYK9_16 = (TYPE_CMYK9_16);
inline constexpr auto value_TYPE_CMYK9_16_SE = (TYPE_CMYK9_16_SE);
inline constexpr auto value_TYPE_CMYK9_8 = (TYPE_CMYK9_8);
inline constexpr auto value_TYPE_CMYKA_8 = (TYPE_CMYKA_8);
inline constexpr auto value_TYPE_CMYK_16 = (TYPE_CMYK_16);
inline constexpr auto value_TYPE_CMYK_16_PLANAR = (TYPE_CMYK_16_PLANAR);
inline constexpr auto value_TYPE_CMYK_16_REV = (TYPE_CMYK_16_REV);
inline constexpr auto value_TYPE_CMYK_16_SE = (TYPE_CMYK_16_SE);
inline constexpr auto value_TYPE_CMYK_8 = (TYPE_CMYK_8);
inline constexpr auto value_TYPE_CMYK_8_PLANAR = (TYPE_CMYK_8_PLANAR);
inline constexpr auto value_TYPE_CMYK_8_REV = (TYPE_CMYK_8_REV);
inline constexpr auto value_TYPE_CMYK_DBL = (TYPE_CMYK_DBL);
inline constexpr auto value_TYPE_CMYK_FLT = (TYPE_CMYK_FLT);
inline constexpr auto value_TYPE_CMYK_HALF_FLT = (TYPE_CMYK_HALF_FLT);
inline constexpr auto value_TYPE_CMY_16 = (TYPE_CMY_16);
inline constexpr auto value_TYPE_CMY_16_PLANAR = (TYPE_CMY_16_PLANAR);
inline constexpr auto value_TYPE_CMY_16_SE = (TYPE_CMY_16_SE);
inline constexpr auto value_TYPE_CMY_8 = (TYPE_CMY_8);
inline constexpr auto value_TYPE_CMY_8_PLANAR = (TYPE_CMY_8_PLANAR);
inline constexpr auto value_TYPE_GRAYA_16 = (TYPE_GRAYA_16);
inline constexpr auto value_TYPE_GRAYA_16_PLANAR = (TYPE_GRAYA_16_PLANAR);
inline constexpr auto value_TYPE_GRAYA_16_PREMUL = (TYPE_GRAYA_16_PREMUL);
inline constexpr auto value_TYPE_GRAYA_16_SE = (TYPE_GRAYA_16_SE);
inline constexpr auto value_TYPE_GRAYA_8 = (TYPE_GRAYA_8);
inline constexpr auto value_TYPE_GRAYA_8_PLANAR = (TYPE_GRAYA_8_PLANAR);
inline constexpr auto value_TYPE_GRAYA_8_PREMUL = (TYPE_GRAYA_8_PREMUL);
inline constexpr auto value_TYPE_GRAYA_FLT = (TYPE_GRAYA_FLT);
inline constexpr auto value_TYPE_GRAYA_FLT_PREMUL = (TYPE_GRAYA_FLT_PREMUL);
inline constexpr auto value_TYPE_GRAY_16 = (TYPE_GRAY_16);
inline constexpr auto value_TYPE_GRAY_16_REV = (TYPE_GRAY_16_REV);
inline constexpr auto value_TYPE_GRAY_16_SE = (TYPE_GRAY_16_SE);
inline constexpr auto value_TYPE_GRAY_8 = (TYPE_GRAY_8);
inline constexpr auto value_TYPE_GRAY_8_REV = (TYPE_GRAY_8_REV);
inline constexpr auto value_TYPE_GRAY_DBL = (TYPE_GRAY_DBL);
inline constexpr auto value_TYPE_GRAY_FLT = (TYPE_GRAY_FLT);
inline constexpr auto value_TYPE_GRAY_HALF_FLT = (TYPE_GRAY_HALF_FLT);
inline constexpr auto value_TYPE_HLS_16 = (TYPE_HLS_16);
inline constexpr auto value_TYPE_HLS_16_PLANAR = (TYPE_HLS_16_PLANAR);
inline constexpr auto value_TYPE_HLS_16_SE = (TYPE_HLS_16_SE);
inline constexpr auto value_TYPE_HLS_8 = (TYPE_HLS_8);
inline constexpr auto value_TYPE_HLS_8_PLANAR = (TYPE_HLS_8_PLANAR);
inline constexpr auto value_TYPE_HSV_16 = (TYPE_HSV_16);
inline constexpr auto value_TYPE_HSV_16_PLANAR = (TYPE_HSV_16_PLANAR);
inline constexpr auto value_TYPE_HSV_16_SE = (TYPE_HSV_16_SE);
inline constexpr auto value_TYPE_HSV_8 = (TYPE_HSV_8);
inline constexpr auto value_TYPE_HSV_8_PLANAR = (TYPE_HSV_8_PLANAR);
inline constexpr auto value_TYPE_KCMY_16 = (TYPE_KCMY_16);
inline constexpr auto value_TYPE_KCMY_16_REV = (TYPE_KCMY_16_REV);
inline constexpr auto value_TYPE_KCMY_16_SE = (TYPE_KCMY_16_SE);
inline constexpr auto value_TYPE_KCMY_8 = (TYPE_KCMY_8);
inline constexpr auto value_TYPE_KCMY_8_REV = (TYPE_KCMY_8_REV);
inline constexpr auto value_TYPE_KYMC10_16 = (TYPE_KYMC10_16);
inline constexpr auto value_TYPE_KYMC10_16_SE = (TYPE_KYMC10_16_SE);
inline constexpr auto value_TYPE_KYMC10_8 = (TYPE_KYMC10_8);
inline constexpr auto value_TYPE_KYMC11_16 = (TYPE_KYMC11_16);
inline constexpr auto value_TYPE_KYMC11_16_SE = (TYPE_KYMC11_16_SE);
inline constexpr auto value_TYPE_KYMC11_8 = (TYPE_KYMC11_8);
inline constexpr auto value_TYPE_KYMC12_16 = (TYPE_KYMC12_16);
inline constexpr auto value_TYPE_KYMC12_16_SE = (TYPE_KYMC12_16_SE);
inline constexpr auto value_TYPE_KYMC12_8 = (TYPE_KYMC12_8);
inline constexpr auto value_TYPE_KYMC5_16 = (TYPE_KYMC5_16);
inline constexpr auto value_TYPE_KYMC5_16_SE = (TYPE_KYMC5_16_SE);
inline constexpr auto value_TYPE_KYMC5_8 = (TYPE_KYMC5_8);
inline constexpr auto value_TYPE_KYMC7_16 = (TYPE_KYMC7_16);
inline constexpr auto value_TYPE_KYMC7_16_SE = (TYPE_KYMC7_16_SE);
inline constexpr auto value_TYPE_KYMC7_8 = (TYPE_KYMC7_8);
inline constexpr auto value_TYPE_KYMC8_16 = (TYPE_KYMC8_16);
inline constexpr auto value_TYPE_KYMC8_16_SE = (TYPE_KYMC8_16_SE);
inline constexpr auto value_TYPE_KYMC8_8 = (TYPE_KYMC8_8);
inline constexpr auto value_TYPE_KYMC9_16 = (TYPE_KYMC9_16);
inline constexpr auto value_TYPE_KYMC9_16_SE = (TYPE_KYMC9_16_SE);
inline constexpr auto value_TYPE_KYMC9_8 = (TYPE_KYMC9_8);
inline constexpr auto value_TYPE_KYMC_16 = (TYPE_KYMC_16);
inline constexpr auto value_TYPE_KYMC_16_SE = (TYPE_KYMC_16_SE);
inline constexpr auto value_TYPE_KYMC_8 = (TYPE_KYMC_8);
inline constexpr auto value_TYPE_LabA_FLT = (TYPE_LabA_FLT);
inline constexpr auto value_TYPE_LabV2_16 = (TYPE_LabV2_16);
inline constexpr auto value_TYPE_LabV2_8 = (TYPE_LabV2_8);
inline constexpr auto value_TYPE_Lab_16 = (TYPE_Lab_16);
inline constexpr auto value_TYPE_Lab_8 = (TYPE_Lab_8);
inline constexpr auto value_TYPE_Lab_DBL = (TYPE_Lab_DBL);
inline constexpr auto value_TYPE_Lab_FLT = (TYPE_Lab_FLT);
inline constexpr auto value_TYPE_NAMED_COLOR_INDEX = (TYPE_NAMED_COLOR_INDEX);
inline constexpr auto value_TYPE_OKLAB_DBL = (TYPE_OKLAB_DBL);
inline constexpr auto value_TYPE_RGBA_16 = (TYPE_RGBA_16);
inline constexpr auto value_TYPE_RGBA_16_PLANAR = (TYPE_RGBA_16_PLANAR);
inline constexpr auto value_TYPE_RGBA_16_PREMUL = (TYPE_RGBA_16_PREMUL);
inline constexpr auto value_TYPE_RGBA_16_SE = (TYPE_RGBA_16_SE);
inline constexpr auto value_TYPE_RGBA_8 = (TYPE_RGBA_8);
inline constexpr auto value_TYPE_RGBA_8_PLANAR = (TYPE_RGBA_8_PLANAR);
inline constexpr auto value_TYPE_RGBA_8_PREMUL = (TYPE_RGBA_8_PREMUL);
inline constexpr auto value_TYPE_RGBA_FLT = (TYPE_RGBA_FLT);
inline constexpr auto value_TYPE_RGBA_FLT_PREMUL = (TYPE_RGBA_FLT_PREMUL);
inline constexpr auto value_TYPE_RGBA_HALF_FLT = (TYPE_RGBA_HALF_FLT);
inline constexpr auto value_TYPE_RGB_16 = (TYPE_RGB_16);
inline constexpr auto value_TYPE_RGB_16_PLANAR = (TYPE_RGB_16_PLANAR);
inline constexpr auto value_TYPE_RGB_16_SE = (TYPE_RGB_16_SE);
inline constexpr auto value_TYPE_RGB_8 = (TYPE_RGB_8);
inline constexpr auto value_TYPE_RGB_8_PLANAR = (TYPE_RGB_8_PLANAR);
inline constexpr auto value_TYPE_RGB_DBL = (TYPE_RGB_DBL);
inline constexpr auto value_TYPE_RGB_FLT = (TYPE_RGB_FLT);
inline constexpr auto value_TYPE_RGB_HALF_FLT = (TYPE_RGB_HALF_FLT);
inline constexpr auto value_TYPE_XYZ_16 = (TYPE_XYZ_16);
inline constexpr auto value_TYPE_XYZ_DBL = (TYPE_XYZ_DBL);
inline constexpr auto value_TYPE_XYZ_FLT = (TYPE_XYZ_FLT);
inline constexpr auto value_TYPE_YCbCr_16 = (TYPE_YCbCr_16);
inline constexpr auto value_TYPE_YCbCr_16_PLANAR = (TYPE_YCbCr_16_PLANAR);
inline constexpr auto value_TYPE_YCbCr_16_SE = (TYPE_YCbCr_16_SE);
inline constexpr auto value_TYPE_YCbCr_8 = (TYPE_YCbCr_8);
inline constexpr auto value_TYPE_YCbCr_8_PLANAR = (TYPE_YCbCr_8_PLANAR);
inline constexpr auto value_TYPE_YUVK_16 = (TYPE_YUVK_16);
inline constexpr auto value_TYPE_YUVK_8 = (TYPE_YUVK_8);
inline constexpr auto value_TYPE_YUV_16 = (TYPE_YUV_16);
inline constexpr auto value_TYPE_YUV_16_PLANAR = (TYPE_YUV_16_PLANAR);
inline constexpr auto value_TYPE_YUV_16_SE = (TYPE_YUV_16_SE);
inline constexpr auto value_TYPE_YUV_8 = (TYPE_YUV_8);
inline constexpr auto value_TYPE_YUV_8_PLANAR = (TYPE_YUV_8_PLANAR);
inline constexpr auto value_TYPE_Yxy_16 = (TYPE_Yxy_16);
inline constexpr auto value_VX = (VX);
inline constexpr auto value_VY = (VY);
inline constexpr auto value_VZ = (VZ);
inline constexpr auto value_cmsD50X = (cmsD50X);
inline constexpr auto value_cmsD50Y = (cmsD50Y);
inline constexpr auto value_cmsD50Z = (cmsD50Z);
inline constexpr auto value_cmsERROR_ALREADY_DEFINED = (cmsERROR_ALREADY_DEFINED);
inline constexpr auto value_cmsERROR_BAD_SIGNATURE = (cmsERROR_BAD_SIGNATURE);
inline constexpr auto value_cmsERROR_COLORSPACE_CHECK = (cmsERROR_COLORSPACE_CHECK);
inline constexpr auto value_cmsERROR_CORRUPTION_DETECTED = (cmsERROR_CORRUPTION_DETECTED);
inline constexpr auto value_cmsERROR_FILE = (cmsERROR_FILE);
inline constexpr auto value_cmsERROR_INTERNAL = (cmsERROR_INTERNAL);
inline constexpr auto value_cmsERROR_NOT_SUITABLE = (cmsERROR_NOT_SUITABLE);
inline constexpr auto value_cmsERROR_NULL = (cmsERROR_NULL);
inline constexpr auto value_cmsERROR_RANGE = (cmsERROR_RANGE);
inline constexpr auto value_cmsERROR_READ = (cmsERROR_READ);
inline constexpr auto value_cmsERROR_SEEK = (cmsERROR_SEEK);
inline constexpr auto value_cmsERROR_UNDEFINED = (cmsERROR_UNDEFINED);
inline constexpr auto value_cmsERROR_UNKNOWN_EXTENSION = (cmsERROR_UNKNOWN_EXTENSION);
inline constexpr auto value_cmsERROR_WRITE = (cmsERROR_WRITE);
inline constexpr auto value_cmsEmbeddedProfileFalse = (cmsEmbeddedProfileFalse);
inline constexpr auto value_cmsEmbeddedProfileTrue = (cmsEmbeddedProfileTrue);
inline constexpr auto value_cmsFLAGS_8BITS_DEVICELINK = (cmsFLAGS_8BITS_DEVICELINK);
inline constexpr auto value_cmsFLAGS_BLACKPOINTCOMPENSATION = (cmsFLAGS_BLACKPOINTCOMPENSATION);
inline constexpr auto value_cmsFLAGS_CLUT_POST_LINEARIZATION = (cmsFLAGS_CLUT_POST_LINEARIZATION);
inline constexpr auto value_cmsFLAGS_CLUT_PRE_LINEARIZATION = (cmsFLAGS_CLUT_PRE_LINEARIZATION);
inline constexpr auto value_cmsFLAGS_COPY_ALPHA = (cmsFLAGS_COPY_ALPHA);
inline constexpr auto value_cmsFLAGS_FORCE_CLUT = (cmsFLAGS_FORCE_CLUT);
inline constexpr auto value_cmsFLAGS_GAMUTCHECK = (cmsFLAGS_GAMUTCHECK);
inline constexpr auto value_cmsFLAGS_GUESSDEVICECLASS = (cmsFLAGS_GUESSDEVICECLASS);
inline constexpr auto value_cmsFLAGS_HIGHRESPRECALC = (cmsFLAGS_HIGHRESPRECALC);
inline constexpr auto value_cmsFLAGS_KEEP_SEQUENCE = (cmsFLAGS_KEEP_SEQUENCE);
inline constexpr auto value_cmsFLAGS_LOWRESPRECALC = (cmsFLAGS_LOWRESPRECALC);
inline constexpr auto value_cmsFLAGS_NOCACHE = (cmsFLAGS_NOCACHE);
inline constexpr auto value_cmsFLAGS_NODEFAULTRESOURCEDEF = (cmsFLAGS_NODEFAULTRESOURCEDEF);
inline constexpr auto value_cmsFLAGS_NONEGATIVES = (cmsFLAGS_NONEGATIVES);
inline constexpr auto value_cmsFLAGS_NOOPTIMIZE = (cmsFLAGS_NOOPTIMIZE);
inline constexpr auto value_cmsFLAGS_NOWHITEONWHITEFIXUP = (cmsFLAGS_NOWHITEONWHITEFIXUP);
inline constexpr auto value_cmsFLAGS_NULLTRANSFORM = (cmsFLAGS_NULLTRANSFORM);
inline constexpr auto value_cmsFLAGS_SOFTPROOFING = (cmsFLAGS_SOFTPROOFING);
inline constexpr auto value_cmsFREQUENCE_UNITS_LINES_CM = (cmsFREQUENCE_UNITS_LINES_CM);
inline constexpr auto value_cmsFREQUENCE_UNITS_LINES_INCH = (cmsFREQUENCE_UNITS_LINES_INCH);
inline constexpr auto value_cmsGlossy = (cmsGlossy);
inline constexpr auto value_cmsILLUMINANT_TYPE_A = (cmsILLUMINANT_TYPE_A);
inline constexpr auto value_cmsILLUMINANT_TYPE_D50 = (cmsILLUMINANT_TYPE_D50);
inline constexpr auto value_cmsILLUMINANT_TYPE_D55 = (cmsILLUMINANT_TYPE_D55);
inline constexpr auto value_cmsILLUMINANT_TYPE_D65 = (cmsILLUMINANT_TYPE_D65);
inline constexpr auto value_cmsILLUMINANT_TYPE_D93 = (cmsILLUMINANT_TYPE_D93);
inline constexpr auto value_cmsILLUMINANT_TYPE_E = (cmsILLUMINANT_TYPE_E);
inline constexpr auto value_cmsILLUMINANT_TYPE_F2 = (cmsILLUMINANT_TYPE_F2);
inline constexpr auto value_cmsILLUMINANT_TYPE_F8 = (cmsILLUMINANT_TYPE_F8);
inline constexpr auto value_cmsILLUMINANT_TYPE_UNKNOWN = (cmsILLUMINANT_TYPE_UNKNOWN);
inline constexpr auto value_cmsMAXCHANNELS = (cmsMAXCHANNELS);
inline constexpr auto value_cmsMAX_PATH = (cmsMAX_PATH);
inline constexpr auto value_cmsMagicNumber = (cmsMagicNumber);
inline constexpr auto value_cmsMatte = (cmsMatte);
inline constexpr auto value_cmsNoCountry = (cmsNoCountry);
inline constexpr auto value_cmsNoLanguage = (cmsNoLanguage);
inline constexpr auto value_cmsPERCEPTUAL_BLACK_X = (cmsPERCEPTUAL_BLACK_X);
inline constexpr auto value_cmsPERCEPTUAL_BLACK_Y = (cmsPERCEPTUAL_BLACK_Y);
inline constexpr auto value_cmsPERCEPTUAL_BLACK_Z = (cmsPERCEPTUAL_BLACK_Z);
inline constexpr auto value_cmsPRINTER_DEFAULT_SCREENS = (cmsPRINTER_DEFAULT_SCREENS);
inline constexpr auto value_cmsPluginFormattersSig = (cmsPluginFormattersSig);
inline constexpr auto value_cmsPluginHeaderSig = (cmsPluginHeaderSig);
inline constexpr auto value_cmsPluginInterpolationSig = (cmsPluginInterpolationSig);
inline constexpr auto value_cmsPluginMagicNumber = (cmsPluginMagicNumber);
inline constexpr auto value_cmsPluginMemHandlerSig = (cmsPluginMemHandlerSig);
inline constexpr auto value_cmsPluginMultiProcessElementSig = (cmsPluginMultiProcessElementSig);
inline constexpr auto value_cmsPluginMutexSig = (cmsPluginMutexSig);
inline constexpr auto value_cmsPluginOptimizationSig = (cmsPluginOptimizationSig);
inline constexpr auto value_cmsPluginParalellizationSig = (cmsPluginParalellizationSig);
inline constexpr auto value_cmsPluginParametricCurveSig = (cmsPluginParametricCurveSig);
inline constexpr auto value_cmsPluginRenderingIntentSig = (cmsPluginRenderingIntentSig);
inline constexpr auto value_cmsPluginTagSig = (cmsPluginTagSig);
inline constexpr auto value_cmsPluginTagTypeSig = (cmsPluginTagTypeSig);
inline constexpr auto value_cmsPluginTransformSig = (cmsPluginTransformSig);
inline constexpr auto value_cmsReflective = (cmsReflective);
inline constexpr auto value_cmsSPOT_CROSS = (cmsSPOT_CROSS);
inline constexpr auto value_cmsSPOT_DIAMOND = (cmsSPOT_DIAMOND);
inline constexpr auto value_cmsSPOT_ELLIPSE = (cmsSPOT_ELLIPSE);
inline constexpr auto value_cmsSPOT_LINE = (cmsSPOT_LINE);
inline constexpr auto value_cmsSPOT_PRINTER_DEFAULT = (cmsSPOT_PRINTER_DEFAULT);
inline constexpr auto value_cmsSPOT_ROUND = (cmsSPOT_ROUND);
inline constexpr auto value_cmsSPOT_SQUARE = (cmsSPOT_SQUARE);
inline constexpr auto value_cmsSPOT_UNKNOWN = (cmsSPOT_UNKNOWN);
inline constexpr auto value_cmsSigDN = (cmsSigDN);
inline constexpr auto value_cmsSigDNN = (cmsSigDNN);
inline constexpr auto value_cmsSigDNNP = (cmsSigDNNP);
inline constexpr auto value_cmsSigDNP = (cmsSigDNP);
inline constexpr auto value_cmsSigFocalPlaneColorimetryEstimates = (cmsSigFocalPlaneColorimetryEstimates);
inline constexpr auto value_cmsSigPerceptualReferenceMediumGamut = (cmsSigPerceptualReferenceMediumGamut);
inline constexpr auto value_cmsSigReflectionHardcopyOriginalColorimetry = (cmsSigReflectionHardcopyOriginalColorimetry);
inline constexpr auto value_cmsSigReflectionPrintOutputColorimetry = (cmsSigReflectionPrintOutputColorimetry);
inline constexpr auto value_cmsSigSceneAppearanceEstimates = (cmsSigSceneAppearanceEstimates);
inline constexpr auto value_cmsSigSceneColorimetryEstimates = (cmsSigSceneColorimetryEstimates);
inline constexpr auto value_cmsSigStatusA = (cmsSigStatusA);
inline constexpr auto value_cmsSigStatusE = (cmsSigStatusE);
inline constexpr auto value_cmsSigStatusI = (cmsSigStatusI);
inline constexpr auto value_cmsSigStatusM = (cmsSigStatusM);
inline constexpr auto value_cmsSigStatusT = (cmsSigStatusT);
inline constexpr auto value_cmsTransparency = (cmsTransparency);
inline constexpr auto value_cmsUseAnywhere = (cmsUseAnywhere);
inline constexpr auto value_cmsUseWithEmbeddedDataOnly = (cmsUseWithEmbeddedDataOnly);
inline constexpr auto value_cmsV2Unicode = (cmsV2Unicode);
inline constexpr auto value_lcmsSignature = (lcmsSignature);
}  // namespace mwrap_lcms2_capture

#undef AVG_SURROUND
#undef CMS_GUESS_MAX_WORKERS
#undef CMS_LERP_FLAGS_16BITS
#undef CMS_LERP_FLAGS_FLOAT
#undef CMS_LERP_FLAGS_TRILINEAR
#undef CMS_PACK_FLAGS_16BITS
#undef CMS_PACK_FLAGS_FLOAT
#undef CUTSHEET_SURROUND
#undef DARK_SURROUND
#undef DIM_SURROUND
#undef D_CALCULATE
#undef FALSE
#undef INTENT_ABSOLUTE_COLORIMETRIC
#undef INTENT_PERCEPTUAL
#undef INTENT_PRESERVE_K_ONLY_PERCEPTUAL
#undef INTENT_PRESERVE_K_ONLY_RELATIVE_COLORIMETRIC
#undef INTENT_PRESERVE_K_ONLY_SATURATION
#undef INTENT_PRESERVE_K_PLANE_PERCEPTUAL
#undef INTENT_PRESERVE_K_PLANE_RELATIVE_COLORIMETRIC
#undef INTENT_PRESERVE_K_PLANE_SATURATION
#undef INTENT_RELATIVE_COLORIMETRIC
#undef INTENT_SATURATION
#undef LCMS_USED_AS_INPUT
#undef LCMS_USED_AS_OUTPUT
#undef LCMS_USED_AS_PROOF
#undef LCMS_VERSION
#undef MAX_INPUT_DIMENSIONS
#undef MAX_TYPES_IN_LCMS_PLUGIN
#undef PT_ANY
#undef PT_CMY
#undef PT_CMYK
#undef PT_GRAY
#undef PT_HLS
#undef PT_HSV
#undef PT_Lab
#undef PT_LabV2
#undef PT_MCH1
#undef PT_MCH10
#undef PT_MCH11
#undef PT_MCH12
#undef PT_MCH13
#undef PT_MCH14
#undef PT_MCH15
#undef PT_MCH2
#undef PT_MCH3
#undef PT_MCH4
#undef PT_MCH5
#undef PT_MCH6
#undef PT_MCH7
#undef PT_MCH8
#undef PT_MCH9
#undef PT_RGB
#undef PT_XYZ
#undef PT_YCbCr
#undef PT_YUV
#undef PT_YUVK
#undef PT_Yxy
#undef SAMPLER_INSPECT
#undef TRUE
#undef TYPE_ABGR_16
#undef TYPE_ABGR_16_PLANAR
#undef TYPE_ABGR_16_PREMUL
#undef TYPE_ABGR_16_SE
#undef TYPE_ABGR_8
#undef TYPE_ABGR_8_PLANAR
#undef TYPE_ABGR_8_PREMUL
#undef TYPE_ABGR_FLT
#undef TYPE_ABGR_FLT_PREMUL
#undef TYPE_ABGR_HALF_FLT
#undef TYPE_ALabV2_8
#undef TYPE_ALab_8
#undef TYPE_ARGB_16
#undef TYPE_ARGB_16_PREMUL
#undef TYPE_ARGB_8
#undef TYPE_ARGB_8_PLANAR
#undef TYPE_ARGB_8_PREMUL
#undef TYPE_ARGB_FLT
#undef TYPE_ARGB_FLT_PREMUL
#undef TYPE_ARGB_HALF_FLT
#undef TYPE_BGRA_16
#undef TYPE_BGRA_16_PREMUL
#undef TYPE_BGRA_16_SE
#undef TYPE_BGRA_8
#undef TYPE_BGRA_8_PLANAR
#undef TYPE_BGRA_8_PREMUL
#undef TYPE_BGRA_FLT
#undef TYPE_BGRA_FLT_PREMUL
#undef TYPE_BGRA_HALF_FLT
#undef TYPE_BGR_16
#undef TYPE_BGR_16_PLANAR
#undef TYPE_BGR_16_SE
#undef TYPE_BGR_8
#undef TYPE_BGR_8_PLANAR
#undef TYPE_BGR_DBL
#undef TYPE_BGR_FLT
#undef TYPE_BGR_HALF_FLT
#undef TYPE_CMYK10_16
#undef TYPE_CMYK10_16_SE
#undef TYPE_CMYK10_8
#undef TYPE_CMYK11_16
#undef TYPE_CMYK11_16_SE
#undef TYPE_CMYK11_8
#undef TYPE_CMYK12_16
#undef TYPE_CMYK12_16_SE
#undef TYPE_CMYK12_8
#undef TYPE_CMYK5_16
#undef TYPE_CMYK5_16_SE
#undef TYPE_CMYK5_8
#undef TYPE_CMYK6_16
#undef TYPE_CMYK6_16_PLANAR
#undef TYPE_CMYK6_16_SE
#undef TYPE_CMYK6_8
#undef TYPE_CMYK6_8_PLANAR
#undef TYPE_CMYK7_16
#undef TYPE_CMYK7_16_SE
#undef TYPE_CMYK7_8
#undef TYPE_CMYK8_16
#undef TYPE_CMYK8_16_SE
#undef TYPE_CMYK8_8
#undef TYPE_CMYK9_16
#undef TYPE_CMYK9_16_SE
#undef TYPE_CMYK9_8
#undef TYPE_CMYKA_8
#undef TYPE_CMYK_16
#undef TYPE_CMYK_16_PLANAR
#undef TYPE_CMYK_16_REV
#undef TYPE_CMYK_16_SE
#undef TYPE_CMYK_8
#undef TYPE_CMYK_8_PLANAR
#undef TYPE_CMYK_8_REV
#undef TYPE_CMYK_DBL
#undef TYPE_CMYK_FLT
#undef TYPE_CMYK_HALF_FLT
#undef TYPE_CMY_16
#undef TYPE_CMY_16_PLANAR
#undef TYPE_CMY_16_SE
#undef TYPE_CMY_8
#undef TYPE_CMY_8_PLANAR
#undef TYPE_GRAYA_16
#undef TYPE_GRAYA_16_PLANAR
#undef TYPE_GRAYA_16_PREMUL
#undef TYPE_GRAYA_16_SE
#undef TYPE_GRAYA_8
#undef TYPE_GRAYA_8_PLANAR
#undef TYPE_GRAYA_8_PREMUL
#undef TYPE_GRAYA_FLT
#undef TYPE_GRAYA_FLT_PREMUL
#undef TYPE_GRAY_16
#undef TYPE_GRAY_16_REV
#undef TYPE_GRAY_16_SE
#undef TYPE_GRAY_8
#undef TYPE_GRAY_8_REV
#undef TYPE_GRAY_DBL
#undef TYPE_GRAY_FLT
#undef TYPE_GRAY_HALF_FLT
#undef TYPE_HLS_16
#undef TYPE_HLS_16_PLANAR
#undef TYPE_HLS_16_SE
#undef TYPE_HLS_8
#undef TYPE_HLS_8_PLANAR
#undef TYPE_HSV_16
#undef TYPE_HSV_16_PLANAR
#undef TYPE_HSV_16_SE
#undef TYPE_HSV_8
#undef TYPE_HSV_8_PLANAR
#undef TYPE_KCMY_16
#undef TYPE_KCMY_16_REV
#undef TYPE_KCMY_16_SE
#undef TYPE_KCMY_8
#undef TYPE_KCMY_8_REV
#undef TYPE_KYMC10_16
#undef TYPE_KYMC10_16_SE
#undef TYPE_KYMC10_8
#undef TYPE_KYMC11_16
#undef TYPE_KYMC11_16_SE
#undef TYPE_KYMC11_8
#undef TYPE_KYMC12_16
#undef TYPE_KYMC12_16_SE
#undef TYPE_KYMC12_8
#undef TYPE_KYMC5_16
#undef TYPE_KYMC5_16_SE
#undef TYPE_KYMC5_8
#undef TYPE_KYMC7_16
#undef TYPE_KYMC7_16_SE
#undef TYPE_KYMC7_8
#undef TYPE_KYMC8_16
#undef TYPE_KYMC8_16_SE
#undef TYPE_KYMC8_8
#undef TYPE_KYMC9_16
#undef TYPE_KYMC9_16_SE
#undef TYPE_KYMC9_8
#undef TYPE_KYMC_16
#undef TYPE_KYMC_16_SE
#undef TYPE_KYMC_8
#undef TYPE_LabA_FLT
#undef TYPE_LabV2_16
#undef TYPE_LabV2_8
#undef TYPE_Lab_16
#undef TYPE_Lab_8
#undef TYPE_Lab_DBL
#undef TYPE_Lab_FLT
#undef TYPE_NAMED_COLOR_INDEX
#undef TYPE_OKLAB_DBL
#undef TYPE_RGBA_16
#undef TYPE_RGBA_16_PLANAR
#undef TYPE_RGBA_16_PREMUL
#undef TYPE_RGBA_16_SE
#undef TYPE_RGBA_8
#undef TYPE_RGBA_8_PLANAR
#undef TYPE_RGBA_8_PREMUL
#undef TYPE_RGBA_FLT
#undef TYPE_RGBA_FLT_PREMUL
#undef TYPE_RGBA_HALF_FLT
#undef TYPE_RGB_16
#undef TYPE_RGB_16_PLANAR
#undef TYPE_RGB_16_SE
#undef TYPE_RGB_8
#undef TYPE_RGB_8_PLANAR
#undef TYPE_RGB_DBL
#undef TYPE_RGB_FLT
#undef TYPE_RGB_HALF_FLT
#undef TYPE_XYZ_16
#undef TYPE_XYZ_DBL
#undef TYPE_XYZ_FLT
#undef TYPE_YCbCr_16
#undef TYPE_YCbCr_16_PLANAR
#undef TYPE_YCbCr_16_SE
#undef TYPE_YCbCr_8
#undef TYPE_YCbCr_8_PLANAR
#undef TYPE_YUVK_16
#undef TYPE_YUVK_8
#undef TYPE_YUV_16
#undef TYPE_YUV_16_PLANAR
#undef TYPE_YUV_16_SE
#undef TYPE_YUV_8
#undef TYPE_YUV_8_PLANAR
#undef TYPE_Yxy_16
#undef VX
#undef VY
#undef VZ
#undef cmsD50X
#undef cmsD50Y
#undef cmsD50Z
#undef cmsERROR_ALREADY_DEFINED
#undef cmsERROR_BAD_SIGNATURE
#undef cmsERROR_COLORSPACE_CHECK
#undef cmsERROR_CORRUPTION_DETECTED
#undef cmsERROR_FILE
#undef cmsERROR_INTERNAL
#undef cmsERROR_NOT_SUITABLE
#undef cmsERROR_NULL
#undef cmsERROR_RANGE
#undef cmsERROR_READ
#undef cmsERROR_SEEK
#undef cmsERROR_UNDEFINED
#undef cmsERROR_UNKNOWN_EXTENSION
#undef cmsERROR_WRITE
#undef cmsEmbeddedProfileFalse
#undef cmsEmbeddedProfileTrue
#undef cmsFLAGS_8BITS_DEVICELINK
#undef cmsFLAGS_BLACKPOINTCOMPENSATION
#undef cmsFLAGS_CLUT_POST_LINEARIZATION
#undef cmsFLAGS_CLUT_PRE_LINEARIZATION
#undef cmsFLAGS_COPY_ALPHA
#undef cmsFLAGS_FORCE_CLUT
#undef cmsFLAGS_GAMUTCHECK
#undef cmsFLAGS_GUESSDEVICECLASS
#undef cmsFLAGS_HIGHRESPRECALC
#undef cmsFLAGS_KEEP_SEQUENCE
#undef cmsFLAGS_LOWRESPRECALC
#undef cmsFLAGS_NOCACHE
#undef cmsFLAGS_NODEFAULTRESOURCEDEF
#undef cmsFLAGS_NONEGATIVES
#undef cmsFLAGS_NOOPTIMIZE
#undef cmsFLAGS_NOWHITEONWHITEFIXUP
#undef cmsFLAGS_NULLTRANSFORM
#undef cmsFLAGS_SOFTPROOFING
#undef cmsFREQUENCE_UNITS_LINES_CM
#undef cmsFREQUENCE_UNITS_LINES_INCH
#undef cmsGlossy
#undef cmsILLUMINANT_TYPE_A
#undef cmsILLUMINANT_TYPE_D50
#undef cmsILLUMINANT_TYPE_D55
#undef cmsILLUMINANT_TYPE_D65
#undef cmsILLUMINANT_TYPE_D93
#undef cmsILLUMINANT_TYPE_E
#undef cmsILLUMINANT_TYPE_F2
#undef cmsILLUMINANT_TYPE_F8
#undef cmsILLUMINANT_TYPE_UNKNOWN
#undef cmsMAXCHANNELS
#undef cmsMAX_PATH
#undef cmsMagicNumber
#undef cmsMatte
#undef cmsNoCountry
#undef cmsNoLanguage
#undef cmsPERCEPTUAL_BLACK_X
#undef cmsPERCEPTUAL_BLACK_Y
#undef cmsPERCEPTUAL_BLACK_Z
#undef cmsPRINTER_DEFAULT_SCREENS
#undef cmsPluginFormattersSig
#undef cmsPluginHeaderSig
#undef cmsPluginInterpolationSig
#undef cmsPluginMagicNumber
#undef cmsPluginMemHandlerSig
#undef cmsPluginMultiProcessElementSig
#undef cmsPluginMutexSig
#undef cmsPluginOptimizationSig
#undef cmsPluginParalellizationSig
#undef cmsPluginParametricCurveSig
#undef cmsPluginRenderingIntentSig
#undef cmsPluginTagSig
#undef cmsPluginTagTypeSig
#undef cmsPluginTransformSig
#undef cmsReflective
#undef cmsSPOT_CROSS
#undef cmsSPOT_DIAMOND
#undef cmsSPOT_ELLIPSE
#undef cmsSPOT_LINE
#undef cmsSPOT_PRINTER_DEFAULT
#undef cmsSPOT_ROUND
#undef cmsSPOT_SQUARE
#undef cmsSPOT_UNKNOWN
#undef cmsSigDN
#undef cmsSigDNN
#undef cmsSigDNNP
#undef cmsSigDNP
#undef cmsSigFocalPlaneColorimetryEstimates
#undef cmsSigPerceptualReferenceMediumGamut
#undef cmsSigReflectionHardcopyOriginalColorimetry
#undef cmsSigReflectionPrintOutputColorimetry
#undef cmsSigSceneAppearanceEstimates
#undef cmsSigSceneColorimetryEstimates
#undef cmsSigStatusA
#undef cmsSigStatusE
#undef cmsSigStatusI
#undef cmsSigStatusM
#undef cmsSigStatusT
#undef cmsTransparency
#undef cmsUseAnywhere
#undef cmsUseWithEmbeddedDataOnly
#undef cmsV2Unicode
#undef lcmsSignature

#undef BYTES_SH
#undef CHANNELS_SH
#undef COLORSPACE_SH
#undef DOSWAP_SH
#undef ENDIAN16_SH
#undef EXTRA_SH
#undef FLAVOR_SH
#undef FLOAT_SH
#undef OPTIMIZED_SH
#undef PLANAR_SH
#undef PREMUL_SH
#undef SWAPFIRST_SH
#undef T_BYTES
#undef T_CHANNELS
#undef T_COLORSPACE
#undef T_DOSWAP
#undef T_ENDIAN16
#undef T_EXTRA
#undef T_FLAVOR
#undef T_FLOAT
#undef T_OPTIMIZED
#undef T_PLANAR
#undef T_PREMUL
#undef T_SWAPFIRST
#undef cmsFLAGS_GRIDPOINTS

export module mcpplibs.mwrap.lcms2.macros;

export namespace mcpplibs::mwrap::lcms2::macros {
inline constexpr auto AVG_SURROUND = mwrap_lcms2_capture::value_AVG_SURROUND;
inline constexpr auto CMS_GUESS_MAX_WORKERS = mwrap_lcms2_capture::value_CMS_GUESS_MAX_WORKERS;
inline constexpr auto CMS_LERP_FLAGS_16BITS = mwrap_lcms2_capture::value_CMS_LERP_FLAGS_16BITS;
inline constexpr auto CMS_LERP_FLAGS_FLOAT = mwrap_lcms2_capture::value_CMS_LERP_FLAGS_FLOAT;
inline constexpr auto CMS_LERP_FLAGS_TRILINEAR = mwrap_lcms2_capture::value_CMS_LERP_FLAGS_TRILINEAR;
inline constexpr auto CMS_PACK_FLAGS_16BITS = mwrap_lcms2_capture::value_CMS_PACK_FLAGS_16BITS;
inline constexpr auto CMS_PACK_FLAGS_FLOAT = mwrap_lcms2_capture::value_CMS_PACK_FLAGS_FLOAT;
inline constexpr auto CUTSHEET_SURROUND = mwrap_lcms2_capture::value_CUTSHEET_SURROUND;
inline constexpr auto DARK_SURROUND = mwrap_lcms2_capture::value_DARK_SURROUND;
inline constexpr auto DIM_SURROUND = mwrap_lcms2_capture::value_DIM_SURROUND;
inline constexpr auto D_CALCULATE = mwrap_lcms2_capture::value_D_CALCULATE;
inline constexpr auto FALSE = mwrap_lcms2_capture::value_FALSE;
inline constexpr auto INTENT_ABSOLUTE_COLORIMETRIC = mwrap_lcms2_capture::value_INTENT_ABSOLUTE_COLORIMETRIC;
inline constexpr auto INTENT_PERCEPTUAL = mwrap_lcms2_capture::value_INTENT_PERCEPTUAL;
inline constexpr auto INTENT_PRESERVE_K_ONLY_PERCEPTUAL = mwrap_lcms2_capture::value_INTENT_PRESERVE_K_ONLY_PERCEPTUAL;
inline constexpr auto INTENT_PRESERVE_K_ONLY_RELATIVE_COLORIMETRIC = mwrap_lcms2_capture::value_INTENT_PRESERVE_K_ONLY_RELATIVE_COLORIMETRIC;
inline constexpr auto INTENT_PRESERVE_K_ONLY_SATURATION = mwrap_lcms2_capture::value_INTENT_PRESERVE_K_ONLY_SATURATION;
inline constexpr auto INTENT_PRESERVE_K_PLANE_PERCEPTUAL = mwrap_lcms2_capture::value_INTENT_PRESERVE_K_PLANE_PERCEPTUAL;
inline constexpr auto INTENT_PRESERVE_K_PLANE_RELATIVE_COLORIMETRIC = mwrap_lcms2_capture::value_INTENT_PRESERVE_K_PLANE_RELATIVE_COLORIMETRIC;
inline constexpr auto INTENT_PRESERVE_K_PLANE_SATURATION = mwrap_lcms2_capture::value_INTENT_PRESERVE_K_PLANE_SATURATION;
inline constexpr auto INTENT_RELATIVE_COLORIMETRIC = mwrap_lcms2_capture::value_INTENT_RELATIVE_COLORIMETRIC;
inline constexpr auto INTENT_SATURATION = mwrap_lcms2_capture::value_INTENT_SATURATION;
inline constexpr auto LCMS_USED_AS_INPUT = mwrap_lcms2_capture::value_LCMS_USED_AS_INPUT;
inline constexpr auto LCMS_USED_AS_OUTPUT = mwrap_lcms2_capture::value_LCMS_USED_AS_OUTPUT;
inline constexpr auto LCMS_USED_AS_PROOF = mwrap_lcms2_capture::value_LCMS_USED_AS_PROOF;
inline constexpr auto LCMS_VERSION = mwrap_lcms2_capture::value_LCMS_VERSION;
inline constexpr auto MAX_INPUT_DIMENSIONS = mwrap_lcms2_capture::value_MAX_INPUT_DIMENSIONS;
inline constexpr auto MAX_TYPES_IN_LCMS_PLUGIN = mwrap_lcms2_capture::value_MAX_TYPES_IN_LCMS_PLUGIN;
inline constexpr auto PT_ANY = mwrap_lcms2_capture::value_PT_ANY;
inline constexpr auto PT_CMY = mwrap_lcms2_capture::value_PT_CMY;
inline constexpr auto PT_CMYK = mwrap_lcms2_capture::value_PT_CMYK;
inline constexpr auto PT_GRAY = mwrap_lcms2_capture::value_PT_GRAY;
inline constexpr auto PT_HLS = mwrap_lcms2_capture::value_PT_HLS;
inline constexpr auto PT_HSV = mwrap_lcms2_capture::value_PT_HSV;
inline constexpr auto PT_Lab = mwrap_lcms2_capture::value_PT_Lab;
inline constexpr auto PT_LabV2 = mwrap_lcms2_capture::value_PT_LabV2;
inline constexpr auto PT_MCH1 = mwrap_lcms2_capture::value_PT_MCH1;
inline constexpr auto PT_MCH10 = mwrap_lcms2_capture::value_PT_MCH10;
inline constexpr auto PT_MCH11 = mwrap_lcms2_capture::value_PT_MCH11;
inline constexpr auto PT_MCH12 = mwrap_lcms2_capture::value_PT_MCH12;
inline constexpr auto PT_MCH13 = mwrap_lcms2_capture::value_PT_MCH13;
inline constexpr auto PT_MCH14 = mwrap_lcms2_capture::value_PT_MCH14;
inline constexpr auto PT_MCH15 = mwrap_lcms2_capture::value_PT_MCH15;
inline constexpr auto PT_MCH2 = mwrap_lcms2_capture::value_PT_MCH2;
inline constexpr auto PT_MCH3 = mwrap_lcms2_capture::value_PT_MCH3;
inline constexpr auto PT_MCH4 = mwrap_lcms2_capture::value_PT_MCH4;
inline constexpr auto PT_MCH5 = mwrap_lcms2_capture::value_PT_MCH5;
inline constexpr auto PT_MCH6 = mwrap_lcms2_capture::value_PT_MCH6;
inline constexpr auto PT_MCH7 = mwrap_lcms2_capture::value_PT_MCH7;
inline constexpr auto PT_MCH8 = mwrap_lcms2_capture::value_PT_MCH8;
inline constexpr auto PT_MCH9 = mwrap_lcms2_capture::value_PT_MCH9;
inline constexpr auto PT_RGB = mwrap_lcms2_capture::value_PT_RGB;
inline constexpr auto PT_XYZ = mwrap_lcms2_capture::value_PT_XYZ;
inline constexpr auto PT_YCbCr = mwrap_lcms2_capture::value_PT_YCbCr;
inline constexpr auto PT_YUV = mwrap_lcms2_capture::value_PT_YUV;
inline constexpr auto PT_YUVK = mwrap_lcms2_capture::value_PT_YUVK;
inline constexpr auto PT_Yxy = mwrap_lcms2_capture::value_PT_Yxy;
inline constexpr auto SAMPLER_INSPECT = mwrap_lcms2_capture::value_SAMPLER_INSPECT;
inline constexpr auto TRUE = mwrap_lcms2_capture::value_TRUE;
inline constexpr auto TYPE_ABGR_16 = mwrap_lcms2_capture::value_TYPE_ABGR_16;
inline constexpr auto TYPE_ABGR_16_PLANAR = mwrap_lcms2_capture::value_TYPE_ABGR_16_PLANAR;
inline constexpr auto TYPE_ABGR_16_PREMUL = mwrap_lcms2_capture::value_TYPE_ABGR_16_PREMUL;
inline constexpr auto TYPE_ABGR_16_SE = mwrap_lcms2_capture::value_TYPE_ABGR_16_SE;
inline constexpr auto TYPE_ABGR_8 = mwrap_lcms2_capture::value_TYPE_ABGR_8;
inline constexpr auto TYPE_ABGR_8_PLANAR = mwrap_lcms2_capture::value_TYPE_ABGR_8_PLANAR;
inline constexpr auto TYPE_ABGR_8_PREMUL = mwrap_lcms2_capture::value_TYPE_ABGR_8_PREMUL;
inline constexpr auto TYPE_ABGR_FLT = mwrap_lcms2_capture::value_TYPE_ABGR_FLT;
inline constexpr auto TYPE_ABGR_FLT_PREMUL = mwrap_lcms2_capture::value_TYPE_ABGR_FLT_PREMUL;
inline constexpr auto TYPE_ABGR_HALF_FLT = mwrap_lcms2_capture::value_TYPE_ABGR_HALF_FLT;
inline constexpr auto TYPE_ALabV2_8 = mwrap_lcms2_capture::value_TYPE_ALabV2_8;
inline constexpr auto TYPE_ALab_8 = mwrap_lcms2_capture::value_TYPE_ALab_8;
inline constexpr auto TYPE_ARGB_16 = mwrap_lcms2_capture::value_TYPE_ARGB_16;
inline constexpr auto TYPE_ARGB_16_PREMUL = mwrap_lcms2_capture::value_TYPE_ARGB_16_PREMUL;
inline constexpr auto TYPE_ARGB_8 = mwrap_lcms2_capture::value_TYPE_ARGB_8;
inline constexpr auto TYPE_ARGB_8_PLANAR = mwrap_lcms2_capture::value_TYPE_ARGB_8_PLANAR;
inline constexpr auto TYPE_ARGB_8_PREMUL = mwrap_lcms2_capture::value_TYPE_ARGB_8_PREMUL;
inline constexpr auto TYPE_ARGB_FLT = mwrap_lcms2_capture::value_TYPE_ARGB_FLT;
inline constexpr auto TYPE_ARGB_FLT_PREMUL = mwrap_lcms2_capture::value_TYPE_ARGB_FLT_PREMUL;
inline constexpr auto TYPE_ARGB_HALF_FLT = mwrap_lcms2_capture::value_TYPE_ARGB_HALF_FLT;
inline constexpr auto TYPE_BGRA_16 = mwrap_lcms2_capture::value_TYPE_BGRA_16;
inline constexpr auto TYPE_BGRA_16_PREMUL = mwrap_lcms2_capture::value_TYPE_BGRA_16_PREMUL;
inline constexpr auto TYPE_BGRA_16_SE = mwrap_lcms2_capture::value_TYPE_BGRA_16_SE;
inline constexpr auto TYPE_BGRA_8 = mwrap_lcms2_capture::value_TYPE_BGRA_8;
inline constexpr auto TYPE_BGRA_8_PLANAR = mwrap_lcms2_capture::value_TYPE_BGRA_8_PLANAR;
inline constexpr auto TYPE_BGRA_8_PREMUL = mwrap_lcms2_capture::value_TYPE_BGRA_8_PREMUL;
inline constexpr auto TYPE_BGRA_FLT = mwrap_lcms2_capture::value_TYPE_BGRA_FLT;
inline constexpr auto TYPE_BGRA_FLT_PREMUL = mwrap_lcms2_capture::value_TYPE_BGRA_FLT_PREMUL;
inline constexpr auto TYPE_BGRA_HALF_FLT = mwrap_lcms2_capture::value_TYPE_BGRA_HALF_FLT;
inline constexpr auto TYPE_BGR_16 = mwrap_lcms2_capture::value_TYPE_BGR_16;
inline constexpr auto TYPE_BGR_16_PLANAR = mwrap_lcms2_capture::value_TYPE_BGR_16_PLANAR;
inline constexpr auto TYPE_BGR_16_SE = mwrap_lcms2_capture::value_TYPE_BGR_16_SE;
inline constexpr auto TYPE_BGR_8 = mwrap_lcms2_capture::value_TYPE_BGR_8;
inline constexpr auto TYPE_BGR_8_PLANAR = mwrap_lcms2_capture::value_TYPE_BGR_8_PLANAR;
inline constexpr auto TYPE_BGR_DBL = mwrap_lcms2_capture::value_TYPE_BGR_DBL;
inline constexpr auto TYPE_BGR_FLT = mwrap_lcms2_capture::value_TYPE_BGR_FLT;
inline constexpr auto TYPE_BGR_HALF_FLT = mwrap_lcms2_capture::value_TYPE_BGR_HALF_FLT;
inline constexpr auto TYPE_CMYK10_16 = mwrap_lcms2_capture::value_TYPE_CMYK10_16;
inline constexpr auto TYPE_CMYK10_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK10_16_SE;
inline constexpr auto TYPE_CMYK10_8 = mwrap_lcms2_capture::value_TYPE_CMYK10_8;
inline constexpr auto TYPE_CMYK11_16 = mwrap_lcms2_capture::value_TYPE_CMYK11_16;
inline constexpr auto TYPE_CMYK11_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK11_16_SE;
inline constexpr auto TYPE_CMYK11_8 = mwrap_lcms2_capture::value_TYPE_CMYK11_8;
inline constexpr auto TYPE_CMYK12_16 = mwrap_lcms2_capture::value_TYPE_CMYK12_16;
inline constexpr auto TYPE_CMYK12_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK12_16_SE;
inline constexpr auto TYPE_CMYK12_8 = mwrap_lcms2_capture::value_TYPE_CMYK12_8;
inline constexpr auto TYPE_CMYK5_16 = mwrap_lcms2_capture::value_TYPE_CMYK5_16;
inline constexpr auto TYPE_CMYK5_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK5_16_SE;
inline constexpr auto TYPE_CMYK5_8 = mwrap_lcms2_capture::value_TYPE_CMYK5_8;
inline constexpr auto TYPE_CMYK6_16 = mwrap_lcms2_capture::value_TYPE_CMYK6_16;
inline constexpr auto TYPE_CMYK6_16_PLANAR = mwrap_lcms2_capture::value_TYPE_CMYK6_16_PLANAR;
inline constexpr auto TYPE_CMYK6_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK6_16_SE;
inline constexpr auto TYPE_CMYK6_8 = mwrap_lcms2_capture::value_TYPE_CMYK6_8;
inline constexpr auto TYPE_CMYK6_8_PLANAR = mwrap_lcms2_capture::value_TYPE_CMYK6_8_PLANAR;
inline constexpr auto TYPE_CMYK7_16 = mwrap_lcms2_capture::value_TYPE_CMYK7_16;
inline constexpr auto TYPE_CMYK7_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK7_16_SE;
inline constexpr auto TYPE_CMYK7_8 = mwrap_lcms2_capture::value_TYPE_CMYK7_8;
inline constexpr auto TYPE_CMYK8_16 = mwrap_lcms2_capture::value_TYPE_CMYK8_16;
inline constexpr auto TYPE_CMYK8_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK8_16_SE;
inline constexpr auto TYPE_CMYK8_8 = mwrap_lcms2_capture::value_TYPE_CMYK8_8;
inline constexpr auto TYPE_CMYK9_16 = mwrap_lcms2_capture::value_TYPE_CMYK9_16;
inline constexpr auto TYPE_CMYK9_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK9_16_SE;
inline constexpr auto TYPE_CMYK9_8 = mwrap_lcms2_capture::value_TYPE_CMYK9_8;
inline constexpr auto TYPE_CMYKA_8 = mwrap_lcms2_capture::value_TYPE_CMYKA_8;
inline constexpr auto TYPE_CMYK_16 = mwrap_lcms2_capture::value_TYPE_CMYK_16;
inline constexpr auto TYPE_CMYK_16_PLANAR = mwrap_lcms2_capture::value_TYPE_CMYK_16_PLANAR;
inline constexpr auto TYPE_CMYK_16_REV = mwrap_lcms2_capture::value_TYPE_CMYK_16_REV;
inline constexpr auto TYPE_CMYK_16_SE = mwrap_lcms2_capture::value_TYPE_CMYK_16_SE;
inline constexpr auto TYPE_CMYK_8 = mwrap_lcms2_capture::value_TYPE_CMYK_8;
inline constexpr auto TYPE_CMYK_8_PLANAR = mwrap_lcms2_capture::value_TYPE_CMYK_8_PLANAR;
inline constexpr auto TYPE_CMYK_8_REV = mwrap_lcms2_capture::value_TYPE_CMYK_8_REV;
inline constexpr auto TYPE_CMYK_DBL = mwrap_lcms2_capture::value_TYPE_CMYK_DBL;
inline constexpr auto TYPE_CMYK_FLT = mwrap_lcms2_capture::value_TYPE_CMYK_FLT;
inline constexpr auto TYPE_CMYK_HALF_FLT = mwrap_lcms2_capture::value_TYPE_CMYK_HALF_FLT;
inline constexpr auto TYPE_CMY_16 = mwrap_lcms2_capture::value_TYPE_CMY_16;
inline constexpr auto TYPE_CMY_16_PLANAR = mwrap_lcms2_capture::value_TYPE_CMY_16_PLANAR;
inline constexpr auto TYPE_CMY_16_SE = mwrap_lcms2_capture::value_TYPE_CMY_16_SE;
inline constexpr auto TYPE_CMY_8 = mwrap_lcms2_capture::value_TYPE_CMY_8;
inline constexpr auto TYPE_CMY_8_PLANAR = mwrap_lcms2_capture::value_TYPE_CMY_8_PLANAR;
inline constexpr auto TYPE_GRAYA_16 = mwrap_lcms2_capture::value_TYPE_GRAYA_16;
inline constexpr auto TYPE_GRAYA_16_PLANAR = mwrap_lcms2_capture::value_TYPE_GRAYA_16_PLANAR;
inline constexpr auto TYPE_GRAYA_16_PREMUL = mwrap_lcms2_capture::value_TYPE_GRAYA_16_PREMUL;
inline constexpr auto TYPE_GRAYA_16_SE = mwrap_lcms2_capture::value_TYPE_GRAYA_16_SE;
inline constexpr auto TYPE_GRAYA_8 = mwrap_lcms2_capture::value_TYPE_GRAYA_8;
inline constexpr auto TYPE_GRAYA_8_PLANAR = mwrap_lcms2_capture::value_TYPE_GRAYA_8_PLANAR;
inline constexpr auto TYPE_GRAYA_8_PREMUL = mwrap_lcms2_capture::value_TYPE_GRAYA_8_PREMUL;
inline constexpr auto TYPE_GRAYA_FLT = mwrap_lcms2_capture::value_TYPE_GRAYA_FLT;
inline constexpr auto TYPE_GRAYA_FLT_PREMUL = mwrap_lcms2_capture::value_TYPE_GRAYA_FLT_PREMUL;
inline constexpr auto TYPE_GRAY_16 = mwrap_lcms2_capture::value_TYPE_GRAY_16;
inline constexpr auto TYPE_GRAY_16_REV = mwrap_lcms2_capture::value_TYPE_GRAY_16_REV;
inline constexpr auto TYPE_GRAY_16_SE = mwrap_lcms2_capture::value_TYPE_GRAY_16_SE;
inline constexpr auto TYPE_GRAY_8 = mwrap_lcms2_capture::value_TYPE_GRAY_8;
inline constexpr auto TYPE_GRAY_8_REV = mwrap_lcms2_capture::value_TYPE_GRAY_8_REV;
inline constexpr auto TYPE_GRAY_DBL = mwrap_lcms2_capture::value_TYPE_GRAY_DBL;
inline constexpr auto TYPE_GRAY_FLT = mwrap_lcms2_capture::value_TYPE_GRAY_FLT;
inline constexpr auto TYPE_GRAY_HALF_FLT = mwrap_lcms2_capture::value_TYPE_GRAY_HALF_FLT;
inline constexpr auto TYPE_HLS_16 = mwrap_lcms2_capture::value_TYPE_HLS_16;
inline constexpr auto TYPE_HLS_16_PLANAR = mwrap_lcms2_capture::value_TYPE_HLS_16_PLANAR;
inline constexpr auto TYPE_HLS_16_SE = mwrap_lcms2_capture::value_TYPE_HLS_16_SE;
inline constexpr auto TYPE_HLS_8 = mwrap_lcms2_capture::value_TYPE_HLS_8;
inline constexpr auto TYPE_HLS_8_PLANAR = mwrap_lcms2_capture::value_TYPE_HLS_8_PLANAR;
inline constexpr auto TYPE_HSV_16 = mwrap_lcms2_capture::value_TYPE_HSV_16;
inline constexpr auto TYPE_HSV_16_PLANAR = mwrap_lcms2_capture::value_TYPE_HSV_16_PLANAR;
inline constexpr auto TYPE_HSV_16_SE = mwrap_lcms2_capture::value_TYPE_HSV_16_SE;
inline constexpr auto TYPE_HSV_8 = mwrap_lcms2_capture::value_TYPE_HSV_8;
inline constexpr auto TYPE_HSV_8_PLANAR = mwrap_lcms2_capture::value_TYPE_HSV_8_PLANAR;
inline constexpr auto TYPE_KCMY_16 = mwrap_lcms2_capture::value_TYPE_KCMY_16;
inline constexpr auto TYPE_KCMY_16_REV = mwrap_lcms2_capture::value_TYPE_KCMY_16_REV;
inline constexpr auto TYPE_KCMY_16_SE = mwrap_lcms2_capture::value_TYPE_KCMY_16_SE;
inline constexpr auto TYPE_KCMY_8 = mwrap_lcms2_capture::value_TYPE_KCMY_8;
inline constexpr auto TYPE_KCMY_8_REV = mwrap_lcms2_capture::value_TYPE_KCMY_8_REV;
inline constexpr auto TYPE_KYMC10_16 = mwrap_lcms2_capture::value_TYPE_KYMC10_16;
inline constexpr auto TYPE_KYMC10_16_SE = mwrap_lcms2_capture::value_TYPE_KYMC10_16_SE;
inline constexpr auto TYPE_KYMC10_8 = mwrap_lcms2_capture::value_TYPE_KYMC10_8;
inline constexpr auto TYPE_KYMC11_16 = mwrap_lcms2_capture::value_TYPE_KYMC11_16;
inline constexpr auto TYPE_KYMC11_16_SE = mwrap_lcms2_capture::value_TYPE_KYMC11_16_SE;
inline constexpr auto TYPE_KYMC11_8 = mwrap_lcms2_capture::value_TYPE_KYMC11_8;
inline constexpr auto TYPE_KYMC12_16 = mwrap_lcms2_capture::value_TYPE_KYMC12_16;
inline constexpr auto TYPE_KYMC12_16_SE = mwrap_lcms2_capture::value_TYPE_KYMC12_16_SE;
inline constexpr auto TYPE_KYMC12_8 = mwrap_lcms2_capture::value_TYPE_KYMC12_8;
inline constexpr auto TYPE_KYMC5_16 = mwrap_lcms2_capture::value_TYPE_KYMC5_16;
inline constexpr auto TYPE_KYMC5_16_SE = mwrap_lcms2_capture::value_TYPE_KYMC5_16_SE;
inline constexpr auto TYPE_KYMC5_8 = mwrap_lcms2_capture::value_TYPE_KYMC5_8;
inline constexpr auto TYPE_KYMC7_16 = mwrap_lcms2_capture::value_TYPE_KYMC7_16;
inline constexpr auto TYPE_KYMC7_16_SE = mwrap_lcms2_capture::value_TYPE_KYMC7_16_SE;
inline constexpr auto TYPE_KYMC7_8 = mwrap_lcms2_capture::value_TYPE_KYMC7_8;
inline constexpr auto TYPE_KYMC8_16 = mwrap_lcms2_capture::value_TYPE_KYMC8_16;
inline constexpr auto TYPE_KYMC8_16_SE = mwrap_lcms2_capture::value_TYPE_KYMC8_16_SE;
inline constexpr auto TYPE_KYMC8_8 = mwrap_lcms2_capture::value_TYPE_KYMC8_8;
inline constexpr auto TYPE_KYMC9_16 = mwrap_lcms2_capture::value_TYPE_KYMC9_16;
inline constexpr auto TYPE_KYMC9_16_SE = mwrap_lcms2_capture::value_TYPE_KYMC9_16_SE;
inline constexpr auto TYPE_KYMC9_8 = mwrap_lcms2_capture::value_TYPE_KYMC9_8;
inline constexpr auto TYPE_KYMC_16 = mwrap_lcms2_capture::value_TYPE_KYMC_16;
inline constexpr auto TYPE_KYMC_16_SE = mwrap_lcms2_capture::value_TYPE_KYMC_16_SE;
inline constexpr auto TYPE_KYMC_8 = mwrap_lcms2_capture::value_TYPE_KYMC_8;
inline constexpr auto TYPE_LabA_FLT = mwrap_lcms2_capture::value_TYPE_LabA_FLT;
inline constexpr auto TYPE_LabV2_16 = mwrap_lcms2_capture::value_TYPE_LabV2_16;
inline constexpr auto TYPE_LabV2_8 = mwrap_lcms2_capture::value_TYPE_LabV2_8;
inline constexpr auto TYPE_Lab_16 = mwrap_lcms2_capture::value_TYPE_Lab_16;
inline constexpr auto TYPE_Lab_8 = mwrap_lcms2_capture::value_TYPE_Lab_8;
inline constexpr auto TYPE_Lab_DBL = mwrap_lcms2_capture::value_TYPE_Lab_DBL;
inline constexpr auto TYPE_Lab_FLT = mwrap_lcms2_capture::value_TYPE_Lab_FLT;
inline constexpr auto TYPE_NAMED_COLOR_INDEX = mwrap_lcms2_capture::value_TYPE_NAMED_COLOR_INDEX;
inline constexpr auto TYPE_OKLAB_DBL = mwrap_lcms2_capture::value_TYPE_OKLAB_DBL;
inline constexpr auto TYPE_RGBA_16 = mwrap_lcms2_capture::value_TYPE_RGBA_16;
inline constexpr auto TYPE_RGBA_16_PLANAR = mwrap_lcms2_capture::value_TYPE_RGBA_16_PLANAR;
inline constexpr auto TYPE_RGBA_16_PREMUL = mwrap_lcms2_capture::value_TYPE_RGBA_16_PREMUL;
inline constexpr auto TYPE_RGBA_16_SE = mwrap_lcms2_capture::value_TYPE_RGBA_16_SE;
inline constexpr auto TYPE_RGBA_8 = mwrap_lcms2_capture::value_TYPE_RGBA_8;
inline constexpr auto TYPE_RGBA_8_PLANAR = mwrap_lcms2_capture::value_TYPE_RGBA_8_PLANAR;
inline constexpr auto TYPE_RGBA_8_PREMUL = mwrap_lcms2_capture::value_TYPE_RGBA_8_PREMUL;
inline constexpr auto TYPE_RGBA_FLT = mwrap_lcms2_capture::value_TYPE_RGBA_FLT;
inline constexpr auto TYPE_RGBA_FLT_PREMUL = mwrap_lcms2_capture::value_TYPE_RGBA_FLT_PREMUL;
inline constexpr auto TYPE_RGBA_HALF_FLT = mwrap_lcms2_capture::value_TYPE_RGBA_HALF_FLT;
inline constexpr auto TYPE_RGB_16 = mwrap_lcms2_capture::value_TYPE_RGB_16;
inline constexpr auto TYPE_RGB_16_PLANAR = mwrap_lcms2_capture::value_TYPE_RGB_16_PLANAR;
inline constexpr auto TYPE_RGB_16_SE = mwrap_lcms2_capture::value_TYPE_RGB_16_SE;
inline constexpr auto TYPE_RGB_8 = mwrap_lcms2_capture::value_TYPE_RGB_8;
inline constexpr auto TYPE_RGB_8_PLANAR = mwrap_lcms2_capture::value_TYPE_RGB_8_PLANAR;
inline constexpr auto TYPE_RGB_DBL = mwrap_lcms2_capture::value_TYPE_RGB_DBL;
inline constexpr auto TYPE_RGB_FLT = mwrap_lcms2_capture::value_TYPE_RGB_FLT;
inline constexpr auto TYPE_RGB_HALF_FLT = mwrap_lcms2_capture::value_TYPE_RGB_HALF_FLT;
inline constexpr auto TYPE_XYZ_16 = mwrap_lcms2_capture::value_TYPE_XYZ_16;
inline constexpr auto TYPE_XYZ_DBL = mwrap_lcms2_capture::value_TYPE_XYZ_DBL;
inline constexpr auto TYPE_XYZ_FLT = mwrap_lcms2_capture::value_TYPE_XYZ_FLT;
inline constexpr auto TYPE_YCbCr_16 = mwrap_lcms2_capture::value_TYPE_YCbCr_16;
inline constexpr auto TYPE_YCbCr_16_PLANAR = mwrap_lcms2_capture::value_TYPE_YCbCr_16_PLANAR;
inline constexpr auto TYPE_YCbCr_16_SE = mwrap_lcms2_capture::value_TYPE_YCbCr_16_SE;
inline constexpr auto TYPE_YCbCr_8 = mwrap_lcms2_capture::value_TYPE_YCbCr_8;
inline constexpr auto TYPE_YCbCr_8_PLANAR = mwrap_lcms2_capture::value_TYPE_YCbCr_8_PLANAR;
inline constexpr auto TYPE_YUVK_16 = mwrap_lcms2_capture::value_TYPE_YUVK_16;
inline constexpr auto TYPE_YUVK_8 = mwrap_lcms2_capture::value_TYPE_YUVK_8;
inline constexpr auto TYPE_YUV_16 = mwrap_lcms2_capture::value_TYPE_YUV_16;
inline constexpr auto TYPE_YUV_16_PLANAR = mwrap_lcms2_capture::value_TYPE_YUV_16_PLANAR;
inline constexpr auto TYPE_YUV_16_SE = mwrap_lcms2_capture::value_TYPE_YUV_16_SE;
inline constexpr auto TYPE_YUV_8 = mwrap_lcms2_capture::value_TYPE_YUV_8;
inline constexpr auto TYPE_YUV_8_PLANAR = mwrap_lcms2_capture::value_TYPE_YUV_8_PLANAR;
inline constexpr auto TYPE_Yxy_16 = mwrap_lcms2_capture::value_TYPE_Yxy_16;
inline constexpr auto VX = mwrap_lcms2_capture::value_VX;
inline constexpr auto VY = mwrap_lcms2_capture::value_VY;
inline constexpr auto VZ = mwrap_lcms2_capture::value_VZ;
inline constexpr auto cmsD50X = mwrap_lcms2_capture::value_cmsD50X;
inline constexpr auto cmsD50Y = mwrap_lcms2_capture::value_cmsD50Y;
inline constexpr auto cmsD50Z = mwrap_lcms2_capture::value_cmsD50Z;
inline constexpr auto cmsERROR_ALREADY_DEFINED = mwrap_lcms2_capture::value_cmsERROR_ALREADY_DEFINED;
inline constexpr auto cmsERROR_BAD_SIGNATURE = mwrap_lcms2_capture::value_cmsERROR_BAD_SIGNATURE;
inline constexpr auto cmsERROR_COLORSPACE_CHECK = mwrap_lcms2_capture::value_cmsERROR_COLORSPACE_CHECK;
inline constexpr auto cmsERROR_CORRUPTION_DETECTED = mwrap_lcms2_capture::value_cmsERROR_CORRUPTION_DETECTED;
inline constexpr auto cmsERROR_FILE = mwrap_lcms2_capture::value_cmsERROR_FILE;
inline constexpr auto cmsERROR_INTERNAL = mwrap_lcms2_capture::value_cmsERROR_INTERNAL;
inline constexpr auto cmsERROR_NOT_SUITABLE = mwrap_lcms2_capture::value_cmsERROR_NOT_SUITABLE;
inline constexpr auto cmsERROR_NULL = mwrap_lcms2_capture::value_cmsERROR_NULL;
inline constexpr auto cmsERROR_RANGE = mwrap_lcms2_capture::value_cmsERROR_RANGE;
inline constexpr auto cmsERROR_READ = mwrap_lcms2_capture::value_cmsERROR_READ;
inline constexpr auto cmsERROR_SEEK = mwrap_lcms2_capture::value_cmsERROR_SEEK;
inline constexpr auto cmsERROR_UNDEFINED = mwrap_lcms2_capture::value_cmsERROR_UNDEFINED;
inline constexpr auto cmsERROR_UNKNOWN_EXTENSION = mwrap_lcms2_capture::value_cmsERROR_UNKNOWN_EXTENSION;
inline constexpr auto cmsERROR_WRITE = mwrap_lcms2_capture::value_cmsERROR_WRITE;
inline constexpr auto cmsEmbeddedProfileFalse = mwrap_lcms2_capture::value_cmsEmbeddedProfileFalse;
inline constexpr auto cmsEmbeddedProfileTrue = mwrap_lcms2_capture::value_cmsEmbeddedProfileTrue;
inline constexpr auto cmsFLAGS_8BITS_DEVICELINK = mwrap_lcms2_capture::value_cmsFLAGS_8BITS_DEVICELINK;
inline constexpr auto cmsFLAGS_BLACKPOINTCOMPENSATION = mwrap_lcms2_capture::value_cmsFLAGS_BLACKPOINTCOMPENSATION;
inline constexpr auto cmsFLAGS_CLUT_POST_LINEARIZATION = mwrap_lcms2_capture::value_cmsFLAGS_CLUT_POST_LINEARIZATION;
inline constexpr auto cmsFLAGS_CLUT_PRE_LINEARIZATION = mwrap_lcms2_capture::value_cmsFLAGS_CLUT_PRE_LINEARIZATION;
inline constexpr auto cmsFLAGS_COPY_ALPHA = mwrap_lcms2_capture::value_cmsFLAGS_COPY_ALPHA;
inline constexpr auto cmsFLAGS_FORCE_CLUT = mwrap_lcms2_capture::value_cmsFLAGS_FORCE_CLUT;
inline constexpr auto cmsFLAGS_GAMUTCHECK = mwrap_lcms2_capture::value_cmsFLAGS_GAMUTCHECK;
inline constexpr auto cmsFLAGS_GUESSDEVICECLASS = mwrap_lcms2_capture::value_cmsFLAGS_GUESSDEVICECLASS;
inline constexpr auto cmsFLAGS_HIGHRESPRECALC = mwrap_lcms2_capture::value_cmsFLAGS_HIGHRESPRECALC;
inline constexpr auto cmsFLAGS_KEEP_SEQUENCE = mwrap_lcms2_capture::value_cmsFLAGS_KEEP_SEQUENCE;
inline constexpr auto cmsFLAGS_LOWRESPRECALC = mwrap_lcms2_capture::value_cmsFLAGS_LOWRESPRECALC;
inline constexpr auto cmsFLAGS_NOCACHE = mwrap_lcms2_capture::value_cmsFLAGS_NOCACHE;
inline constexpr auto cmsFLAGS_NODEFAULTRESOURCEDEF = mwrap_lcms2_capture::value_cmsFLAGS_NODEFAULTRESOURCEDEF;
inline constexpr auto cmsFLAGS_NONEGATIVES = mwrap_lcms2_capture::value_cmsFLAGS_NONEGATIVES;
inline constexpr auto cmsFLAGS_NOOPTIMIZE = mwrap_lcms2_capture::value_cmsFLAGS_NOOPTIMIZE;
inline constexpr auto cmsFLAGS_NOWHITEONWHITEFIXUP = mwrap_lcms2_capture::value_cmsFLAGS_NOWHITEONWHITEFIXUP;
inline constexpr auto cmsFLAGS_NULLTRANSFORM = mwrap_lcms2_capture::value_cmsFLAGS_NULLTRANSFORM;
inline constexpr auto cmsFLAGS_SOFTPROOFING = mwrap_lcms2_capture::value_cmsFLAGS_SOFTPROOFING;
inline constexpr auto cmsFREQUENCE_UNITS_LINES_CM = mwrap_lcms2_capture::value_cmsFREQUENCE_UNITS_LINES_CM;
inline constexpr auto cmsFREQUENCE_UNITS_LINES_INCH = mwrap_lcms2_capture::value_cmsFREQUENCE_UNITS_LINES_INCH;
inline constexpr auto cmsGlossy = mwrap_lcms2_capture::value_cmsGlossy;
inline constexpr auto cmsILLUMINANT_TYPE_A = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_A;
inline constexpr auto cmsILLUMINANT_TYPE_D50 = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_D50;
inline constexpr auto cmsILLUMINANT_TYPE_D55 = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_D55;
inline constexpr auto cmsILLUMINANT_TYPE_D65 = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_D65;
inline constexpr auto cmsILLUMINANT_TYPE_D93 = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_D93;
inline constexpr auto cmsILLUMINANT_TYPE_E = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_E;
inline constexpr auto cmsILLUMINANT_TYPE_F2 = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_F2;
inline constexpr auto cmsILLUMINANT_TYPE_F8 = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_F8;
inline constexpr auto cmsILLUMINANT_TYPE_UNKNOWN = mwrap_lcms2_capture::value_cmsILLUMINANT_TYPE_UNKNOWN;
inline constexpr auto cmsMAXCHANNELS = mwrap_lcms2_capture::value_cmsMAXCHANNELS;
inline constexpr auto cmsMAX_PATH = mwrap_lcms2_capture::value_cmsMAX_PATH;
inline constexpr auto cmsMagicNumber = mwrap_lcms2_capture::value_cmsMagicNumber;
inline constexpr auto cmsMatte = mwrap_lcms2_capture::value_cmsMatte;
inline constexpr auto cmsNoCountry = mwrap_lcms2_capture::value_cmsNoCountry;
inline constexpr auto cmsNoLanguage = mwrap_lcms2_capture::value_cmsNoLanguage;
inline constexpr auto cmsPERCEPTUAL_BLACK_X = mwrap_lcms2_capture::value_cmsPERCEPTUAL_BLACK_X;
inline constexpr auto cmsPERCEPTUAL_BLACK_Y = mwrap_lcms2_capture::value_cmsPERCEPTUAL_BLACK_Y;
inline constexpr auto cmsPERCEPTUAL_BLACK_Z = mwrap_lcms2_capture::value_cmsPERCEPTUAL_BLACK_Z;
inline constexpr auto cmsPRINTER_DEFAULT_SCREENS = mwrap_lcms2_capture::value_cmsPRINTER_DEFAULT_SCREENS;
inline constexpr auto cmsPluginFormattersSig = mwrap_lcms2_capture::value_cmsPluginFormattersSig;
inline constexpr auto cmsPluginHeaderSig = mwrap_lcms2_capture::value_cmsPluginHeaderSig;
inline constexpr auto cmsPluginInterpolationSig = mwrap_lcms2_capture::value_cmsPluginInterpolationSig;
inline constexpr auto cmsPluginMagicNumber = mwrap_lcms2_capture::value_cmsPluginMagicNumber;
inline constexpr auto cmsPluginMemHandlerSig = mwrap_lcms2_capture::value_cmsPluginMemHandlerSig;
inline constexpr auto cmsPluginMultiProcessElementSig = mwrap_lcms2_capture::value_cmsPluginMultiProcessElementSig;
inline constexpr auto cmsPluginMutexSig = mwrap_lcms2_capture::value_cmsPluginMutexSig;
inline constexpr auto cmsPluginOptimizationSig = mwrap_lcms2_capture::value_cmsPluginOptimizationSig;
inline constexpr auto cmsPluginParalellizationSig = mwrap_lcms2_capture::value_cmsPluginParalellizationSig;
inline constexpr auto cmsPluginParametricCurveSig = mwrap_lcms2_capture::value_cmsPluginParametricCurveSig;
inline constexpr auto cmsPluginRenderingIntentSig = mwrap_lcms2_capture::value_cmsPluginRenderingIntentSig;
inline constexpr auto cmsPluginTagSig = mwrap_lcms2_capture::value_cmsPluginTagSig;
inline constexpr auto cmsPluginTagTypeSig = mwrap_lcms2_capture::value_cmsPluginTagTypeSig;
inline constexpr auto cmsPluginTransformSig = mwrap_lcms2_capture::value_cmsPluginTransformSig;
inline constexpr auto cmsReflective = mwrap_lcms2_capture::value_cmsReflective;
inline constexpr auto cmsSPOT_CROSS = mwrap_lcms2_capture::value_cmsSPOT_CROSS;
inline constexpr auto cmsSPOT_DIAMOND = mwrap_lcms2_capture::value_cmsSPOT_DIAMOND;
inline constexpr auto cmsSPOT_ELLIPSE = mwrap_lcms2_capture::value_cmsSPOT_ELLIPSE;
inline constexpr auto cmsSPOT_LINE = mwrap_lcms2_capture::value_cmsSPOT_LINE;
inline constexpr auto cmsSPOT_PRINTER_DEFAULT = mwrap_lcms2_capture::value_cmsSPOT_PRINTER_DEFAULT;
inline constexpr auto cmsSPOT_ROUND = mwrap_lcms2_capture::value_cmsSPOT_ROUND;
inline constexpr auto cmsSPOT_SQUARE = mwrap_lcms2_capture::value_cmsSPOT_SQUARE;
inline constexpr auto cmsSPOT_UNKNOWN = mwrap_lcms2_capture::value_cmsSPOT_UNKNOWN;
inline constexpr auto cmsSigDN = mwrap_lcms2_capture::value_cmsSigDN;
inline constexpr auto cmsSigDNN = mwrap_lcms2_capture::value_cmsSigDNN;
inline constexpr auto cmsSigDNNP = mwrap_lcms2_capture::value_cmsSigDNNP;
inline constexpr auto cmsSigDNP = mwrap_lcms2_capture::value_cmsSigDNP;
inline constexpr auto cmsSigFocalPlaneColorimetryEstimates = mwrap_lcms2_capture::value_cmsSigFocalPlaneColorimetryEstimates;
inline constexpr auto cmsSigPerceptualReferenceMediumGamut = mwrap_lcms2_capture::value_cmsSigPerceptualReferenceMediumGamut;
inline constexpr auto cmsSigReflectionHardcopyOriginalColorimetry = mwrap_lcms2_capture::value_cmsSigReflectionHardcopyOriginalColorimetry;
inline constexpr auto cmsSigReflectionPrintOutputColorimetry = mwrap_lcms2_capture::value_cmsSigReflectionPrintOutputColorimetry;
inline constexpr auto cmsSigSceneAppearanceEstimates = mwrap_lcms2_capture::value_cmsSigSceneAppearanceEstimates;
inline constexpr auto cmsSigSceneColorimetryEstimates = mwrap_lcms2_capture::value_cmsSigSceneColorimetryEstimates;
inline constexpr auto cmsSigStatusA = mwrap_lcms2_capture::value_cmsSigStatusA;
inline constexpr auto cmsSigStatusE = mwrap_lcms2_capture::value_cmsSigStatusE;
inline constexpr auto cmsSigStatusI = mwrap_lcms2_capture::value_cmsSigStatusI;
inline constexpr auto cmsSigStatusM = mwrap_lcms2_capture::value_cmsSigStatusM;
inline constexpr auto cmsSigStatusT = mwrap_lcms2_capture::value_cmsSigStatusT;
inline constexpr auto cmsTransparency = mwrap_lcms2_capture::value_cmsTransparency;
inline constexpr auto cmsUseAnywhere = mwrap_lcms2_capture::value_cmsUseAnywhere;
inline constexpr auto cmsUseWithEmbeddedDataOnly = mwrap_lcms2_capture::value_cmsUseWithEmbeddedDataOnly;
inline constexpr auto cmsV2Unicode = mwrap_lcms2_capture::value_cmsV2Unicode;
inline constexpr auto lcmsSignature = mwrap_lcms2_capture::value_lcmsSignature;

constexpr cmsUInt32Number PREMUL_SH(cmsUInt32Number v) { return v << 23; }
constexpr cmsUInt32Number FLOAT_SH(cmsUInt32Number v) { return v << 22; }
constexpr cmsUInt32Number OPTIMIZED_SH(cmsUInt32Number v) { return v << 21; }
constexpr cmsUInt32Number COLORSPACE_SH(cmsUInt32Number v) { return v << 16; }
constexpr cmsUInt32Number SWAPFIRST_SH(cmsUInt32Number v) { return v << 14; }
constexpr cmsUInt32Number FLAVOR_SH(cmsUInt32Number v) { return v << 13; }
constexpr cmsUInt32Number PLANAR_SH(cmsUInt32Number v) { return v << 12; }
constexpr cmsUInt32Number ENDIAN16_SH(cmsUInt32Number v) { return v << 11; }
constexpr cmsUInt32Number DOSWAP_SH(cmsUInt32Number v) { return v << 10; }
constexpr cmsUInt32Number EXTRA_SH(cmsUInt32Number v) { return v << 7; }
constexpr cmsUInt32Number CHANNELS_SH(cmsUInt32Number v) { return v << 3; }
constexpr cmsUInt32Number BYTES_SH(cmsUInt32Number v) { return v; }
constexpr cmsUInt32Number T_PREMUL(cmsUInt32Number t) { return (t >> 23) & 1u; }
constexpr cmsUInt32Number T_FLOAT(cmsUInt32Number t) { return (t >> 22) & 1u; }
constexpr cmsUInt32Number T_OPTIMIZED(cmsUInt32Number t) { return (t >> 21) & 1u; }
constexpr cmsUInt32Number T_COLORSPACE(cmsUInt32Number t) { return (t >> 16) & 31u; }
constexpr cmsUInt32Number T_SWAPFIRST(cmsUInt32Number t) { return (t >> 14) & 1u; }
constexpr cmsUInt32Number T_FLAVOR(cmsUInt32Number t) { return (t >> 13) & 1u; }
constexpr cmsUInt32Number T_PLANAR(cmsUInt32Number t) { return (t >> 12) & 1u; }
constexpr cmsUInt32Number T_ENDIAN16(cmsUInt32Number t) { return (t >> 11) & 1u; }
constexpr cmsUInt32Number T_DOSWAP(cmsUInt32Number t) { return (t >> 10) & 1u; }
constexpr cmsUInt32Number T_EXTRA(cmsUInt32Number t) { return (t >> 7) & 7u; }
constexpr cmsUInt32Number T_CHANNELS(cmsUInt32Number t) { return (t >> 3) & 15u; }
constexpr cmsUInt32Number T_BYTES(cmsUInt32Number t) { return (t >> 0) & 7u; }
constexpr cmsUInt32Number cmsFLAGS_GRIDPOINTS(cmsUInt32Number n) { return (n & 0xFFu) << 16; }
}  // namespace mcpplibs::mwrap::lcms2::macros
