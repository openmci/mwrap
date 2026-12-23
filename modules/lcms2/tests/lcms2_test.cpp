// Little CMS through the module: published colour values through real transforms, a profile saved and
// read back, tone curves, colour differences, an IT8 table and the plug-in interface's arithmetic.
#include <algorithm>
#include <cmath>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.lcms2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::lcms2::macros;

static_assert(LCMS_VERSION == 2200);
static_assert(T_CHANNELS(TYPE_RGB_8) == 3 && T_BYTES(TYPE_RGB_8) == 1 && T_COLORSPACE(TYPE_RGB_8) == PT_RGB);
static_assert(T_EXTRA(TYPE_RGBA_16) == 1 && T_BYTES(TYPE_RGBA_16) == 2);
static_assert((COLORSPACE_SH(PT_RGB) | CHANNELS_SH(3) | BYTES_SH(1)) == TYPE_RGB_8);
static_assert(cmsFLAGS_GRIDPOINTS(33) == 33u << 16);

UTest lab_values{"sRGB primaries have their published CIELAB D50 values", tag{"lcms2"}, [] {
    expect(eq(cmsGetEncodedCMMversion(), LCMS_VERSION));
    cmsHPROFILE srgb = cmsCreate_sRGBProfile();
    cmsHPROFILE lab = cmsCreateLab4Profile(nullptr);
    expect(fatal(srgb != nullptr && lab != nullptr));
    cmsHTRANSFORM to_lab = cmsCreateTransform(srgb, TYPE_RGB_8, lab, TYPE_Lab_DBL, INTENT_PERCEPTUAL, 0);
    expect(fatal(to_lab != nullptr));
    const cmsUInt8Number pixels[] = {255, 255, 255, 0, 0, 0, 255, 0, 0, 0, 255, 0};
    cmsCIELab out[4];
    cmsDoTransform(to_lab, pixels, out, 4);
    expect(near(out[0].L, 100, 0.05));
    expect(near(out[0].a, 0, 0.05));
    expect(near(out[0].b, 0, 0.05));
    expect(near(out[1].L, 0, 0.05));
    expect(near(out[2].L, 54.29, 0.2));
    expect(near(out[2].a, 80.81, 0.2));
    expect(near(out[2].b, 69.89, 0.2));
    expect(near(out[3].L, 87.82, 0.2));
    expect(near(out[3].a, -79.29, 0.2));
    expect(near(out[3].b, 80.99, 0.2));

    cmsHTRANSFORM back = cmsCreateTransform(lab, TYPE_Lab_DBL, srgb, TYPE_RGB_8, INTENT_RELATIVE_COLORIMETRIC, 0);
    expect(fatal(back != nullptr));
    cmsUInt8Number again[12];
    cmsDoTransform(back, out, again, 4);
    for (int i = 0; i < 12; ++i) expect(std::abs(static_cast<int>(again[i]) - pixels[i]) <= 1);
    cmsDeleteTransform(to_lab);
    cmsDeleteTransform(back);
    cmsCloseProfile(srgb);
    cmsCloseProfile(lab);
}};

UTest profile_bytes{"a profile saved to memory opens again with its description and class", tag{"lcms2"}, [] {
    cmsHPROFILE srgb = cmsCreate_sRGBProfile();
    cmsUInt32Number size = 0;
    expect(fatal(cmsSaveProfileToMem(srgb, nullptr, &size) != 0));
    std::vector<unsigned char> bytes(size);
    expect(fatal(cmsSaveProfileToMem(srgb, bytes.data(), &size) != 0));
    expect(eq(std::string_view(reinterpret_cast<const char*>(bytes.data()) + 36, 4), std::string_view{"acsp"}));
    cmsCloseProfile(srgb);
    cmsHPROFILE again = cmsOpenProfileFromMem(bytes.data(), size);
    expect(fatal(again != nullptr));
    char text[64] = {};
    cmsGetProfileInfoASCII(again, cmsInfoDescription, "en", "US", text, sizeof text);
    expect(eq(std::string_view{text}, std::string_view{"sRGB built-in"}));
    expect(cmsGetColorSpace(again) == cmsSigRgbData);
    expect(cmsGetPCS(again) == cmsSigXYZData);
    expect(cmsGetDeviceClass(again) == cmsSigDisplayClass);
    expect(cmsIsTag(again, cmsSigRedColorantTag) != 0);
    expect(cmsMD5computeID(again) != 0);
    cmsCloseProfile(again);
    expect(cmsOpenProfileFromMem("not a profile", 13) == nullptr);
}};

UTest curves{"gamma curves, their inverse and a tabulated curve", tag{"lcms2"}, [] {
    cmsToneCurve* gamma = cmsBuildGamma(nullptr, 2.2);
    expect(fatal(gamma != nullptr));
    expect(near(cmsEvalToneCurveFloat(gamma, 0.5f), std::pow(0.5, 2.2), 1e-5));
    expect(near(cmsEstimateGamma(gamma, 0.01), 2.2, 0.01));
    cmsToneCurve* inverse = cmsReverseToneCurve(gamma);
    expect(near(cmsEvalToneCurveFloat(inverse, cmsEvalToneCurveFloat(gamma, 0.5f)), 0.5, 1e-3));
    const cmsUInt16Number table[3] = {0, 1000, 65535};
    cmsToneCurve* tabulated = cmsBuildTabulatedToneCurve16(nullptr, 3, table);
    expect(eq(static_cast<int>(cmsEvalToneCurve16(tabulated, 32768)), 1001));
    expect(cmsIsToneCurveMonotonic(tabulated) != 0);
    cmsFreeToneCurve(gamma);
    cmsFreeToneCurve(inverse);
    cmsFreeToneCurve(tabulated);
}};

UTest differences{"delta E 76 and CIEDE2000 on the first pair of Sharma's test data", tag{"lcms2"}, [] {
    const cmsCIELab one{50.0, 2.6772, -79.7751}, two{50.0, 0.0, -82.7485};
    expect(near(cmsDeltaE(&one, &two), std::hypot(2.6772, 2.9734), 1e-9));
    expect(near(cmsCIE2000DeltaE(&one, &two, 1, 1, 1), 2.0425, 1e-4));
    const cmsCIEXYZ* d50 = cmsD50_XYZ();
    expect(near(d50->X, cmsD50X, 1e-9));
    expect(near(d50->Y, cmsD50Y, 1e-9));
    expect(near(d50->Z, cmsD50Z, 1e-9));
    cmsCIExyY white;
    cmsWhitePointFromTemp(&white, 6504);
    expect(near(white.x, 0.3127, 1e-3));
    expect(near(white.y, 0.3291, 1e-3));
}};

UTest it8{"an IT8 table written to memory is read back", tag{"lcms2"}, [] {
    cmsHANDLE sheet = cmsIT8Alloc(nullptr);
    cmsIT8SetSheetType(sheet, "CGATS.17");
    cmsIT8SetPropertyStr(sheet, "ORIGINATOR", "mwrap");
    cmsIT8SetPropertyDbl(sheet, "NUMBER_OF_FIELDS", 2);
    cmsIT8SetPropertyDbl(sheet, "NUMBER_OF_SETS", 1);
    cmsIT8SetDataFormat(sheet, 0, "SAMPLE_ID");
    cmsIT8SetDataFormat(sheet, 1, "XYZ_Y");
    cmsIT8SetData(sheet, "A1", "SAMPLE_ID", "A1");
    cmsIT8SetDataDbl(sheet, "A1", "XYZ_Y", 42.5);
    cmsUInt32Number size = 0;
    expect(fatal(cmsIT8SaveToMem(sheet, nullptr, &size) != 0));
    std::string text(size, '\0');
    expect(fatal(cmsIT8SaveToMem(sheet, text.data(), &size) != 0));
    cmsIT8Free(sheet);
    cmsHANDLE read = cmsIT8LoadFromMem(nullptr, text.data(), size);
    expect(fatal(read != nullptr));
    expect(eq(std::string_view{cmsIT8GetProperty(read, "ORIGINATOR")}, std::string_view{"mwrap"}));
    expect(eq(cmsIT8GetDataDbl(read, "A1", "XYZ_Y"), 42.5));
    cmsIT8Free(read);
}};

UTest plugin_interface{"the plug-in interface: its allocator, its matrices and the built-in intents", tag{"plugin"}, [] {
    cmsContext context = cmsCreateContext(nullptr, nullptr);
    expect(fatal(context != nullptr));
    void* block = _cmsCalloc(context, 4, 8);
    expect(fatal(block != nullptr));
    _cmsFree(context, block);
    cmsMAT3 matrix, inverse, product;
    _cmsVEC3init(&matrix.v[0], 2, 0, 0);
    _cmsVEC3init(&matrix.v[1], 0, 4, 0);
    _cmsVEC3init(&matrix.v[2], 1, 0, 8);
    expect(fatal(_cmsMAT3inverse(&matrix, &inverse) != 0));
    _cmsMAT3per(&product, &matrix, &inverse);
    expect(_cmsMAT3isIdentity(&product) != 0);
    cmsVEC3 x, b{{2, 8, 17}};
    expect(fatal(_cmsMAT3solve(&x, &matrix, &b) != 0));
    expect(near(x.n[VX], 1, 1e-9));
    expect(near(x.n[VY], 2, 1e-9));
    expect(near(x.n[VZ], 2, 1e-9));
    expect(ge(cmsGetSupportedIntents(0, nullptr, nullptr), 4u));
    cmsDeleteContext(context);
}};
