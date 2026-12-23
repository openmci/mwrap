#include <hpdf.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libharu saves a compressed page to memory", tag{"compat"}, [] {
    HPDF_Doc pdf = HPDF_New(nullptr, nullptr);
    expect(fatal(pdf != nullptr));
    HPDF_SetCompressionMode(pdf, HPDF_COMP_ALL);
    HPDF_AddPage(pdf);
    expect(eq(HPDF_SaveToStream(pdf), static_cast<HPDF_STATUS>(HPDF_OK)));
    expect(gt(HPDF_GetStreamSize(pdf), static_cast<HPDF_UINT32>(100)));
    HPDF_Free(pdf);
}};
