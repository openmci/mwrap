// mcpplibs.mwrap.qhull.macros — the macros of <libqhull_r/*.h> that are values, types or computations, under
// their original names in mcpplibs::mwrap::qhull::macros (a named module cannot export a macro). The loops and
// the macros that take a type, paste a name or read the local `qh` are in <mwrap/qhull/macros.hpp>.
module;
#include <libqhull_r/libqhull_r.h>
#include <libqhull_r/geom_r.h>
#include <libqhull_r/io_r.h>
#include <libqhull_r/mem_r.h>
#include <libqhull_r/merge_r.h>
#include <libqhull_r/poly_r.h>
#include <libqhull_r/qhull_ra.h>
#include <libqhull_r/qset_r.h>
#include <libqhull_r/random_r.h>
#include <libqhull_r/stat_r.h>
#include <libqhull_r/user_r.h>

namespace mwrap_qhull_capture {
inline constexpr auto value_COUNTmax = (COUNTmax);
inline constexpr auto value_False = (False);
inline constexpr auto value_MSG_ERROR = (MSG_ERROR);
inline constexpr auto value_MSG_FIX = (MSG_FIX);
inline constexpr auto value_MSG_MAXLEN = (MSG_MAXLEN);
inline constexpr auto value_MSG_OUTPUT = (MSG_OUTPUT);
inline constexpr auto value_MSG_QHULL_ERROR = (MSG_QHULL_ERROR);
inline constexpr auto value_MSG_STDERR = (MSG_STDERR);
inline constexpr auto value_MSG_TRACE0 = (MSG_TRACE0);
inline constexpr auto value_MSG_TRACE1 = (MSG_TRACE1);
inline constexpr auto value_MSG_TRACE2 = (MSG_TRACE2);
inline constexpr auto value_MSG_TRACE3 = (MSG_TRACE3);
inline constexpr auto value_MSG_TRACE4 = (MSG_TRACE4);
inline constexpr auto value_MSG_TRACE5 = (MSG_TRACE5);
inline constexpr auto value_MSG_WARNING = (MSG_WARNING);
inline constexpr auto value_QHULL_LIB_TYPE = (QHULL_LIB_TYPE);
inline constexpr auto value_QHULL_NON_REENTRANT = (QHULL_NON_REENTRANT);
inline constexpr auto value_QHULL_QH_POINTER = (QHULL_QH_POINTER);
inline constexpr auto value_QHULL_REENTRANT = (QHULL_REENTRANT);
inline constexpr auto value_REALepsilon = (REALepsilon);
inline constexpr auto value_REALfloat = (REALfloat);
inline constexpr auto value_REALmax = (REALmax);
inline constexpr auto value_REALmin = (REALmin);
inline constexpr auto value_SETelemsize = (SETelemsize);
inline constexpr auto value_True = (True);
inline constexpr auto value_qh_ALGORITHMfault = (qh_ALGORITHMfault);
inline constexpr auto value_qh_ALL = (qh_ALL);
inline constexpr auto value_qh_ANGLEnone = (qh_ANGLEnone);
inline constexpr auto value_qh_BESTcentrum = (qh_BESTcentrum);
inline constexpr auto value_qh_BESTcentrum2 = (qh_BESTcentrum2);
inline constexpr auto value_qh_BESTnonconvex = (qh_BESTnonconvex);
inline constexpr auto value_qh_CLOCKtype = (qh_CLOCKtype);
inline constexpr auto value_qh_COMPUTEfurthest = (qh_COMPUTEfurthest);
inline constexpr auto value_qh_COPLANARratio = (qh_COPLANARratio);
inline constexpr auto value_qh_DATAfault = (qh_DATAfault);
inline constexpr auto value_qh_DEFAULTbox = (qh_DEFAULTbox);
inline constexpr auto value_qh_DEFAULTzbox = (qh_DEFAULTzbox);
inline constexpr auto value_qh_DIMmergeVertex = (qh_DIMmergeVertex);
inline constexpr auto value_qh_DIMreduceBuild = (qh_DIMreduceBuild);
inline constexpr auto value_qh_ERRdebug = (qh_ERRdebug);
inline constexpr auto value_qh_ERRinput = (qh_ERRinput);
inline constexpr auto value_qh_ERRmem = (qh_ERRmem);
inline constexpr auto value_qh_ERRnone = (qh_ERRnone);
inline constexpr auto value_qh_ERRother = (qh_ERRother);
inline constexpr auto value_qh_ERRprec = (qh_ERRprec);
inline constexpr auto value_qh_ERRqhull = (qh_ERRqhull);
inline constexpr auto value_qh_ERRsingular = (qh_ERRsingular);
inline constexpr auto value_qh_ERRtopology = (qh_ERRtopology);
inline constexpr auto value_qh_ERRwide = (qh_ERRwide);
inline constexpr auto value_qh_FILENAMElen = (qh_FILENAMElen);
inline constexpr auto value_qh_False = (qh_False);
inline constexpr auto value_qh_GEOMepsilon = (qh_GEOMepsilon);
inline constexpr auto value_qh_HASHfactor = (qh_HASHfactor);
inline constexpr auto value_qh_INFINITE = (qh_INFINITE);
inline constexpr auto value_qh_INITIALmax = (qh_INITIALmax);
inline constexpr auto value_qh_INITIALsearch = (qh_INITIALsearch);
inline constexpr auto value_qh_IScheckmax = (qh_IScheckmax);
inline constexpr auto value_qh_ISnewfacets = (qh_ISnewfacets);
inline constexpr auto value_qh_JOGGLEagain = (qh_JOGGLEagain);
inline constexpr auto value_qh_JOGGLEdefault = (qh_JOGGLEdefault);
inline constexpr auto value_qh_JOGGLEincrease = (qh_JOGGLEincrease);
inline constexpr auto value_qh_JOGGLEmaxincrease = (qh_JOGGLEmaxincrease);
inline constexpr auto value_qh_JOGGLEmaxretry = (qh_JOGGLEmaxretry);
inline constexpr auto value_qh_JOGGLEretry = (qh_JOGGLEretry);
inline constexpr auto value_qh_KEEPstatistics = (qh_KEEPstatistics);
inline constexpr auto value_qh_MAXcheckpoint = (qh_MAXcheckpoint);
inline constexpr auto value_qh_MAXcoplanarcentrum = (qh_MAXcoplanarcentrum);
inline constexpr auto value_qh_MAXfirst = (qh_MAXfirst);
inline constexpr auto value_qh_MAXnarrow = (qh_MAXnarrow);
inline constexpr auto value_qh_MAXnewcentrum = (qh_MAXnewcentrum);
inline constexpr auto value_qh_MAXnewmerges = (qh_MAXnewmerges);
inline constexpr auto value_qh_MAXnummerge = (qh_MAXnummerge);
inline constexpr auto value_qh_MAXoutside = (qh_MAXoutside);
inline constexpr auto value_qh_MEMalign = (qh_MEMalign);
inline constexpr auto value_qh_MEMbufsize = (qh_MEMbufsize);
inline constexpr auto value_qh_MEMinitbuf = (qh_MEMinitbuf);
inline constexpr auto value_qh_MERGEapex = (qh_MERGEapex);
inline constexpr auto value_qh_MINradius = (qh_MINradius);
inline constexpr auto value_qh_NOupper = (qh_NOupper);
inline constexpr auto value_qh_OPTIONline = (qh_OPTIONline);
inline constexpr auto value_qh_ORIENTclock = (qh_ORIENTclock);
inline constexpr auto value_qh_POINTSmax = (qh_POINTSmax);
inline constexpr auto value_qh_QUICKhelp = (qh_QUICKhelp);
inline constexpr auto value_qh_RANDOMmax = (qh_RANDOMmax);
inline constexpr auto value_qh_RANDOMtype = (qh_RANDOMtype);
inline constexpr auto value_qh_RATIOconcavehorizon = (qh_RATIOconcavehorizon);
inline constexpr auto value_qh_RATIOconvexmerge = (qh_RATIOconvexmerge);
inline constexpr auto value_qh_RATIOcoplanarapex = (qh_RATIOcoplanarapex);
inline constexpr auto value_qh_RATIOcoplanaroutside = (qh_RATIOcoplanaroutside);
inline constexpr auto value_qh_RATIOmaxsimplex = (qh_RATIOmaxsimplex);
inline constexpr auto value_qh_RATIOnearinside = (qh_RATIOnearinside);
inline constexpr auto value_qh_RATIOpinchedsubridge = (qh_RATIOpinchedsubridge);
inline constexpr auto value_qh_RATIOtrypinched = (qh_RATIOtrypinched);
inline constexpr auto value_qh_RATIOtwisted = (qh_RATIOtwisted);
inline constexpr auto value_qh_REAL_1 = (qh_REAL_1);
inline constexpr auto value_qh_REAL_2n = (qh_REAL_2n);
inline constexpr auto value_qh_REAL_3n = (qh_REAL_3n);
inline constexpr auto value_qh_REALdigits = (qh_REALdigits);
inline constexpr auto value_qh_RESETvisible = (qh_RESETvisible);
inline constexpr auto value_qh_SECticks = (qh_SECticks);
inline constexpr auto value_qh_True = (qh_True);
inline constexpr auto value_qh_VERIFYdirect = (qh_VERIFYdirect);
inline constexpr auto value_qh_WARNnarrow = (qh_WARNnarrow);
inline constexpr auto value_qh_WHITESPACE = (qh_WHITESPACE);
inline constexpr auto value_qh_WIDEcoplanar = (qh_WIDEcoplanar);
inline constexpr auto value_qh_WIDEduplicate = (qh_WIDEduplicate);
inline constexpr auto value_qh_WIDEdupridge = (qh_WIDEdupridge);
inline constexpr auto value_qh_WIDEmaxoutside = (qh_WIDEmaxoutside);
inline constexpr auto value_qh_WIDEmaxoutside2 = (qh_WIDEmaxoutside2);
inline constexpr auto value_qh_WIDEpinched = (qh_WIDEpinched);
inline constexpr auto value_qh_ZEROdelaunay = (qh_ZEROdelaunay);
inline constexpr auto value_qhmem_ERRmem = (qhmem_ERRmem);
inline constexpr auto value_qhmem_ERRqhull = (qhmem_ERRqhull);
}  // namespace mwrap_qhull_capture

#undef COUNTmax
#undef FORALLfacets
#undef FORALLnew_facets
#undef FORALLpoints
#undef FORALLvertices
#undef FORALLvisible_facets
#undef False
#undef MSG_ERROR
#undef MSG_FIX
#undef MSG_MAXLEN
#undef MSG_OUTPUT
#undef MSG_QHULL_ERROR
#undef MSG_STDERR
#undef MSG_TRACE0
#undef MSG_TRACE1
#undef MSG_TRACE2
#undef MSG_TRACE3
#undef MSG_TRACE4
#undef MSG_TRACE5
#undef MSG_WARNING
#undef QHULL_LIB_CHECK
#undef QHULL_LIB_CHECK_RBOX
#undef QHULL_LIB_TYPE
#undef QHULL_NON_REENTRANT
#undef QHULL_QH_POINTER
#undef QHULL_REENTRANT
#undef REALepsilon
#undef REALfloat
#undef REALmax
#undef REALmin
#undef SETelemsize
#undef True
#undef boolT
#undef coordT
#undef flagT
#undef pointT
#undef qh_ALGORITHMfault
#undef qh_ALL
#undef qh_ANGLEnone
#undef qh_BESTcentrum
#undef qh_BESTcentrum2
#undef qh_BESTnonconvex
#undef qh_CLOCKtype
#undef qh_COMPUTEfurthest
#undef qh_COPLANARratio
#undef qh_CPUclock
#undef qh_DATAfault
#undef qh_DEFAULTbox
#undef qh_DEFAULTzbox
#undef qh_DIMmergeVertex
#undef qh_DIMreduceBuild
#undef qh_DISToutside
#undef qh_DUPLICATEridge
#undef qh_ERRdebug
#undef qh_ERRinput
#undef qh_ERRmem
#undef qh_ERRnone
#undef qh_ERRother
#undef qh_ERRprec
#undef qh_ERRqhull
#undef qh_ERRsingular
#undef qh_ERRtopology
#undef qh_ERRwide
#undef qh_FILENAMElen
#undef qh_FILEstderr
#undef qh_False
#undef qh_GEOMepsilon
#undef qh_HASHfactor
#undef qh_INFINITE
#undef qh_INITIALmax
#undef qh_INITIALsearch
#undef qh_IScheckmax
#undef qh_ISnewfacets
#undef qh_JOGGLEagain
#undef qh_JOGGLEdefault
#undef qh_JOGGLEincrease
#undef qh_JOGGLEmaxincrease
#undef qh_JOGGLEmaxretry
#undef qh_JOGGLEretry
#undef qh_KEEPstatistics
#undef qh_MAXcheckpoint
#undef qh_MAXcoplanarcentrum
#undef qh_MAXfirst
#undef qh_MAXnarrow
#undef qh_MAXnewcentrum
#undef qh_MAXnewmerges
#undef qh_MAXnummerge
#undef qh_MAXoutside
#undef qh_MEMalign
#undef qh_MEMbufsize
#undef qh_MEMinitbuf
#undef qh_MERGEapex
#undef qh_MERGEridge
#undef qh_MINradius
#undef qh_NOupper
#undef qh_OPTIONline
#undef qh_ORIENTclock
#undef qh_POINTSmax
#undef qh_QUICKhelp
#undef qh_RANDOMint
#undef qh_RANDOMmax
#undef qh_RANDOMtype
#undef qh_RATIOconcavehorizon
#undef qh_RATIOconvexmerge
#undef qh_RATIOcoplanarapex
#undef qh_RATIOcoplanaroutside
#undef qh_RATIOmaxsimplex
#undef qh_RATIOnearinside
#undef qh_RATIOpinchedsubridge
#undef qh_RATIOtrypinched
#undef qh_RATIOtwisted
#undef qh_REAL_1
#undef qh_REAL_2n
#undef qh_REAL_3n
#undef qh_REALdigits
#undef qh_RESETvisible
#undef qh_SEARCHdist
#undef qh_SECticks
#undef qh_True
#undef qh_USEfindbestnew
#undef qh_VERIFYdirect
#undef qh_WARNnarrow
#undef qh_WHITESPACE
#undef qh_WIDEcoplanar
#undef qh_WIDEduplicate
#undef qh_WIDEdupridge
#undef qh_WIDEmaxoutside
#undef qh_WIDEmaxoutside2
#undef qh_WIDEpinched
#undef qh_ZEROdelaunay
#undef qhmem_ERRmem
#undef qhmem_ERRqhull
#undef realT

#undef SETelem_
#undef SETempty_
#undef SETfirst_
#undef SETreturnsize_
#undef SETsecond_
#undef SETsizeaddr_
#undef SETtruncate_
#undef det2_
#undef det3_
#undef fabs_
#undef fmax_
#undef fmin_
#undef getid_
#undef maximize_
#undef minimize_
#undef otherfacet_
#undef qh_RANDOMseed_

export module mcpplibs.mwrap.qhull.macros;

export namespace mcpplibs::mwrap::qhull::macros {
inline constexpr auto COUNTmax = mwrap_qhull_capture::value_COUNTmax;
inline constexpr auto False = mwrap_qhull_capture::value_False;
inline constexpr auto MSG_ERROR = mwrap_qhull_capture::value_MSG_ERROR;
inline constexpr auto MSG_FIX = mwrap_qhull_capture::value_MSG_FIX;
inline constexpr auto MSG_MAXLEN = mwrap_qhull_capture::value_MSG_MAXLEN;
inline constexpr auto MSG_OUTPUT = mwrap_qhull_capture::value_MSG_OUTPUT;
inline constexpr auto MSG_QHULL_ERROR = mwrap_qhull_capture::value_MSG_QHULL_ERROR;
inline constexpr auto MSG_STDERR = mwrap_qhull_capture::value_MSG_STDERR;
inline constexpr auto MSG_TRACE0 = mwrap_qhull_capture::value_MSG_TRACE0;
inline constexpr auto MSG_TRACE1 = mwrap_qhull_capture::value_MSG_TRACE1;
inline constexpr auto MSG_TRACE2 = mwrap_qhull_capture::value_MSG_TRACE2;
inline constexpr auto MSG_TRACE3 = mwrap_qhull_capture::value_MSG_TRACE3;
inline constexpr auto MSG_TRACE4 = mwrap_qhull_capture::value_MSG_TRACE4;
inline constexpr auto MSG_TRACE5 = mwrap_qhull_capture::value_MSG_TRACE5;
inline constexpr auto MSG_WARNING = mwrap_qhull_capture::value_MSG_WARNING;
inline constexpr auto QHULL_LIB_TYPE = mwrap_qhull_capture::value_QHULL_LIB_TYPE;
inline constexpr auto QHULL_NON_REENTRANT = mwrap_qhull_capture::value_QHULL_NON_REENTRANT;
inline constexpr auto QHULL_QH_POINTER = mwrap_qhull_capture::value_QHULL_QH_POINTER;
inline constexpr auto QHULL_REENTRANT = mwrap_qhull_capture::value_QHULL_REENTRANT;
inline constexpr auto REALepsilon = mwrap_qhull_capture::value_REALepsilon;
inline constexpr auto REALfloat = mwrap_qhull_capture::value_REALfloat;
inline constexpr auto REALmax = mwrap_qhull_capture::value_REALmax;
inline constexpr auto REALmin = mwrap_qhull_capture::value_REALmin;
inline constexpr auto SETelemsize = mwrap_qhull_capture::value_SETelemsize;
inline constexpr auto True = mwrap_qhull_capture::value_True;
using boolT = unsigned int;
using coordT = double;
using flagT = unsigned int;
using pointT = double;
inline constexpr auto qh_ALGORITHMfault = mwrap_qhull_capture::value_qh_ALGORITHMfault;
inline constexpr auto qh_ALL = mwrap_qhull_capture::value_qh_ALL;
inline constexpr auto qh_ANGLEnone = mwrap_qhull_capture::value_qh_ANGLEnone;
inline constexpr auto qh_BESTcentrum = mwrap_qhull_capture::value_qh_BESTcentrum;
inline constexpr auto qh_BESTcentrum2 = mwrap_qhull_capture::value_qh_BESTcentrum2;
inline constexpr auto qh_BESTnonconvex = mwrap_qhull_capture::value_qh_BESTnonconvex;
inline constexpr auto qh_CLOCKtype = mwrap_qhull_capture::value_qh_CLOCKtype;
inline constexpr auto qh_COMPUTEfurthest = mwrap_qhull_capture::value_qh_COMPUTEfurthest;
inline constexpr auto qh_COPLANARratio = mwrap_qhull_capture::value_qh_COPLANARratio;
inline constexpr auto qh_DATAfault = mwrap_qhull_capture::value_qh_DATAfault;
inline constexpr auto qh_DEFAULTbox = mwrap_qhull_capture::value_qh_DEFAULTbox;
inline constexpr auto qh_DEFAULTzbox = mwrap_qhull_capture::value_qh_DEFAULTzbox;
inline constexpr auto qh_DIMmergeVertex = mwrap_qhull_capture::value_qh_DIMmergeVertex;
inline constexpr auto qh_DIMreduceBuild = mwrap_qhull_capture::value_qh_DIMreduceBuild;
inline ::facetT* const qh_DUPLICATEridge = reinterpret_cast<::facetT*>(1L);
inline constexpr auto qh_ERRdebug = mwrap_qhull_capture::value_qh_ERRdebug;
inline constexpr auto qh_ERRinput = mwrap_qhull_capture::value_qh_ERRinput;
inline constexpr auto qh_ERRmem = mwrap_qhull_capture::value_qh_ERRmem;
inline constexpr auto qh_ERRnone = mwrap_qhull_capture::value_qh_ERRnone;
inline constexpr auto qh_ERRother = mwrap_qhull_capture::value_qh_ERRother;
inline constexpr auto qh_ERRprec = mwrap_qhull_capture::value_qh_ERRprec;
inline constexpr auto qh_ERRqhull = mwrap_qhull_capture::value_qh_ERRqhull;
inline constexpr auto qh_ERRsingular = mwrap_qhull_capture::value_qh_ERRsingular;
inline constexpr auto qh_ERRtopology = mwrap_qhull_capture::value_qh_ERRtopology;
inline constexpr auto qh_ERRwide = mwrap_qhull_capture::value_qh_ERRwide;
inline constexpr auto qh_FILENAMElen = mwrap_qhull_capture::value_qh_FILENAMElen;
inline ::FILE* const qh_FILEstderr = reinterpret_cast<::FILE*>(1);
inline constexpr auto qh_False = mwrap_qhull_capture::value_qh_False;
inline constexpr auto qh_GEOMepsilon = mwrap_qhull_capture::value_qh_GEOMepsilon;
inline constexpr auto qh_HASHfactor = mwrap_qhull_capture::value_qh_HASHfactor;
inline constexpr auto qh_INFINITE = mwrap_qhull_capture::value_qh_INFINITE;
inline constexpr auto qh_INITIALmax = mwrap_qhull_capture::value_qh_INITIALmax;
inline constexpr auto qh_INITIALsearch = mwrap_qhull_capture::value_qh_INITIALsearch;
inline constexpr auto qh_IScheckmax = mwrap_qhull_capture::value_qh_IScheckmax;
inline constexpr auto qh_ISnewfacets = mwrap_qhull_capture::value_qh_ISnewfacets;
inline constexpr auto qh_JOGGLEagain = mwrap_qhull_capture::value_qh_JOGGLEagain;
inline constexpr auto qh_JOGGLEdefault = mwrap_qhull_capture::value_qh_JOGGLEdefault;
inline constexpr auto qh_JOGGLEincrease = mwrap_qhull_capture::value_qh_JOGGLEincrease;
inline constexpr auto qh_JOGGLEmaxincrease = mwrap_qhull_capture::value_qh_JOGGLEmaxincrease;
inline constexpr auto qh_JOGGLEmaxretry = mwrap_qhull_capture::value_qh_JOGGLEmaxretry;
inline constexpr auto qh_JOGGLEretry = mwrap_qhull_capture::value_qh_JOGGLEretry;
inline constexpr auto qh_KEEPstatistics = mwrap_qhull_capture::value_qh_KEEPstatistics;
inline constexpr auto qh_MAXcheckpoint = mwrap_qhull_capture::value_qh_MAXcheckpoint;
inline constexpr auto qh_MAXcoplanarcentrum = mwrap_qhull_capture::value_qh_MAXcoplanarcentrum;
inline constexpr auto qh_MAXfirst = mwrap_qhull_capture::value_qh_MAXfirst;
inline constexpr auto qh_MAXnarrow = mwrap_qhull_capture::value_qh_MAXnarrow;
inline constexpr auto qh_MAXnewcentrum = mwrap_qhull_capture::value_qh_MAXnewcentrum;
inline constexpr auto qh_MAXnewmerges = mwrap_qhull_capture::value_qh_MAXnewmerges;
inline constexpr auto qh_MAXnummerge = mwrap_qhull_capture::value_qh_MAXnummerge;
inline constexpr auto qh_MAXoutside = mwrap_qhull_capture::value_qh_MAXoutside;
inline constexpr auto qh_MEMalign = mwrap_qhull_capture::value_qh_MEMalign;
inline constexpr auto qh_MEMbufsize = mwrap_qhull_capture::value_qh_MEMbufsize;
inline constexpr auto qh_MEMinitbuf = mwrap_qhull_capture::value_qh_MEMinitbuf;
inline constexpr auto qh_MERGEapex = mwrap_qhull_capture::value_qh_MERGEapex;
inline ::facetT* const qh_MERGEridge = reinterpret_cast<::facetT*>(2L);
inline constexpr auto qh_MINradius = mwrap_qhull_capture::value_qh_MINradius;
inline constexpr auto qh_NOupper = mwrap_qhull_capture::value_qh_NOupper;
inline constexpr auto qh_OPTIONline = mwrap_qhull_capture::value_qh_OPTIONline;
inline constexpr auto qh_ORIENTclock = mwrap_qhull_capture::value_qh_ORIENTclock;
inline constexpr auto qh_POINTSmax = mwrap_qhull_capture::value_qh_POINTSmax;
inline constexpr auto qh_QUICKhelp = mwrap_qhull_capture::value_qh_QUICKhelp;
inline constexpr auto qh_RANDOMmax = mwrap_qhull_capture::value_qh_RANDOMmax;
inline constexpr auto qh_RANDOMtype = mwrap_qhull_capture::value_qh_RANDOMtype;
inline constexpr auto qh_RATIOconcavehorizon = mwrap_qhull_capture::value_qh_RATIOconcavehorizon;
inline constexpr auto qh_RATIOconvexmerge = mwrap_qhull_capture::value_qh_RATIOconvexmerge;
inline constexpr auto qh_RATIOcoplanarapex = mwrap_qhull_capture::value_qh_RATIOcoplanarapex;
inline constexpr auto qh_RATIOcoplanaroutside = mwrap_qhull_capture::value_qh_RATIOcoplanaroutside;
inline constexpr auto qh_RATIOmaxsimplex = mwrap_qhull_capture::value_qh_RATIOmaxsimplex;
inline constexpr auto qh_RATIOnearinside = mwrap_qhull_capture::value_qh_RATIOnearinside;
inline constexpr auto qh_RATIOpinchedsubridge = mwrap_qhull_capture::value_qh_RATIOpinchedsubridge;
inline constexpr auto qh_RATIOtrypinched = mwrap_qhull_capture::value_qh_RATIOtrypinched;
inline constexpr auto qh_RATIOtwisted = mwrap_qhull_capture::value_qh_RATIOtwisted;
inline constexpr auto qh_REAL_1 = mwrap_qhull_capture::value_qh_REAL_1;
inline constexpr auto qh_REAL_2n = mwrap_qhull_capture::value_qh_REAL_2n;
inline constexpr auto qh_REAL_3n = mwrap_qhull_capture::value_qh_REAL_3n;
inline constexpr auto qh_REALdigits = mwrap_qhull_capture::value_qh_REALdigits;
inline constexpr auto qh_RESETvisible = mwrap_qhull_capture::value_qh_RESETvisible;
inline constexpr auto qh_SECticks = mwrap_qhull_capture::value_qh_SECticks;
inline constexpr auto qh_True = mwrap_qhull_capture::value_qh_True;
inline constexpr auto qh_VERIFYdirect = mwrap_qhull_capture::value_qh_VERIFYdirect;
inline constexpr auto qh_WARNnarrow = mwrap_qhull_capture::value_qh_WARNnarrow;
inline constexpr auto qh_WHITESPACE = mwrap_qhull_capture::value_qh_WHITESPACE;
inline constexpr auto qh_WIDEcoplanar = mwrap_qhull_capture::value_qh_WIDEcoplanar;
inline constexpr auto qh_WIDEduplicate = mwrap_qhull_capture::value_qh_WIDEduplicate;
inline constexpr auto qh_WIDEdupridge = mwrap_qhull_capture::value_qh_WIDEdupridge;
inline constexpr auto qh_WIDEmaxoutside = mwrap_qhull_capture::value_qh_WIDEmaxoutside;
inline constexpr auto qh_WIDEmaxoutside2 = mwrap_qhull_capture::value_qh_WIDEmaxoutside2;
inline constexpr auto qh_WIDEpinched = mwrap_qhull_capture::value_qh_WIDEpinched;
inline constexpr auto qh_ZEROdelaunay = mwrap_qhull_capture::value_qh_ZEROdelaunay;
inline constexpr auto qhmem_ERRmem = mwrap_qhull_capture::value_qhmem_ERRmem;
inline constexpr auto qhmem_ERRqhull = mwrap_qhull_capture::value_qhmem_ERRqhull;
using realT = double;

template <class T> constexpr T fabs_(T a) { return a < 0 ? -a : a; }
template <class A, class B>
constexpr auto fmax_(A a, B b) { return a < b ? b : a; }
template <class A, class B>
constexpr auto fmin_(A a, B b) { return a > b ? b : a; }
template <class T> constexpr T det2_(T a1, T a2, T b1, T b2) { return a1 * b2 - a2 * b1; }
template <class T> constexpr T det3_(T a1, T a2, T a3, T b1, T b2, T b3, T c1, T c2, T c3) {
    return a1 * det2_(b2, b3, c2, c3) - b1 * det2_(a2, a3, c2, c3) + c1 * det2_(a2, a3, b2, b3);
}
template <class T, class U> constexpr void maximize_(T& maxval, U val) { if (maxval < val) maxval = val; }
template <class T, class U> constexpr void minimize_(T& minval, U val) { if (minval > val) minval = val; }
// The id of a facet, ridge or vertex, or qh_IDunknown (-1) for a null pointer.
template <class T> int getid_(const T* p) { return p ? static_cast<int>(p->id) : -1; }
inline void*& SETelem_(::setT* set, int n) { return set->e[n].p; }
inline void*& SETfirst_(::setT* set) { return set->e[0].p; }
inline void*& SETsecond_(::setT* set) { return set->e[1].p; }
inline bool SETempty_(const ::setT* set) { return !set || !set->e[0].p; }
inline ::setelemT* SETsizeaddr_(::setT* set) { return &set->e[set->maxsize]; }
inline void SETtruncate_(::setT* set, int size) {
    set->e[set->maxsize].i = size + 1;
    set->e[size].p = nullptr;
}
inline void SETreturnsize_(const ::setT* set, int& size) {
    size = set->e[set->maxsize].i;
    if (size) --size;
    else size = set->maxsize;
}
inline ::facetT* otherfacet_(const ::ridgeT* ridge, const ::facetT* facet) {
    return ridge->top == facet ? ridge->bottom : ridge->top;
}
inline void qh_RANDOMseed_(::qhT* qh, int seed) { ::qh_srand(qh, seed); }
}  // namespace mcpplibs::mwrap::qhull::macros
