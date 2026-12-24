// mcpplibs.mwrap.qpdf.macros — the macros of the qpdf headers that are values (the version, the C interface's
// result bits and booleans), under their original names in mcpplibs::mwrap::qpdf::macros (a named module
// cannot export a macro).
module;
#include <qpdf/Buffer.hh>
#include <qpdf/BufferInputSource.hh>
#include <qpdf/ClosedFileInputSource.hh>
#include <qpdf/Constants.h>
#include <qpdf/DLL.h>
#include <qpdf/FileInputSource.hh>
#include <qpdf/global.hh>
#include <qpdf/InputSource.hh>
#include <qpdf/JSON.hh>
#include <qpdf/ObjectHandle.hh>
#include <qpdf/PDFVersion.hh>
#include <qpdf/Pipeline.hh>
#include <qpdf/Pl_Buffer.hh>
#include <qpdf/Pl_Concatenate.hh>
#include <qpdf/Pl_Count.hh>
#include <qpdf/Pl_DCT.hh>
#include <qpdf/Pl_Discard.hh>
#include <qpdf/Pl_Flate.hh>
#include <qpdf/Pl_Function.hh>
#include <qpdf/Pl_OStream.hh>
#include <qpdf/Pl_QPDFTokenizer.hh>
#include <qpdf/Pl_RunLength.hh>
#include <qpdf/Pl_StdioFile.hh>
#include <qpdf/Pl_String.hh>
#include <qpdf/PointerHolder.hh>
#include <qpdf/QIntC.hh>
#include <qpdf/QPDF.hh>
#include <qpdf/QPDFAcroFormDocumentHelper.hh>
#include <qpdf/QPDFAnnotationObjectHelper.hh>
#include <qpdf/QPDFCryptoImpl.hh>
#include <qpdf/QPDFCryptoProvider.hh>
#include <qpdf/QPDFDocumentHelper.hh>
#include <qpdf/QPDFEFStreamObjectHelper.hh>
#include <qpdf/QPDFEmbeddedFileDocumentHelper.hh>
#include <qpdf/QPDFExc.hh>
#include <qpdf/QPDFFileSpecObjectHelper.hh>
#include <qpdf/QPDFFormFieldObjectHelper.hh>
#include <qpdf/QPDFJob.hh>
#include <qpdf/QPDFLogger.hh>
#include <qpdf/QPDFMatrix.hh>
#include <qpdf/QPDFNameTreeObjectHelper.hh>
#include <qpdf/QPDFNumberTreeObjectHelper.hh>
#include <qpdf/QPDFObjectHandle.hh>
#include <qpdf/QPDFObjectHelper.hh>
#include <qpdf/QPDFObjGen.hh>
#include <qpdf/QPDFOutlineDocumentHelper.hh>
#include <qpdf/QPDFOutlineObjectHelper.hh>
#include <qpdf/QPDFPageDocumentHelper.hh>
#include <qpdf/QPDFPageLabelDocumentHelper.hh>
#include <qpdf/QPDFPageObjectHelper.hh>
#include <qpdf/QPDFStreamFilter.hh>
#include <qpdf/QPDFSystemError.hh>
#include <qpdf/QPDFTokenizer.hh>
#include <qpdf/QPDFUsage.hh>
#include <qpdf/QPDFWriter.hh>
#include <qpdf/QPDFXRefEntry.hh>
#include <qpdf/QTC.hh>
#include <qpdf/QUtil.hh>
#include <qpdf/RandomDataProvider.hh>
#include <qpdf/Types.h>
#include <qpdf/qpdf-c.h>
#include <qpdf/qpdfjob-c.h>
#include <qpdf/qpdflogger-c.h>

namespace mwrap_qpdf_capture {
inline constexpr auto value_QPDF_ERRORS = (QPDF_ERRORS);
inline constexpr auto value_QPDF_FALSE = (QPDF_FALSE);
inline constexpr auto value_QPDF_MAJOR_VERSION = (QPDF_MAJOR_VERSION);
inline constexpr auto value_QPDF_MINOR_VERSION = (QPDF_MINOR_VERSION);
inline constexpr auto value_QPDF_PATCH_VERSION = (QPDF_PATCH_VERSION);
inline constexpr auto value_QPDF_SUCCESS = (QPDF_SUCCESS);
inline constexpr auto value_QPDF_TRUE = (QPDF_TRUE);
inline constexpr auto value_QPDF_VERSION = (QPDF_VERSION);
inline constexpr auto value_QPDF_WARNINGS = (QPDF_WARNINGS);
}  // namespace mwrap_qpdf_capture

#undef QPDF_ERRORS
#undef QPDF_FALSE
#undef QPDF_MAJOR_VERSION
#undef QPDF_MINOR_VERSION
#undef QPDF_PATCH_VERSION
#undef QPDF_SUCCESS
#undef QPDF_TRUE
#undef QPDF_VERSION
#undef QPDF_WARNINGS

export module mcpplibs.mwrap.qpdf.macros;

export namespace mcpplibs::mwrap::qpdf::macros {
inline constexpr auto QPDF_ERRORS = mwrap_qpdf_capture::value_QPDF_ERRORS;
inline constexpr auto QPDF_FALSE = mwrap_qpdf_capture::value_QPDF_FALSE;
inline constexpr auto QPDF_MAJOR_VERSION = mwrap_qpdf_capture::value_QPDF_MAJOR_VERSION;
inline constexpr auto QPDF_MINOR_VERSION = mwrap_qpdf_capture::value_QPDF_MINOR_VERSION;
inline constexpr auto QPDF_PATCH_VERSION = mwrap_qpdf_capture::value_QPDF_PATCH_VERSION;
inline constexpr auto QPDF_SUCCESS = mwrap_qpdf_capture::value_QPDF_SUCCESS;
inline constexpr auto QPDF_TRUE = mwrap_qpdf_capture::value_QPDF_TRUE;
inline constexpr auto QPDF_VERSION = mwrap_qpdf_capture::value_QPDF_VERSION;
inline constexpr auto QPDF_WARNINGS = mwrap_qpdf_capture::value_QPDF_WARNINGS;
}  // namespace mcpplibs::mwrap::qpdf::macros
