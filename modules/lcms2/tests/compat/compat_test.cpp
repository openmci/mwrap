#include <lcms2.h>
#include <lcms2_plugin.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.lcms2 transforms white to L = 100", tag{"compat"}, [] {
    expect(eq(cmsGetEncodedCMMversion(), 2200));
    cmsHPROFILE srgb = cmsCreate_sRGBProfile();
    cmsHPROFILE lab = cmsCreateLab4Profile(nullptr);
    cmsHTRANSFORM transform = cmsCreateTransform(srgb, TYPE_RGB_8, lab, TYPE_Lab_DBL, INTENT_PERCEPTUAL, 0);
    expect(fatal(transform != nullptr));
    const unsigned char white[3] = {255, 255, 255};
    cmsCIELab out;
    cmsDoTransform(transform, white, &out, 1);
    expect(out.L > 99.9);
    expect(out.L < 100.1);
    cmsDeleteTransform(transform);
    cmsCloseProfile(srgb);
    cmsCloseProfile(lab);
}};
