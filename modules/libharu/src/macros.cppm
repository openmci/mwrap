// mcpplibs.mwrap.libharu.macros — the macros of <hpdf.h> in mcpplibs::mwrap::libharu::macros (a named module
// cannot export a macro): page sizes, colour, compression, permission and error constants.
module;
#include <hpdf.h>
#include <hpdf_u3d.h>
#include <hpdf_error.h>

namespace mwrap_libharu_capture {
inline constexpr auto value_HPDF_ANNOT_INVALID_BORDER_STYLE = (HPDF_ANNOT_INVALID_BORDER_STYLE);
inline constexpr auto value_HPDF_ANNOT_INVALID_ICON = (HPDF_ANNOT_INVALID_ICON);
inline constexpr auto value_HPDF_ARRAY_COUNT_ERR = (HPDF_ARRAY_COUNT_ERR);
inline constexpr auto value_HPDF_ARRAY_ITEM_NOT_FOUND = (HPDF_ARRAY_ITEM_NOT_FOUND);
inline constexpr auto value_HPDF_ARRAY_ITEM_UNEXPECTED_TYPE = (HPDF_ARRAY_ITEM_UNEXPECTED_TYPE);
inline constexpr auto value_HPDF_BINARY_LENGTH_ERR = (HPDF_BINARY_LENGTH_ERR);
inline constexpr auto value_HPDF_BS_DEF_WIDTH = (HPDF_BS_DEF_WIDTH);
inline constexpr auto value_HPDF_BUGFIX_VERSION = (HPDF_BUGFIX_VERSION);
inline constexpr auto value_HPDF_BYTE_OFFSET_LEN = (HPDF_BYTE_OFFSET_LEN);
inline constexpr auto value_HPDF_CANNOT_GET_PALLET = (HPDF_CANNOT_GET_PALLET);
inline constexpr auto value_HPDF_CENTER_WINDOW = (HPDF_CENTER_WINDOW);
inline constexpr auto value_HPDF_COMP_ALL = (HPDF_COMP_ALL);
inline constexpr auto value_HPDF_COMP_IMAGE = (HPDF_COMP_IMAGE);
inline constexpr auto value_HPDF_COMP_MASK = (HPDF_COMP_MASK);
inline constexpr auto value_HPDF_COMP_METADATA = (HPDF_COMP_METADATA);
inline constexpr auto value_HPDF_COMP_NONE = (HPDF_COMP_NONE);
inline constexpr auto value_HPDF_COMP_TEXT = (HPDF_COMP_TEXT);
inline constexpr auto value_HPDF_COUNTRY_AD = (HPDF_COUNTRY_AD);
inline constexpr auto value_HPDF_COUNTRY_AE = (HPDF_COUNTRY_AE);
inline constexpr auto value_HPDF_COUNTRY_AF = (HPDF_COUNTRY_AF);
inline constexpr auto value_HPDF_COUNTRY_AG = (HPDF_COUNTRY_AG);
inline constexpr auto value_HPDF_COUNTRY_AI = (HPDF_COUNTRY_AI);
inline constexpr auto value_HPDF_COUNTRY_AL = (HPDF_COUNTRY_AL);
inline constexpr auto value_HPDF_COUNTRY_AM = (HPDF_COUNTRY_AM);
inline constexpr auto value_HPDF_COUNTRY_AN = (HPDF_COUNTRY_AN);
inline constexpr auto value_HPDF_COUNTRY_AO = (HPDF_COUNTRY_AO);
inline constexpr auto value_HPDF_COUNTRY_AQ = (HPDF_COUNTRY_AQ);
inline constexpr auto value_HPDF_COUNTRY_AR = (HPDF_COUNTRY_AR);
inline constexpr auto value_HPDF_COUNTRY_AS = (HPDF_COUNTRY_AS);
inline constexpr auto value_HPDF_COUNTRY_AT = (HPDF_COUNTRY_AT);
inline constexpr auto value_HPDF_COUNTRY_AU = (HPDF_COUNTRY_AU);
inline constexpr auto value_HPDF_COUNTRY_AW = (HPDF_COUNTRY_AW);
inline constexpr auto value_HPDF_COUNTRY_AZ = (HPDF_COUNTRY_AZ);
inline constexpr auto value_HPDF_COUNTRY_BA = (HPDF_COUNTRY_BA);
inline constexpr auto value_HPDF_COUNTRY_BB = (HPDF_COUNTRY_BB);
inline constexpr auto value_HPDF_COUNTRY_BD = (HPDF_COUNTRY_BD);
inline constexpr auto value_HPDF_COUNTRY_BE = (HPDF_COUNTRY_BE);
inline constexpr auto value_HPDF_COUNTRY_BF = (HPDF_COUNTRY_BF);
inline constexpr auto value_HPDF_COUNTRY_BG = (HPDF_COUNTRY_BG);
inline constexpr auto value_HPDF_COUNTRY_BH = (HPDF_COUNTRY_BH);
inline constexpr auto value_HPDF_COUNTRY_BI = (HPDF_COUNTRY_BI);
inline constexpr auto value_HPDF_COUNTRY_BJ = (HPDF_COUNTRY_BJ);
inline constexpr auto value_HPDF_COUNTRY_BM = (HPDF_COUNTRY_BM);
inline constexpr auto value_HPDF_COUNTRY_BN = (HPDF_COUNTRY_BN);
inline constexpr auto value_HPDF_COUNTRY_BO = (HPDF_COUNTRY_BO);
inline constexpr auto value_HPDF_COUNTRY_BR = (HPDF_COUNTRY_BR);
inline constexpr auto value_HPDF_COUNTRY_BS = (HPDF_COUNTRY_BS);
inline constexpr auto value_HPDF_COUNTRY_BT = (HPDF_COUNTRY_BT);
inline constexpr auto value_HPDF_COUNTRY_BV = (HPDF_COUNTRY_BV);
inline constexpr auto value_HPDF_COUNTRY_BW = (HPDF_COUNTRY_BW);
inline constexpr auto value_HPDF_COUNTRY_BY = (HPDF_COUNTRY_BY);
inline constexpr auto value_HPDF_COUNTRY_BZ = (HPDF_COUNTRY_BZ);
inline constexpr auto value_HPDF_COUNTRY_CA = (HPDF_COUNTRY_CA);
inline constexpr auto value_HPDF_COUNTRY_CC = (HPDF_COUNTRY_CC);
inline constexpr auto value_HPDF_COUNTRY_CF = (HPDF_COUNTRY_CF);
inline constexpr auto value_HPDF_COUNTRY_CG = (HPDF_COUNTRY_CG);
inline constexpr auto value_HPDF_COUNTRY_CH = (HPDF_COUNTRY_CH);
inline constexpr auto value_HPDF_COUNTRY_CI = (HPDF_COUNTRY_CI);
inline constexpr auto value_HPDF_COUNTRY_CK = (HPDF_COUNTRY_CK);
inline constexpr auto value_HPDF_COUNTRY_CL = (HPDF_COUNTRY_CL);
inline constexpr auto value_HPDF_COUNTRY_CM = (HPDF_COUNTRY_CM);
inline constexpr auto value_HPDF_COUNTRY_CN = (HPDF_COUNTRY_CN);
inline constexpr auto value_HPDF_COUNTRY_CO = (HPDF_COUNTRY_CO);
inline constexpr auto value_HPDF_COUNTRY_CR = (HPDF_COUNTRY_CR);
inline constexpr auto value_HPDF_COUNTRY_CU = (HPDF_COUNTRY_CU);
inline constexpr auto value_HPDF_COUNTRY_CV = (HPDF_COUNTRY_CV);
inline constexpr auto value_HPDF_COUNTRY_CX = (HPDF_COUNTRY_CX);
inline constexpr auto value_HPDF_COUNTRY_CY = (HPDF_COUNTRY_CY);
inline constexpr auto value_HPDF_COUNTRY_CZ = (HPDF_COUNTRY_CZ);
inline constexpr auto value_HPDF_COUNTRY_DE = (HPDF_COUNTRY_DE);
inline constexpr auto value_HPDF_COUNTRY_DJ = (HPDF_COUNTRY_DJ);
inline constexpr auto value_HPDF_COUNTRY_DK = (HPDF_COUNTRY_DK);
inline constexpr auto value_HPDF_COUNTRY_DM = (HPDF_COUNTRY_DM);
inline constexpr auto value_HPDF_COUNTRY_DO = (HPDF_COUNTRY_DO);
inline constexpr auto value_HPDF_COUNTRY_DZ = (HPDF_COUNTRY_DZ);
inline constexpr auto value_HPDF_COUNTRY_EC = (HPDF_COUNTRY_EC);
inline constexpr auto value_HPDF_COUNTRY_EE = (HPDF_COUNTRY_EE);
inline constexpr auto value_HPDF_COUNTRY_EG = (HPDF_COUNTRY_EG);
inline constexpr auto value_HPDF_COUNTRY_EH = (HPDF_COUNTRY_EH);
inline constexpr auto value_HPDF_COUNTRY_ER = (HPDF_COUNTRY_ER);
inline constexpr auto value_HPDF_COUNTRY_ES = (HPDF_COUNTRY_ES);
inline constexpr auto value_HPDF_COUNTRY_ET = (HPDF_COUNTRY_ET);
inline constexpr auto value_HPDF_COUNTRY_FI = (HPDF_COUNTRY_FI);
inline constexpr auto value_HPDF_COUNTRY_FJ = (HPDF_COUNTRY_FJ);
inline constexpr auto value_HPDF_COUNTRY_FK = (HPDF_COUNTRY_FK);
inline constexpr auto value_HPDF_COUNTRY_FM = (HPDF_COUNTRY_FM);
inline constexpr auto value_HPDF_COUNTRY_FO = (HPDF_COUNTRY_FO);
inline constexpr auto value_HPDF_COUNTRY_FR = (HPDF_COUNTRY_FR);
inline constexpr auto value_HPDF_COUNTRY_FX = (HPDF_COUNTRY_FX);
inline constexpr auto value_HPDF_COUNTRY_GA = (HPDF_COUNTRY_GA);
inline constexpr auto value_HPDF_COUNTRY_GB = (HPDF_COUNTRY_GB);
inline constexpr auto value_HPDF_COUNTRY_GD = (HPDF_COUNTRY_GD);
inline constexpr auto value_HPDF_COUNTRY_GE = (HPDF_COUNTRY_GE);
inline constexpr auto value_HPDF_COUNTRY_GF = (HPDF_COUNTRY_GF);
inline constexpr auto value_HPDF_COUNTRY_GH = (HPDF_COUNTRY_GH);
inline constexpr auto value_HPDF_COUNTRY_GI = (HPDF_COUNTRY_GI);
inline constexpr auto value_HPDF_COUNTRY_GL = (HPDF_COUNTRY_GL);
inline constexpr auto value_HPDF_COUNTRY_GM = (HPDF_COUNTRY_GM);
inline constexpr auto value_HPDF_COUNTRY_GN = (HPDF_COUNTRY_GN);
inline constexpr auto value_HPDF_COUNTRY_GP = (HPDF_COUNTRY_GP);
inline constexpr auto value_HPDF_COUNTRY_GQ = (HPDF_COUNTRY_GQ);
inline constexpr auto value_HPDF_COUNTRY_GR = (HPDF_COUNTRY_GR);
inline constexpr auto value_HPDF_COUNTRY_GT = (HPDF_COUNTRY_GT);
inline constexpr auto value_HPDF_COUNTRY_GU = (HPDF_COUNTRY_GU);
inline constexpr auto value_HPDF_COUNTRY_GW = (HPDF_COUNTRY_GW);
inline constexpr auto value_HPDF_COUNTRY_GY = (HPDF_COUNTRY_GY);
inline constexpr auto value_HPDF_COUNTRY_HK = (HPDF_COUNTRY_HK);
inline constexpr auto value_HPDF_COUNTRY_HM = (HPDF_COUNTRY_HM);
inline constexpr auto value_HPDF_COUNTRY_HN = (HPDF_COUNTRY_HN);
inline constexpr auto value_HPDF_COUNTRY_HR = (HPDF_COUNTRY_HR);
inline constexpr auto value_HPDF_COUNTRY_HT = (HPDF_COUNTRY_HT);
inline constexpr auto value_HPDF_COUNTRY_HU = (HPDF_COUNTRY_HU);
inline constexpr auto value_HPDF_COUNTRY_ID = (HPDF_COUNTRY_ID);
inline constexpr auto value_HPDF_COUNTRY_IE = (HPDF_COUNTRY_IE);
inline constexpr auto value_HPDF_COUNTRY_IL = (HPDF_COUNTRY_IL);
inline constexpr auto value_HPDF_COUNTRY_IN = (HPDF_COUNTRY_IN);
inline constexpr auto value_HPDF_COUNTRY_IO = (HPDF_COUNTRY_IO);
inline constexpr auto value_HPDF_COUNTRY_IQ = (HPDF_COUNTRY_IQ);
inline constexpr auto value_HPDF_COUNTRY_IR = (HPDF_COUNTRY_IR);
inline constexpr auto value_HPDF_COUNTRY_IS = (HPDF_COUNTRY_IS);
inline constexpr auto value_HPDF_COUNTRY_IT = (HPDF_COUNTRY_IT);
inline constexpr auto value_HPDF_COUNTRY_JM = (HPDF_COUNTRY_JM);
inline constexpr auto value_HPDF_COUNTRY_JO = (HPDF_COUNTRY_JO);
inline constexpr auto value_HPDF_COUNTRY_JP = (HPDF_COUNTRY_JP);
inline constexpr auto value_HPDF_COUNTRY_KE = (HPDF_COUNTRY_KE);
inline constexpr auto value_HPDF_COUNTRY_KG = (HPDF_COUNTRY_KG);
inline constexpr auto value_HPDF_COUNTRY_KH = (HPDF_COUNTRY_KH);
inline constexpr auto value_HPDF_COUNTRY_KI = (HPDF_COUNTRY_KI);
inline constexpr auto value_HPDF_COUNTRY_KM = (HPDF_COUNTRY_KM);
inline constexpr auto value_HPDF_COUNTRY_KN = (HPDF_COUNTRY_KN);
inline constexpr auto value_HPDF_COUNTRY_KP = (HPDF_COUNTRY_KP);
inline constexpr auto value_HPDF_COUNTRY_KR = (HPDF_COUNTRY_KR);
inline constexpr auto value_HPDF_COUNTRY_KW = (HPDF_COUNTRY_KW);
inline constexpr auto value_HPDF_COUNTRY_KY = (HPDF_COUNTRY_KY);
inline constexpr auto value_HPDF_COUNTRY_KZ = (HPDF_COUNTRY_KZ);
inline constexpr auto value_HPDF_COUNTRY_LA = (HPDF_COUNTRY_LA);
inline constexpr auto value_HPDF_COUNTRY_LB = (HPDF_COUNTRY_LB);
inline constexpr auto value_HPDF_COUNTRY_LC = (HPDF_COUNTRY_LC);
inline constexpr auto value_HPDF_COUNTRY_LI = (HPDF_COUNTRY_LI);
inline constexpr auto value_HPDF_COUNTRY_LK = (HPDF_COUNTRY_LK);
inline constexpr auto value_HPDF_COUNTRY_LR = (HPDF_COUNTRY_LR);
inline constexpr auto value_HPDF_COUNTRY_LS = (HPDF_COUNTRY_LS);
inline constexpr auto value_HPDF_COUNTRY_LT = (HPDF_COUNTRY_LT);
inline constexpr auto value_HPDF_COUNTRY_LU = (HPDF_COUNTRY_LU);
inline constexpr auto value_HPDF_COUNTRY_LV = (HPDF_COUNTRY_LV);
inline constexpr auto value_HPDF_COUNTRY_LY = (HPDF_COUNTRY_LY);
inline constexpr auto value_HPDF_COUNTRY_MA = (HPDF_COUNTRY_MA);
inline constexpr auto value_HPDF_COUNTRY_MC = (HPDF_COUNTRY_MC);
inline constexpr auto value_HPDF_COUNTRY_MD = (HPDF_COUNTRY_MD);
inline constexpr auto value_HPDF_COUNTRY_MG = (HPDF_COUNTRY_MG);
inline constexpr auto value_HPDF_COUNTRY_MH = (HPDF_COUNTRY_MH);
inline constexpr auto value_HPDF_COUNTRY_MK = (HPDF_COUNTRY_MK);
inline constexpr auto value_HPDF_COUNTRY_ML = (HPDF_COUNTRY_ML);
inline constexpr auto value_HPDF_COUNTRY_MM = (HPDF_COUNTRY_MM);
inline constexpr auto value_HPDF_COUNTRY_MN = (HPDF_COUNTRY_MN);
inline constexpr auto value_HPDF_COUNTRY_MO = (HPDF_COUNTRY_MO);
inline constexpr auto value_HPDF_COUNTRY_MP = (HPDF_COUNTRY_MP);
inline constexpr auto value_HPDF_COUNTRY_MQ = (HPDF_COUNTRY_MQ);
inline constexpr auto value_HPDF_COUNTRY_MR = (HPDF_COUNTRY_MR);
inline constexpr auto value_HPDF_COUNTRY_MS = (HPDF_COUNTRY_MS);
inline constexpr auto value_HPDF_COUNTRY_MT = (HPDF_COUNTRY_MT);
inline constexpr auto value_HPDF_COUNTRY_MU = (HPDF_COUNTRY_MU);
inline constexpr auto value_HPDF_COUNTRY_MV = (HPDF_COUNTRY_MV);
inline constexpr auto value_HPDF_COUNTRY_MW = (HPDF_COUNTRY_MW);
inline constexpr auto value_HPDF_COUNTRY_MX = (HPDF_COUNTRY_MX);
inline constexpr auto value_HPDF_COUNTRY_MY = (HPDF_COUNTRY_MY);
inline constexpr auto value_HPDF_COUNTRY_MZ = (HPDF_COUNTRY_MZ);
inline constexpr auto value_HPDF_COUNTRY_NA = (HPDF_COUNTRY_NA);
inline constexpr auto value_HPDF_COUNTRY_NC = (HPDF_COUNTRY_NC);
inline constexpr auto value_HPDF_COUNTRY_NE = (HPDF_COUNTRY_NE);
inline constexpr auto value_HPDF_COUNTRY_NF = (HPDF_COUNTRY_NF);
inline constexpr auto value_HPDF_COUNTRY_NG = (HPDF_COUNTRY_NG);
inline constexpr auto value_HPDF_COUNTRY_NI = (HPDF_COUNTRY_NI);
inline constexpr auto value_HPDF_COUNTRY_NL = (HPDF_COUNTRY_NL);
inline constexpr auto value_HPDF_COUNTRY_NO = (HPDF_COUNTRY_NO);
inline constexpr auto value_HPDF_COUNTRY_NP = (HPDF_COUNTRY_NP);
inline constexpr auto value_HPDF_COUNTRY_NR = (HPDF_COUNTRY_NR);
inline constexpr auto value_HPDF_COUNTRY_NU = (HPDF_COUNTRY_NU);
inline constexpr auto value_HPDF_COUNTRY_NZ = (HPDF_COUNTRY_NZ);
inline constexpr auto value_HPDF_COUNTRY_OM = (HPDF_COUNTRY_OM);
inline constexpr auto value_HPDF_COUNTRY_PA = (HPDF_COUNTRY_PA);
inline constexpr auto value_HPDF_COUNTRY_PE = (HPDF_COUNTRY_PE);
inline constexpr auto value_HPDF_COUNTRY_PF = (HPDF_COUNTRY_PF);
inline constexpr auto value_HPDF_COUNTRY_PG = (HPDF_COUNTRY_PG);
inline constexpr auto value_HPDF_COUNTRY_PH = (HPDF_COUNTRY_PH);
inline constexpr auto value_HPDF_COUNTRY_PK = (HPDF_COUNTRY_PK);
inline constexpr auto value_HPDF_COUNTRY_PL = (HPDF_COUNTRY_PL);
inline constexpr auto value_HPDF_COUNTRY_PM = (HPDF_COUNTRY_PM);
inline constexpr auto value_HPDF_COUNTRY_PN = (HPDF_COUNTRY_PN);
inline constexpr auto value_HPDF_COUNTRY_PR = (HPDF_COUNTRY_PR);
inline constexpr auto value_HPDF_COUNTRY_PT = (HPDF_COUNTRY_PT);
inline constexpr auto value_HPDF_COUNTRY_PW = (HPDF_COUNTRY_PW);
inline constexpr auto value_HPDF_COUNTRY_PY = (HPDF_COUNTRY_PY);
inline constexpr auto value_HPDF_COUNTRY_QA = (HPDF_COUNTRY_QA);
inline constexpr auto value_HPDF_COUNTRY_RE = (HPDF_COUNTRY_RE);
inline constexpr auto value_HPDF_COUNTRY_RO = (HPDF_COUNTRY_RO);
inline constexpr auto value_HPDF_COUNTRY_RU = (HPDF_COUNTRY_RU);
inline constexpr auto value_HPDF_COUNTRY_RW = (HPDF_COUNTRY_RW);
inline constexpr auto value_HPDF_COUNTRY_SA = (HPDF_COUNTRY_SA);
inline constexpr auto value_HPDF_COUNTRY_SB = (HPDF_COUNTRY_SB);
inline constexpr auto value_HPDF_COUNTRY_SC = (HPDF_COUNTRY_SC);
inline constexpr auto value_HPDF_COUNTRY_SD = (HPDF_COUNTRY_SD);
inline constexpr auto value_HPDF_COUNTRY_SE = (HPDF_COUNTRY_SE);
inline constexpr auto value_HPDF_COUNTRY_SG = (HPDF_COUNTRY_SG);
inline constexpr auto value_HPDF_COUNTRY_SH = (HPDF_COUNTRY_SH);
inline constexpr auto value_HPDF_COUNTRY_SI = (HPDF_COUNTRY_SI);
inline constexpr auto value_HPDF_COUNTRY_SJ = (HPDF_COUNTRY_SJ);
inline constexpr auto value_HPDF_COUNTRY_SK = (HPDF_COUNTRY_SK);
inline constexpr auto value_HPDF_COUNTRY_SL = (HPDF_COUNTRY_SL);
inline constexpr auto value_HPDF_COUNTRY_SM = (HPDF_COUNTRY_SM);
inline constexpr auto value_HPDF_COUNTRY_SN = (HPDF_COUNTRY_SN);
inline constexpr auto value_HPDF_COUNTRY_SO = (HPDF_COUNTRY_SO);
inline constexpr auto value_HPDF_COUNTRY_SR = (HPDF_COUNTRY_SR);
inline constexpr auto value_HPDF_COUNTRY_ST = (HPDF_COUNTRY_ST);
inline constexpr auto value_HPDF_COUNTRY_SV = (HPDF_COUNTRY_SV);
inline constexpr auto value_HPDF_COUNTRY_SY = (HPDF_COUNTRY_SY);
inline constexpr auto value_HPDF_COUNTRY_SZ = (HPDF_COUNTRY_SZ);
inline constexpr auto value_HPDF_COUNTRY_TC = (HPDF_COUNTRY_TC);
inline constexpr auto value_HPDF_COUNTRY_TD = (HPDF_COUNTRY_TD);
inline constexpr auto value_HPDF_COUNTRY_TF = (HPDF_COUNTRY_TF);
inline constexpr auto value_HPDF_COUNTRY_TG = (HPDF_COUNTRY_TG);
inline constexpr auto value_HPDF_COUNTRY_TH = (HPDF_COUNTRY_TH);
inline constexpr auto value_HPDF_COUNTRY_TJ = (HPDF_COUNTRY_TJ);
inline constexpr auto value_HPDF_COUNTRY_TK = (HPDF_COUNTRY_TK);
inline constexpr auto value_HPDF_COUNTRY_TM = (HPDF_COUNTRY_TM);
inline constexpr auto value_HPDF_COUNTRY_TN = (HPDF_COUNTRY_TN);
inline constexpr auto value_HPDF_COUNTRY_TO = (HPDF_COUNTRY_TO);
inline constexpr auto value_HPDF_COUNTRY_TP = (HPDF_COUNTRY_TP);
inline constexpr auto value_HPDF_COUNTRY_TR = (HPDF_COUNTRY_TR);
inline constexpr auto value_HPDF_COUNTRY_TT = (HPDF_COUNTRY_TT);
inline constexpr auto value_HPDF_COUNTRY_TV = (HPDF_COUNTRY_TV);
inline constexpr auto value_HPDF_COUNTRY_TW = (HPDF_COUNTRY_TW);
inline constexpr auto value_HPDF_COUNTRY_TZ = (HPDF_COUNTRY_TZ);
inline constexpr auto value_HPDF_COUNTRY_UA = (HPDF_COUNTRY_UA);
inline constexpr auto value_HPDF_COUNTRY_UG = (HPDF_COUNTRY_UG);
inline constexpr auto value_HPDF_COUNTRY_UM = (HPDF_COUNTRY_UM);
inline constexpr auto value_HPDF_COUNTRY_US = (HPDF_COUNTRY_US);
inline constexpr auto value_HPDF_COUNTRY_UY = (HPDF_COUNTRY_UY);
inline constexpr auto value_HPDF_COUNTRY_UZ = (HPDF_COUNTRY_UZ);
inline constexpr auto value_HPDF_COUNTRY_VA = (HPDF_COUNTRY_VA);
inline constexpr auto value_HPDF_COUNTRY_VC = (HPDF_COUNTRY_VC);
inline constexpr auto value_HPDF_COUNTRY_VE = (HPDF_COUNTRY_VE);
inline constexpr auto value_HPDF_COUNTRY_VG = (HPDF_COUNTRY_VG);
inline constexpr auto value_HPDF_COUNTRY_VI = (HPDF_COUNTRY_VI);
inline constexpr auto value_HPDF_COUNTRY_VN = (HPDF_COUNTRY_VN);
inline constexpr auto value_HPDF_COUNTRY_VU = (HPDF_COUNTRY_VU);
inline constexpr auto value_HPDF_COUNTRY_WF = (HPDF_COUNTRY_WF);
inline constexpr auto value_HPDF_COUNTRY_WS = (HPDF_COUNTRY_WS);
inline constexpr auto value_HPDF_COUNTRY_YE = (HPDF_COUNTRY_YE);
inline constexpr auto value_HPDF_COUNTRY_YT = (HPDF_COUNTRY_YT);
inline constexpr auto value_HPDF_COUNTRY_YU = (HPDF_COUNTRY_YU);
inline constexpr auto value_HPDF_COUNTRY_ZA = (HPDF_COUNTRY_ZA);
inline constexpr auto value_HPDF_COUNTRY_ZM = (HPDF_COUNTRY_ZM);
inline constexpr auto value_HPDF_COUNTRY_ZR = (HPDF_COUNTRY_ZR);
inline constexpr auto value_HPDF_COUNTRY_ZW = (HPDF_COUNTRY_ZW);
inline constexpr auto value_HPDF_DATE_TIME_STR_LEN = (HPDF_DATE_TIME_STR_LEN);
inline constexpr auto value_HPDF_DEF_CHARSPACE = (HPDF_DEF_CHARSPACE);
inline constexpr auto value_HPDF_DEF_FLATNESS = (HPDF_DEF_FLATNESS);
inline constexpr auto value_HPDF_DEF_FONT = (HPDF_DEF_FONT);
inline constexpr auto value_HPDF_DEF_FONTSIZE = (HPDF_DEF_FONTSIZE);
inline constexpr auto value_HPDF_DEF_HSCALING = (HPDF_DEF_HSCALING);
inline constexpr auto value_HPDF_DEF_LEADING = (HPDF_DEF_LEADING);
inline constexpr auto value_HPDF_DEF_LINECAP = (HPDF_DEF_LINECAP);
inline constexpr auto value_HPDF_DEF_LINEJOIN = (HPDF_DEF_LINEJOIN);
inline constexpr auto value_HPDF_DEF_LINEWIDTH = (HPDF_DEF_LINEWIDTH);
inline constexpr auto value_HPDF_DEF_MITERLIMIT = (HPDF_DEF_MITERLIMIT);
inline constexpr auto value_HPDF_DEF_PAGE_HEIGHT = (HPDF_DEF_PAGE_HEIGHT);
inline constexpr auto value_HPDF_DEF_PAGE_LAYOUT = (HPDF_DEF_PAGE_LAYOUT);
inline constexpr auto value_HPDF_DEF_PAGE_MODE = (HPDF_DEF_PAGE_MODE);
inline constexpr auto value_HPDF_DEF_PAGE_NUM = (HPDF_DEF_PAGE_NUM);
inline constexpr auto value_HPDF_DEF_PAGE_WIDTH = (HPDF_DEF_PAGE_WIDTH);
inline constexpr auto value_HPDF_DEF_RAISE = (HPDF_DEF_RAISE);
inline constexpr auto value_HPDF_DEF_RENDERING_MODE = (HPDF_DEF_RENDERING_MODE);
inline constexpr auto value_HPDF_DEF_RISE = (HPDF_DEF_RISE);
inline constexpr auto value_HPDF_DEF_WORDSPACE = (HPDF_DEF_WORDSPACE);
inline constexpr auto value_HPDF_DICT_COUNT_ERR = (HPDF_DICT_COUNT_ERR);
inline constexpr auto value_HPDF_DICT_ITEM_NOT_FOUND = (HPDF_DICT_ITEM_NOT_FOUND);
inline constexpr auto value_HPDF_DICT_ITEM_UNEXPECTED_TYPE = (HPDF_DICT_ITEM_UNEXPECTED_TYPE);
inline constexpr auto value_HPDF_DICT_STREAM_LENGTH_NOT_FOUND = (HPDF_DICT_STREAM_LENGTH_NOT_FOUND);
inline constexpr auto value_HPDF_DOC_ENCRYPTDICT_NOT_FOUND = (HPDF_DOC_ENCRYPTDICT_NOT_FOUND);
inline constexpr auto value_HPDF_DOC_INVALID_OBJECT = (HPDF_DOC_INVALID_OBJECT);
inline constexpr auto value_HPDF_DUPLICATE_REGISTRATION = (HPDF_DUPLICATE_REGISTRATION);
inline constexpr auto value_HPDF_ENABLE_COPY = (HPDF_ENABLE_COPY);
inline constexpr auto value_HPDF_ENABLE_EDIT = (HPDF_ENABLE_EDIT);
inline constexpr auto value_HPDF_ENABLE_EDIT_ALL = (HPDF_ENABLE_EDIT_ALL);
inline constexpr auto value_HPDF_ENABLE_PRINT = (HPDF_ENABLE_PRINT);
inline constexpr auto value_HPDF_ENABLE_READ = (HPDF_ENABLE_READ);
inline constexpr auto value_HPDF_ENCRYPT_INVALID_PASSWORD = (HPDF_ENCRYPT_INVALID_PASSWORD);
inline constexpr auto value_HPDF_ERR_UNKNOWN_CLASS = (HPDF_ERR_UNKNOWN_CLASS);
inline constexpr auto value_HPDF_EXCEED_GSTATE_LIMIT = (HPDF_EXCEED_GSTATE_LIMIT);
inline constexpr auto value_HPDF_EXCEED_JWW_CODE_NUM_LIMIT = (HPDF_EXCEED_JWW_CODE_NUM_LIMIT);
inline constexpr auto value_HPDF_EXTRA_VERSION = (HPDF_EXTRA_VERSION);
inline constexpr auto value_HPDF_EXT_GSTATE_OUT_OF_RANGE = (HPDF_EXT_GSTATE_OUT_OF_RANGE);
inline constexpr auto value_HPDF_EXT_GSTATE_READ_ONLY = (HPDF_EXT_GSTATE_READ_ONLY);
inline constexpr auto value_HPDF_FAILD_TO_ALLOC_MEM = (HPDF_FAILD_TO_ALLOC_MEM);
inline constexpr auto value_HPDF_FAILED_TO_ALLOC_MEM = (HPDF_FAILED_TO_ALLOC_MEM);
inline constexpr auto value_HPDF_FALSE = (HPDF_FALSE);
inline constexpr auto value_HPDF_FILE_IO_ERROR = (HPDF_FILE_IO_ERROR);
inline constexpr auto value_HPDF_FILE_OPEN_ERROR = (HPDF_FILE_OPEN_ERROR);
inline constexpr auto value_HPDF_FIT_WINDOW = (HPDF_FIT_WINDOW);
inline constexpr auto value_HPDF_FONT_EXISTS = (HPDF_FONT_EXISTS);
inline constexpr auto value_HPDF_FONT_INVALID_WIDTHS_TABLE = (HPDF_FONT_INVALID_WIDTHS_TABLE);
inline constexpr auto value_HPDF_GEN_NO_LEN = (HPDF_GEN_NO_LEN);
inline constexpr auto value_HPDF_GMODE_CLIPPING_PATH = (HPDF_GMODE_CLIPPING_PATH);
inline constexpr auto value_HPDF_GMODE_EXTERNAL_OBJECT = (HPDF_GMODE_EXTERNAL_OBJECT);
inline constexpr auto value_HPDF_GMODE_INLINE_IMAGE = (HPDF_GMODE_INLINE_IMAGE);
inline constexpr auto value_HPDF_GMODE_PAGE_DESCRIPTION = (HPDF_GMODE_PAGE_DESCRIPTION);
inline constexpr auto value_HPDF_GMODE_PATH_OBJECT = (HPDF_GMODE_PATH_OBJECT);
inline constexpr auto value_HPDF_GMODE_SHADING = (HPDF_GMODE_SHADING);
inline constexpr auto value_HPDF_GMODE_TEXT_OBJECT = (HPDF_GMODE_TEXT_OBJECT);
inline constexpr auto value_HPDF_HIDE_MENUBAR = (HPDF_HIDE_MENUBAR);
inline constexpr auto value_HPDF_HIDE_TOOLBAR = (HPDF_HIDE_TOOLBAR);
inline constexpr auto value_HPDF_HIDE_WINDOW_UI = (HPDF_HIDE_WINDOW_UI);
inline constexpr auto value_HPDF_INT_LEN = (HPDF_INT_LEN);
inline constexpr auto value_HPDF_INVALID_AFM_HEADER = (HPDF_INVALID_AFM_HEADER);
inline constexpr auto value_HPDF_INVALID_ANNOTATION = (HPDF_INVALID_ANNOTATION);
inline constexpr auto value_HPDF_INVALID_BIT_PER_COMPONENT = (HPDF_INVALID_BIT_PER_COMPONENT);
inline constexpr auto value_HPDF_INVALID_CHAR_MATRICS_DATA = (HPDF_INVALID_CHAR_MATRICS_DATA);
inline constexpr auto value_HPDF_INVALID_COLOR_SPACE = (HPDF_INVALID_COLOR_SPACE);
inline constexpr auto value_HPDF_INVALID_COMPRESSION_MODE = (HPDF_INVALID_COMPRESSION_MODE);
inline constexpr auto value_HPDF_INVALID_DATE_TIME = (HPDF_INVALID_DATE_TIME);
inline constexpr auto value_HPDF_INVALID_DESTINATION = (HPDF_INVALID_DESTINATION);
inline constexpr auto value_HPDF_INVALID_DOCUMENT = (HPDF_INVALID_DOCUMENT);
inline constexpr auto value_HPDF_INVALID_DOCUMENT_STATE = (HPDF_INVALID_DOCUMENT_STATE);
inline constexpr auto value_HPDF_INVALID_ENCODER = (HPDF_INVALID_ENCODER);
inline constexpr auto value_HPDF_INVALID_ENCODER_TYPE = (HPDF_INVALID_ENCODER_TYPE);
inline constexpr auto value_HPDF_INVALID_ENCODING_NAME = (HPDF_INVALID_ENCODING_NAME);
inline constexpr auto value_HPDF_INVALID_ENCRYPT_KEY_LEN = (HPDF_INVALID_ENCRYPT_KEY_LEN);
inline constexpr auto value_HPDF_INVALID_EXT_GSTATE = (HPDF_INVALID_EXT_GSTATE);
inline constexpr auto value_HPDF_INVALID_FONT = (HPDF_INVALID_FONT);
inline constexpr auto value_HPDF_INVALID_FONTDEF_DATA = (HPDF_INVALID_FONTDEF_DATA);
inline constexpr auto value_HPDF_INVALID_FONTDEF_TYPE = (HPDF_INVALID_FONTDEF_TYPE);
inline constexpr auto value_HPDF_INVALID_FONT_NAME = (HPDF_INVALID_FONT_NAME);
inline constexpr auto value_HPDF_INVALID_ICC_COMPONENT_NUM = (HPDF_INVALID_ICC_COMPONENT_NUM);
inline constexpr auto value_HPDF_INVALID_IMAGE = (HPDF_INVALID_IMAGE);
inline constexpr auto value_HPDF_INVALID_JPEG_DATA = (HPDF_INVALID_JPEG_DATA);
inline constexpr auto value_HPDF_INVALID_N_DATA = (HPDF_INVALID_N_DATA);
inline constexpr auto value_HPDF_INVALID_OBJECT = (HPDF_INVALID_OBJECT);
inline constexpr auto value_HPDF_INVALID_OBJ_ID = (HPDF_INVALID_OBJ_ID);
inline constexpr auto value_HPDF_INVALID_OPERATION = (HPDF_INVALID_OPERATION);
inline constexpr auto value_HPDF_INVALID_OUTLINE = (HPDF_INVALID_OUTLINE);
inline constexpr auto value_HPDF_INVALID_PAGE = (HPDF_INVALID_PAGE);
inline constexpr auto value_HPDF_INVALID_PAGES = (HPDF_INVALID_PAGES);
inline constexpr auto value_HPDF_INVALID_PAGE_INDEX = (HPDF_INVALID_PAGE_INDEX);
inline constexpr auto value_HPDF_INVALID_PAGE_SLIDESHOW_TYPE = (HPDF_INVALID_PAGE_SLIDESHOW_TYPE);
inline constexpr auto value_HPDF_INVALID_PARAMETER = (HPDF_INVALID_PARAMETER);
inline constexpr auto value_HPDF_INVALID_PNG_IMAGE = (HPDF_INVALID_PNG_IMAGE);
inline constexpr auto value_HPDF_INVALID_SHADING_TYPE = (HPDF_INVALID_SHADING_TYPE);
inline constexpr auto value_HPDF_INVALID_STREAM = (HPDF_INVALID_STREAM);
inline constexpr auto value_HPDF_INVALID_TTC_FILE = (HPDF_INVALID_TTC_FILE);
inline constexpr auto value_HPDF_INVALID_TTC_INDEX = (HPDF_INVALID_TTC_INDEX);
inline constexpr auto value_HPDF_INVALID_U3D_DATA = (HPDF_INVALID_U3D_DATA);
inline constexpr auto value_HPDF_INVALID_URI = (HPDF_INVALID_URI);
inline constexpr auto value_HPDF_INVALID_WX_DATA = (HPDF_INVALID_WX_DATA);
inline constexpr auto value_HPDF_ITEM_NOT_FOUND = (HPDF_ITEM_NOT_FOUND);
inline constexpr auto value_HPDF_LANG_AA = (HPDF_LANG_AA);
inline constexpr auto value_HPDF_LANG_AB = (HPDF_LANG_AB);
inline constexpr auto value_HPDF_LANG_AF = (HPDF_LANG_AF);
inline constexpr auto value_HPDF_LANG_AM = (HPDF_LANG_AM);
inline constexpr auto value_HPDF_LANG_AR = (HPDF_LANG_AR);
inline constexpr auto value_HPDF_LANG_AS = (HPDF_LANG_AS);
inline constexpr auto value_HPDF_LANG_AY = (HPDF_LANG_AY);
inline constexpr auto value_HPDF_LANG_AZ = (HPDF_LANG_AZ);
inline constexpr auto value_HPDF_LANG_BA = (HPDF_LANG_BA);
inline constexpr auto value_HPDF_LANG_BE = (HPDF_LANG_BE);
inline constexpr auto value_HPDF_LANG_BG = (HPDF_LANG_BG);
inline constexpr auto value_HPDF_LANG_BH = (HPDF_LANG_BH);
inline constexpr auto value_HPDF_LANG_BI = (HPDF_LANG_BI);
inline constexpr auto value_HPDF_LANG_BN = (HPDF_LANG_BN);
inline constexpr auto value_HPDF_LANG_BO = (HPDF_LANG_BO);
inline constexpr auto value_HPDF_LANG_BR = (HPDF_LANG_BR);
inline constexpr auto value_HPDF_LANG_CA = (HPDF_LANG_CA);
inline constexpr auto value_HPDF_LANG_CO = (HPDF_LANG_CO);
inline constexpr auto value_HPDF_LANG_CS = (HPDF_LANG_CS);
inline constexpr auto value_HPDF_LANG_CY = (HPDF_LANG_CY);
inline constexpr auto value_HPDF_LANG_DA = (HPDF_LANG_DA);
inline constexpr auto value_HPDF_LANG_DE = (HPDF_LANG_DE);
inline constexpr auto value_HPDF_LANG_DZ = (HPDF_LANG_DZ);
inline constexpr auto value_HPDF_LANG_EL = (HPDF_LANG_EL);
inline constexpr auto value_HPDF_LANG_EN = (HPDF_LANG_EN);
inline constexpr auto value_HPDF_LANG_EO = (HPDF_LANG_EO);
inline constexpr auto value_HPDF_LANG_ES = (HPDF_LANG_ES);
inline constexpr auto value_HPDF_LANG_ET = (HPDF_LANG_ET);
inline constexpr auto value_HPDF_LANG_EU = (HPDF_LANG_EU);
inline constexpr auto value_HPDF_LANG_FA = (HPDF_LANG_FA);
inline constexpr auto value_HPDF_LANG_FI = (HPDF_LANG_FI);
inline constexpr auto value_HPDF_LANG_FJ = (HPDF_LANG_FJ);
inline constexpr auto value_HPDF_LANG_FO = (HPDF_LANG_FO);
inline constexpr auto value_HPDF_LANG_FR = (HPDF_LANG_FR);
inline constexpr auto value_HPDF_LANG_FY = (HPDF_LANG_FY);
inline constexpr auto value_HPDF_LANG_GA = (HPDF_LANG_GA);
inline constexpr auto value_HPDF_LANG_GD = (HPDF_LANG_GD);
inline constexpr auto value_HPDF_LANG_GL = (HPDF_LANG_GL);
inline constexpr auto value_HPDF_LANG_GN = (HPDF_LANG_GN);
inline constexpr auto value_HPDF_LANG_GU = (HPDF_LANG_GU);
inline constexpr auto value_HPDF_LANG_HA = (HPDF_LANG_HA);
inline constexpr auto value_HPDF_LANG_HI = (HPDF_LANG_HI);
inline constexpr auto value_HPDF_LANG_HR = (HPDF_LANG_HR);
inline constexpr auto value_HPDF_LANG_HU = (HPDF_LANG_HU);
inline constexpr auto value_HPDF_LANG_HY = (HPDF_LANG_HY);
inline constexpr auto value_HPDF_LANG_IA = (HPDF_LANG_IA);
inline constexpr auto value_HPDF_LANG_IE = (HPDF_LANG_IE);
inline constexpr auto value_HPDF_LANG_IK = (HPDF_LANG_IK);
inline constexpr auto value_HPDF_LANG_IN = (HPDF_LANG_IN);
inline constexpr auto value_HPDF_LANG_IS = (HPDF_LANG_IS);
inline constexpr auto value_HPDF_LANG_IT = (HPDF_LANG_IT);
inline constexpr auto value_HPDF_LANG_IW = (HPDF_LANG_IW);
inline constexpr auto value_HPDF_LANG_JA = (HPDF_LANG_JA);
inline constexpr auto value_HPDF_LANG_JI = (HPDF_LANG_JI);
inline constexpr auto value_HPDF_LANG_JW = (HPDF_LANG_JW);
inline constexpr auto value_HPDF_LANG_KA = (HPDF_LANG_KA);
inline constexpr auto value_HPDF_LANG_KK = (HPDF_LANG_KK);
inline constexpr auto value_HPDF_LANG_KL = (HPDF_LANG_KL);
inline constexpr auto value_HPDF_LANG_KM = (HPDF_LANG_KM);
inline constexpr auto value_HPDF_LANG_KN = (HPDF_LANG_KN);
inline constexpr auto value_HPDF_LANG_KO = (HPDF_LANG_KO);
inline constexpr auto value_HPDF_LANG_KS = (HPDF_LANG_KS);
inline constexpr auto value_HPDF_LANG_KU = (HPDF_LANG_KU);
inline constexpr auto value_HPDF_LANG_KY = (HPDF_LANG_KY);
inline constexpr auto value_HPDF_LANG_LA = (HPDF_LANG_LA);
inline constexpr auto value_HPDF_LANG_LN = (HPDF_LANG_LN);
inline constexpr auto value_HPDF_LANG_LO = (HPDF_LANG_LO);
inline constexpr auto value_HPDF_LANG_LT = (HPDF_LANG_LT);
inline constexpr auto value_HPDF_LANG_LV = (HPDF_LANG_LV);
inline constexpr auto value_HPDF_LANG_MG = (HPDF_LANG_MG);
inline constexpr auto value_HPDF_LANG_MI = (HPDF_LANG_MI);
inline constexpr auto value_HPDF_LANG_MK = (HPDF_LANG_MK);
inline constexpr auto value_HPDF_LANG_ML = (HPDF_LANG_ML);
inline constexpr auto value_HPDF_LANG_MN = (HPDF_LANG_MN);
inline constexpr auto value_HPDF_LANG_MO = (HPDF_LANG_MO);
inline constexpr auto value_HPDF_LANG_MR = (HPDF_LANG_MR);
inline constexpr auto value_HPDF_LANG_MS = (HPDF_LANG_MS);
inline constexpr auto value_HPDF_LANG_MT = (HPDF_LANG_MT);
inline constexpr auto value_HPDF_LANG_MY = (HPDF_LANG_MY);
inline constexpr auto value_HPDF_LANG_NA = (HPDF_LANG_NA);
inline constexpr auto value_HPDF_LANG_NE = (HPDF_LANG_NE);
inline constexpr auto value_HPDF_LANG_NL = (HPDF_LANG_NL);
inline constexpr auto value_HPDF_LANG_NO = (HPDF_LANG_NO);
inline constexpr auto value_HPDF_LANG_OC = (HPDF_LANG_OC);
inline constexpr auto value_HPDF_LANG_OM = (HPDF_LANG_OM);
inline constexpr auto value_HPDF_LANG_OR = (HPDF_LANG_OR);
inline constexpr auto value_HPDF_LANG_PA = (HPDF_LANG_PA);
inline constexpr auto value_HPDF_LANG_PL = (HPDF_LANG_PL);
inline constexpr auto value_HPDF_LANG_PS = (HPDF_LANG_PS);
inline constexpr auto value_HPDF_LANG_PT = (HPDF_LANG_PT);
inline constexpr auto value_HPDF_LANG_QU = (HPDF_LANG_QU);
inline constexpr auto value_HPDF_LANG_RM = (HPDF_LANG_RM);
inline constexpr auto value_HPDF_LANG_RN = (HPDF_LANG_RN);
inline constexpr auto value_HPDF_LANG_RO = (HPDF_LANG_RO);
inline constexpr auto value_HPDF_LANG_RU = (HPDF_LANG_RU);
inline constexpr auto value_HPDF_LANG_RW = (HPDF_LANG_RW);
inline constexpr auto value_HPDF_LANG_SA = (HPDF_LANG_SA);
inline constexpr auto value_HPDF_LANG_SD = (HPDF_LANG_SD);
inline constexpr auto value_HPDF_LANG_SG = (HPDF_LANG_SG);
inline constexpr auto value_HPDF_LANG_SH = (HPDF_LANG_SH);
inline constexpr auto value_HPDF_LANG_SI = (HPDF_LANG_SI);
inline constexpr auto value_HPDF_LANG_SK = (HPDF_LANG_SK);
inline constexpr auto value_HPDF_LANG_SL = (HPDF_LANG_SL);
inline constexpr auto value_HPDF_LANG_SM = (HPDF_LANG_SM);
inline constexpr auto value_HPDF_LANG_SN = (HPDF_LANG_SN);
inline constexpr auto value_HPDF_LANG_SO = (HPDF_LANG_SO);
inline constexpr auto value_HPDF_LANG_SQ = (HPDF_LANG_SQ);
inline constexpr auto value_HPDF_LANG_SR = (HPDF_LANG_SR);
inline constexpr auto value_HPDF_LANG_SS = (HPDF_LANG_SS);
inline constexpr auto value_HPDF_LANG_ST = (HPDF_LANG_ST);
inline constexpr auto value_HPDF_LANG_SU = (HPDF_LANG_SU);
inline constexpr auto value_HPDF_LANG_SV = (HPDF_LANG_SV);
inline constexpr auto value_HPDF_LANG_SW = (HPDF_LANG_SW);
inline constexpr auto value_HPDF_LANG_TA = (HPDF_LANG_TA);
inline constexpr auto value_HPDF_LANG_TE = (HPDF_LANG_TE);
inline constexpr auto value_HPDF_LANG_TG = (HPDF_LANG_TG);
inline constexpr auto value_HPDF_LANG_TH = (HPDF_LANG_TH);
inline constexpr auto value_HPDF_LANG_TI = (HPDF_LANG_TI);
inline constexpr auto value_HPDF_LANG_TK = (HPDF_LANG_TK);
inline constexpr auto value_HPDF_LANG_TL = (HPDF_LANG_TL);
inline constexpr auto value_HPDF_LANG_TN = (HPDF_LANG_TN);
inline constexpr auto value_HPDF_LANG_TR = (HPDF_LANG_TR);
inline constexpr auto value_HPDF_LANG_TS = (HPDF_LANG_TS);
inline constexpr auto value_HPDF_LANG_TT = (HPDF_LANG_TT);
inline constexpr auto value_HPDF_LANG_TW = (HPDF_LANG_TW);
inline constexpr auto value_HPDF_LANG_UK = (HPDF_LANG_UK);
inline constexpr auto value_HPDF_LANG_UR = (HPDF_LANG_UR);
inline constexpr auto value_HPDF_LANG_UZ = (HPDF_LANG_UZ);
inline constexpr auto value_HPDF_LANG_VI = (HPDF_LANG_VI);
inline constexpr auto value_HPDF_LANG_VO = (HPDF_LANG_VO);
inline constexpr auto value_HPDF_LANG_WO = (HPDF_LANG_WO);
inline constexpr auto value_HPDF_LANG_XH = (HPDF_LANG_XH);
inline constexpr auto value_HPDF_LANG_YO = (HPDF_LANG_YO);
inline constexpr auto value_HPDF_LANG_ZH = (HPDF_LANG_ZH);
inline constexpr auto value_HPDF_LANG_ZU = (HPDF_LANG_ZU);
inline constexpr auto value_HPDF_LIBPNG_ERROR = (HPDF_LIBPNG_ERROR);
inline constexpr auto value_HPDF_LIMIT_MAX_ARRAY = (HPDF_LIMIT_MAX_ARRAY);
inline constexpr auto value_HPDF_LIMIT_MAX_CID = (HPDF_LIMIT_MAX_CID);
inline constexpr auto value_HPDF_LIMIT_MAX_DEVICE_N = (HPDF_LIMIT_MAX_DEVICE_N);
inline constexpr auto value_HPDF_LIMIT_MAX_DEVICE_N_V15 = (HPDF_LIMIT_MAX_DEVICE_N_V15);
inline constexpr auto value_HPDF_LIMIT_MAX_DICT_ELEMENT = (HPDF_LIMIT_MAX_DICT_ELEMENT);
inline constexpr auto value_HPDF_LIMIT_MAX_GSTATE = (HPDF_LIMIT_MAX_GSTATE);
inline constexpr auto value_HPDF_LIMIT_MAX_INT = (HPDF_LIMIT_MAX_INT);
inline constexpr auto value_HPDF_LIMIT_MAX_NAME_LEN = (HPDF_LIMIT_MAX_NAME_LEN);
inline constexpr auto value_HPDF_LIMIT_MAX_REAL = (HPDF_LIMIT_MAX_REAL);
inline constexpr auto value_HPDF_LIMIT_MAX_STRING_LEN = (HPDF_LIMIT_MAX_STRING_LEN);
inline constexpr auto value_HPDF_LIMIT_MAX_XREF_ELEMENT = (HPDF_LIMIT_MAX_XREF_ELEMENT);
inline constexpr auto value_HPDF_LIMIT_MIN_INT = (HPDF_LIMIT_MIN_INT);
inline constexpr auto value_HPDF_LIMIT_MIN_REAL = (HPDF_LIMIT_MIN_REAL);
inline constexpr auto value_HPDF_MAJOR_VERSION = (HPDF_MAJOR_VERSION);
inline constexpr auto value_HPDF_MAX_CHARSPACE = (HPDF_MAX_CHARSPACE);
inline constexpr auto value_HPDF_MAX_DASH_PATTERN = (HPDF_MAX_DASH_PATTERN);
inline constexpr auto value_HPDF_MAX_FONTSIZE = (HPDF_MAX_FONTSIZE);
inline constexpr auto value_HPDF_MAX_GENERATION_NUM = (HPDF_MAX_GENERATION_NUM);
inline constexpr auto value_HPDF_MAX_HORIZONTALSCALING = (HPDF_MAX_HORIZONTALSCALING);
inline constexpr auto value_HPDF_MAX_JWW_NUM = (HPDF_MAX_JWW_NUM);
inline constexpr auto value_HPDF_MAX_LEADING = (HPDF_MAX_LEADING);
inline constexpr auto value_HPDF_MAX_LINEWIDTH = (HPDF_MAX_LINEWIDTH);
inline constexpr auto value_HPDF_MAX_MAGNIFICATION_FACTOR = (HPDF_MAX_MAGNIFICATION_FACTOR);
inline constexpr auto value_HPDF_MAX_PAGE_HEIGHT = (HPDF_MAX_PAGE_HEIGHT);
inline constexpr auto value_HPDF_MAX_PAGE_SIZE = (HPDF_MAX_PAGE_SIZE);
inline constexpr auto value_HPDF_MAX_PAGE_WIDTH = (HPDF_MAX_PAGE_WIDTH);
inline constexpr auto value_HPDF_MAX_WORDSPACE = (HPDF_MAX_WORDSPACE);
inline constexpr auto value_HPDF_MAX_ZOOMSIZE = (HPDF_MAX_ZOOMSIZE);
inline constexpr auto value_HPDF_MINOR_VERSION = (HPDF_MINOR_VERSION);
inline constexpr auto value_HPDF_MIN_CHARSPACE = (HPDF_MIN_CHARSPACE);
inline constexpr auto value_HPDF_MIN_HORIZONTALSCALING = (HPDF_MIN_HORIZONTALSCALING);
inline constexpr auto value_HPDF_MIN_MAGNIFICATION_FACTOR = (HPDF_MIN_MAGNIFICATION_FACTOR);
inline constexpr auto value_HPDF_MIN_PAGE_HEIGHT = (HPDF_MIN_PAGE_HEIGHT);
inline constexpr auto value_HPDF_MIN_PAGE_SIZE = (HPDF_MIN_PAGE_SIZE);
inline constexpr auto value_HPDF_MIN_PAGE_WIDTH = (HPDF_MIN_PAGE_WIDTH);
inline constexpr auto value_HPDF_MIN_WORDSPACE = (HPDF_MIN_WORDSPACE);
inline constexpr auto value_HPDF_MISSING_FILE_NAME_ENTRY = (HPDF_MISSING_FILE_NAME_ENTRY);
inline constexpr auto value_HPDF_NAME_CANNOT_GET_NAMES = (HPDF_NAME_CANNOT_GET_NAMES);
inline constexpr auto value_HPDF_NAME_INVALID_VALUE = (HPDF_NAME_INVALID_VALUE);
inline constexpr auto value_HPDF_NAME_OUT_OF_RANGE = (HPDF_NAME_OUT_OF_RANGE);
inline constexpr auto value_HPDF_NOERROR = (HPDF_NOERROR);
inline constexpr auto value_HPDF_OBJ_ID_LEN = (HPDF_OBJ_ID_LEN);
inline constexpr auto value_HPDF_OK = (HPDF_OK);
inline constexpr auto value_HPDF_PAGES_MISSING_KIDS_ENTRY = (HPDF_PAGES_MISSING_KIDS_ENTRY);
inline constexpr auto value_HPDF_PAGE_CANNOT_FIND_OBJECT = (HPDF_PAGE_CANNOT_FIND_OBJECT);
inline constexpr auto value_HPDF_PAGE_CANNOT_GET_ROOT_PAGES = (HPDF_PAGE_CANNOT_GET_ROOT_PAGES);
inline constexpr auto value_HPDF_PAGE_CANNOT_RESTORE_GSTATE = (HPDF_PAGE_CANNOT_RESTORE_GSTATE);
inline constexpr auto value_HPDF_PAGE_CANNOT_SET_PARENT = (HPDF_PAGE_CANNOT_SET_PARENT);
inline constexpr auto value_HPDF_PAGE_FONT_NOT_FOUND = (HPDF_PAGE_FONT_NOT_FOUND);
inline constexpr auto value_HPDF_PAGE_INSUFFICIENT_SPACE = (HPDF_PAGE_INSUFFICIENT_SPACE);
inline constexpr auto value_HPDF_PAGE_INVALID_BOUNDARY = (HPDF_PAGE_INVALID_BOUNDARY);
inline constexpr auto value_HPDF_PAGE_INVALID_DIRECTION = (HPDF_PAGE_INVALID_DIRECTION);
inline constexpr auto value_HPDF_PAGE_INVALID_DISPLAY_TIME = (HPDF_PAGE_INVALID_DISPLAY_TIME);
inline constexpr auto value_HPDF_PAGE_INVALID_FONT = (HPDF_PAGE_INVALID_FONT);
inline constexpr auto value_HPDF_PAGE_INVALID_FONT_SIZE = (HPDF_PAGE_INVALID_FONT_SIZE);
inline constexpr auto value_HPDF_PAGE_INVALID_GMODE = (HPDF_PAGE_INVALID_GMODE);
inline constexpr auto value_HPDF_PAGE_INVALID_INDEX = (HPDF_PAGE_INVALID_INDEX);
inline constexpr auto value_HPDF_PAGE_INVALID_PARAM_COUNT = (HPDF_PAGE_INVALID_PARAM_COUNT);
inline constexpr auto value_HPDF_PAGE_INVALID_ROTATE_VALUE = (HPDF_PAGE_INVALID_ROTATE_VALUE);
inline constexpr auto value_HPDF_PAGE_INVALID_SIZE = (HPDF_PAGE_INVALID_SIZE);
inline constexpr auto value_HPDF_PAGE_INVALID_TRANSITION_TIME = (HPDF_PAGE_INVALID_TRANSITION_TIME);
inline constexpr auto value_HPDF_PAGE_INVALID_XOBJECT = (HPDF_PAGE_INVALID_XOBJECT);
inline constexpr auto value_HPDF_PAGE_LAYOUT_OUT_OF_RANGE = (HPDF_PAGE_LAYOUT_OUT_OF_RANGE);
inline constexpr auto value_HPDF_PAGE_MODE_OUT_OF_RANGE = (HPDF_PAGE_MODE_OUT_OF_RANGE);
inline constexpr auto value_HPDF_PAGE_NUM_STYLE_OUT_OF_RANGE = (HPDF_PAGE_NUM_STYLE_OUT_OF_RANGE);
inline constexpr auto value_HPDF_PAGE_OUT_OF_RANGE = (HPDF_PAGE_OUT_OF_RANGE);
inline constexpr auto value_HPDF_PRINT_SCALING_NONE = (HPDF_PRINT_SCALING_NONE);
inline constexpr auto value_HPDF_REAL_LEN = (HPDF_REAL_LEN);
inline constexpr auto value_HPDF_REAL_OUT_OF_RANGE = (HPDF_REAL_OUT_OF_RANGE);
inline constexpr auto value_HPDF_SHORT_BUF_SIZ = (HPDF_SHORT_BUF_SIZ);
inline constexpr auto value_HPDF_STREAM_EOF = (HPDF_STREAM_EOF);
inline constexpr auto value_HPDF_STREAM_READLN_CONTINUE = (HPDF_STREAM_READLN_CONTINUE);
inline constexpr auto value_HPDF_STRING_OUT_OF_RANGE = (HPDF_STRING_OUT_OF_RANGE);
inline constexpr auto value_HPDF_TEXT_DEFAULT_LEN = (HPDF_TEXT_DEFAULT_LEN);
inline constexpr auto value_HPDF_THIS_FUNC_WAS_SKIPPED = (HPDF_THIS_FUNC_WAS_SKIPPED);
inline constexpr auto value_HPDF_TMP_BUF_SIZ = (HPDF_TMP_BUF_SIZ);
inline constexpr auto value_HPDF_TRUE = (HPDF_TRUE);
inline constexpr auto value_HPDF_TTF_CANNOT_EMBEDDING_FONT = (HPDF_TTF_CANNOT_EMBEDDING_FONT);
inline constexpr auto value_HPDF_TTF_INVALID_CMAP = (HPDF_TTF_INVALID_CMAP);
inline constexpr auto value_HPDF_TTF_INVALID_FOMAT = (HPDF_TTF_INVALID_FOMAT);
inline constexpr auto value_HPDF_TTF_MISSING_TABLE = (HPDF_TTF_MISSING_TABLE);
inline constexpr auto value_HPDF_UNICODE_HEADER_LEN = (HPDF_UNICODE_HEADER_LEN);
inline constexpr auto value_HPDF_UNSUPPORTED_FONT_TYPE = (HPDF_UNSUPPORTED_FONT_TYPE);
inline constexpr auto value_HPDF_UNSUPPORTED_FUNC = (HPDF_UNSUPPORTED_FUNC);
inline constexpr auto value_HPDF_UNSUPPORTED_JPEG_FORMAT = (HPDF_UNSUPPORTED_JPEG_FORMAT);
inline constexpr auto value_HPDF_UNSUPPORTED_TYPE1_FONT = (HPDF_UNSUPPORTED_TYPE1_FONT);
inline constexpr auto value_HPDF_VERSION_ID = (HPDF_VERSION_ID);
inline constexpr auto value_HPDF_VERSION_TEXT = (HPDF_VERSION_TEXT);
inline constexpr auto value_HPDF_XREF_COUNT_ERR = (HPDF_XREF_COUNT_ERR);
inline constexpr auto value_HPDF_ZLIB_ERROR = (HPDF_ZLIB_ERROR);
}  // namespace mwrap_libharu_capture

#undef HPDF_ANNOT_INVALID_BORDER_STYLE
#undef HPDF_ANNOT_INVALID_ICON
#undef HPDF_ARRAY_COUNT_ERR
#undef HPDF_ARRAY_ITEM_NOT_FOUND
#undef HPDF_ARRAY_ITEM_UNEXPECTED_TYPE
#undef HPDF_BINARY_LENGTH_ERR
#undef HPDF_BS_DEF_WIDTH
#undef HPDF_BUGFIX_VERSION
#undef HPDF_BYTE_OFFSET_LEN
#undef HPDF_CANNOT_GET_PALLET
#undef HPDF_CENTER_WINDOW
#undef HPDF_COMP_ALL
#undef HPDF_COMP_IMAGE
#undef HPDF_COMP_MASK
#undef HPDF_COMP_METADATA
#undef HPDF_COMP_NONE
#undef HPDF_COMP_TEXT
#undef HPDF_COUNTRY_AD
#undef HPDF_COUNTRY_AE
#undef HPDF_COUNTRY_AF
#undef HPDF_COUNTRY_AG
#undef HPDF_COUNTRY_AI
#undef HPDF_COUNTRY_AL
#undef HPDF_COUNTRY_AM
#undef HPDF_COUNTRY_AN
#undef HPDF_COUNTRY_AO
#undef HPDF_COUNTRY_AQ
#undef HPDF_COUNTRY_AR
#undef HPDF_COUNTRY_AS
#undef HPDF_COUNTRY_AT
#undef HPDF_COUNTRY_AU
#undef HPDF_COUNTRY_AW
#undef HPDF_COUNTRY_AZ
#undef HPDF_COUNTRY_BA
#undef HPDF_COUNTRY_BB
#undef HPDF_COUNTRY_BD
#undef HPDF_COUNTRY_BE
#undef HPDF_COUNTRY_BF
#undef HPDF_COUNTRY_BG
#undef HPDF_COUNTRY_BH
#undef HPDF_COUNTRY_BI
#undef HPDF_COUNTRY_BJ
#undef HPDF_COUNTRY_BM
#undef HPDF_COUNTRY_BN
#undef HPDF_COUNTRY_BO
#undef HPDF_COUNTRY_BR
#undef HPDF_COUNTRY_BS
#undef HPDF_COUNTRY_BT
#undef HPDF_COUNTRY_BV
#undef HPDF_COUNTRY_BW
#undef HPDF_COUNTRY_BY
#undef HPDF_COUNTRY_BZ
#undef HPDF_COUNTRY_CA
#undef HPDF_COUNTRY_CC
#undef HPDF_COUNTRY_CF
#undef HPDF_COUNTRY_CG
#undef HPDF_COUNTRY_CH
#undef HPDF_COUNTRY_CI
#undef HPDF_COUNTRY_CK
#undef HPDF_COUNTRY_CL
#undef HPDF_COUNTRY_CM
#undef HPDF_COUNTRY_CN
#undef HPDF_COUNTRY_CO
#undef HPDF_COUNTRY_CR
#undef HPDF_COUNTRY_CU
#undef HPDF_COUNTRY_CV
#undef HPDF_COUNTRY_CX
#undef HPDF_COUNTRY_CY
#undef HPDF_COUNTRY_CZ
#undef HPDF_COUNTRY_DE
#undef HPDF_COUNTRY_DJ
#undef HPDF_COUNTRY_DK
#undef HPDF_COUNTRY_DM
#undef HPDF_COUNTRY_DO
#undef HPDF_COUNTRY_DZ
#undef HPDF_COUNTRY_EC
#undef HPDF_COUNTRY_EE
#undef HPDF_COUNTRY_EG
#undef HPDF_COUNTRY_EH
#undef HPDF_COUNTRY_ER
#undef HPDF_COUNTRY_ES
#undef HPDF_COUNTRY_ET
#undef HPDF_COUNTRY_FI
#undef HPDF_COUNTRY_FJ
#undef HPDF_COUNTRY_FK
#undef HPDF_COUNTRY_FM
#undef HPDF_COUNTRY_FO
#undef HPDF_COUNTRY_FR
#undef HPDF_COUNTRY_FX
#undef HPDF_COUNTRY_GA
#undef HPDF_COUNTRY_GB
#undef HPDF_COUNTRY_GD
#undef HPDF_COUNTRY_GE
#undef HPDF_COUNTRY_GF
#undef HPDF_COUNTRY_GH
#undef HPDF_COUNTRY_GI
#undef HPDF_COUNTRY_GL
#undef HPDF_COUNTRY_GM
#undef HPDF_COUNTRY_GN
#undef HPDF_COUNTRY_GP
#undef HPDF_COUNTRY_GQ
#undef HPDF_COUNTRY_GR
#undef HPDF_COUNTRY_GT
#undef HPDF_COUNTRY_GU
#undef HPDF_COUNTRY_GW
#undef HPDF_COUNTRY_GY
#undef HPDF_COUNTRY_HK
#undef HPDF_COUNTRY_HM
#undef HPDF_COUNTRY_HN
#undef HPDF_COUNTRY_HR
#undef HPDF_COUNTRY_HT
#undef HPDF_COUNTRY_HU
#undef HPDF_COUNTRY_ID
#undef HPDF_COUNTRY_IE
#undef HPDF_COUNTRY_IL
#undef HPDF_COUNTRY_IN
#undef HPDF_COUNTRY_IO
#undef HPDF_COUNTRY_IQ
#undef HPDF_COUNTRY_IR
#undef HPDF_COUNTRY_IS
#undef HPDF_COUNTRY_IT
#undef HPDF_COUNTRY_JM
#undef HPDF_COUNTRY_JO
#undef HPDF_COUNTRY_JP
#undef HPDF_COUNTRY_KE
#undef HPDF_COUNTRY_KG
#undef HPDF_COUNTRY_KH
#undef HPDF_COUNTRY_KI
#undef HPDF_COUNTRY_KM
#undef HPDF_COUNTRY_KN
#undef HPDF_COUNTRY_KP
#undef HPDF_COUNTRY_KR
#undef HPDF_COUNTRY_KW
#undef HPDF_COUNTRY_KY
#undef HPDF_COUNTRY_KZ
#undef HPDF_COUNTRY_LA
#undef HPDF_COUNTRY_LB
#undef HPDF_COUNTRY_LC
#undef HPDF_COUNTRY_LI
#undef HPDF_COUNTRY_LK
#undef HPDF_COUNTRY_LR
#undef HPDF_COUNTRY_LS
#undef HPDF_COUNTRY_LT
#undef HPDF_COUNTRY_LU
#undef HPDF_COUNTRY_LV
#undef HPDF_COUNTRY_LY
#undef HPDF_COUNTRY_MA
#undef HPDF_COUNTRY_MC
#undef HPDF_COUNTRY_MD
#undef HPDF_COUNTRY_MG
#undef HPDF_COUNTRY_MH
#undef HPDF_COUNTRY_MK
#undef HPDF_COUNTRY_ML
#undef HPDF_COUNTRY_MM
#undef HPDF_COUNTRY_MN
#undef HPDF_COUNTRY_MO
#undef HPDF_COUNTRY_MP
#undef HPDF_COUNTRY_MQ
#undef HPDF_COUNTRY_MR
#undef HPDF_COUNTRY_MS
#undef HPDF_COUNTRY_MT
#undef HPDF_COUNTRY_MU
#undef HPDF_COUNTRY_MV
#undef HPDF_COUNTRY_MW
#undef HPDF_COUNTRY_MX
#undef HPDF_COUNTRY_MY
#undef HPDF_COUNTRY_MZ
#undef HPDF_COUNTRY_NA
#undef HPDF_COUNTRY_NC
#undef HPDF_COUNTRY_NE
#undef HPDF_COUNTRY_NF
#undef HPDF_COUNTRY_NG
#undef HPDF_COUNTRY_NI
#undef HPDF_COUNTRY_NL
#undef HPDF_COUNTRY_NO
#undef HPDF_COUNTRY_NP
#undef HPDF_COUNTRY_NR
#undef HPDF_COUNTRY_NU
#undef HPDF_COUNTRY_NZ
#undef HPDF_COUNTRY_OM
#undef HPDF_COUNTRY_PA
#undef HPDF_COUNTRY_PE
#undef HPDF_COUNTRY_PF
#undef HPDF_COUNTRY_PG
#undef HPDF_COUNTRY_PH
#undef HPDF_COUNTRY_PK
#undef HPDF_COUNTRY_PL
#undef HPDF_COUNTRY_PM
#undef HPDF_COUNTRY_PN
#undef HPDF_COUNTRY_PR
#undef HPDF_COUNTRY_PT
#undef HPDF_COUNTRY_PW
#undef HPDF_COUNTRY_PY
#undef HPDF_COUNTRY_QA
#undef HPDF_COUNTRY_RE
#undef HPDF_COUNTRY_RO
#undef HPDF_COUNTRY_RU
#undef HPDF_COUNTRY_RW
#undef HPDF_COUNTRY_SA
#undef HPDF_COUNTRY_SB
#undef HPDF_COUNTRY_SC
#undef HPDF_COUNTRY_SD
#undef HPDF_COUNTRY_SE
#undef HPDF_COUNTRY_SG
#undef HPDF_COUNTRY_SH
#undef HPDF_COUNTRY_SI
#undef HPDF_COUNTRY_SJ
#undef HPDF_COUNTRY_SK
#undef HPDF_COUNTRY_SL
#undef HPDF_COUNTRY_SM
#undef HPDF_COUNTRY_SN
#undef HPDF_COUNTRY_SO
#undef HPDF_COUNTRY_SR
#undef HPDF_COUNTRY_ST
#undef HPDF_COUNTRY_SV
#undef HPDF_COUNTRY_SY
#undef HPDF_COUNTRY_SZ
#undef HPDF_COUNTRY_TC
#undef HPDF_COUNTRY_TD
#undef HPDF_COUNTRY_TF
#undef HPDF_COUNTRY_TG
#undef HPDF_COUNTRY_TH
#undef HPDF_COUNTRY_TJ
#undef HPDF_COUNTRY_TK
#undef HPDF_COUNTRY_TM
#undef HPDF_COUNTRY_TN
#undef HPDF_COUNTRY_TO
#undef HPDF_COUNTRY_TP
#undef HPDF_COUNTRY_TR
#undef HPDF_COUNTRY_TT
#undef HPDF_COUNTRY_TV
#undef HPDF_COUNTRY_TW
#undef HPDF_COUNTRY_TZ
#undef HPDF_COUNTRY_UA
#undef HPDF_COUNTRY_UG
#undef HPDF_COUNTRY_UM
#undef HPDF_COUNTRY_US
#undef HPDF_COUNTRY_UY
#undef HPDF_COUNTRY_UZ
#undef HPDF_COUNTRY_VA
#undef HPDF_COUNTRY_VC
#undef HPDF_COUNTRY_VE
#undef HPDF_COUNTRY_VG
#undef HPDF_COUNTRY_VI
#undef HPDF_COUNTRY_VN
#undef HPDF_COUNTRY_VU
#undef HPDF_COUNTRY_WF
#undef HPDF_COUNTRY_WS
#undef HPDF_COUNTRY_YE
#undef HPDF_COUNTRY_YT
#undef HPDF_COUNTRY_YU
#undef HPDF_COUNTRY_ZA
#undef HPDF_COUNTRY_ZM
#undef HPDF_COUNTRY_ZR
#undef HPDF_COUNTRY_ZW
#undef HPDF_DATE_TIME_STR_LEN
#undef HPDF_DEF_CHARSPACE
#undef HPDF_DEF_FLATNESS
#undef HPDF_DEF_FONT
#undef HPDF_DEF_FONTSIZE
#undef HPDF_DEF_HSCALING
#undef HPDF_DEF_LEADING
#undef HPDF_DEF_LINECAP
#undef HPDF_DEF_LINEJOIN
#undef HPDF_DEF_LINEWIDTH
#undef HPDF_DEF_MITERLIMIT
#undef HPDF_DEF_PAGE_HEIGHT
#undef HPDF_DEF_PAGE_LAYOUT
#undef HPDF_DEF_PAGE_MODE
#undef HPDF_DEF_PAGE_NUM
#undef HPDF_DEF_PAGE_WIDTH
#undef HPDF_DEF_RAISE
#undef HPDF_DEF_RENDERING_MODE
#undef HPDF_DEF_RISE
#undef HPDF_DEF_WORDSPACE
#undef HPDF_DICT_COUNT_ERR
#undef HPDF_DICT_ITEM_NOT_FOUND
#undef HPDF_DICT_ITEM_UNEXPECTED_TYPE
#undef HPDF_DICT_STREAM_LENGTH_NOT_FOUND
#undef HPDF_DOC_ENCRYPTDICT_NOT_FOUND
#undef HPDF_DOC_INVALID_OBJECT
#undef HPDF_DUPLICATE_REGISTRATION
#undef HPDF_ENABLE_COPY
#undef HPDF_ENABLE_EDIT
#undef HPDF_ENABLE_EDIT_ALL
#undef HPDF_ENABLE_PRINT
#undef HPDF_ENABLE_READ
#undef HPDF_ENCRYPT_INVALID_PASSWORD
#undef HPDF_ERR_UNKNOWN_CLASS
#undef HPDF_EXCEED_GSTATE_LIMIT
#undef HPDF_EXCEED_JWW_CODE_NUM_LIMIT
#undef HPDF_EXTRA_VERSION
#undef HPDF_EXT_GSTATE_OUT_OF_RANGE
#undef HPDF_EXT_GSTATE_READ_ONLY
#undef HPDF_FAILD_TO_ALLOC_MEM
#undef HPDF_FAILED_TO_ALLOC_MEM
#undef HPDF_FALSE
#undef HPDF_FILE_IO_ERROR
#undef HPDF_FILE_OPEN_ERROR
#undef HPDF_FIT_WINDOW
#undef HPDF_FONT_EXISTS
#undef HPDF_FONT_INVALID_WIDTHS_TABLE
#undef HPDF_GEN_NO_LEN
#undef HPDF_GMODE_CLIPPING_PATH
#undef HPDF_GMODE_EXTERNAL_OBJECT
#undef HPDF_GMODE_INLINE_IMAGE
#undef HPDF_GMODE_PAGE_DESCRIPTION
#undef HPDF_GMODE_PATH_OBJECT
#undef HPDF_GMODE_SHADING
#undef HPDF_GMODE_TEXT_OBJECT
#undef HPDF_HIDE_MENUBAR
#undef HPDF_HIDE_TOOLBAR
#undef HPDF_HIDE_WINDOW_UI
#undef HPDF_INT_LEN
#undef HPDF_INVALID_AFM_HEADER
#undef HPDF_INVALID_ANNOTATION
#undef HPDF_INVALID_BIT_PER_COMPONENT
#undef HPDF_INVALID_CHAR_MATRICS_DATA
#undef HPDF_INVALID_COLOR_SPACE
#undef HPDF_INVALID_COMPRESSION_MODE
#undef HPDF_INVALID_DATE_TIME
#undef HPDF_INVALID_DESTINATION
#undef HPDF_INVALID_DOCUMENT
#undef HPDF_INVALID_DOCUMENT_STATE
#undef HPDF_INVALID_ENCODER
#undef HPDF_INVALID_ENCODER_TYPE
#undef HPDF_INVALID_ENCODING_NAME
#undef HPDF_INVALID_ENCRYPT_KEY_LEN
#undef HPDF_INVALID_EXT_GSTATE
#undef HPDF_INVALID_FONT
#undef HPDF_INVALID_FONTDEF_DATA
#undef HPDF_INVALID_FONTDEF_TYPE
#undef HPDF_INVALID_FONT_NAME
#undef HPDF_INVALID_ICC_COMPONENT_NUM
#undef HPDF_INVALID_IMAGE
#undef HPDF_INVALID_JPEG_DATA
#undef HPDF_INVALID_N_DATA
#undef HPDF_INVALID_OBJECT
#undef HPDF_INVALID_OBJ_ID
#undef HPDF_INVALID_OPERATION
#undef HPDF_INVALID_OUTLINE
#undef HPDF_INVALID_PAGE
#undef HPDF_INVALID_PAGES
#undef HPDF_INVALID_PAGE_INDEX
#undef HPDF_INVALID_PAGE_SLIDESHOW_TYPE
#undef HPDF_INVALID_PARAMETER
#undef HPDF_INVALID_PNG_IMAGE
#undef HPDF_INVALID_SHADING_TYPE
#undef HPDF_INVALID_STREAM
#undef HPDF_INVALID_TTC_FILE
#undef HPDF_INVALID_TTC_INDEX
#undef HPDF_INVALID_U3D_DATA
#undef HPDF_INVALID_URI
#undef HPDF_INVALID_WX_DATA
#undef HPDF_ITEM_NOT_FOUND
#undef HPDF_LANG_AA
#undef HPDF_LANG_AB
#undef HPDF_LANG_AF
#undef HPDF_LANG_AM
#undef HPDF_LANG_AR
#undef HPDF_LANG_AS
#undef HPDF_LANG_AY
#undef HPDF_LANG_AZ
#undef HPDF_LANG_BA
#undef HPDF_LANG_BE
#undef HPDF_LANG_BG
#undef HPDF_LANG_BH
#undef HPDF_LANG_BI
#undef HPDF_LANG_BN
#undef HPDF_LANG_BO
#undef HPDF_LANG_BR
#undef HPDF_LANG_CA
#undef HPDF_LANG_CO
#undef HPDF_LANG_CS
#undef HPDF_LANG_CY
#undef HPDF_LANG_DA
#undef HPDF_LANG_DE
#undef HPDF_LANG_DZ
#undef HPDF_LANG_EL
#undef HPDF_LANG_EN
#undef HPDF_LANG_EO
#undef HPDF_LANG_ES
#undef HPDF_LANG_ET
#undef HPDF_LANG_EU
#undef HPDF_LANG_FA
#undef HPDF_LANG_FI
#undef HPDF_LANG_FJ
#undef HPDF_LANG_FO
#undef HPDF_LANG_FR
#undef HPDF_LANG_FY
#undef HPDF_LANG_GA
#undef HPDF_LANG_GD
#undef HPDF_LANG_GL
#undef HPDF_LANG_GN
#undef HPDF_LANG_GU
#undef HPDF_LANG_HA
#undef HPDF_LANG_HI
#undef HPDF_LANG_HR
#undef HPDF_LANG_HU
#undef HPDF_LANG_HY
#undef HPDF_LANG_IA
#undef HPDF_LANG_IE
#undef HPDF_LANG_IK
#undef HPDF_LANG_IN
#undef HPDF_LANG_IS
#undef HPDF_LANG_IT
#undef HPDF_LANG_IW
#undef HPDF_LANG_JA
#undef HPDF_LANG_JI
#undef HPDF_LANG_JW
#undef HPDF_LANG_KA
#undef HPDF_LANG_KK
#undef HPDF_LANG_KL
#undef HPDF_LANG_KM
#undef HPDF_LANG_KN
#undef HPDF_LANG_KO
#undef HPDF_LANG_KS
#undef HPDF_LANG_KU
#undef HPDF_LANG_KY
#undef HPDF_LANG_LA
#undef HPDF_LANG_LN
#undef HPDF_LANG_LO
#undef HPDF_LANG_LT
#undef HPDF_LANG_LV
#undef HPDF_LANG_MG
#undef HPDF_LANG_MI
#undef HPDF_LANG_MK
#undef HPDF_LANG_ML
#undef HPDF_LANG_MN
#undef HPDF_LANG_MO
#undef HPDF_LANG_MR
#undef HPDF_LANG_MS
#undef HPDF_LANG_MT
#undef HPDF_LANG_MY
#undef HPDF_LANG_NA
#undef HPDF_LANG_NE
#undef HPDF_LANG_NL
#undef HPDF_LANG_NO
#undef HPDF_LANG_OC
#undef HPDF_LANG_OM
#undef HPDF_LANG_OR
#undef HPDF_LANG_PA
#undef HPDF_LANG_PL
#undef HPDF_LANG_PS
#undef HPDF_LANG_PT
#undef HPDF_LANG_QU
#undef HPDF_LANG_RM
#undef HPDF_LANG_RN
#undef HPDF_LANG_RO
#undef HPDF_LANG_RU
#undef HPDF_LANG_RW
#undef HPDF_LANG_SA
#undef HPDF_LANG_SD
#undef HPDF_LANG_SG
#undef HPDF_LANG_SH
#undef HPDF_LANG_SI
#undef HPDF_LANG_SK
#undef HPDF_LANG_SL
#undef HPDF_LANG_SM
#undef HPDF_LANG_SN
#undef HPDF_LANG_SO
#undef HPDF_LANG_SQ
#undef HPDF_LANG_SR
#undef HPDF_LANG_SS
#undef HPDF_LANG_ST
#undef HPDF_LANG_SU
#undef HPDF_LANG_SV
#undef HPDF_LANG_SW
#undef HPDF_LANG_TA
#undef HPDF_LANG_TE
#undef HPDF_LANG_TG
#undef HPDF_LANG_TH
#undef HPDF_LANG_TI
#undef HPDF_LANG_TK
#undef HPDF_LANG_TL
#undef HPDF_LANG_TN
#undef HPDF_LANG_TR
#undef HPDF_LANG_TS
#undef HPDF_LANG_TT
#undef HPDF_LANG_TW
#undef HPDF_LANG_UK
#undef HPDF_LANG_UR
#undef HPDF_LANG_UZ
#undef HPDF_LANG_VI
#undef HPDF_LANG_VO
#undef HPDF_LANG_WO
#undef HPDF_LANG_XH
#undef HPDF_LANG_YO
#undef HPDF_LANG_ZH
#undef HPDF_LANG_ZU
#undef HPDF_LIBPNG_ERROR
#undef HPDF_LIMIT_MAX_ARRAY
#undef HPDF_LIMIT_MAX_CID
#undef HPDF_LIMIT_MAX_DEVICE_N
#undef HPDF_LIMIT_MAX_DEVICE_N_V15
#undef HPDF_LIMIT_MAX_DICT_ELEMENT
#undef HPDF_LIMIT_MAX_GSTATE
#undef HPDF_LIMIT_MAX_INT
#undef HPDF_LIMIT_MAX_NAME_LEN
#undef HPDF_LIMIT_MAX_REAL
#undef HPDF_LIMIT_MAX_STRING_LEN
#undef HPDF_LIMIT_MAX_XREF_ELEMENT
#undef HPDF_LIMIT_MIN_INT
#undef HPDF_LIMIT_MIN_REAL
#undef HPDF_MAJOR_VERSION
#undef HPDF_MAX_CHARSPACE
#undef HPDF_MAX_DASH_PATTERN
#undef HPDF_MAX_FONTSIZE
#undef HPDF_MAX_GENERATION_NUM
#undef HPDF_MAX_HORIZONTALSCALING
#undef HPDF_MAX_JWW_NUM
#undef HPDF_MAX_LEADING
#undef HPDF_MAX_LINEWIDTH
#undef HPDF_MAX_MAGNIFICATION_FACTOR
#undef HPDF_MAX_PAGE_HEIGHT
#undef HPDF_MAX_PAGE_SIZE
#undef HPDF_MAX_PAGE_WIDTH
#undef HPDF_MAX_WORDSPACE
#undef HPDF_MAX_ZOOMSIZE
#undef HPDF_MINOR_VERSION
#undef HPDF_MIN_CHARSPACE
#undef HPDF_MIN_HORIZONTALSCALING
#undef HPDF_MIN_MAGNIFICATION_FACTOR
#undef HPDF_MIN_PAGE_HEIGHT
#undef HPDF_MIN_PAGE_SIZE
#undef HPDF_MIN_PAGE_WIDTH
#undef HPDF_MIN_WORDSPACE
#undef HPDF_MISSING_FILE_NAME_ENTRY
#undef HPDF_NAME_CANNOT_GET_NAMES
#undef HPDF_NAME_INVALID_VALUE
#undef HPDF_NAME_OUT_OF_RANGE
#undef HPDF_NOERROR
#undef HPDF_OBJ_ID_LEN
#undef HPDF_OK
#undef HPDF_PAGES_MISSING_KIDS_ENTRY
#undef HPDF_PAGE_CANNOT_FIND_OBJECT
#undef HPDF_PAGE_CANNOT_GET_ROOT_PAGES
#undef HPDF_PAGE_CANNOT_RESTORE_GSTATE
#undef HPDF_PAGE_CANNOT_SET_PARENT
#undef HPDF_PAGE_FONT_NOT_FOUND
#undef HPDF_PAGE_INSUFFICIENT_SPACE
#undef HPDF_PAGE_INVALID_BOUNDARY
#undef HPDF_PAGE_INVALID_DIRECTION
#undef HPDF_PAGE_INVALID_DISPLAY_TIME
#undef HPDF_PAGE_INVALID_FONT
#undef HPDF_PAGE_INVALID_FONT_SIZE
#undef HPDF_PAGE_INVALID_GMODE
#undef HPDF_PAGE_INVALID_INDEX
#undef HPDF_PAGE_INVALID_PARAM_COUNT
#undef HPDF_PAGE_INVALID_ROTATE_VALUE
#undef HPDF_PAGE_INVALID_SIZE
#undef HPDF_PAGE_INVALID_TRANSITION_TIME
#undef HPDF_PAGE_INVALID_XOBJECT
#undef HPDF_PAGE_LAYOUT_OUT_OF_RANGE
#undef HPDF_PAGE_MODE_OUT_OF_RANGE
#undef HPDF_PAGE_NUM_STYLE_OUT_OF_RANGE
#undef HPDF_PAGE_OUT_OF_RANGE
#undef HPDF_PRINT_SCALING_NONE
#undef HPDF_REAL_LEN
#undef HPDF_REAL_OUT_OF_RANGE
#undef HPDF_SHORT_BUF_SIZ
#undef HPDF_STREAM_EOF
#undef HPDF_STREAM_READLN_CONTINUE
#undef HPDF_STRING_OUT_OF_RANGE
#undef HPDF_TEXT_DEFAULT_LEN
#undef HPDF_THIS_FUNC_WAS_SKIPPED
#undef HPDF_TMP_BUF_SIZ
#undef HPDF_TRUE
#undef HPDF_TTF_CANNOT_EMBEDDING_FONT
#undef HPDF_TTF_INVALID_CMAP
#undef HPDF_TTF_INVALID_FOMAT
#undef HPDF_TTF_MISSING_TABLE
#undef HPDF_UNICODE_HEADER_LEN
#undef HPDF_UNSUPPORTED_FONT_TYPE
#undef HPDF_UNSUPPORTED_FUNC
#undef HPDF_UNSUPPORTED_JPEG_FORMAT
#undef HPDF_UNSUPPORTED_TYPE1_FONT
#undef HPDF_VERSION_ID
#undef HPDF_VERSION_TEXT
#undef HPDF_XREF_COUNT_ERR
#undef HPDF_ZLIB_ERROR

export module mcpplibs.mwrap.libharu.macros;

export namespace mcpplibs::mwrap::libharu::macros {
inline constexpr auto HPDF_ANNOT_INVALID_BORDER_STYLE = mwrap_libharu_capture::value_HPDF_ANNOT_INVALID_BORDER_STYLE;
inline constexpr auto HPDF_ANNOT_INVALID_ICON = mwrap_libharu_capture::value_HPDF_ANNOT_INVALID_ICON;
inline constexpr auto HPDF_ARRAY_COUNT_ERR = mwrap_libharu_capture::value_HPDF_ARRAY_COUNT_ERR;
inline constexpr auto HPDF_ARRAY_ITEM_NOT_FOUND = mwrap_libharu_capture::value_HPDF_ARRAY_ITEM_NOT_FOUND;
inline constexpr auto HPDF_ARRAY_ITEM_UNEXPECTED_TYPE = mwrap_libharu_capture::value_HPDF_ARRAY_ITEM_UNEXPECTED_TYPE;
inline constexpr auto HPDF_BINARY_LENGTH_ERR = mwrap_libharu_capture::value_HPDF_BINARY_LENGTH_ERR;
inline constexpr auto HPDF_BS_DEF_WIDTH = mwrap_libharu_capture::value_HPDF_BS_DEF_WIDTH;
inline constexpr auto HPDF_BUGFIX_VERSION = mwrap_libharu_capture::value_HPDF_BUGFIX_VERSION;
inline constexpr auto HPDF_BYTE_OFFSET_LEN = mwrap_libharu_capture::value_HPDF_BYTE_OFFSET_LEN;
inline constexpr auto HPDF_CANNOT_GET_PALLET = mwrap_libharu_capture::value_HPDF_CANNOT_GET_PALLET;
inline constexpr auto HPDF_CENTER_WINDOW = mwrap_libharu_capture::value_HPDF_CENTER_WINDOW;
inline constexpr auto HPDF_COMP_ALL = mwrap_libharu_capture::value_HPDF_COMP_ALL;
inline constexpr auto HPDF_COMP_IMAGE = mwrap_libharu_capture::value_HPDF_COMP_IMAGE;
inline constexpr auto HPDF_COMP_MASK = mwrap_libharu_capture::value_HPDF_COMP_MASK;
inline constexpr auto HPDF_COMP_METADATA = mwrap_libharu_capture::value_HPDF_COMP_METADATA;
inline constexpr auto HPDF_COMP_NONE = mwrap_libharu_capture::value_HPDF_COMP_NONE;
inline constexpr auto HPDF_COMP_TEXT = mwrap_libharu_capture::value_HPDF_COMP_TEXT;
inline constexpr auto HPDF_COUNTRY_AD = mwrap_libharu_capture::value_HPDF_COUNTRY_AD;
inline constexpr auto HPDF_COUNTRY_AE = mwrap_libharu_capture::value_HPDF_COUNTRY_AE;
inline constexpr auto HPDF_COUNTRY_AF = mwrap_libharu_capture::value_HPDF_COUNTRY_AF;
inline constexpr auto HPDF_COUNTRY_AG = mwrap_libharu_capture::value_HPDF_COUNTRY_AG;
inline constexpr auto HPDF_COUNTRY_AI = mwrap_libharu_capture::value_HPDF_COUNTRY_AI;
inline constexpr auto HPDF_COUNTRY_AL = mwrap_libharu_capture::value_HPDF_COUNTRY_AL;
inline constexpr auto HPDF_COUNTRY_AM = mwrap_libharu_capture::value_HPDF_COUNTRY_AM;
inline constexpr auto HPDF_COUNTRY_AN = mwrap_libharu_capture::value_HPDF_COUNTRY_AN;
inline constexpr auto HPDF_COUNTRY_AO = mwrap_libharu_capture::value_HPDF_COUNTRY_AO;
inline constexpr auto HPDF_COUNTRY_AQ = mwrap_libharu_capture::value_HPDF_COUNTRY_AQ;
inline constexpr auto HPDF_COUNTRY_AR = mwrap_libharu_capture::value_HPDF_COUNTRY_AR;
inline constexpr auto HPDF_COUNTRY_AS = mwrap_libharu_capture::value_HPDF_COUNTRY_AS;
inline constexpr auto HPDF_COUNTRY_AT = mwrap_libharu_capture::value_HPDF_COUNTRY_AT;
inline constexpr auto HPDF_COUNTRY_AU = mwrap_libharu_capture::value_HPDF_COUNTRY_AU;
inline constexpr auto HPDF_COUNTRY_AW = mwrap_libharu_capture::value_HPDF_COUNTRY_AW;
inline constexpr auto HPDF_COUNTRY_AZ = mwrap_libharu_capture::value_HPDF_COUNTRY_AZ;
inline constexpr auto HPDF_COUNTRY_BA = mwrap_libharu_capture::value_HPDF_COUNTRY_BA;
inline constexpr auto HPDF_COUNTRY_BB = mwrap_libharu_capture::value_HPDF_COUNTRY_BB;
inline constexpr auto HPDF_COUNTRY_BD = mwrap_libharu_capture::value_HPDF_COUNTRY_BD;
inline constexpr auto HPDF_COUNTRY_BE = mwrap_libharu_capture::value_HPDF_COUNTRY_BE;
inline constexpr auto HPDF_COUNTRY_BF = mwrap_libharu_capture::value_HPDF_COUNTRY_BF;
inline constexpr auto HPDF_COUNTRY_BG = mwrap_libharu_capture::value_HPDF_COUNTRY_BG;
inline constexpr auto HPDF_COUNTRY_BH = mwrap_libharu_capture::value_HPDF_COUNTRY_BH;
inline constexpr auto HPDF_COUNTRY_BI = mwrap_libharu_capture::value_HPDF_COUNTRY_BI;
inline constexpr auto HPDF_COUNTRY_BJ = mwrap_libharu_capture::value_HPDF_COUNTRY_BJ;
inline constexpr auto HPDF_COUNTRY_BM = mwrap_libharu_capture::value_HPDF_COUNTRY_BM;
inline constexpr auto HPDF_COUNTRY_BN = mwrap_libharu_capture::value_HPDF_COUNTRY_BN;
inline constexpr auto HPDF_COUNTRY_BO = mwrap_libharu_capture::value_HPDF_COUNTRY_BO;
inline constexpr auto HPDF_COUNTRY_BR = mwrap_libharu_capture::value_HPDF_COUNTRY_BR;
inline constexpr auto HPDF_COUNTRY_BS = mwrap_libharu_capture::value_HPDF_COUNTRY_BS;
inline constexpr auto HPDF_COUNTRY_BT = mwrap_libharu_capture::value_HPDF_COUNTRY_BT;
inline constexpr auto HPDF_COUNTRY_BV = mwrap_libharu_capture::value_HPDF_COUNTRY_BV;
inline constexpr auto HPDF_COUNTRY_BW = mwrap_libharu_capture::value_HPDF_COUNTRY_BW;
inline constexpr auto HPDF_COUNTRY_BY = mwrap_libharu_capture::value_HPDF_COUNTRY_BY;
inline constexpr auto HPDF_COUNTRY_BZ = mwrap_libharu_capture::value_HPDF_COUNTRY_BZ;
inline constexpr auto HPDF_COUNTRY_CA = mwrap_libharu_capture::value_HPDF_COUNTRY_CA;
inline constexpr auto HPDF_COUNTRY_CC = mwrap_libharu_capture::value_HPDF_COUNTRY_CC;
inline constexpr auto HPDF_COUNTRY_CF = mwrap_libharu_capture::value_HPDF_COUNTRY_CF;
inline constexpr auto HPDF_COUNTRY_CG = mwrap_libharu_capture::value_HPDF_COUNTRY_CG;
inline constexpr auto HPDF_COUNTRY_CH = mwrap_libharu_capture::value_HPDF_COUNTRY_CH;
inline constexpr auto HPDF_COUNTRY_CI = mwrap_libharu_capture::value_HPDF_COUNTRY_CI;
inline constexpr auto HPDF_COUNTRY_CK = mwrap_libharu_capture::value_HPDF_COUNTRY_CK;
inline constexpr auto HPDF_COUNTRY_CL = mwrap_libharu_capture::value_HPDF_COUNTRY_CL;
inline constexpr auto HPDF_COUNTRY_CM = mwrap_libharu_capture::value_HPDF_COUNTRY_CM;
inline constexpr auto HPDF_COUNTRY_CN = mwrap_libharu_capture::value_HPDF_COUNTRY_CN;
inline constexpr auto HPDF_COUNTRY_CO = mwrap_libharu_capture::value_HPDF_COUNTRY_CO;
inline constexpr auto HPDF_COUNTRY_CR = mwrap_libharu_capture::value_HPDF_COUNTRY_CR;
inline constexpr auto HPDF_COUNTRY_CU = mwrap_libharu_capture::value_HPDF_COUNTRY_CU;
inline constexpr auto HPDF_COUNTRY_CV = mwrap_libharu_capture::value_HPDF_COUNTRY_CV;
inline constexpr auto HPDF_COUNTRY_CX = mwrap_libharu_capture::value_HPDF_COUNTRY_CX;
inline constexpr auto HPDF_COUNTRY_CY = mwrap_libharu_capture::value_HPDF_COUNTRY_CY;
inline constexpr auto HPDF_COUNTRY_CZ = mwrap_libharu_capture::value_HPDF_COUNTRY_CZ;
inline constexpr auto HPDF_COUNTRY_DE = mwrap_libharu_capture::value_HPDF_COUNTRY_DE;
inline constexpr auto HPDF_COUNTRY_DJ = mwrap_libharu_capture::value_HPDF_COUNTRY_DJ;
inline constexpr auto HPDF_COUNTRY_DK = mwrap_libharu_capture::value_HPDF_COUNTRY_DK;
inline constexpr auto HPDF_COUNTRY_DM = mwrap_libharu_capture::value_HPDF_COUNTRY_DM;
inline constexpr auto HPDF_COUNTRY_DO = mwrap_libharu_capture::value_HPDF_COUNTRY_DO;
inline constexpr auto HPDF_COUNTRY_DZ = mwrap_libharu_capture::value_HPDF_COUNTRY_DZ;
inline constexpr auto HPDF_COUNTRY_EC = mwrap_libharu_capture::value_HPDF_COUNTRY_EC;
inline constexpr auto HPDF_COUNTRY_EE = mwrap_libharu_capture::value_HPDF_COUNTRY_EE;
inline constexpr auto HPDF_COUNTRY_EG = mwrap_libharu_capture::value_HPDF_COUNTRY_EG;
inline constexpr auto HPDF_COUNTRY_EH = mwrap_libharu_capture::value_HPDF_COUNTRY_EH;
inline constexpr auto HPDF_COUNTRY_ER = mwrap_libharu_capture::value_HPDF_COUNTRY_ER;
inline constexpr auto HPDF_COUNTRY_ES = mwrap_libharu_capture::value_HPDF_COUNTRY_ES;
inline constexpr auto HPDF_COUNTRY_ET = mwrap_libharu_capture::value_HPDF_COUNTRY_ET;
inline constexpr auto HPDF_COUNTRY_FI = mwrap_libharu_capture::value_HPDF_COUNTRY_FI;
inline constexpr auto HPDF_COUNTRY_FJ = mwrap_libharu_capture::value_HPDF_COUNTRY_FJ;
inline constexpr auto HPDF_COUNTRY_FK = mwrap_libharu_capture::value_HPDF_COUNTRY_FK;
inline constexpr auto HPDF_COUNTRY_FM = mwrap_libharu_capture::value_HPDF_COUNTRY_FM;
inline constexpr auto HPDF_COUNTRY_FO = mwrap_libharu_capture::value_HPDF_COUNTRY_FO;
inline constexpr auto HPDF_COUNTRY_FR = mwrap_libharu_capture::value_HPDF_COUNTRY_FR;
inline constexpr auto HPDF_COUNTRY_FX = mwrap_libharu_capture::value_HPDF_COUNTRY_FX;
inline constexpr auto HPDF_COUNTRY_GA = mwrap_libharu_capture::value_HPDF_COUNTRY_GA;
inline constexpr auto HPDF_COUNTRY_GB = mwrap_libharu_capture::value_HPDF_COUNTRY_GB;
inline constexpr auto HPDF_COUNTRY_GD = mwrap_libharu_capture::value_HPDF_COUNTRY_GD;
inline constexpr auto HPDF_COUNTRY_GE = mwrap_libharu_capture::value_HPDF_COUNTRY_GE;
inline constexpr auto HPDF_COUNTRY_GF = mwrap_libharu_capture::value_HPDF_COUNTRY_GF;
inline constexpr auto HPDF_COUNTRY_GH = mwrap_libharu_capture::value_HPDF_COUNTRY_GH;
inline constexpr auto HPDF_COUNTRY_GI = mwrap_libharu_capture::value_HPDF_COUNTRY_GI;
inline constexpr auto HPDF_COUNTRY_GL = mwrap_libharu_capture::value_HPDF_COUNTRY_GL;
inline constexpr auto HPDF_COUNTRY_GM = mwrap_libharu_capture::value_HPDF_COUNTRY_GM;
inline constexpr auto HPDF_COUNTRY_GN = mwrap_libharu_capture::value_HPDF_COUNTRY_GN;
inline constexpr auto HPDF_COUNTRY_GP = mwrap_libharu_capture::value_HPDF_COUNTRY_GP;
inline constexpr auto HPDF_COUNTRY_GQ = mwrap_libharu_capture::value_HPDF_COUNTRY_GQ;
inline constexpr auto HPDF_COUNTRY_GR = mwrap_libharu_capture::value_HPDF_COUNTRY_GR;
inline constexpr auto HPDF_COUNTRY_GT = mwrap_libharu_capture::value_HPDF_COUNTRY_GT;
inline constexpr auto HPDF_COUNTRY_GU = mwrap_libharu_capture::value_HPDF_COUNTRY_GU;
inline constexpr auto HPDF_COUNTRY_GW = mwrap_libharu_capture::value_HPDF_COUNTRY_GW;
inline constexpr auto HPDF_COUNTRY_GY = mwrap_libharu_capture::value_HPDF_COUNTRY_GY;
inline constexpr auto HPDF_COUNTRY_HK = mwrap_libharu_capture::value_HPDF_COUNTRY_HK;
inline constexpr auto HPDF_COUNTRY_HM = mwrap_libharu_capture::value_HPDF_COUNTRY_HM;
inline constexpr auto HPDF_COUNTRY_HN = mwrap_libharu_capture::value_HPDF_COUNTRY_HN;
inline constexpr auto HPDF_COUNTRY_HR = mwrap_libharu_capture::value_HPDF_COUNTRY_HR;
inline constexpr auto HPDF_COUNTRY_HT = mwrap_libharu_capture::value_HPDF_COUNTRY_HT;
inline constexpr auto HPDF_COUNTRY_HU = mwrap_libharu_capture::value_HPDF_COUNTRY_HU;
inline constexpr auto HPDF_COUNTRY_ID = mwrap_libharu_capture::value_HPDF_COUNTRY_ID;
inline constexpr auto HPDF_COUNTRY_IE = mwrap_libharu_capture::value_HPDF_COUNTRY_IE;
inline constexpr auto HPDF_COUNTRY_IL = mwrap_libharu_capture::value_HPDF_COUNTRY_IL;
inline constexpr auto HPDF_COUNTRY_IN = mwrap_libharu_capture::value_HPDF_COUNTRY_IN;
inline constexpr auto HPDF_COUNTRY_IO = mwrap_libharu_capture::value_HPDF_COUNTRY_IO;
inline constexpr auto HPDF_COUNTRY_IQ = mwrap_libharu_capture::value_HPDF_COUNTRY_IQ;
inline constexpr auto HPDF_COUNTRY_IR = mwrap_libharu_capture::value_HPDF_COUNTRY_IR;
inline constexpr auto HPDF_COUNTRY_IS = mwrap_libharu_capture::value_HPDF_COUNTRY_IS;
inline constexpr auto HPDF_COUNTRY_IT = mwrap_libharu_capture::value_HPDF_COUNTRY_IT;
inline constexpr auto HPDF_COUNTRY_JM = mwrap_libharu_capture::value_HPDF_COUNTRY_JM;
inline constexpr auto HPDF_COUNTRY_JO = mwrap_libharu_capture::value_HPDF_COUNTRY_JO;
inline constexpr auto HPDF_COUNTRY_JP = mwrap_libharu_capture::value_HPDF_COUNTRY_JP;
inline constexpr auto HPDF_COUNTRY_KE = mwrap_libharu_capture::value_HPDF_COUNTRY_KE;
inline constexpr auto HPDF_COUNTRY_KG = mwrap_libharu_capture::value_HPDF_COUNTRY_KG;
inline constexpr auto HPDF_COUNTRY_KH = mwrap_libharu_capture::value_HPDF_COUNTRY_KH;
inline constexpr auto HPDF_COUNTRY_KI = mwrap_libharu_capture::value_HPDF_COUNTRY_KI;
inline constexpr auto HPDF_COUNTRY_KM = mwrap_libharu_capture::value_HPDF_COUNTRY_KM;
inline constexpr auto HPDF_COUNTRY_KN = mwrap_libharu_capture::value_HPDF_COUNTRY_KN;
inline constexpr auto HPDF_COUNTRY_KP = mwrap_libharu_capture::value_HPDF_COUNTRY_KP;
inline constexpr auto HPDF_COUNTRY_KR = mwrap_libharu_capture::value_HPDF_COUNTRY_KR;
inline constexpr auto HPDF_COUNTRY_KW = mwrap_libharu_capture::value_HPDF_COUNTRY_KW;
inline constexpr auto HPDF_COUNTRY_KY = mwrap_libharu_capture::value_HPDF_COUNTRY_KY;
inline constexpr auto HPDF_COUNTRY_KZ = mwrap_libharu_capture::value_HPDF_COUNTRY_KZ;
inline constexpr auto HPDF_COUNTRY_LA = mwrap_libharu_capture::value_HPDF_COUNTRY_LA;
inline constexpr auto HPDF_COUNTRY_LB = mwrap_libharu_capture::value_HPDF_COUNTRY_LB;
inline constexpr auto HPDF_COUNTRY_LC = mwrap_libharu_capture::value_HPDF_COUNTRY_LC;
inline constexpr auto HPDF_COUNTRY_LI = mwrap_libharu_capture::value_HPDF_COUNTRY_LI;
inline constexpr auto HPDF_COUNTRY_LK = mwrap_libharu_capture::value_HPDF_COUNTRY_LK;
inline constexpr auto HPDF_COUNTRY_LR = mwrap_libharu_capture::value_HPDF_COUNTRY_LR;
inline constexpr auto HPDF_COUNTRY_LS = mwrap_libharu_capture::value_HPDF_COUNTRY_LS;
inline constexpr auto HPDF_COUNTRY_LT = mwrap_libharu_capture::value_HPDF_COUNTRY_LT;
inline constexpr auto HPDF_COUNTRY_LU = mwrap_libharu_capture::value_HPDF_COUNTRY_LU;
inline constexpr auto HPDF_COUNTRY_LV = mwrap_libharu_capture::value_HPDF_COUNTRY_LV;
inline constexpr auto HPDF_COUNTRY_LY = mwrap_libharu_capture::value_HPDF_COUNTRY_LY;
inline constexpr auto HPDF_COUNTRY_MA = mwrap_libharu_capture::value_HPDF_COUNTRY_MA;
inline constexpr auto HPDF_COUNTRY_MC = mwrap_libharu_capture::value_HPDF_COUNTRY_MC;
inline constexpr auto HPDF_COUNTRY_MD = mwrap_libharu_capture::value_HPDF_COUNTRY_MD;
inline constexpr auto HPDF_COUNTRY_MG = mwrap_libharu_capture::value_HPDF_COUNTRY_MG;
inline constexpr auto HPDF_COUNTRY_MH = mwrap_libharu_capture::value_HPDF_COUNTRY_MH;
inline constexpr auto HPDF_COUNTRY_MK = mwrap_libharu_capture::value_HPDF_COUNTRY_MK;
inline constexpr auto HPDF_COUNTRY_ML = mwrap_libharu_capture::value_HPDF_COUNTRY_ML;
inline constexpr auto HPDF_COUNTRY_MM = mwrap_libharu_capture::value_HPDF_COUNTRY_MM;
inline constexpr auto HPDF_COUNTRY_MN = mwrap_libharu_capture::value_HPDF_COUNTRY_MN;
inline constexpr auto HPDF_COUNTRY_MO = mwrap_libharu_capture::value_HPDF_COUNTRY_MO;
inline constexpr auto HPDF_COUNTRY_MP = mwrap_libharu_capture::value_HPDF_COUNTRY_MP;
inline constexpr auto HPDF_COUNTRY_MQ = mwrap_libharu_capture::value_HPDF_COUNTRY_MQ;
inline constexpr auto HPDF_COUNTRY_MR = mwrap_libharu_capture::value_HPDF_COUNTRY_MR;
inline constexpr auto HPDF_COUNTRY_MS = mwrap_libharu_capture::value_HPDF_COUNTRY_MS;
inline constexpr auto HPDF_COUNTRY_MT = mwrap_libharu_capture::value_HPDF_COUNTRY_MT;
inline constexpr auto HPDF_COUNTRY_MU = mwrap_libharu_capture::value_HPDF_COUNTRY_MU;
inline constexpr auto HPDF_COUNTRY_MV = mwrap_libharu_capture::value_HPDF_COUNTRY_MV;
inline constexpr auto HPDF_COUNTRY_MW = mwrap_libharu_capture::value_HPDF_COUNTRY_MW;
inline constexpr auto HPDF_COUNTRY_MX = mwrap_libharu_capture::value_HPDF_COUNTRY_MX;
inline constexpr auto HPDF_COUNTRY_MY = mwrap_libharu_capture::value_HPDF_COUNTRY_MY;
inline constexpr auto HPDF_COUNTRY_MZ = mwrap_libharu_capture::value_HPDF_COUNTRY_MZ;
inline constexpr auto HPDF_COUNTRY_NA = mwrap_libharu_capture::value_HPDF_COUNTRY_NA;
inline constexpr auto HPDF_COUNTRY_NC = mwrap_libharu_capture::value_HPDF_COUNTRY_NC;
inline constexpr auto HPDF_COUNTRY_NE = mwrap_libharu_capture::value_HPDF_COUNTRY_NE;
inline constexpr auto HPDF_COUNTRY_NF = mwrap_libharu_capture::value_HPDF_COUNTRY_NF;
inline constexpr auto HPDF_COUNTRY_NG = mwrap_libharu_capture::value_HPDF_COUNTRY_NG;
inline constexpr auto HPDF_COUNTRY_NI = mwrap_libharu_capture::value_HPDF_COUNTRY_NI;
inline constexpr auto HPDF_COUNTRY_NL = mwrap_libharu_capture::value_HPDF_COUNTRY_NL;
inline constexpr auto HPDF_COUNTRY_NO = mwrap_libharu_capture::value_HPDF_COUNTRY_NO;
inline constexpr auto HPDF_COUNTRY_NP = mwrap_libharu_capture::value_HPDF_COUNTRY_NP;
inline constexpr auto HPDF_COUNTRY_NR = mwrap_libharu_capture::value_HPDF_COUNTRY_NR;
inline constexpr auto HPDF_COUNTRY_NU = mwrap_libharu_capture::value_HPDF_COUNTRY_NU;
inline constexpr auto HPDF_COUNTRY_NZ = mwrap_libharu_capture::value_HPDF_COUNTRY_NZ;
inline constexpr auto HPDF_COUNTRY_OM = mwrap_libharu_capture::value_HPDF_COUNTRY_OM;
inline constexpr auto HPDF_COUNTRY_PA = mwrap_libharu_capture::value_HPDF_COUNTRY_PA;
inline constexpr auto HPDF_COUNTRY_PE = mwrap_libharu_capture::value_HPDF_COUNTRY_PE;
inline constexpr auto HPDF_COUNTRY_PF = mwrap_libharu_capture::value_HPDF_COUNTRY_PF;
inline constexpr auto HPDF_COUNTRY_PG = mwrap_libharu_capture::value_HPDF_COUNTRY_PG;
inline constexpr auto HPDF_COUNTRY_PH = mwrap_libharu_capture::value_HPDF_COUNTRY_PH;
inline constexpr auto HPDF_COUNTRY_PK = mwrap_libharu_capture::value_HPDF_COUNTRY_PK;
inline constexpr auto HPDF_COUNTRY_PL = mwrap_libharu_capture::value_HPDF_COUNTRY_PL;
inline constexpr auto HPDF_COUNTRY_PM = mwrap_libharu_capture::value_HPDF_COUNTRY_PM;
inline constexpr auto HPDF_COUNTRY_PN = mwrap_libharu_capture::value_HPDF_COUNTRY_PN;
inline constexpr auto HPDF_COUNTRY_PR = mwrap_libharu_capture::value_HPDF_COUNTRY_PR;
inline constexpr auto HPDF_COUNTRY_PT = mwrap_libharu_capture::value_HPDF_COUNTRY_PT;
inline constexpr auto HPDF_COUNTRY_PW = mwrap_libharu_capture::value_HPDF_COUNTRY_PW;
inline constexpr auto HPDF_COUNTRY_PY = mwrap_libharu_capture::value_HPDF_COUNTRY_PY;
inline constexpr auto HPDF_COUNTRY_QA = mwrap_libharu_capture::value_HPDF_COUNTRY_QA;
inline constexpr auto HPDF_COUNTRY_RE = mwrap_libharu_capture::value_HPDF_COUNTRY_RE;
inline constexpr auto HPDF_COUNTRY_RO = mwrap_libharu_capture::value_HPDF_COUNTRY_RO;
inline constexpr auto HPDF_COUNTRY_RU = mwrap_libharu_capture::value_HPDF_COUNTRY_RU;
inline constexpr auto HPDF_COUNTRY_RW = mwrap_libharu_capture::value_HPDF_COUNTRY_RW;
inline constexpr auto HPDF_COUNTRY_SA = mwrap_libharu_capture::value_HPDF_COUNTRY_SA;
inline constexpr auto HPDF_COUNTRY_SB = mwrap_libharu_capture::value_HPDF_COUNTRY_SB;
inline constexpr auto HPDF_COUNTRY_SC = mwrap_libharu_capture::value_HPDF_COUNTRY_SC;
inline constexpr auto HPDF_COUNTRY_SD = mwrap_libharu_capture::value_HPDF_COUNTRY_SD;
inline constexpr auto HPDF_COUNTRY_SE = mwrap_libharu_capture::value_HPDF_COUNTRY_SE;
inline constexpr auto HPDF_COUNTRY_SG = mwrap_libharu_capture::value_HPDF_COUNTRY_SG;
inline constexpr auto HPDF_COUNTRY_SH = mwrap_libharu_capture::value_HPDF_COUNTRY_SH;
inline constexpr auto HPDF_COUNTRY_SI = mwrap_libharu_capture::value_HPDF_COUNTRY_SI;
inline constexpr auto HPDF_COUNTRY_SJ = mwrap_libharu_capture::value_HPDF_COUNTRY_SJ;
inline constexpr auto HPDF_COUNTRY_SK = mwrap_libharu_capture::value_HPDF_COUNTRY_SK;
inline constexpr auto HPDF_COUNTRY_SL = mwrap_libharu_capture::value_HPDF_COUNTRY_SL;
inline constexpr auto HPDF_COUNTRY_SM = mwrap_libharu_capture::value_HPDF_COUNTRY_SM;
inline constexpr auto HPDF_COUNTRY_SN = mwrap_libharu_capture::value_HPDF_COUNTRY_SN;
inline constexpr auto HPDF_COUNTRY_SO = mwrap_libharu_capture::value_HPDF_COUNTRY_SO;
inline constexpr auto HPDF_COUNTRY_SR = mwrap_libharu_capture::value_HPDF_COUNTRY_SR;
inline constexpr auto HPDF_COUNTRY_ST = mwrap_libharu_capture::value_HPDF_COUNTRY_ST;
inline constexpr auto HPDF_COUNTRY_SV = mwrap_libharu_capture::value_HPDF_COUNTRY_SV;
inline constexpr auto HPDF_COUNTRY_SY = mwrap_libharu_capture::value_HPDF_COUNTRY_SY;
inline constexpr auto HPDF_COUNTRY_SZ = mwrap_libharu_capture::value_HPDF_COUNTRY_SZ;
inline constexpr auto HPDF_COUNTRY_TC = mwrap_libharu_capture::value_HPDF_COUNTRY_TC;
inline constexpr auto HPDF_COUNTRY_TD = mwrap_libharu_capture::value_HPDF_COUNTRY_TD;
inline constexpr auto HPDF_COUNTRY_TF = mwrap_libharu_capture::value_HPDF_COUNTRY_TF;
inline constexpr auto HPDF_COUNTRY_TG = mwrap_libharu_capture::value_HPDF_COUNTRY_TG;
inline constexpr auto HPDF_COUNTRY_TH = mwrap_libharu_capture::value_HPDF_COUNTRY_TH;
inline constexpr auto HPDF_COUNTRY_TJ = mwrap_libharu_capture::value_HPDF_COUNTRY_TJ;
inline constexpr auto HPDF_COUNTRY_TK = mwrap_libharu_capture::value_HPDF_COUNTRY_TK;
inline constexpr auto HPDF_COUNTRY_TM = mwrap_libharu_capture::value_HPDF_COUNTRY_TM;
inline constexpr auto HPDF_COUNTRY_TN = mwrap_libharu_capture::value_HPDF_COUNTRY_TN;
inline constexpr auto HPDF_COUNTRY_TO = mwrap_libharu_capture::value_HPDF_COUNTRY_TO;
inline constexpr auto HPDF_COUNTRY_TP = mwrap_libharu_capture::value_HPDF_COUNTRY_TP;
inline constexpr auto HPDF_COUNTRY_TR = mwrap_libharu_capture::value_HPDF_COUNTRY_TR;
inline constexpr auto HPDF_COUNTRY_TT = mwrap_libharu_capture::value_HPDF_COUNTRY_TT;
inline constexpr auto HPDF_COUNTRY_TV = mwrap_libharu_capture::value_HPDF_COUNTRY_TV;
inline constexpr auto HPDF_COUNTRY_TW = mwrap_libharu_capture::value_HPDF_COUNTRY_TW;
inline constexpr auto HPDF_COUNTRY_TZ = mwrap_libharu_capture::value_HPDF_COUNTRY_TZ;
inline constexpr auto HPDF_COUNTRY_UA = mwrap_libharu_capture::value_HPDF_COUNTRY_UA;
inline constexpr auto HPDF_COUNTRY_UG = mwrap_libharu_capture::value_HPDF_COUNTRY_UG;
inline constexpr auto HPDF_COUNTRY_UM = mwrap_libharu_capture::value_HPDF_COUNTRY_UM;
inline constexpr auto HPDF_COUNTRY_US = mwrap_libharu_capture::value_HPDF_COUNTRY_US;
inline constexpr auto HPDF_COUNTRY_UY = mwrap_libharu_capture::value_HPDF_COUNTRY_UY;
inline constexpr auto HPDF_COUNTRY_UZ = mwrap_libharu_capture::value_HPDF_COUNTRY_UZ;
inline constexpr auto HPDF_COUNTRY_VA = mwrap_libharu_capture::value_HPDF_COUNTRY_VA;
inline constexpr auto HPDF_COUNTRY_VC = mwrap_libharu_capture::value_HPDF_COUNTRY_VC;
inline constexpr auto HPDF_COUNTRY_VE = mwrap_libharu_capture::value_HPDF_COUNTRY_VE;
inline constexpr auto HPDF_COUNTRY_VG = mwrap_libharu_capture::value_HPDF_COUNTRY_VG;
inline constexpr auto HPDF_COUNTRY_VI = mwrap_libharu_capture::value_HPDF_COUNTRY_VI;
inline constexpr auto HPDF_COUNTRY_VN = mwrap_libharu_capture::value_HPDF_COUNTRY_VN;
inline constexpr auto HPDF_COUNTRY_VU = mwrap_libharu_capture::value_HPDF_COUNTRY_VU;
inline constexpr auto HPDF_COUNTRY_WF = mwrap_libharu_capture::value_HPDF_COUNTRY_WF;
inline constexpr auto HPDF_COUNTRY_WS = mwrap_libharu_capture::value_HPDF_COUNTRY_WS;
inline constexpr auto HPDF_COUNTRY_YE = mwrap_libharu_capture::value_HPDF_COUNTRY_YE;
inline constexpr auto HPDF_COUNTRY_YT = mwrap_libharu_capture::value_HPDF_COUNTRY_YT;
inline constexpr auto HPDF_COUNTRY_YU = mwrap_libharu_capture::value_HPDF_COUNTRY_YU;
inline constexpr auto HPDF_COUNTRY_ZA = mwrap_libharu_capture::value_HPDF_COUNTRY_ZA;
inline constexpr auto HPDF_COUNTRY_ZM = mwrap_libharu_capture::value_HPDF_COUNTRY_ZM;
inline constexpr auto HPDF_COUNTRY_ZR = mwrap_libharu_capture::value_HPDF_COUNTRY_ZR;
inline constexpr auto HPDF_COUNTRY_ZW = mwrap_libharu_capture::value_HPDF_COUNTRY_ZW;
inline constexpr auto HPDF_DATE_TIME_STR_LEN = mwrap_libharu_capture::value_HPDF_DATE_TIME_STR_LEN;
inline constexpr auto HPDF_DEF_CHARSPACE = mwrap_libharu_capture::value_HPDF_DEF_CHARSPACE;
inline constexpr auto HPDF_DEF_FLATNESS = mwrap_libharu_capture::value_HPDF_DEF_FLATNESS;
inline constexpr auto HPDF_DEF_FONT = mwrap_libharu_capture::value_HPDF_DEF_FONT;
inline constexpr auto HPDF_DEF_FONTSIZE = mwrap_libharu_capture::value_HPDF_DEF_FONTSIZE;
inline constexpr auto HPDF_DEF_HSCALING = mwrap_libharu_capture::value_HPDF_DEF_HSCALING;
inline constexpr auto HPDF_DEF_LEADING = mwrap_libharu_capture::value_HPDF_DEF_LEADING;
inline constexpr auto HPDF_DEF_LINECAP = mwrap_libharu_capture::value_HPDF_DEF_LINECAP;
inline constexpr auto HPDF_DEF_LINEJOIN = mwrap_libharu_capture::value_HPDF_DEF_LINEJOIN;
inline constexpr auto HPDF_DEF_LINEWIDTH = mwrap_libharu_capture::value_HPDF_DEF_LINEWIDTH;
inline constexpr auto HPDF_DEF_MITERLIMIT = mwrap_libharu_capture::value_HPDF_DEF_MITERLIMIT;
inline constexpr auto HPDF_DEF_PAGE_HEIGHT = mwrap_libharu_capture::value_HPDF_DEF_PAGE_HEIGHT;
inline constexpr auto HPDF_DEF_PAGE_LAYOUT = mwrap_libharu_capture::value_HPDF_DEF_PAGE_LAYOUT;
inline constexpr auto HPDF_DEF_PAGE_MODE = mwrap_libharu_capture::value_HPDF_DEF_PAGE_MODE;
inline constexpr auto HPDF_DEF_PAGE_NUM = mwrap_libharu_capture::value_HPDF_DEF_PAGE_NUM;
inline constexpr auto HPDF_DEF_PAGE_WIDTH = mwrap_libharu_capture::value_HPDF_DEF_PAGE_WIDTH;
inline constexpr auto HPDF_DEF_RAISE = mwrap_libharu_capture::value_HPDF_DEF_RAISE;
inline constexpr auto HPDF_DEF_RENDERING_MODE = mwrap_libharu_capture::value_HPDF_DEF_RENDERING_MODE;
inline constexpr auto HPDF_DEF_RISE = mwrap_libharu_capture::value_HPDF_DEF_RISE;
inline constexpr auto HPDF_DEF_WORDSPACE = mwrap_libharu_capture::value_HPDF_DEF_WORDSPACE;
inline constexpr auto HPDF_DICT_COUNT_ERR = mwrap_libharu_capture::value_HPDF_DICT_COUNT_ERR;
inline constexpr auto HPDF_DICT_ITEM_NOT_FOUND = mwrap_libharu_capture::value_HPDF_DICT_ITEM_NOT_FOUND;
inline constexpr auto HPDF_DICT_ITEM_UNEXPECTED_TYPE = mwrap_libharu_capture::value_HPDF_DICT_ITEM_UNEXPECTED_TYPE;
inline constexpr auto HPDF_DICT_STREAM_LENGTH_NOT_FOUND = mwrap_libharu_capture::value_HPDF_DICT_STREAM_LENGTH_NOT_FOUND;
inline constexpr auto HPDF_DOC_ENCRYPTDICT_NOT_FOUND = mwrap_libharu_capture::value_HPDF_DOC_ENCRYPTDICT_NOT_FOUND;
inline constexpr auto HPDF_DOC_INVALID_OBJECT = mwrap_libharu_capture::value_HPDF_DOC_INVALID_OBJECT;
inline constexpr auto HPDF_DUPLICATE_REGISTRATION = mwrap_libharu_capture::value_HPDF_DUPLICATE_REGISTRATION;
inline constexpr auto HPDF_ENABLE_COPY = mwrap_libharu_capture::value_HPDF_ENABLE_COPY;
inline constexpr auto HPDF_ENABLE_EDIT = mwrap_libharu_capture::value_HPDF_ENABLE_EDIT;
inline constexpr auto HPDF_ENABLE_EDIT_ALL = mwrap_libharu_capture::value_HPDF_ENABLE_EDIT_ALL;
inline constexpr auto HPDF_ENABLE_PRINT = mwrap_libharu_capture::value_HPDF_ENABLE_PRINT;
inline constexpr auto HPDF_ENABLE_READ = mwrap_libharu_capture::value_HPDF_ENABLE_READ;
inline constexpr auto HPDF_ENCRYPT_INVALID_PASSWORD = mwrap_libharu_capture::value_HPDF_ENCRYPT_INVALID_PASSWORD;
inline constexpr auto HPDF_ERR_UNKNOWN_CLASS = mwrap_libharu_capture::value_HPDF_ERR_UNKNOWN_CLASS;
inline constexpr auto HPDF_EXCEED_GSTATE_LIMIT = mwrap_libharu_capture::value_HPDF_EXCEED_GSTATE_LIMIT;
inline constexpr auto HPDF_EXCEED_JWW_CODE_NUM_LIMIT = mwrap_libharu_capture::value_HPDF_EXCEED_JWW_CODE_NUM_LIMIT;
inline constexpr auto HPDF_EXTRA_VERSION = mwrap_libharu_capture::value_HPDF_EXTRA_VERSION;
inline constexpr auto HPDF_EXT_GSTATE_OUT_OF_RANGE = mwrap_libharu_capture::value_HPDF_EXT_GSTATE_OUT_OF_RANGE;
inline constexpr auto HPDF_EXT_GSTATE_READ_ONLY = mwrap_libharu_capture::value_HPDF_EXT_GSTATE_READ_ONLY;
inline constexpr auto HPDF_FAILD_TO_ALLOC_MEM = mwrap_libharu_capture::value_HPDF_FAILD_TO_ALLOC_MEM;
inline constexpr auto HPDF_FAILED_TO_ALLOC_MEM = mwrap_libharu_capture::value_HPDF_FAILED_TO_ALLOC_MEM;
inline constexpr auto HPDF_FALSE = mwrap_libharu_capture::value_HPDF_FALSE;
inline constexpr auto HPDF_FILE_IO_ERROR = mwrap_libharu_capture::value_HPDF_FILE_IO_ERROR;
inline constexpr auto HPDF_FILE_OPEN_ERROR = mwrap_libharu_capture::value_HPDF_FILE_OPEN_ERROR;
inline constexpr auto HPDF_FIT_WINDOW = mwrap_libharu_capture::value_HPDF_FIT_WINDOW;
inline constexpr auto HPDF_FONT_EXISTS = mwrap_libharu_capture::value_HPDF_FONT_EXISTS;
inline constexpr auto HPDF_FONT_INVALID_WIDTHS_TABLE = mwrap_libharu_capture::value_HPDF_FONT_INVALID_WIDTHS_TABLE;
inline constexpr auto HPDF_GEN_NO_LEN = mwrap_libharu_capture::value_HPDF_GEN_NO_LEN;
inline constexpr auto HPDF_GMODE_CLIPPING_PATH = mwrap_libharu_capture::value_HPDF_GMODE_CLIPPING_PATH;
inline constexpr auto HPDF_GMODE_EXTERNAL_OBJECT = mwrap_libharu_capture::value_HPDF_GMODE_EXTERNAL_OBJECT;
inline constexpr auto HPDF_GMODE_INLINE_IMAGE = mwrap_libharu_capture::value_HPDF_GMODE_INLINE_IMAGE;
inline constexpr auto HPDF_GMODE_PAGE_DESCRIPTION = mwrap_libharu_capture::value_HPDF_GMODE_PAGE_DESCRIPTION;
inline constexpr auto HPDF_GMODE_PATH_OBJECT = mwrap_libharu_capture::value_HPDF_GMODE_PATH_OBJECT;
inline constexpr auto HPDF_GMODE_SHADING = mwrap_libharu_capture::value_HPDF_GMODE_SHADING;
inline constexpr auto HPDF_GMODE_TEXT_OBJECT = mwrap_libharu_capture::value_HPDF_GMODE_TEXT_OBJECT;
inline constexpr auto HPDF_HIDE_MENUBAR = mwrap_libharu_capture::value_HPDF_HIDE_MENUBAR;
inline constexpr auto HPDF_HIDE_TOOLBAR = mwrap_libharu_capture::value_HPDF_HIDE_TOOLBAR;
inline constexpr auto HPDF_HIDE_WINDOW_UI = mwrap_libharu_capture::value_HPDF_HIDE_WINDOW_UI;
inline constexpr auto HPDF_INT_LEN = mwrap_libharu_capture::value_HPDF_INT_LEN;
inline constexpr auto HPDF_INVALID_AFM_HEADER = mwrap_libharu_capture::value_HPDF_INVALID_AFM_HEADER;
inline constexpr auto HPDF_INVALID_ANNOTATION = mwrap_libharu_capture::value_HPDF_INVALID_ANNOTATION;
inline constexpr auto HPDF_INVALID_BIT_PER_COMPONENT = mwrap_libharu_capture::value_HPDF_INVALID_BIT_PER_COMPONENT;
inline constexpr auto HPDF_INVALID_CHAR_MATRICS_DATA = mwrap_libharu_capture::value_HPDF_INVALID_CHAR_MATRICS_DATA;
inline constexpr auto HPDF_INVALID_COLOR_SPACE = mwrap_libharu_capture::value_HPDF_INVALID_COLOR_SPACE;
inline constexpr auto HPDF_INVALID_COMPRESSION_MODE = mwrap_libharu_capture::value_HPDF_INVALID_COMPRESSION_MODE;
inline constexpr auto HPDF_INVALID_DATE_TIME = mwrap_libharu_capture::value_HPDF_INVALID_DATE_TIME;
inline constexpr auto HPDF_INVALID_DESTINATION = mwrap_libharu_capture::value_HPDF_INVALID_DESTINATION;
inline constexpr auto HPDF_INVALID_DOCUMENT = mwrap_libharu_capture::value_HPDF_INVALID_DOCUMENT;
inline constexpr auto HPDF_INVALID_DOCUMENT_STATE = mwrap_libharu_capture::value_HPDF_INVALID_DOCUMENT_STATE;
inline constexpr auto HPDF_INVALID_ENCODER = mwrap_libharu_capture::value_HPDF_INVALID_ENCODER;
inline constexpr auto HPDF_INVALID_ENCODER_TYPE = mwrap_libharu_capture::value_HPDF_INVALID_ENCODER_TYPE;
inline constexpr auto HPDF_INVALID_ENCODING_NAME = mwrap_libharu_capture::value_HPDF_INVALID_ENCODING_NAME;
inline constexpr auto HPDF_INVALID_ENCRYPT_KEY_LEN = mwrap_libharu_capture::value_HPDF_INVALID_ENCRYPT_KEY_LEN;
inline constexpr auto HPDF_INVALID_EXT_GSTATE = mwrap_libharu_capture::value_HPDF_INVALID_EXT_GSTATE;
inline constexpr auto HPDF_INVALID_FONT = mwrap_libharu_capture::value_HPDF_INVALID_FONT;
inline constexpr auto HPDF_INVALID_FONTDEF_DATA = mwrap_libharu_capture::value_HPDF_INVALID_FONTDEF_DATA;
inline constexpr auto HPDF_INVALID_FONTDEF_TYPE = mwrap_libharu_capture::value_HPDF_INVALID_FONTDEF_TYPE;
inline constexpr auto HPDF_INVALID_FONT_NAME = mwrap_libharu_capture::value_HPDF_INVALID_FONT_NAME;
inline constexpr auto HPDF_INVALID_ICC_COMPONENT_NUM = mwrap_libharu_capture::value_HPDF_INVALID_ICC_COMPONENT_NUM;
inline constexpr auto HPDF_INVALID_IMAGE = mwrap_libharu_capture::value_HPDF_INVALID_IMAGE;
inline constexpr auto HPDF_INVALID_JPEG_DATA = mwrap_libharu_capture::value_HPDF_INVALID_JPEG_DATA;
inline constexpr auto HPDF_INVALID_N_DATA = mwrap_libharu_capture::value_HPDF_INVALID_N_DATA;
inline constexpr auto HPDF_INVALID_OBJECT = mwrap_libharu_capture::value_HPDF_INVALID_OBJECT;
inline constexpr auto HPDF_INVALID_OBJ_ID = mwrap_libharu_capture::value_HPDF_INVALID_OBJ_ID;
inline constexpr auto HPDF_INVALID_OPERATION = mwrap_libharu_capture::value_HPDF_INVALID_OPERATION;
inline constexpr auto HPDF_INVALID_OUTLINE = mwrap_libharu_capture::value_HPDF_INVALID_OUTLINE;
inline constexpr auto HPDF_INVALID_PAGE = mwrap_libharu_capture::value_HPDF_INVALID_PAGE;
inline constexpr auto HPDF_INVALID_PAGES = mwrap_libharu_capture::value_HPDF_INVALID_PAGES;
inline constexpr auto HPDF_INVALID_PAGE_INDEX = mwrap_libharu_capture::value_HPDF_INVALID_PAGE_INDEX;
inline constexpr auto HPDF_INVALID_PAGE_SLIDESHOW_TYPE = mwrap_libharu_capture::value_HPDF_INVALID_PAGE_SLIDESHOW_TYPE;
inline constexpr auto HPDF_INVALID_PARAMETER = mwrap_libharu_capture::value_HPDF_INVALID_PARAMETER;
inline constexpr auto HPDF_INVALID_PNG_IMAGE = mwrap_libharu_capture::value_HPDF_INVALID_PNG_IMAGE;
inline constexpr auto HPDF_INVALID_SHADING_TYPE = mwrap_libharu_capture::value_HPDF_INVALID_SHADING_TYPE;
inline constexpr auto HPDF_INVALID_STREAM = mwrap_libharu_capture::value_HPDF_INVALID_STREAM;
inline constexpr auto HPDF_INVALID_TTC_FILE = mwrap_libharu_capture::value_HPDF_INVALID_TTC_FILE;
inline constexpr auto HPDF_INVALID_TTC_INDEX = mwrap_libharu_capture::value_HPDF_INVALID_TTC_INDEX;
inline constexpr auto HPDF_INVALID_U3D_DATA = mwrap_libharu_capture::value_HPDF_INVALID_U3D_DATA;
inline constexpr auto HPDF_INVALID_URI = mwrap_libharu_capture::value_HPDF_INVALID_URI;
inline constexpr auto HPDF_INVALID_WX_DATA = mwrap_libharu_capture::value_HPDF_INVALID_WX_DATA;
inline constexpr auto HPDF_ITEM_NOT_FOUND = mwrap_libharu_capture::value_HPDF_ITEM_NOT_FOUND;
inline constexpr auto HPDF_LANG_AA = mwrap_libharu_capture::value_HPDF_LANG_AA;
inline constexpr auto HPDF_LANG_AB = mwrap_libharu_capture::value_HPDF_LANG_AB;
inline constexpr auto HPDF_LANG_AF = mwrap_libharu_capture::value_HPDF_LANG_AF;
inline constexpr auto HPDF_LANG_AM = mwrap_libharu_capture::value_HPDF_LANG_AM;
inline constexpr auto HPDF_LANG_AR = mwrap_libharu_capture::value_HPDF_LANG_AR;
inline constexpr auto HPDF_LANG_AS = mwrap_libharu_capture::value_HPDF_LANG_AS;
inline constexpr auto HPDF_LANG_AY = mwrap_libharu_capture::value_HPDF_LANG_AY;
inline constexpr auto HPDF_LANG_AZ = mwrap_libharu_capture::value_HPDF_LANG_AZ;
inline constexpr auto HPDF_LANG_BA = mwrap_libharu_capture::value_HPDF_LANG_BA;
inline constexpr auto HPDF_LANG_BE = mwrap_libharu_capture::value_HPDF_LANG_BE;
inline constexpr auto HPDF_LANG_BG = mwrap_libharu_capture::value_HPDF_LANG_BG;
inline constexpr auto HPDF_LANG_BH = mwrap_libharu_capture::value_HPDF_LANG_BH;
inline constexpr auto HPDF_LANG_BI = mwrap_libharu_capture::value_HPDF_LANG_BI;
inline constexpr auto HPDF_LANG_BN = mwrap_libharu_capture::value_HPDF_LANG_BN;
inline constexpr auto HPDF_LANG_BO = mwrap_libharu_capture::value_HPDF_LANG_BO;
inline constexpr auto HPDF_LANG_BR = mwrap_libharu_capture::value_HPDF_LANG_BR;
inline constexpr auto HPDF_LANG_CA = mwrap_libharu_capture::value_HPDF_LANG_CA;
inline constexpr auto HPDF_LANG_CO = mwrap_libharu_capture::value_HPDF_LANG_CO;
inline constexpr auto HPDF_LANG_CS = mwrap_libharu_capture::value_HPDF_LANG_CS;
inline constexpr auto HPDF_LANG_CY = mwrap_libharu_capture::value_HPDF_LANG_CY;
inline constexpr auto HPDF_LANG_DA = mwrap_libharu_capture::value_HPDF_LANG_DA;
inline constexpr auto HPDF_LANG_DE = mwrap_libharu_capture::value_HPDF_LANG_DE;
inline constexpr auto HPDF_LANG_DZ = mwrap_libharu_capture::value_HPDF_LANG_DZ;
inline constexpr auto HPDF_LANG_EL = mwrap_libharu_capture::value_HPDF_LANG_EL;
inline constexpr auto HPDF_LANG_EN = mwrap_libharu_capture::value_HPDF_LANG_EN;
inline constexpr auto HPDF_LANG_EO = mwrap_libharu_capture::value_HPDF_LANG_EO;
inline constexpr auto HPDF_LANG_ES = mwrap_libharu_capture::value_HPDF_LANG_ES;
inline constexpr auto HPDF_LANG_ET = mwrap_libharu_capture::value_HPDF_LANG_ET;
inline constexpr auto HPDF_LANG_EU = mwrap_libharu_capture::value_HPDF_LANG_EU;
inline constexpr auto HPDF_LANG_FA = mwrap_libharu_capture::value_HPDF_LANG_FA;
inline constexpr auto HPDF_LANG_FI = mwrap_libharu_capture::value_HPDF_LANG_FI;
inline constexpr auto HPDF_LANG_FJ = mwrap_libharu_capture::value_HPDF_LANG_FJ;
inline constexpr auto HPDF_LANG_FO = mwrap_libharu_capture::value_HPDF_LANG_FO;
inline constexpr auto HPDF_LANG_FR = mwrap_libharu_capture::value_HPDF_LANG_FR;
inline constexpr auto HPDF_LANG_FY = mwrap_libharu_capture::value_HPDF_LANG_FY;
inline constexpr auto HPDF_LANG_GA = mwrap_libharu_capture::value_HPDF_LANG_GA;
inline constexpr auto HPDF_LANG_GD = mwrap_libharu_capture::value_HPDF_LANG_GD;
inline constexpr auto HPDF_LANG_GL = mwrap_libharu_capture::value_HPDF_LANG_GL;
inline constexpr auto HPDF_LANG_GN = mwrap_libharu_capture::value_HPDF_LANG_GN;
inline constexpr auto HPDF_LANG_GU = mwrap_libharu_capture::value_HPDF_LANG_GU;
inline constexpr auto HPDF_LANG_HA = mwrap_libharu_capture::value_HPDF_LANG_HA;
inline constexpr auto HPDF_LANG_HI = mwrap_libharu_capture::value_HPDF_LANG_HI;
inline constexpr auto HPDF_LANG_HR = mwrap_libharu_capture::value_HPDF_LANG_HR;
inline constexpr auto HPDF_LANG_HU = mwrap_libharu_capture::value_HPDF_LANG_HU;
inline constexpr auto HPDF_LANG_HY = mwrap_libharu_capture::value_HPDF_LANG_HY;
inline constexpr auto HPDF_LANG_IA = mwrap_libharu_capture::value_HPDF_LANG_IA;
inline constexpr auto HPDF_LANG_IE = mwrap_libharu_capture::value_HPDF_LANG_IE;
inline constexpr auto HPDF_LANG_IK = mwrap_libharu_capture::value_HPDF_LANG_IK;
inline constexpr auto HPDF_LANG_IN = mwrap_libharu_capture::value_HPDF_LANG_IN;
inline constexpr auto HPDF_LANG_IS = mwrap_libharu_capture::value_HPDF_LANG_IS;
inline constexpr auto HPDF_LANG_IT = mwrap_libharu_capture::value_HPDF_LANG_IT;
inline constexpr auto HPDF_LANG_IW = mwrap_libharu_capture::value_HPDF_LANG_IW;
inline constexpr auto HPDF_LANG_JA = mwrap_libharu_capture::value_HPDF_LANG_JA;
inline constexpr auto HPDF_LANG_JI = mwrap_libharu_capture::value_HPDF_LANG_JI;
inline constexpr auto HPDF_LANG_JW = mwrap_libharu_capture::value_HPDF_LANG_JW;
inline constexpr auto HPDF_LANG_KA = mwrap_libharu_capture::value_HPDF_LANG_KA;
inline constexpr auto HPDF_LANG_KK = mwrap_libharu_capture::value_HPDF_LANG_KK;
inline constexpr auto HPDF_LANG_KL = mwrap_libharu_capture::value_HPDF_LANG_KL;
inline constexpr auto HPDF_LANG_KM = mwrap_libharu_capture::value_HPDF_LANG_KM;
inline constexpr auto HPDF_LANG_KN = mwrap_libharu_capture::value_HPDF_LANG_KN;
inline constexpr auto HPDF_LANG_KO = mwrap_libharu_capture::value_HPDF_LANG_KO;
inline constexpr auto HPDF_LANG_KS = mwrap_libharu_capture::value_HPDF_LANG_KS;
inline constexpr auto HPDF_LANG_KU = mwrap_libharu_capture::value_HPDF_LANG_KU;
inline constexpr auto HPDF_LANG_KY = mwrap_libharu_capture::value_HPDF_LANG_KY;
inline constexpr auto HPDF_LANG_LA = mwrap_libharu_capture::value_HPDF_LANG_LA;
inline constexpr auto HPDF_LANG_LN = mwrap_libharu_capture::value_HPDF_LANG_LN;
inline constexpr auto HPDF_LANG_LO = mwrap_libharu_capture::value_HPDF_LANG_LO;
inline constexpr auto HPDF_LANG_LT = mwrap_libharu_capture::value_HPDF_LANG_LT;
inline constexpr auto HPDF_LANG_LV = mwrap_libharu_capture::value_HPDF_LANG_LV;
inline constexpr auto HPDF_LANG_MG = mwrap_libharu_capture::value_HPDF_LANG_MG;
inline constexpr auto HPDF_LANG_MI = mwrap_libharu_capture::value_HPDF_LANG_MI;
inline constexpr auto HPDF_LANG_MK = mwrap_libharu_capture::value_HPDF_LANG_MK;
inline constexpr auto HPDF_LANG_ML = mwrap_libharu_capture::value_HPDF_LANG_ML;
inline constexpr auto HPDF_LANG_MN = mwrap_libharu_capture::value_HPDF_LANG_MN;
inline constexpr auto HPDF_LANG_MO = mwrap_libharu_capture::value_HPDF_LANG_MO;
inline constexpr auto HPDF_LANG_MR = mwrap_libharu_capture::value_HPDF_LANG_MR;
inline constexpr auto HPDF_LANG_MS = mwrap_libharu_capture::value_HPDF_LANG_MS;
inline constexpr auto HPDF_LANG_MT = mwrap_libharu_capture::value_HPDF_LANG_MT;
inline constexpr auto HPDF_LANG_MY = mwrap_libharu_capture::value_HPDF_LANG_MY;
inline constexpr auto HPDF_LANG_NA = mwrap_libharu_capture::value_HPDF_LANG_NA;
inline constexpr auto HPDF_LANG_NE = mwrap_libharu_capture::value_HPDF_LANG_NE;
inline constexpr auto HPDF_LANG_NL = mwrap_libharu_capture::value_HPDF_LANG_NL;
inline constexpr auto HPDF_LANG_NO = mwrap_libharu_capture::value_HPDF_LANG_NO;
inline constexpr auto HPDF_LANG_OC = mwrap_libharu_capture::value_HPDF_LANG_OC;
inline constexpr auto HPDF_LANG_OM = mwrap_libharu_capture::value_HPDF_LANG_OM;
inline constexpr auto HPDF_LANG_OR = mwrap_libharu_capture::value_HPDF_LANG_OR;
inline constexpr auto HPDF_LANG_PA = mwrap_libharu_capture::value_HPDF_LANG_PA;
inline constexpr auto HPDF_LANG_PL = mwrap_libharu_capture::value_HPDF_LANG_PL;
inline constexpr auto HPDF_LANG_PS = mwrap_libharu_capture::value_HPDF_LANG_PS;
inline constexpr auto HPDF_LANG_PT = mwrap_libharu_capture::value_HPDF_LANG_PT;
inline constexpr auto HPDF_LANG_QU = mwrap_libharu_capture::value_HPDF_LANG_QU;
inline constexpr auto HPDF_LANG_RM = mwrap_libharu_capture::value_HPDF_LANG_RM;
inline constexpr auto HPDF_LANG_RN = mwrap_libharu_capture::value_HPDF_LANG_RN;
inline constexpr auto HPDF_LANG_RO = mwrap_libharu_capture::value_HPDF_LANG_RO;
inline constexpr auto HPDF_LANG_RU = mwrap_libharu_capture::value_HPDF_LANG_RU;
inline constexpr auto HPDF_LANG_RW = mwrap_libharu_capture::value_HPDF_LANG_RW;
inline constexpr auto HPDF_LANG_SA = mwrap_libharu_capture::value_HPDF_LANG_SA;
inline constexpr auto HPDF_LANG_SD = mwrap_libharu_capture::value_HPDF_LANG_SD;
inline constexpr auto HPDF_LANG_SG = mwrap_libharu_capture::value_HPDF_LANG_SG;
inline constexpr auto HPDF_LANG_SH = mwrap_libharu_capture::value_HPDF_LANG_SH;
inline constexpr auto HPDF_LANG_SI = mwrap_libharu_capture::value_HPDF_LANG_SI;
inline constexpr auto HPDF_LANG_SK = mwrap_libharu_capture::value_HPDF_LANG_SK;
inline constexpr auto HPDF_LANG_SL = mwrap_libharu_capture::value_HPDF_LANG_SL;
inline constexpr auto HPDF_LANG_SM = mwrap_libharu_capture::value_HPDF_LANG_SM;
inline constexpr auto HPDF_LANG_SN = mwrap_libharu_capture::value_HPDF_LANG_SN;
inline constexpr auto HPDF_LANG_SO = mwrap_libharu_capture::value_HPDF_LANG_SO;
inline constexpr auto HPDF_LANG_SQ = mwrap_libharu_capture::value_HPDF_LANG_SQ;
inline constexpr auto HPDF_LANG_SR = mwrap_libharu_capture::value_HPDF_LANG_SR;
inline constexpr auto HPDF_LANG_SS = mwrap_libharu_capture::value_HPDF_LANG_SS;
inline constexpr auto HPDF_LANG_ST = mwrap_libharu_capture::value_HPDF_LANG_ST;
inline constexpr auto HPDF_LANG_SU = mwrap_libharu_capture::value_HPDF_LANG_SU;
inline constexpr auto HPDF_LANG_SV = mwrap_libharu_capture::value_HPDF_LANG_SV;
inline constexpr auto HPDF_LANG_SW = mwrap_libharu_capture::value_HPDF_LANG_SW;
inline constexpr auto HPDF_LANG_TA = mwrap_libharu_capture::value_HPDF_LANG_TA;
inline constexpr auto HPDF_LANG_TE = mwrap_libharu_capture::value_HPDF_LANG_TE;
inline constexpr auto HPDF_LANG_TG = mwrap_libharu_capture::value_HPDF_LANG_TG;
inline constexpr auto HPDF_LANG_TH = mwrap_libharu_capture::value_HPDF_LANG_TH;
inline constexpr auto HPDF_LANG_TI = mwrap_libharu_capture::value_HPDF_LANG_TI;
inline constexpr auto HPDF_LANG_TK = mwrap_libharu_capture::value_HPDF_LANG_TK;
inline constexpr auto HPDF_LANG_TL = mwrap_libharu_capture::value_HPDF_LANG_TL;
inline constexpr auto HPDF_LANG_TN = mwrap_libharu_capture::value_HPDF_LANG_TN;
inline constexpr auto HPDF_LANG_TR = mwrap_libharu_capture::value_HPDF_LANG_TR;
inline constexpr auto HPDF_LANG_TS = mwrap_libharu_capture::value_HPDF_LANG_TS;
inline constexpr auto HPDF_LANG_TT = mwrap_libharu_capture::value_HPDF_LANG_TT;
inline constexpr auto HPDF_LANG_TW = mwrap_libharu_capture::value_HPDF_LANG_TW;
inline constexpr auto HPDF_LANG_UK = mwrap_libharu_capture::value_HPDF_LANG_UK;
inline constexpr auto HPDF_LANG_UR = mwrap_libharu_capture::value_HPDF_LANG_UR;
inline constexpr auto HPDF_LANG_UZ = mwrap_libharu_capture::value_HPDF_LANG_UZ;
inline constexpr auto HPDF_LANG_VI = mwrap_libharu_capture::value_HPDF_LANG_VI;
inline constexpr auto HPDF_LANG_VO = mwrap_libharu_capture::value_HPDF_LANG_VO;
inline constexpr auto HPDF_LANG_WO = mwrap_libharu_capture::value_HPDF_LANG_WO;
inline constexpr auto HPDF_LANG_XH = mwrap_libharu_capture::value_HPDF_LANG_XH;
inline constexpr auto HPDF_LANG_YO = mwrap_libharu_capture::value_HPDF_LANG_YO;
inline constexpr auto HPDF_LANG_ZH = mwrap_libharu_capture::value_HPDF_LANG_ZH;
inline constexpr auto HPDF_LANG_ZU = mwrap_libharu_capture::value_HPDF_LANG_ZU;
inline constexpr auto HPDF_LIBPNG_ERROR = mwrap_libharu_capture::value_HPDF_LIBPNG_ERROR;
inline constexpr auto HPDF_LIMIT_MAX_ARRAY = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_ARRAY;
inline constexpr auto HPDF_LIMIT_MAX_CID = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_CID;
inline constexpr auto HPDF_LIMIT_MAX_DEVICE_N = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_DEVICE_N;
inline constexpr auto HPDF_LIMIT_MAX_DEVICE_N_V15 = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_DEVICE_N_V15;
inline constexpr auto HPDF_LIMIT_MAX_DICT_ELEMENT = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_DICT_ELEMENT;
inline constexpr auto HPDF_LIMIT_MAX_GSTATE = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_GSTATE;
inline constexpr auto HPDF_LIMIT_MAX_INT = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_INT;
inline constexpr auto HPDF_LIMIT_MAX_NAME_LEN = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_NAME_LEN;
inline constexpr auto HPDF_LIMIT_MAX_REAL = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_REAL;
inline constexpr auto HPDF_LIMIT_MAX_STRING_LEN = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_STRING_LEN;
inline constexpr auto HPDF_LIMIT_MAX_XREF_ELEMENT = mwrap_libharu_capture::value_HPDF_LIMIT_MAX_XREF_ELEMENT;
inline constexpr auto HPDF_LIMIT_MIN_INT = mwrap_libharu_capture::value_HPDF_LIMIT_MIN_INT;
inline constexpr auto HPDF_LIMIT_MIN_REAL = mwrap_libharu_capture::value_HPDF_LIMIT_MIN_REAL;
inline constexpr auto HPDF_MAJOR_VERSION = mwrap_libharu_capture::value_HPDF_MAJOR_VERSION;
inline constexpr auto HPDF_MAX_CHARSPACE = mwrap_libharu_capture::value_HPDF_MAX_CHARSPACE;
inline constexpr auto HPDF_MAX_DASH_PATTERN = mwrap_libharu_capture::value_HPDF_MAX_DASH_PATTERN;
inline constexpr auto HPDF_MAX_FONTSIZE = mwrap_libharu_capture::value_HPDF_MAX_FONTSIZE;
inline constexpr auto HPDF_MAX_GENERATION_NUM = mwrap_libharu_capture::value_HPDF_MAX_GENERATION_NUM;
inline constexpr auto HPDF_MAX_HORIZONTALSCALING = mwrap_libharu_capture::value_HPDF_MAX_HORIZONTALSCALING;
inline constexpr auto HPDF_MAX_JWW_NUM = mwrap_libharu_capture::value_HPDF_MAX_JWW_NUM;
inline constexpr auto HPDF_MAX_LEADING = mwrap_libharu_capture::value_HPDF_MAX_LEADING;
inline constexpr auto HPDF_MAX_LINEWIDTH = mwrap_libharu_capture::value_HPDF_MAX_LINEWIDTH;
inline constexpr auto HPDF_MAX_MAGNIFICATION_FACTOR = mwrap_libharu_capture::value_HPDF_MAX_MAGNIFICATION_FACTOR;
inline constexpr auto HPDF_MAX_PAGE_HEIGHT = mwrap_libharu_capture::value_HPDF_MAX_PAGE_HEIGHT;
inline constexpr auto HPDF_MAX_PAGE_SIZE = mwrap_libharu_capture::value_HPDF_MAX_PAGE_SIZE;
inline constexpr auto HPDF_MAX_PAGE_WIDTH = mwrap_libharu_capture::value_HPDF_MAX_PAGE_WIDTH;
inline constexpr auto HPDF_MAX_WORDSPACE = mwrap_libharu_capture::value_HPDF_MAX_WORDSPACE;
inline constexpr auto HPDF_MAX_ZOOMSIZE = mwrap_libharu_capture::value_HPDF_MAX_ZOOMSIZE;
inline constexpr auto HPDF_MINOR_VERSION = mwrap_libharu_capture::value_HPDF_MINOR_VERSION;
inline constexpr auto HPDF_MIN_CHARSPACE = mwrap_libharu_capture::value_HPDF_MIN_CHARSPACE;
inline constexpr auto HPDF_MIN_HORIZONTALSCALING = mwrap_libharu_capture::value_HPDF_MIN_HORIZONTALSCALING;
inline constexpr auto HPDF_MIN_MAGNIFICATION_FACTOR = mwrap_libharu_capture::value_HPDF_MIN_MAGNIFICATION_FACTOR;
inline constexpr auto HPDF_MIN_PAGE_HEIGHT = mwrap_libharu_capture::value_HPDF_MIN_PAGE_HEIGHT;
inline constexpr auto HPDF_MIN_PAGE_SIZE = mwrap_libharu_capture::value_HPDF_MIN_PAGE_SIZE;
inline constexpr auto HPDF_MIN_PAGE_WIDTH = mwrap_libharu_capture::value_HPDF_MIN_PAGE_WIDTH;
inline constexpr auto HPDF_MIN_WORDSPACE = mwrap_libharu_capture::value_HPDF_MIN_WORDSPACE;
inline constexpr auto HPDF_MISSING_FILE_NAME_ENTRY = mwrap_libharu_capture::value_HPDF_MISSING_FILE_NAME_ENTRY;
inline constexpr auto HPDF_NAME_CANNOT_GET_NAMES = mwrap_libharu_capture::value_HPDF_NAME_CANNOT_GET_NAMES;
inline constexpr auto HPDF_NAME_INVALID_VALUE = mwrap_libharu_capture::value_HPDF_NAME_INVALID_VALUE;
inline constexpr auto HPDF_NAME_OUT_OF_RANGE = mwrap_libharu_capture::value_HPDF_NAME_OUT_OF_RANGE;
inline constexpr auto HPDF_NOERROR = mwrap_libharu_capture::value_HPDF_NOERROR;
inline constexpr auto HPDF_OBJ_ID_LEN = mwrap_libharu_capture::value_HPDF_OBJ_ID_LEN;
inline constexpr auto HPDF_OK = mwrap_libharu_capture::value_HPDF_OK;
inline constexpr auto HPDF_PAGES_MISSING_KIDS_ENTRY = mwrap_libharu_capture::value_HPDF_PAGES_MISSING_KIDS_ENTRY;
inline constexpr auto HPDF_PAGE_CANNOT_FIND_OBJECT = mwrap_libharu_capture::value_HPDF_PAGE_CANNOT_FIND_OBJECT;
inline constexpr auto HPDF_PAGE_CANNOT_GET_ROOT_PAGES = mwrap_libharu_capture::value_HPDF_PAGE_CANNOT_GET_ROOT_PAGES;
inline constexpr auto HPDF_PAGE_CANNOT_RESTORE_GSTATE = mwrap_libharu_capture::value_HPDF_PAGE_CANNOT_RESTORE_GSTATE;
inline constexpr auto HPDF_PAGE_CANNOT_SET_PARENT = mwrap_libharu_capture::value_HPDF_PAGE_CANNOT_SET_PARENT;
inline constexpr auto HPDF_PAGE_FONT_NOT_FOUND = mwrap_libharu_capture::value_HPDF_PAGE_FONT_NOT_FOUND;
inline constexpr auto HPDF_PAGE_INSUFFICIENT_SPACE = mwrap_libharu_capture::value_HPDF_PAGE_INSUFFICIENT_SPACE;
inline constexpr auto HPDF_PAGE_INVALID_BOUNDARY = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_BOUNDARY;
inline constexpr auto HPDF_PAGE_INVALID_DIRECTION = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_DIRECTION;
inline constexpr auto HPDF_PAGE_INVALID_DISPLAY_TIME = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_DISPLAY_TIME;
inline constexpr auto HPDF_PAGE_INVALID_FONT = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_FONT;
inline constexpr auto HPDF_PAGE_INVALID_FONT_SIZE = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_FONT_SIZE;
inline constexpr auto HPDF_PAGE_INVALID_GMODE = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_GMODE;
inline constexpr auto HPDF_PAGE_INVALID_INDEX = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_INDEX;
inline constexpr auto HPDF_PAGE_INVALID_PARAM_COUNT = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_PARAM_COUNT;
inline constexpr auto HPDF_PAGE_INVALID_ROTATE_VALUE = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_ROTATE_VALUE;
inline constexpr auto HPDF_PAGE_INVALID_SIZE = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_SIZE;
inline constexpr auto HPDF_PAGE_INVALID_TRANSITION_TIME = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_TRANSITION_TIME;
inline constexpr auto HPDF_PAGE_INVALID_XOBJECT = mwrap_libharu_capture::value_HPDF_PAGE_INVALID_XOBJECT;
inline constexpr auto HPDF_PAGE_LAYOUT_OUT_OF_RANGE = mwrap_libharu_capture::value_HPDF_PAGE_LAYOUT_OUT_OF_RANGE;
inline constexpr auto HPDF_PAGE_MODE_OUT_OF_RANGE = mwrap_libharu_capture::value_HPDF_PAGE_MODE_OUT_OF_RANGE;
inline constexpr auto HPDF_PAGE_NUM_STYLE_OUT_OF_RANGE = mwrap_libharu_capture::value_HPDF_PAGE_NUM_STYLE_OUT_OF_RANGE;
inline constexpr auto HPDF_PAGE_OUT_OF_RANGE = mwrap_libharu_capture::value_HPDF_PAGE_OUT_OF_RANGE;
inline constexpr auto HPDF_PRINT_SCALING_NONE = mwrap_libharu_capture::value_HPDF_PRINT_SCALING_NONE;
inline constexpr auto HPDF_REAL_LEN = mwrap_libharu_capture::value_HPDF_REAL_LEN;
inline constexpr auto HPDF_REAL_OUT_OF_RANGE = mwrap_libharu_capture::value_HPDF_REAL_OUT_OF_RANGE;
inline constexpr auto HPDF_SHORT_BUF_SIZ = mwrap_libharu_capture::value_HPDF_SHORT_BUF_SIZ;
inline constexpr auto HPDF_STREAM_EOF = mwrap_libharu_capture::value_HPDF_STREAM_EOF;
inline constexpr auto HPDF_STREAM_READLN_CONTINUE = mwrap_libharu_capture::value_HPDF_STREAM_READLN_CONTINUE;
inline constexpr auto HPDF_STRING_OUT_OF_RANGE = mwrap_libharu_capture::value_HPDF_STRING_OUT_OF_RANGE;
inline constexpr auto HPDF_TEXT_DEFAULT_LEN = mwrap_libharu_capture::value_HPDF_TEXT_DEFAULT_LEN;
inline constexpr auto HPDF_THIS_FUNC_WAS_SKIPPED = mwrap_libharu_capture::value_HPDF_THIS_FUNC_WAS_SKIPPED;
inline constexpr auto HPDF_TMP_BUF_SIZ = mwrap_libharu_capture::value_HPDF_TMP_BUF_SIZ;
inline constexpr auto HPDF_TRUE = mwrap_libharu_capture::value_HPDF_TRUE;
inline constexpr auto HPDF_TTF_CANNOT_EMBEDDING_FONT = mwrap_libharu_capture::value_HPDF_TTF_CANNOT_EMBEDDING_FONT;
inline constexpr auto HPDF_TTF_INVALID_CMAP = mwrap_libharu_capture::value_HPDF_TTF_INVALID_CMAP;
inline constexpr auto HPDF_TTF_INVALID_FOMAT = mwrap_libharu_capture::value_HPDF_TTF_INVALID_FOMAT;
inline constexpr auto HPDF_TTF_MISSING_TABLE = mwrap_libharu_capture::value_HPDF_TTF_MISSING_TABLE;
inline constexpr auto HPDF_UNICODE_HEADER_LEN = mwrap_libharu_capture::value_HPDF_UNICODE_HEADER_LEN;
inline constexpr auto HPDF_UNSUPPORTED_FONT_TYPE = mwrap_libharu_capture::value_HPDF_UNSUPPORTED_FONT_TYPE;
inline constexpr auto HPDF_UNSUPPORTED_FUNC = mwrap_libharu_capture::value_HPDF_UNSUPPORTED_FUNC;
inline constexpr auto HPDF_UNSUPPORTED_JPEG_FORMAT = mwrap_libharu_capture::value_HPDF_UNSUPPORTED_JPEG_FORMAT;
inline constexpr auto HPDF_UNSUPPORTED_TYPE1_FONT = mwrap_libharu_capture::value_HPDF_UNSUPPORTED_TYPE1_FONT;
inline constexpr auto HPDF_VERSION_ID = mwrap_libharu_capture::value_HPDF_VERSION_ID;
inline constexpr auto HPDF_VERSION_TEXT = mwrap_libharu_capture::value_HPDF_VERSION_TEXT;
inline constexpr auto HPDF_XREF_COUNT_ERR = mwrap_libharu_capture::value_HPDF_XREF_COUNT_ERR;
inline constexpr auto HPDF_ZLIB_ERROR = mwrap_libharu_capture::value_HPDF_ZLIB_ERROR;
}  // namespace mcpplibs::mwrap::libharu::macros
