// mcpplibs.mwrap.libdrm.macros — the constants of the libdrm headers (ioctl numbers, format codes and
// modifiers, flags) and their computing macros, under their original names in
// mcpplibs::mwrap::libdrm::macros (a named module cannot export a macro).
module;
#include <fcntl.h>
#include <sys/stat.h>
#include <xf86drm.h>
#include <xf86drmMode.h>
#include <libsync.h>
#include <amdgpu_drm.h>
#include <drm_fourcc.h>
#include <drm.h>
#include <drm_mode.h>
#include <drm_sarea.h>
#include <i915_drm.h>
#include <mach64_drm.h>
#include <mga_drm.h>
// nouveau_drm.h names a member `class` (struct drm_nouveau_grobj_alloc), which C++ does not allow: the member
// is `class_` here, at upstream's offset.
#define class class_
#include <nouveau_drm.h>
#undef class
#include <qxl_drm.h>
#include <r128_drm.h>
#include <radeon_drm.h>
#include <savage_drm.h>
#include <sis_drm.h>
#include <tegra_drm.h>
#include <vc4_drm.h>
#include <virtgpu_drm.h>
#include <vmwgfx_drm.h>

namespace mwrap_libdrm_capture {
inline constexpr auto value_AFBC_FORMAT_MOD_BCH = (AFBC_FORMAT_MOD_BCH);
inline constexpr auto value_AFBC_FORMAT_MOD_BLOCK_SIZE_16x16 = (AFBC_FORMAT_MOD_BLOCK_SIZE_16x16);
inline constexpr auto value_AFBC_FORMAT_MOD_BLOCK_SIZE_32x8 = (AFBC_FORMAT_MOD_BLOCK_SIZE_32x8);
inline constexpr auto value_AFBC_FORMAT_MOD_BLOCK_SIZE_32x8_64x4 = (AFBC_FORMAT_MOD_BLOCK_SIZE_32x8_64x4);
inline constexpr auto value_AFBC_FORMAT_MOD_BLOCK_SIZE_64x4 = (AFBC_FORMAT_MOD_BLOCK_SIZE_64x4);
inline constexpr auto value_AFBC_FORMAT_MOD_BLOCK_SIZE_MASK = (AFBC_FORMAT_MOD_BLOCK_SIZE_MASK);
inline constexpr auto value_AFBC_FORMAT_MOD_CBR = (AFBC_FORMAT_MOD_CBR);
inline constexpr auto value_AFBC_FORMAT_MOD_DB = (AFBC_FORMAT_MOD_DB);
inline constexpr auto value_AFBC_FORMAT_MOD_SC = (AFBC_FORMAT_MOD_SC);
inline constexpr auto value_AFBC_FORMAT_MOD_SPARSE = (AFBC_FORMAT_MOD_SPARSE);
inline constexpr auto value_AFBC_FORMAT_MOD_SPLIT = (AFBC_FORMAT_MOD_SPLIT);
inline constexpr auto value_AFBC_FORMAT_MOD_TILED = (AFBC_FORMAT_MOD_TILED);
inline constexpr auto value_AFBC_FORMAT_MOD_USM = (AFBC_FORMAT_MOD_USM);
inline constexpr auto value_AFBC_FORMAT_MOD_YTR = (AFBC_FORMAT_MOD_YTR);
inline constexpr auto value_AFRC_FORMAT_MOD_CU_SIZE_16 = (AFRC_FORMAT_MOD_CU_SIZE_16);
inline constexpr auto value_AFRC_FORMAT_MOD_CU_SIZE_24 = (AFRC_FORMAT_MOD_CU_SIZE_24);
inline constexpr auto value_AFRC_FORMAT_MOD_CU_SIZE_32 = (AFRC_FORMAT_MOD_CU_SIZE_32);
inline constexpr auto value_AFRC_FORMAT_MOD_CU_SIZE_MASK = (AFRC_FORMAT_MOD_CU_SIZE_MASK);
inline constexpr auto value_AFRC_FORMAT_MOD_LAYOUT_SCAN = (AFRC_FORMAT_MOD_LAYOUT_SCAN);
inline constexpr auto value_AMDGPU_BO_LIST_OP_CREATE = (AMDGPU_BO_LIST_OP_CREATE);
inline constexpr auto value_AMDGPU_BO_LIST_OP_DESTROY = (AMDGPU_BO_LIST_OP_DESTROY);
inline constexpr auto value_AMDGPU_BO_LIST_OP_UPDATE = (AMDGPU_BO_LIST_OP_UPDATE);
inline constexpr auto value_AMDGPU_CHUNK_ID_BO_HANDLES = (AMDGPU_CHUNK_ID_BO_HANDLES);
inline constexpr auto value_AMDGPU_CHUNK_ID_CP_GFX_SHADOW = (AMDGPU_CHUNK_ID_CP_GFX_SHADOW);
inline constexpr auto value_AMDGPU_CHUNK_ID_DEPENDENCIES = (AMDGPU_CHUNK_ID_DEPENDENCIES);
inline constexpr auto value_AMDGPU_CHUNK_ID_FENCE = (AMDGPU_CHUNK_ID_FENCE);
inline constexpr auto value_AMDGPU_CHUNK_ID_IB = (AMDGPU_CHUNK_ID_IB);
inline constexpr auto value_AMDGPU_CHUNK_ID_SCHEDULED_DEPENDENCIES = (AMDGPU_CHUNK_ID_SCHEDULED_DEPENDENCIES);
inline constexpr auto value_AMDGPU_CHUNK_ID_SYNCOBJ_IN = (AMDGPU_CHUNK_ID_SYNCOBJ_IN);
inline constexpr auto value_AMDGPU_CHUNK_ID_SYNCOBJ_OUT = (AMDGPU_CHUNK_ID_SYNCOBJ_OUT);
inline constexpr auto value_AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_SIGNAL = (AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_SIGNAL);
inline constexpr auto value_AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_WAIT = (AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_WAIT);
inline constexpr auto value_AMDGPU_CS_CHUNK_CP_GFX_SHADOW_FLAGS_INIT_SHADOW = (AMDGPU_CS_CHUNK_CP_GFX_SHADOW_FLAGS_INIT_SHADOW);
inline constexpr auto value_AMDGPU_CTX_GUILTY_RESET = (AMDGPU_CTX_GUILTY_RESET);
inline constexpr auto value_AMDGPU_CTX_INNOCENT_RESET = (AMDGPU_CTX_INNOCENT_RESET);
inline constexpr auto value_AMDGPU_CTX_NO_RESET = (AMDGPU_CTX_NO_RESET);
inline constexpr auto value_AMDGPU_CTX_OP_ALLOC_CTX = (AMDGPU_CTX_OP_ALLOC_CTX);
inline constexpr auto value_AMDGPU_CTX_OP_FREE_CTX = (AMDGPU_CTX_OP_FREE_CTX);
inline constexpr auto value_AMDGPU_CTX_OP_GET_STABLE_PSTATE = (AMDGPU_CTX_OP_GET_STABLE_PSTATE);
inline constexpr auto value_AMDGPU_CTX_OP_QUERY_STATE = (AMDGPU_CTX_OP_QUERY_STATE);
inline constexpr auto value_AMDGPU_CTX_OP_QUERY_STATE2 = (AMDGPU_CTX_OP_QUERY_STATE2);
inline constexpr auto value_AMDGPU_CTX_OP_SET_STABLE_PSTATE = (AMDGPU_CTX_OP_SET_STABLE_PSTATE);
inline constexpr auto value_AMDGPU_CTX_PRIORITY_HIGH = (AMDGPU_CTX_PRIORITY_HIGH);
inline constexpr auto value_AMDGPU_CTX_PRIORITY_LOW = (AMDGPU_CTX_PRIORITY_LOW);
inline constexpr auto value_AMDGPU_CTX_PRIORITY_NORMAL = (AMDGPU_CTX_PRIORITY_NORMAL);
inline constexpr auto value_AMDGPU_CTX_PRIORITY_UNSET = (AMDGPU_CTX_PRIORITY_UNSET);
inline constexpr auto value_AMDGPU_CTX_PRIORITY_VERY_HIGH = (AMDGPU_CTX_PRIORITY_VERY_HIGH);
inline constexpr auto value_AMDGPU_CTX_PRIORITY_VERY_LOW = (AMDGPU_CTX_PRIORITY_VERY_LOW);
inline constexpr auto value_AMDGPU_CTX_QUERY2_FLAGS_GUILTY = (AMDGPU_CTX_QUERY2_FLAGS_GUILTY);
inline constexpr auto value_AMDGPU_CTX_QUERY2_FLAGS_RAS_CE = (AMDGPU_CTX_QUERY2_FLAGS_RAS_CE);
inline constexpr auto value_AMDGPU_CTX_QUERY2_FLAGS_RAS_UE = (AMDGPU_CTX_QUERY2_FLAGS_RAS_UE);
inline constexpr auto value_AMDGPU_CTX_QUERY2_FLAGS_RESET = (AMDGPU_CTX_QUERY2_FLAGS_RESET);
inline constexpr auto value_AMDGPU_CTX_QUERY2_FLAGS_RESET_IN_PROGRESS = (AMDGPU_CTX_QUERY2_FLAGS_RESET_IN_PROGRESS);
inline constexpr auto value_AMDGPU_CTX_QUERY2_FLAGS_VRAMLOST = (AMDGPU_CTX_QUERY2_FLAGS_VRAMLOST);
inline constexpr auto value_AMDGPU_CTX_STABLE_PSTATE_FLAGS_MASK = (AMDGPU_CTX_STABLE_PSTATE_FLAGS_MASK);
inline constexpr auto value_AMDGPU_CTX_STABLE_PSTATE_MIN_MCLK = (AMDGPU_CTX_STABLE_PSTATE_MIN_MCLK);
inline constexpr auto value_AMDGPU_CTX_STABLE_PSTATE_MIN_SCLK = (AMDGPU_CTX_STABLE_PSTATE_MIN_SCLK);
inline constexpr auto value_AMDGPU_CTX_STABLE_PSTATE_NONE = (AMDGPU_CTX_STABLE_PSTATE_NONE);
inline constexpr auto value_AMDGPU_CTX_STABLE_PSTATE_PEAK = (AMDGPU_CTX_STABLE_PSTATE_PEAK);
inline constexpr auto value_AMDGPU_CTX_STABLE_PSTATE_STANDARD = (AMDGPU_CTX_STABLE_PSTATE_STANDARD);
inline constexpr auto value_AMDGPU_CTX_UNKNOWN_RESET = (AMDGPU_CTX_UNKNOWN_RESET);
inline constexpr auto value_AMDGPU_FAMILY_AI = (AMDGPU_FAMILY_AI);
inline constexpr auto value_AMDGPU_FAMILY_CI = (AMDGPU_FAMILY_CI);
inline constexpr auto value_AMDGPU_FAMILY_CZ = (AMDGPU_FAMILY_CZ);
inline constexpr auto value_AMDGPU_FAMILY_GC_10_3_6 = (AMDGPU_FAMILY_GC_10_3_6);
inline constexpr auto value_AMDGPU_FAMILY_GC_10_3_7 = (AMDGPU_FAMILY_GC_10_3_7);
inline constexpr auto value_AMDGPU_FAMILY_GC_11_0_0 = (AMDGPU_FAMILY_GC_11_0_0);
inline constexpr auto value_AMDGPU_FAMILY_GC_11_0_1 = (AMDGPU_FAMILY_GC_11_0_1);
inline constexpr auto value_AMDGPU_FAMILY_GC_11_5_0 = (AMDGPU_FAMILY_GC_11_5_0);
inline constexpr auto value_AMDGPU_FAMILY_GC_12_0_0 = (AMDGPU_FAMILY_GC_12_0_0);
inline constexpr auto value_AMDGPU_FAMILY_KV = (AMDGPU_FAMILY_KV);
inline constexpr auto value_AMDGPU_FAMILY_NV = (AMDGPU_FAMILY_NV);
inline constexpr auto value_AMDGPU_FAMILY_RV = (AMDGPU_FAMILY_RV);
inline constexpr auto value_AMDGPU_FAMILY_SI = (AMDGPU_FAMILY_SI);
inline constexpr auto value_AMDGPU_FAMILY_UNKNOWN = (AMDGPU_FAMILY_UNKNOWN);
inline constexpr auto value_AMDGPU_FAMILY_VGH = (AMDGPU_FAMILY_VGH);
inline constexpr auto value_AMDGPU_FAMILY_VI = (AMDGPU_FAMILY_VI);
inline constexpr auto value_AMDGPU_FAMILY_YC = (AMDGPU_FAMILY_YC);
inline constexpr auto value_AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ = (AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ);
inline constexpr auto value_AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ_FD = (AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ_FD);
inline constexpr auto value_AMDGPU_FENCE_TO_HANDLE_GET_SYNC_FILE_FD = (AMDGPU_FENCE_TO_HANDLE_GET_SYNC_FILE_FD);
inline constexpr auto value_AMDGPU_GEM_CREATE_COHERENT = (AMDGPU_GEM_CREATE_COHERENT);
inline constexpr auto value_AMDGPU_GEM_CREATE_CPU_ACCESS_REQUIRED = (AMDGPU_GEM_CREATE_CPU_ACCESS_REQUIRED);
inline constexpr auto value_AMDGPU_GEM_CREATE_CPU_GTT_USWC = (AMDGPU_GEM_CREATE_CPU_GTT_USWC);
inline constexpr auto value_AMDGPU_GEM_CREATE_CP_MQD_GFX9 = (AMDGPU_GEM_CREATE_CP_MQD_GFX9);
inline constexpr auto value_AMDGPU_GEM_CREATE_DISCARDABLE = (AMDGPU_GEM_CREATE_DISCARDABLE);
inline constexpr auto value_AMDGPU_GEM_CREATE_ENCRYPTED = (AMDGPU_GEM_CREATE_ENCRYPTED);
inline constexpr auto value_AMDGPU_GEM_CREATE_EXPLICIT_SYNC = (AMDGPU_GEM_CREATE_EXPLICIT_SYNC);
inline constexpr auto value_AMDGPU_GEM_CREATE_EXT_COHERENT = (AMDGPU_GEM_CREATE_EXT_COHERENT);
inline constexpr auto value_AMDGPU_GEM_CREATE_NO_CPU_ACCESS = (AMDGPU_GEM_CREATE_NO_CPU_ACCESS);
inline constexpr auto value_AMDGPU_GEM_CREATE_PREEMPTIBLE = (AMDGPU_GEM_CREATE_PREEMPTIBLE);
inline constexpr auto value_AMDGPU_GEM_CREATE_UNCACHED = (AMDGPU_GEM_CREATE_UNCACHED);
inline constexpr auto value_AMDGPU_GEM_CREATE_VM_ALWAYS_VALID = (AMDGPU_GEM_CREATE_VM_ALWAYS_VALID);
inline constexpr auto value_AMDGPU_GEM_CREATE_VRAM_CLEARED = (AMDGPU_GEM_CREATE_VRAM_CLEARED);
inline constexpr auto value_AMDGPU_GEM_CREATE_VRAM_CONTIGUOUS = (AMDGPU_GEM_CREATE_VRAM_CONTIGUOUS);
inline constexpr auto value_AMDGPU_GEM_CREATE_VRAM_WIPE_ON_RELEASE = (AMDGPU_GEM_CREATE_VRAM_WIPE_ON_RELEASE);
inline constexpr auto value_AMDGPU_GEM_DOMAIN_CPU = (AMDGPU_GEM_DOMAIN_CPU);
inline constexpr auto value_AMDGPU_GEM_DOMAIN_DOORBELL = (AMDGPU_GEM_DOMAIN_DOORBELL);
inline constexpr auto value_AMDGPU_GEM_DOMAIN_GDS = (AMDGPU_GEM_DOMAIN_GDS);
inline constexpr auto value_AMDGPU_GEM_DOMAIN_GTT = (AMDGPU_GEM_DOMAIN_GTT);
inline constexpr auto value_AMDGPU_GEM_DOMAIN_GWS = (AMDGPU_GEM_DOMAIN_GWS);
inline constexpr auto value_AMDGPU_GEM_DOMAIN_MASK = (AMDGPU_GEM_DOMAIN_MASK);
inline constexpr auto value_AMDGPU_GEM_DOMAIN_OA = (AMDGPU_GEM_DOMAIN_OA);
inline constexpr auto value_AMDGPU_GEM_DOMAIN_VRAM = (AMDGPU_GEM_DOMAIN_VRAM);
inline constexpr auto value_AMDGPU_GEM_METADATA_OP_GET_METADATA = (AMDGPU_GEM_METADATA_OP_GET_METADATA);
inline constexpr auto value_AMDGPU_GEM_METADATA_OP_SET_METADATA = (AMDGPU_GEM_METADATA_OP_SET_METADATA);
inline constexpr auto value_AMDGPU_GEM_OP_GET_GEM_CREATE_INFO = (AMDGPU_GEM_OP_GET_GEM_CREATE_INFO);
inline constexpr auto value_AMDGPU_GEM_OP_SET_PLACEMENT = (AMDGPU_GEM_OP_SET_PLACEMENT);
inline constexpr auto value_AMDGPU_GEM_USERPTR_ANONONLY = (AMDGPU_GEM_USERPTR_ANONONLY);
inline constexpr auto value_AMDGPU_GEM_USERPTR_READONLY = (AMDGPU_GEM_USERPTR_READONLY);
inline constexpr auto value_AMDGPU_GEM_USERPTR_REGISTER = (AMDGPU_GEM_USERPTR_REGISTER);
inline constexpr auto value_AMDGPU_GEM_USERPTR_VALIDATE = (AMDGPU_GEM_USERPTR_VALIDATE);
inline constexpr auto value_AMDGPU_HW_IP_COMPUTE = (AMDGPU_HW_IP_COMPUTE);
inline constexpr auto value_AMDGPU_HW_IP_DMA = (AMDGPU_HW_IP_DMA);
inline constexpr auto value_AMDGPU_HW_IP_GFX = (AMDGPU_HW_IP_GFX);
inline constexpr auto value_AMDGPU_HW_IP_INSTANCE_MAX_COUNT = (AMDGPU_HW_IP_INSTANCE_MAX_COUNT);
inline constexpr auto value_AMDGPU_HW_IP_NUM = (AMDGPU_HW_IP_NUM);
inline constexpr auto value_AMDGPU_HW_IP_UVD = (AMDGPU_HW_IP_UVD);
inline constexpr auto value_AMDGPU_HW_IP_UVD_ENC = (AMDGPU_HW_IP_UVD_ENC);
inline constexpr auto value_AMDGPU_HW_IP_VCE = (AMDGPU_HW_IP_VCE);
inline constexpr auto value_AMDGPU_HW_IP_VCN_DEC = (AMDGPU_HW_IP_VCN_DEC);
inline constexpr auto value_AMDGPU_HW_IP_VCN_ENC = (AMDGPU_HW_IP_VCN_ENC);
inline constexpr auto value_AMDGPU_HW_IP_VCN_JPEG = (AMDGPU_HW_IP_VCN_JPEG);
inline constexpr auto value_AMDGPU_HW_IP_VPE = (AMDGPU_HW_IP_VPE);
inline constexpr auto value_AMDGPU_IB_FLAGS_SECURE = (AMDGPU_IB_FLAGS_SECURE);
inline constexpr auto value_AMDGPU_IB_FLAG_CE = (AMDGPU_IB_FLAG_CE);
inline constexpr auto value_AMDGPU_IB_FLAG_EMIT_MEM_SYNC = (AMDGPU_IB_FLAG_EMIT_MEM_SYNC);
inline constexpr auto value_AMDGPU_IB_FLAG_PREAMBLE = (AMDGPU_IB_FLAG_PREAMBLE);
inline constexpr auto value_AMDGPU_IB_FLAG_PREEMPT = (AMDGPU_IB_FLAG_PREEMPT);
inline constexpr auto value_AMDGPU_IB_FLAG_RESET_GDS_MAX_WAVE_ID = (AMDGPU_IB_FLAG_RESET_GDS_MAX_WAVE_ID);
inline constexpr auto value_AMDGPU_IB_FLAG_TC_WB_NOT_INVALIDATE = (AMDGPU_IB_FLAG_TC_WB_NOT_INVALIDATE);
inline constexpr auto value_AMDGPU_IDS_FLAGS_CONFORMANT_TRUNC_COORD = (AMDGPU_IDS_FLAGS_CONFORMANT_TRUNC_COORD);
inline constexpr auto value_AMDGPU_IDS_FLAGS_FUSION = (AMDGPU_IDS_FLAGS_FUSION);
inline constexpr auto value_AMDGPU_IDS_FLAGS_MODE_MASK = (AMDGPU_IDS_FLAGS_MODE_MASK);
inline constexpr auto value_AMDGPU_IDS_FLAGS_MODE_PF = (AMDGPU_IDS_FLAGS_MODE_PF);
inline constexpr auto value_AMDGPU_IDS_FLAGS_MODE_PT = (AMDGPU_IDS_FLAGS_MODE_PT);
inline constexpr auto value_AMDGPU_IDS_FLAGS_MODE_SHIFT = (AMDGPU_IDS_FLAGS_MODE_SHIFT);
inline constexpr auto value_AMDGPU_IDS_FLAGS_MODE_VF = (AMDGPU_IDS_FLAGS_MODE_VF);
inline constexpr auto value_AMDGPU_IDS_FLAGS_PREEMPTION = (AMDGPU_IDS_FLAGS_PREEMPTION);
inline constexpr auto value_AMDGPU_IDS_FLAGS_TMZ = (AMDGPU_IDS_FLAGS_TMZ);
inline constexpr auto value_AMDGPU_INFO_ACCEL_WORKING = (AMDGPU_INFO_ACCEL_WORKING);
inline constexpr auto value_AMDGPU_INFO_CRTC_FROM_ID = (AMDGPU_INFO_CRTC_FROM_ID);
inline constexpr auto value_AMDGPU_INFO_DEV_INFO = (AMDGPU_INFO_DEV_INFO);
inline constexpr auto value_AMDGPU_INFO_FW_ASD = (AMDGPU_INFO_FW_ASD);
inline constexpr auto value_AMDGPU_INFO_FW_CAP = (AMDGPU_INFO_FW_CAP);
inline constexpr auto value_AMDGPU_INFO_FW_DMCU = (AMDGPU_INFO_FW_DMCU);
inline constexpr auto value_AMDGPU_INFO_FW_DMCUB = (AMDGPU_INFO_FW_DMCUB);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_CE = (AMDGPU_INFO_FW_GFX_CE);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_ME = (AMDGPU_INFO_FW_GFX_ME);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_MEC = (AMDGPU_INFO_FW_GFX_MEC);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_PFP = (AMDGPU_INFO_FW_GFX_PFP);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_RLC = (AMDGPU_INFO_FW_GFX_RLC);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_RLCP = (AMDGPU_INFO_FW_GFX_RLCP);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_RLCV = (AMDGPU_INFO_FW_GFX_RLCV);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_CNTL = (AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_CNTL);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_GPM_MEM = (AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_GPM_MEM);
inline constexpr auto value_AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_SRM_MEM = (AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_SRM_MEM);
inline constexpr auto value_AMDGPU_INFO_FW_GMC = (AMDGPU_INFO_FW_GMC);
inline constexpr auto value_AMDGPU_INFO_FW_IMU = (AMDGPU_INFO_FW_IMU);
inline constexpr auto value_AMDGPU_INFO_FW_MES = (AMDGPU_INFO_FW_MES);
inline constexpr auto value_AMDGPU_INFO_FW_MES_KIQ = (AMDGPU_INFO_FW_MES_KIQ);
inline constexpr auto value_AMDGPU_INFO_FW_SDMA = (AMDGPU_INFO_FW_SDMA);
inline constexpr auto value_AMDGPU_INFO_FW_SMC = (AMDGPU_INFO_FW_SMC);
inline constexpr auto value_AMDGPU_INFO_FW_SOS = (AMDGPU_INFO_FW_SOS);
inline constexpr auto value_AMDGPU_INFO_FW_TA = (AMDGPU_INFO_FW_TA);
inline constexpr auto value_AMDGPU_INFO_FW_TOC = (AMDGPU_INFO_FW_TOC);
inline constexpr auto value_AMDGPU_INFO_FW_UVD = (AMDGPU_INFO_FW_UVD);
inline constexpr auto value_AMDGPU_INFO_FW_VCE = (AMDGPU_INFO_FW_VCE);
inline constexpr auto value_AMDGPU_INFO_FW_VCN = (AMDGPU_INFO_FW_VCN);
inline constexpr auto value_AMDGPU_INFO_FW_VERSION = (AMDGPU_INFO_FW_VERSION);
inline constexpr auto value_AMDGPU_INFO_FW_VPE = (AMDGPU_INFO_FW_VPE);
inline constexpr auto value_AMDGPU_INFO_GDS_CONFIG = (AMDGPU_INFO_GDS_CONFIG);
inline constexpr auto value_AMDGPU_INFO_GPUVM_FAULT = (AMDGPU_INFO_GPUVM_FAULT);
inline constexpr auto value_AMDGPU_INFO_GTT_USAGE = (AMDGPU_INFO_GTT_USAGE);
inline constexpr auto value_AMDGPU_INFO_HW_IP_COUNT = (AMDGPU_INFO_HW_IP_COUNT);
inline constexpr auto value_AMDGPU_INFO_HW_IP_INFO = (AMDGPU_INFO_HW_IP_INFO);
inline constexpr auto value_AMDGPU_INFO_MAX_IBS = (AMDGPU_INFO_MAX_IBS);
inline constexpr auto value_AMDGPU_INFO_MEMORY = (AMDGPU_INFO_MEMORY);
inline constexpr auto value_AMDGPU_INFO_MMR_SE_INDEX_MASK = (AMDGPU_INFO_MMR_SE_INDEX_MASK);
inline constexpr auto value_AMDGPU_INFO_MMR_SE_INDEX_SHIFT = (AMDGPU_INFO_MMR_SE_INDEX_SHIFT);
inline constexpr auto value_AMDGPU_INFO_MMR_SH_INDEX_MASK = (AMDGPU_INFO_MMR_SH_INDEX_MASK);
inline constexpr auto value_AMDGPU_INFO_MMR_SH_INDEX_SHIFT = (AMDGPU_INFO_MMR_SH_INDEX_SHIFT);
inline constexpr auto value_AMDGPU_INFO_NUM_BYTES_MOVED = (AMDGPU_INFO_NUM_BYTES_MOVED);
inline constexpr auto value_AMDGPU_INFO_NUM_EVICTIONS = (AMDGPU_INFO_NUM_EVICTIONS);
inline constexpr auto value_AMDGPU_INFO_NUM_HANDLES = (AMDGPU_INFO_NUM_HANDLES);
inline constexpr auto value_AMDGPU_INFO_NUM_VRAM_CPU_PAGE_FAULTS = (AMDGPU_INFO_NUM_VRAM_CPU_PAGE_FAULTS);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_ATHUB = (AMDGPU_INFO_RAS_ENABLED_ATHUB);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_DF = (AMDGPU_INFO_RAS_ENABLED_DF);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_FEATURES = (AMDGPU_INFO_RAS_ENABLED_FEATURES);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_FUSE = (AMDGPU_INFO_RAS_ENABLED_FUSE);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_GFX = (AMDGPU_INFO_RAS_ENABLED_GFX);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_HDP = (AMDGPU_INFO_RAS_ENABLED_HDP);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_MMHUB = (AMDGPU_INFO_RAS_ENABLED_MMHUB);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_MP0 = (AMDGPU_INFO_RAS_ENABLED_MP0);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_MP1 = (AMDGPU_INFO_RAS_ENABLED_MP1);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_PCIE = (AMDGPU_INFO_RAS_ENABLED_PCIE);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_SDMA = (AMDGPU_INFO_RAS_ENABLED_SDMA);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_SEM = (AMDGPU_INFO_RAS_ENABLED_SEM);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_SMN = (AMDGPU_INFO_RAS_ENABLED_SMN);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_UMC = (AMDGPU_INFO_RAS_ENABLED_UMC);
inline constexpr auto value_AMDGPU_INFO_RAS_ENABLED_XGMI = (AMDGPU_INFO_RAS_ENABLED_XGMI);
inline constexpr auto value_AMDGPU_INFO_READ_MMR_REG = (AMDGPU_INFO_READ_MMR_REG);
inline constexpr auto value_AMDGPU_INFO_SENSOR = (AMDGPU_INFO_SENSOR);
inline constexpr auto value_AMDGPU_INFO_SENSOR_GFX_MCLK = (AMDGPU_INFO_SENSOR_GFX_MCLK);
inline constexpr auto value_AMDGPU_INFO_SENSOR_GFX_SCLK = (AMDGPU_INFO_SENSOR_GFX_SCLK);
inline constexpr auto value_AMDGPU_INFO_SENSOR_GPU_AVG_POWER = (AMDGPU_INFO_SENSOR_GPU_AVG_POWER);
inline constexpr auto value_AMDGPU_INFO_SENSOR_GPU_INPUT_POWER = (AMDGPU_INFO_SENSOR_GPU_INPUT_POWER);
inline constexpr auto value_AMDGPU_INFO_SENSOR_GPU_LOAD = (AMDGPU_INFO_SENSOR_GPU_LOAD);
inline constexpr auto value_AMDGPU_INFO_SENSOR_GPU_TEMP = (AMDGPU_INFO_SENSOR_GPU_TEMP);
inline constexpr auto value_AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_MCLK = (AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_MCLK);
inline constexpr auto value_AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_SCLK = (AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_SCLK);
inline constexpr auto value_AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_MCLK = (AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_MCLK);
inline constexpr auto value_AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_SCLK = (AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_SCLK);
inline constexpr auto value_AMDGPU_INFO_SENSOR_VDDGFX = (AMDGPU_INFO_SENSOR_VDDGFX);
inline constexpr auto value_AMDGPU_INFO_SENSOR_VDDNB = (AMDGPU_INFO_SENSOR_VDDNB);
inline constexpr auto value_AMDGPU_INFO_TIMESTAMP = (AMDGPU_INFO_TIMESTAMP);
inline constexpr auto value_AMDGPU_INFO_UQ_FW_AREAS = (AMDGPU_INFO_UQ_FW_AREAS);
inline constexpr auto value_AMDGPU_INFO_VBIOS = (AMDGPU_INFO_VBIOS);
inline constexpr auto value_AMDGPU_INFO_VBIOS_IMAGE = (AMDGPU_INFO_VBIOS_IMAGE);
inline constexpr auto value_AMDGPU_INFO_VBIOS_INFO = (AMDGPU_INFO_VBIOS_INFO);
inline constexpr auto value_AMDGPU_INFO_VBIOS_SIZE = (AMDGPU_INFO_VBIOS_SIZE);
inline constexpr auto value_AMDGPU_INFO_VCE_CLOCK_TABLE = (AMDGPU_INFO_VCE_CLOCK_TABLE);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS = (AMDGPU_INFO_VIDEO_CAPS);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_AV1 = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_AV1);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_COUNT = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_COUNT);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_HEVC = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_HEVC);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_JPEG = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_JPEG);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG2 = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG2);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4 = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4_AVC = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4_AVC);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VC1 = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VC1);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VP9 = (AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VP9);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_DECODE = (AMDGPU_INFO_VIDEO_CAPS_DECODE);
inline constexpr auto value_AMDGPU_INFO_VIDEO_CAPS_ENCODE = (AMDGPU_INFO_VIDEO_CAPS_ENCODE);
inline constexpr auto value_AMDGPU_INFO_VIS_VRAM_USAGE = (AMDGPU_INFO_VIS_VRAM_USAGE);
inline constexpr auto value_AMDGPU_INFO_VRAM_GTT = (AMDGPU_INFO_VRAM_GTT);
inline constexpr auto value_AMDGPU_INFO_VRAM_LOST_COUNTER = (AMDGPU_INFO_VRAM_LOST_COUNTER);
inline constexpr auto value_AMDGPU_INFO_VRAM_USAGE = (AMDGPU_INFO_VRAM_USAGE);
inline constexpr auto value_AMDGPU_SCHED_OP_CONTEXT_PRIORITY_OVERRIDE = (AMDGPU_SCHED_OP_CONTEXT_PRIORITY_OVERRIDE);
inline constexpr auto value_AMDGPU_SCHED_OP_PROCESS_PRIORITY_OVERRIDE = (AMDGPU_SCHED_OP_PROCESS_PRIORITY_OVERRIDE);
inline constexpr auto value_AMDGPU_TILING_ARRAY_MODE_MASK = (AMDGPU_TILING_ARRAY_MODE_MASK);
inline constexpr auto value_AMDGPU_TILING_ARRAY_MODE_SHIFT = (AMDGPU_TILING_ARRAY_MODE_SHIFT);
inline constexpr auto value_AMDGPU_TILING_BANK_HEIGHT_MASK = (AMDGPU_TILING_BANK_HEIGHT_MASK);
inline constexpr auto value_AMDGPU_TILING_BANK_HEIGHT_SHIFT = (AMDGPU_TILING_BANK_HEIGHT_SHIFT);
inline constexpr auto value_AMDGPU_TILING_BANK_WIDTH_MASK = (AMDGPU_TILING_BANK_WIDTH_MASK);
inline constexpr auto value_AMDGPU_TILING_BANK_WIDTH_SHIFT = (AMDGPU_TILING_BANK_WIDTH_SHIFT);
inline constexpr auto value_AMDGPU_TILING_DCC_INDEPENDENT_128B_MASK = (AMDGPU_TILING_DCC_INDEPENDENT_128B_MASK);
inline constexpr auto value_AMDGPU_TILING_DCC_INDEPENDENT_128B_SHIFT = (AMDGPU_TILING_DCC_INDEPENDENT_128B_SHIFT);
inline constexpr auto value_AMDGPU_TILING_DCC_INDEPENDENT_64B_MASK = (AMDGPU_TILING_DCC_INDEPENDENT_64B_MASK);
inline constexpr auto value_AMDGPU_TILING_DCC_INDEPENDENT_64B_SHIFT = (AMDGPU_TILING_DCC_INDEPENDENT_64B_SHIFT);
inline constexpr auto value_AMDGPU_TILING_DCC_OFFSET_256B_MASK = (AMDGPU_TILING_DCC_OFFSET_256B_MASK);
inline constexpr auto value_AMDGPU_TILING_DCC_OFFSET_256B_SHIFT = (AMDGPU_TILING_DCC_OFFSET_256B_SHIFT);
inline constexpr auto value_AMDGPU_TILING_DCC_PITCH_MAX_MASK = (AMDGPU_TILING_DCC_PITCH_MAX_MASK);
inline constexpr auto value_AMDGPU_TILING_DCC_PITCH_MAX_SHIFT = (AMDGPU_TILING_DCC_PITCH_MAX_SHIFT);
inline constexpr auto value_AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_MASK = (AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_MASK);
inline constexpr auto value_AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_SHIFT = (AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_SHIFT);
inline constexpr auto value_AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_MASK = (AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_MASK);
inline constexpr auto value_AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_SHIFT = (AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_SHIFT);
inline constexpr auto value_AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_MASK = (AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_MASK);
inline constexpr auto value_AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_SHIFT = (AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_SHIFT);
inline constexpr auto value_AMDGPU_TILING_GFX12_SWIZZLE_MODE_MASK = (AMDGPU_TILING_GFX12_SWIZZLE_MODE_MASK);
inline constexpr auto value_AMDGPU_TILING_GFX12_SWIZZLE_MODE_SHIFT = (AMDGPU_TILING_GFX12_SWIZZLE_MODE_SHIFT);
inline constexpr auto value_AMDGPU_TILING_MACRO_TILE_ASPECT_MASK = (AMDGPU_TILING_MACRO_TILE_ASPECT_MASK);
inline constexpr auto value_AMDGPU_TILING_MACRO_TILE_ASPECT_SHIFT = (AMDGPU_TILING_MACRO_TILE_ASPECT_SHIFT);
inline constexpr auto value_AMDGPU_TILING_MICRO_TILE_MODE_MASK = (AMDGPU_TILING_MICRO_TILE_MODE_MASK);
inline constexpr auto value_AMDGPU_TILING_MICRO_TILE_MODE_SHIFT = (AMDGPU_TILING_MICRO_TILE_MODE_SHIFT);
inline constexpr auto value_AMDGPU_TILING_NUM_BANKS_MASK = (AMDGPU_TILING_NUM_BANKS_MASK);
inline constexpr auto value_AMDGPU_TILING_NUM_BANKS_SHIFT = (AMDGPU_TILING_NUM_BANKS_SHIFT);
inline constexpr auto value_AMDGPU_TILING_PIPE_CONFIG_MASK = (AMDGPU_TILING_PIPE_CONFIG_MASK);
inline constexpr auto value_AMDGPU_TILING_PIPE_CONFIG_SHIFT = (AMDGPU_TILING_PIPE_CONFIG_SHIFT);
inline constexpr auto value_AMDGPU_TILING_SCANOUT_MASK = (AMDGPU_TILING_SCANOUT_MASK);
inline constexpr auto value_AMDGPU_TILING_SCANOUT_SHIFT = (AMDGPU_TILING_SCANOUT_SHIFT);
inline constexpr auto value_AMDGPU_TILING_SWIZZLE_MODE_MASK = (AMDGPU_TILING_SWIZZLE_MODE_MASK);
inline constexpr auto value_AMDGPU_TILING_SWIZZLE_MODE_SHIFT = (AMDGPU_TILING_SWIZZLE_MODE_SHIFT);
inline constexpr auto value_AMDGPU_TILING_TILE_SPLIT_MASK = (AMDGPU_TILING_TILE_SPLIT_MASK);
inline constexpr auto value_AMDGPU_TILING_TILE_SPLIT_SHIFT = (AMDGPU_TILING_TILE_SPLIT_SHIFT);
inline constexpr auto value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_HIGH = (AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_HIGH);
inline constexpr auto value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_LOW = (AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_LOW);
inline constexpr auto value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_MASK = (AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_MASK);
inline constexpr auto value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_HIGH = (AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_HIGH);
inline constexpr auto value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_LOW = (AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_LOW);
inline constexpr auto value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_SHIFT = (AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_SHIFT);
inline constexpr auto value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_SECURE = (AMDGPU_USERQ_CREATE_FLAGS_QUEUE_SECURE);
inline constexpr auto value_AMDGPU_USERQ_OP_CREATE = (AMDGPU_USERQ_OP_CREATE);
inline constexpr auto value_AMDGPU_USERQ_OP_FREE = (AMDGPU_USERQ_OP_FREE);
inline constexpr auto value_AMDGPU_VA_OP_CLEAR = (AMDGPU_VA_OP_CLEAR);
inline constexpr auto value_AMDGPU_VA_OP_MAP = (AMDGPU_VA_OP_MAP);
inline constexpr auto value_AMDGPU_VA_OP_REPLACE = (AMDGPU_VA_OP_REPLACE);
inline constexpr auto value_AMDGPU_VA_OP_UNMAP = (AMDGPU_VA_OP_UNMAP);
inline constexpr auto value_AMDGPU_VCE_CLOCK_TABLE_ENTRIES = (AMDGPU_VCE_CLOCK_TABLE_ENTRIES);
inline constexpr auto value_AMDGPU_VMHUB_IDX_MASK = (AMDGPU_VMHUB_IDX_MASK);
inline constexpr auto value_AMDGPU_VMHUB_IDX_SHIFT = (AMDGPU_VMHUB_IDX_SHIFT);
inline constexpr auto value_AMDGPU_VMHUB_TYPE_GFX = (AMDGPU_VMHUB_TYPE_GFX);
inline constexpr auto value_AMDGPU_VMHUB_TYPE_MASK = (AMDGPU_VMHUB_TYPE_MASK);
inline constexpr auto value_AMDGPU_VMHUB_TYPE_MM0 = (AMDGPU_VMHUB_TYPE_MM0);
inline constexpr auto value_AMDGPU_VMHUB_TYPE_MM1 = (AMDGPU_VMHUB_TYPE_MM1);
inline constexpr auto value_AMDGPU_VMHUB_TYPE_SHIFT = (AMDGPU_VMHUB_TYPE_SHIFT);
inline constexpr auto value_AMDGPU_VM_DELAY_UPDATE = (AMDGPU_VM_DELAY_UPDATE);
inline constexpr auto value_AMDGPU_VM_MTYPE_CC = (AMDGPU_VM_MTYPE_CC);
inline constexpr auto value_AMDGPU_VM_MTYPE_DEFAULT = (AMDGPU_VM_MTYPE_DEFAULT);
inline constexpr auto value_AMDGPU_VM_MTYPE_MASK = (AMDGPU_VM_MTYPE_MASK);
inline constexpr auto value_AMDGPU_VM_MTYPE_NC = (AMDGPU_VM_MTYPE_NC);
inline constexpr auto value_AMDGPU_VM_MTYPE_RW = (AMDGPU_VM_MTYPE_RW);
inline constexpr auto value_AMDGPU_VM_MTYPE_UC = (AMDGPU_VM_MTYPE_UC);
inline constexpr auto value_AMDGPU_VM_MTYPE_WC = (AMDGPU_VM_MTYPE_WC);
inline constexpr auto value_AMDGPU_VM_OP_RESERVE_VMID = (AMDGPU_VM_OP_RESERVE_VMID);
inline constexpr auto value_AMDGPU_VM_OP_UNRESERVE_VMID = (AMDGPU_VM_OP_UNRESERVE_VMID);
inline constexpr auto value_AMDGPU_VM_PAGE_EXECUTABLE = (AMDGPU_VM_PAGE_EXECUTABLE);
inline constexpr auto value_AMDGPU_VM_PAGE_NOALLOC = (AMDGPU_VM_PAGE_NOALLOC);
inline constexpr auto value_AMDGPU_VM_PAGE_PRT = (AMDGPU_VM_PAGE_PRT);
inline constexpr auto value_AMDGPU_VM_PAGE_READABLE = (AMDGPU_VM_PAGE_READABLE);
inline constexpr auto value_AMDGPU_VM_PAGE_WRITEABLE = (AMDGPU_VM_PAGE_WRITEABLE);
inline constexpr auto value_AMDGPU_VRAM_TYPE_DDR2 = (AMDGPU_VRAM_TYPE_DDR2);
inline constexpr auto value_AMDGPU_VRAM_TYPE_DDR3 = (AMDGPU_VRAM_TYPE_DDR3);
inline constexpr auto value_AMDGPU_VRAM_TYPE_DDR4 = (AMDGPU_VRAM_TYPE_DDR4);
inline constexpr auto value_AMDGPU_VRAM_TYPE_DDR5 = (AMDGPU_VRAM_TYPE_DDR5);
inline constexpr auto value_AMDGPU_VRAM_TYPE_GDDR1 = (AMDGPU_VRAM_TYPE_GDDR1);
inline constexpr auto value_AMDGPU_VRAM_TYPE_GDDR3 = (AMDGPU_VRAM_TYPE_GDDR3);
inline constexpr auto value_AMDGPU_VRAM_TYPE_GDDR4 = (AMDGPU_VRAM_TYPE_GDDR4);
inline constexpr auto value_AMDGPU_VRAM_TYPE_GDDR5 = (AMDGPU_VRAM_TYPE_GDDR5);
inline constexpr auto value_AMDGPU_VRAM_TYPE_GDDR6 = (AMDGPU_VRAM_TYPE_GDDR6);
inline constexpr auto value_AMDGPU_VRAM_TYPE_HBM = (AMDGPU_VRAM_TYPE_HBM);
inline constexpr auto value_AMDGPU_VRAM_TYPE_LPDDR4 = (AMDGPU_VRAM_TYPE_LPDDR4);
inline constexpr auto value_AMDGPU_VRAM_TYPE_LPDDR5 = (AMDGPU_VRAM_TYPE_LPDDR5);
inline constexpr auto value_AMDGPU_VRAM_TYPE_UNKNOWN = (AMDGPU_VRAM_TYPE_UNKNOWN);
inline constexpr auto value_AMD_FMT_MOD = (AMD_FMT_MOD);
inline constexpr auto value_AMD_FMT_MOD_BANK_XOR_BITS_MASK = (AMD_FMT_MOD_BANK_XOR_BITS_MASK);
inline constexpr auto value_AMD_FMT_MOD_BANK_XOR_BITS_SHIFT = (AMD_FMT_MOD_BANK_XOR_BITS_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_DCC_BLOCK_128B = (AMD_FMT_MOD_DCC_BLOCK_128B);
inline constexpr auto value_AMD_FMT_MOD_DCC_BLOCK_256B = (AMD_FMT_MOD_DCC_BLOCK_256B);
inline constexpr auto value_AMD_FMT_MOD_DCC_BLOCK_64B = (AMD_FMT_MOD_DCC_BLOCK_64B);
inline constexpr auto value_AMD_FMT_MOD_DCC_CONSTANT_ENCODE_MASK = (AMD_FMT_MOD_DCC_CONSTANT_ENCODE_MASK);
inline constexpr auto value_AMD_FMT_MOD_DCC_CONSTANT_ENCODE_SHIFT = (AMD_FMT_MOD_DCC_CONSTANT_ENCODE_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_DCC_INDEPENDENT_128B_MASK = (AMD_FMT_MOD_DCC_INDEPENDENT_128B_MASK);
inline constexpr auto value_AMD_FMT_MOD_DCC_INDEPENDENT_128B_SHIFT = (AMD_FMT_MOD_DCC_INDEPENDENT_128B_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_DCC_INDEPENDENT_64B_MASK = (AMD_FMT_MOD_DCC_INDEPENDENT_64B_MASK);
inline constexpr auto value_AMD_FMT_MOD_DCC_INDEPENDENT_64B_SHIFT = (AMD_FMT_MOD_DCC_INDEPENDENT_64B_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_DCC_MASK = (AMD_FMT_MOD_DCC_MASK);
inline constexpr auto value_AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_MASK = (AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_MASK);
inline constexpr auto value_AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_SHIFT = (AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_DCC_PIPE_ALIGN_MASK = (AMD_FMT_MOD_DCC_PIPE_ALIGN_MASK);
inline constexpr auto value_AMD_FMT_MOD_DCC_PIPE_ALIGN_SHIFT = (AMD_FMT_MOD_DCC_PIPE_ALIGN_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_DCC_RETILE_MASK = (AMD_FMT_MOD_DCC_RETILE_MASK);
inline constexpr auto value_AMD_FMT_MOD_DCC_RETILE_SHIFT = (AMD_FMT_MOD_DCC_RETILE_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_DCC_SHIFT = (AMD_FMT_MOD_DCC_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_PACKERS_MASK = (AMD_FMT_MOD_PACKERS_MASK);
inline constexpr auto value_AMD_FMT_MOD_PACKERS_SHIFT = (AMD_FMT_MOD_PACKERS_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_PIPE_MASK = (AMD_FMT_MOD_PIPE_MASK);
inline constexpr auto value_AMD_FMT_MOD_PIPE_SHIFT = (AMD_FMT_MOD_PIPE_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_PIPE_XOR_BITS_MASK = (AMD_FMT_MOD_PIPE_XOR_BITS_MASK);
inline constexpr auto value_AMD_FMT_MOD_PIPE_XOR_BITS_SHIFT = (AMD_FMT_MOD_PIPE_XOR_BITS_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_RB_MASK = (AMD_FMT_MOD_RB_MASK);
inline constexpr auto value_AMD_FMT_MOD_RB_SHIFT = (AMD_FMT_MOD_RB_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX11_256K_R_X = (AMD_FMT_MOD_TILE_GFX11_256K_R_X);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX12_256B_2D = (AMD_FMT_MOD_TILE_GFX12_256B_2D);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX12_256K_2D = (AMD_FMT_MOD_TILE_GFX12_256K_2D);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX12_4K_2D = (AMD_FMT_MOD_TILE_GFX12_4K_2D);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX12_64K_2D = (AMD_FMT_MOD_TILE_GFX12_64K_2D);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX9_4K_D_X = (AMD_FMT_MOD_TILE_GFX9_4K_D_X);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX9_64K_D = (AMD_FMT_MOD_TILE_GFX9_64K_D);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX9_64K_D_X = (AMD_FMT_MOD_TILE_GFX9_64K_D_X);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX9_64K_R_X = (AMD_FMT_MOD_TILE_GFX9_64K_R_X);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX9_64K_S = (AMD_FMT_MOD_TILE_GFX9_64K_S);
inline constexpr auto value_AMD_FMT_MOD_TILE_GFX9_64K_S_X = (AMD_FMT_MOD_TILE_GFX9_64K_S_X);
inline constexpr auto value_AMD_FMT_MOD_TILE_MASK = (AMD_FMT_MOD_TILE_MASK);
inline constexpr auto value_AMD_FMT_MOD_TILE_SHIFT = (AMD_FMT_MOD_TILE_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_TILE_VERSION_MASK = (AMD_FMT_MOD_TILE_VERSION_MASK);
inline constexpr auto value_AMD_FMT_MOD_TILE_VERSION_SHIFT = (AMD_FMT_MOD_TILE_VERSION_SHIFT);
inline constexpr auto value_AMD_FMT_MOD_TILE_VER_GFX10 = (AMD_FMT_MOD_TILE_VER_GFX10);
inline constexpr auto value_AMD_FMT_MOD_TILE_VER_GFX10_RBPLUS = (AMD_FMT_MOD_TILE_VER_GFX10_RBPLUS);
inline constexpr auto value_AMD_FMT_MOD_TILE_VER_GFX11 = (AMD_FMT_MOD_TILE_VER_GFX11);
inline constexpr auto value_AMD_FMT_MOD_TILE_VER_GFX12 = (AMD_FMT_MOD_TILE_VER_GFX12);
inline constexpr auto value_AMD_FMT_MOD_TILE_VER_GFX9 = (AMD_FMT_MOD_TILE_VER_GFX9);
inline constexpr auto value_AMLOGIC_FBC_LAYOUT_BASIC = (AMLOGIC_FBC_LAYOUT_BASIC);
inline constexpr auto value_AMLOGIC_FBC_LAYOUT_SCATTER = (AMLOGIC_FBC_LAYOUT_SCATTER);
inline constexpr auto value_AMLOGIC_FBC_OPTION_MEM_SAVING = (AMLOGIC_FBC_OPTION_MEM_SAVING);
inline constexpr auto value_CIK_TILE_MODE_DEPTH_STENCIL_1D = (CIK_TILE_MODE_DEPTH_STENCIL_1D);
inline constexpr auto value_CLEAR_DEPTH = (CLEAR_DEPTH);
inline constexpr auto value_CLEAR_X1 = (CLEAR_X1);
inline constexpr auto value_CLEAR_X2 = (CLEAR_X2);
inline constexpr auto value_CLEAR_Y1 = (CLEAR_Y1);
inline constexpr auto value_CLEAR_Y2 = (CLEAR_Y2);
inline constexpr auto value_DRM_AGP_NO_HANDLE = (DRM_AGP_NO_HANDLE);
inline constexpr auto value_DRM_AMDGPU_BO_LIST = (DRM_AMDGPU_BO_LIST);
inline constexpr auto value_DRM_AMDGPU_CS = (DRM_AMDGPU_CS);
inline constexpr auto value_DRM_AMDGPU_CTX = (DRM_AMDGPU_CTX);
inline constexpr auto value_DRM_AMDGPU_FENCE_TO_HANDLE = (DRM_AMDGPU_FENCE_TO_HANDLE);
inline constexpr auto value_DRM_AMDGPU_GEM_CREATE = (DRM_AMDGPU_GEM_CREATE);
inline constexpr auto value_DRM_AMDGPU_GEM_METADATA = (DRM_AMDGPU_GEM_METADATA);
inline constexpr auto value_DRM_AMDGPU_GEM_MMAP = (DRM_AMDGPU_GEM_MMAP);
inline constexpr auto value_DRM_AMDGPU_GEM_OP = (DRM_AMDGPU_GEM_OP);
inline constexpr auto value_DRM_AMDGPU_GEM_USERPTR = (DRM_AMDGPU_GEM_USERPTR);
inline constexpr auto value_DRM_AMDGPU_GEM_VA = (DRM_AMDGPU_GEM_VA);
inline constexpr auto value_DRM_AMDGPU_GEM_WAIT_IDLE = (DRM_AMDGPU_GEM_WAIT_IDLE);
inline constexpr auto value_DRM_AMDGPU_INFO = (DRM_AMDGPU_INFO);
inline constexpr auto value_DRM_AMDGPU_SCHED = (DRM_AMDGPU_SCHED);
inline constexpr auto value_DRM_AMDGPU_USERQ = (DRM_AMDGPU_USERQ);
inline constexpr auto value_DRM_AMDGPU_USERQ_SIGNAL = (DRM_AMDGPU_USERQ_SIGNAL);
inline constexpr auto value_DRM_AMDGPU_USERQ_WAIT = (DRM_AMDGPU_USERQ_WAIT);
inline constexpr auto value_DRM_AMDGPU_VM = (DRM_AMDGPU_VM);
inline constexpr auto value_DRM_AMDGPU_WAIT_CS = (DRM_AMDGPU_WAIT_CS);
inline constexpr auto value_DRM_AMDGPU_WAIT_FENCES = (DRM_AMDGPU_WAIT_FENCES);
inline constexpr auto value_DRM_BUS_FAUX = (DRM_BUS_FAUX);
inline constexpr auto value_DRM_BUS_HOST1X = (DRM_BUS_HOST1X);
inline constexpr auto value_DRM_BUS_PCI = (DRM_BUS_PCI);
inline constexpr auto value_DRM_BUS_PLATFORM = (DRM_BUS_PLATFORM);
inline constexpr auto value_DRM_BUS_USB = (DRM_BUS_USB);
inline constexpr auto value_DRM_CAP_ADDFB2_MODIFIERS = (DRM_CAP_ADDFB2_MODIFIERS);
inline constexpr auto value_DRM_CAP_ASYNC_PAGE_FLIP = (DRM_CAP_ASYNC_PAGE_FLIP);
inline constexpr auto value_DRM_CAP_ATOMIC_ASYNC_PAGE_FLIP = (DRM_CAP_ATOMIC_ASYNC_PAGE_FLIP);
inline constexpr auto value_DRM_CAP_CRTC_IN_VBLANK_EVENT = (DRM_CAP_CRTC_IN_VBLANK_EVENT);
inline constexpr auto value_DRM_CAP_CURSOR_HEIGHT = (DRM_CAP_CURSOR_HEIGHT);
inline constexpr auto value_DRM_CAP_CURSOR_WIDTH = (DRM_CAP_CURSOR_WIDTH);
inline constexpr auto value_DRM_CAP_DUMB_BUFFER = (DRM_CAP_DUMB_BUFFER);
inline constexpr auto value_DRM_CAP_DUMB_PREFERRED_DEPTH = (DRM_CAP_DUMB_PREFERRED_DEPTH);
inline constexpr auto value_DRM_CAP_DUMB_PREFER_SHADOW = (DRM_CAP_DUMB_PREFER_SHADOW);
inline constexpr auto value_DRM_CAP_PAGE_FLIP_TARGET = (DRM_CAP_PAGE_FLIP_TARGET);
inline constexpr auto value_DRM_CAP_PRIME = (DRM_CAP_PRIME);
inline constexpr auto value_DRM_CAP_SYNCOBJ = (DRM_CAP_SYNCOBJ);
inline constexpr auto value_DRM_CAP_SYNCOBJ_TIMELINE = (DRM_CAP_SYNCOBJ_TIMELINE);
inline constexpr auto value_DRM_CAP_TIMESTAMP_MONOTONIC = (DRM_CAP_TIMESTAMP_MONOTONIC);
inline constexpr auto value_DRM_CAP_VBLANK_HIGH_CRTC = (DRM_CAP_VBLANK_HIGH_CRTC);
inline constexpr auto value_DRM_CLIENT_CAP_ASPECT_RATIO = (DRM_CLIENT_CAP_ASPECT_RATIO);
inline constexpr auto value_DRM_CLIENT_CAP_ATOMIC = (DRM_CLIENT_CAP_ATOMIC);
inline constexpr auto value_DRM_CLIENT_CAP_CURSOR_PLANE_HOTSPOT = (DRM_CLIENT_CAP_CURSOR_PLANE_HOTSPOT);
inline constexpr auto value_DRM_CLIENT_CAP_PLANE_COLOR_PIPELINE = (DRM_CLIENT_CAP_PLANE_COLOR_PIPELINE);
inline constexpr auto value_DRM_CLIENT_CAP_STEREO_3D = (DRM_CLIENT_CAP_STEREO_3D);
inline constexpr auto value_DRM_CLIENT_CAP_UNIVERSAL_PLANES = (DRM_CLIENT_CAP_UNIVERSAL_PLANES);
inline constexpr auto value_DRM_CLIENT_CAP_WRITEBACK_CONNECTORS = (DRM_CLIENT_CAP_WRITEBACK_CONNECTORS);
inline constexpr auto value_DRM_CLIENT_NAME_MAX_LEN = (DRM_CLIENT_NAME_MAX_LEN);
inline constexpr auto value_DRM_CLOEXEC = (DRM_CLOEXEC);
inline constexpr auto value_DRM_COMMAND_BASE = (DRM_COMMAND_BASE);
inline constexpr auto value_DRM_COMMAND_END = (DRM_COMMAND_END);
inline constexpr auto value_DRM_CONNECTOR_NAME_LEN = (DRM_CONNECTOR_NAME_LEN);
inline constexpr auto value_DRM_CONTROL_DEV_NAME = (DRM_CONTROL_DEV_NAME);
inline constexpr auto value_DRM_CONTROL_MINOR_NAME = (DRM_CONTROL_MINOR_NAME);
inline constexpr auto value_DRM_CRTC_SEQUENCE_NEXT_ON_MISS = (DRM_CRTC_SEQUENCE_NEXT_ON_MISS);
inline constexpr auto value_DRM_CRTC_SEQUENCE_RELATIVE = (DRM_CRTC_SEQUENCE_RELATIVE);
inline constexpr auto value_DRM_DEVICE_GET_PCI_REVISION = (DRM_DEVICE_GET_PCI_REVISION);
inline constexpr auto value_DRM_DEV_DIRMODE = (DRM_DEV_DIRMODE);
inline constexpr auto value_DRM_DEV_GID = (DRM_DEV_GID);
inline constexpr auto value_DRM_DEV_MODE = (DRM_DEV_MODE);
inline constexpr auto value_DRM_DEV_NAME = (DRM_DEV_NAME);
inline constexpr auto value_DRM_DEV_UID = (DRM_DEV_UID);
inline constexpr auto value_DRM_DIR_NAME = (DRM_DIR_NAME);
inline constexpr auto value_DRM_DISPLAY_MODE_LEN = (DRM_DISPLAY_MODE_LEN);
inline constexpr auto value_DRM_ERR_INVALID = (DRM_ERR_INVALID);
inline constexpr auto value_DRM_ERR_NOT_ROOT = (DRM_ERR_NOT_ROOT);
inline constexpr auto value_DRM_ERR_NO_ACCESS = (DRM_ERR_NO_ACCESS);
inline constexpr auto value_DRM_ERR_NO_DEVICE = (DRM_ERR_NO_DEVICE);
inline constexpr auto value_DRM_ERR_NO_FD = (DRM_ERR_NO_FD);
inline constexpr auto value_DRM_EVENT_CONTEXT_VERSION = (DRM_EVENT_CONTEXT_VERSION);
inline constexpr auto value_DRM_EVENT_CRTC_SEQUENCE = (DRM_EVENT_CRTC_SEQUENCE);
inline constexpr auto value_DRM_EVENT_FLIP_COMPLETE = (DRM_EVENT_FLIP_COMPLETE);
inline constexpr auto value_DRM_EVENT_VBLANK = (DRM_EVENT_VBLANK);
inline constexpr auto value_DRM_FAUX_DEVICE_NAME_LEN = (DRM_FAUX_DEVICE_NAME_LEN);
inline constexpr auto value_DRM_FORMAT_ABGR1555 = (DRM_FORMAT_ABGR1555);
inline constexpr auto value_DRM_FORMAT_ABGR16161616 = (DRM_FORMAT_ABGR16161616);
inline constexpr auto value_DRM_FORMAT_ABGR16161616F = (DRM_FORMAT_ABGR16161616F);
inline constexpr auto value_DRM_FORMAT_ABGR2101010 = (DRM_FORMAT_ABGR2101010);
inline constexpr auto value_DRM_FORMAT_ABGR32323232F = (DRM_FORMAT_ABGR32323232F);
inline constexpr auto value_DRM_FORMAT_ABGR4444 = (DRM_FORMAT_ABGR4444);
inline constexpr auto value_DRM_FORMAT_ABGR8888 = (DRM_FORMAT_ABGR8888);
inline constexpr auto value_DRM_FORMAT_ARGB1555 = (DRM_FORMAT_ARGB1555);
inline constexpr auto value_DRM_FORMAT_ARGB16161616 = (DRM_FORMAT_ARGB16161616);
inline constexpr auto value_DRM_FORMAT_ARGB16161616F = (DRM_FORMAT_ARGB16161616F);
inline constexpr auto value_DRM_FORMAT_ARGB2101010 = (DRM_FORMAT_ARGB2101010);
inline constexpr auto value_DRM_FORMAT_ARGB4444 = (DRM_FORMAT_ARGB4444);
inline constexpr auto value_DRM_FORMAT_ARGB8888 = (DRM_FORMAT_ARGB8888);
inline constexpr auto value_DRM_FORMAT_AVUY8888 = (DRM_FORMAT_AVUY8888);
inline constexpr auto value_DRM_FORMAT_AXBXGXRX106106106106 = (DRM_FORMAT_AXBXGXRX106106106106);
inline constexpr auto value_DRM_FORMAT_AYUV = (DRM_FORMAT_AYUV);
inline constexpr auto value_DRM_FORMAT_BGR161616 = (DRM_FORMAT_BGR161616);
inline constexpr auto value_DRM_FORMAT_BGR161616F = (DRM_FORMAT_BGR161616F);
inline constexpr auto value_DRM_FORMAT_BGR233 = (DRM_FORMAT_BGR233);
inline constexpr auto value_DRM_FORMAT_BGR323232F = (DRM_FORMAT_BGR323232F);
inline constexpr auto value_DRM_FORMAT_BGR565 = (DRM_FORMAT_BGR565);
inline constexpr auto value_DRM_FORMAT_BGR565_A8 = (DRM_FORMAT_BGR565_A8);
inline constexpr auto value_DRM_FORMAT_BGR888 = (DRM_FORMAT_BGR888);
inline constexpr auto value_DRM_FORMAT_BGR888_A8 = (DRM_FORMAT_BGR888_A8);
inline constexpr auto value_DRM_FORMAT_BGRA1010102 = (DRM_FORMAT_BGRA1010102);
inline constexpr auto value_DRM_FORMAT_BGRA4444 = (DRM_FORMAT_BGRA4444);
inline constexpr auto value_DRM_FORMAT_BGRA5551 = (DRM_FORMAT_BGRA5551);
inline constexpr auto value_DRM_FORMAT_BGRA8888 = (DRM_FORMAT_BGRA8888);
inline constexpr auto value_DRM_FORMAT_BGRX1010102 = (DRM_FORMAT_BGRX1010102);
inline constexpr auto value_DRM_FORMAT_BGRX4444 = (DRM_FORMAT_BGRX4444);
inline constexpr auto value_DRM_FORMAT_BGRX5551 = (DRM_FORMAT_BGRX5551);
inline constexpr auto value_DRM_FORMAT_BGRX8888 = (DRM_FORMAT_BGRX8888);
inline constexpr auto value_DRM_FORMAT_BGRX8888_A8 = (DRM_FORMAT_BGRX8888_A8);
inline constexpr auto value_DRM_FORMAT_BIG_ENDIAN = (DRM_FORMAT_BIG_ENDIAN);
inline constexpr auto value_DRM_FORMAT_C1 = (DRM_FORMAT_C1);
inline constexpr auto value_DRM_FORMAT_C2 = (DRM_FORMAT_C2);
inline constexpr auto value_DRM_FORMAT_C4 = (DRM_FORMAT_C4);
inline constexpr auto value_DRM_FORMAT_C8 = (DRM_FORMAT_C8);
inline constexpr auto value_DRM_FORMAT_D1 = (DRM_FORMAT_D1);
inline constexpr auto value_DRM_FORMAT_D2 = (DRM_FORMAT_D2);
inline constexpr auto value_DRM_FORMAT_D4 = (DRM_FORMAT_D4);
inline constexpr auto value_DRM_FORMAT_D8 = (DRM_FORMAT_D8);
inline constexpr auto value_DRM_FORMAT_GR1616 = (DRM_FORMAT_GR1616);
inline constexpr auto value_DRM_FORMAT_GR1616F = (DRM_FORMAT_GR1616F);
inline constexpr auto value_DRM_FORMAT_GR3232F = (DRM_FORMAT_GR3232F);
inline constexpr auto value_DRM_FORMAT_GR88 = (DRM_FORMAT_GR88);
inline constexpr auto value_DRM_FORMAT_INVALID = (DRM_FORMAT_INVALID);
inline constexpr auto value_DRM_FORMAT_MOD_ALLWINNER_TILED = (DRM_FORMAT_MOD_ALLWINNER_TILED);
inline constexpr auto value_DRM_FORMAT_MOD_APPLE_GPU_TILED = (DRM_FORMAT_MOD_APPLE_GPU_TILED);
inline constexpr auto value_DRM_FORMAT_MOD_APPLE_GPU_TILED_COMPRESSED = (DRM_FORMAT_MOD_APPLE_GPU_TILED_COMPRESSED);
inline constexpr auto value_DRM_FORMAT_MOD_ARM_16X16_BLOCK_U_INTERLEAVED = (DRM_FORMAT_MOD_ARM_16X16_BLOCK_U_INTERLEAVED);
inline constexpr auto value_DRM_FORMAT_MOD_ARM_INTERLEAVED_64K = (DRM_FORMAT_MOD_ARM_INTERLEAVED_64K);
inline constexpr auto value_DRM_FORMAT_MOD_ARM_TYPE_AFBC = (DRM_FORMAT_MOD_ARM_TYPE_AFBC);
inline constexpr auto value_DRM_FORMAT_MOD_ARM_TYPE_AFRC = (DRM_FORMAT_MOD_ARM_TYPE_AFRC);
inline constexpr auto value_DRM_FORMAT_MOD_ARM_TYPE_MISC = (DRM_FORMAT_MOD_ARM_TYPE_MISC);
inline constexpr auto value_DRM_FORMAT_MOD_BROADCOM_SAND128 = (DRM_FORMAT_MOD_BROADCOM_SAND128);
inline constexpr auto value_DRM_FORMAT_MOD_BROADCOM_SAND256 = (DRM_FORMAT_MOD_BROADCOM_SAND256);
inline constexpr auto value_DRM_FORMAT_MOD_BROADCOM_SAND32 = (DRM_FORMAT_MOD_BROADCOM_SAND32);
inline constexpr auto value_DRM_FORMAT_MOD_BROADCOM_SAND64 = (DRM_FORMAT_MOD_BROADCOM_SAND64);
inline constexpr auto value_DRM_FORMAT_MOD_BROADCOM_UIF = (DRM_FORMAT_MOD_BROADCOM_UIF);
inline constexpr auto value_DRM_FORMAT_MOD_BROADCOM_VC4_T_TILED = (DRM_FORMAT_MOD_BROADCOM_VC4_T_TILED);
inline constexpr auto value_DRM_FORMAT_MOD_GENERIC_16_16_TILE = (DRM_FORMAT_MOD_GENERIC_16_16_TILE);
inline constexpr auto value_DRM_FORMAT_MOD_INVALID = (DRM_FORMAT_MOD_INVALID);
inline constexpr auto value_DRM_FORMAT_MOD_LINEAR = (DRM_FORMAT_MOD_LINEAR);
inline constexpr auto value_DRM_FORMAT_MOD_MTK_16L_32S_TILE = (DRM_FORMAT_MOD_MTK_16L_32S_TILE);
inline constexpr auto value_DRM_FORMAT_MOD_NONE = (DRM_FORMAT_MOD_NONE);
inline constexpr auto value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_EIGHT_GOB = (DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_EIGHT_GOB);
inline constexpr auto value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_FOUR_GOB = (DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_FOUR_GOB);
inline constexpr auto value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_ONE_GOB = (DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_ONE_GOB);
inline constexpr auto value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_SIXTEEN_GOB = (DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_SIXTEEN_GOB);
inline constexpr auto value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_THIRTYTWO_GOB = (DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_THIRTYTWO_GOB);
inline constexpr auto value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_TWO_GOB = (DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_TWO_GOB);
inline constexpr auto value_DRM_FORMAT_MOD_NVIDIA_TEGRA_TILED = (DRM_FORMAT_MOD_NVIDIA_TEGRA_TILED);
inline constexpr auto value_DRM_FORMAT_MOD_QCOM_COMPRESSED = (DRM_FORMAT_MOD_QCOM_COMPRESSED);
inline constexpr auto value_DRM_FORMAT_MOD_QCOM_TILED2 = (DRM_FORMAT_MOD_QCOM_TILED2);
inline constexpr auto value_DRM_FORMAT_MOD_QCOM_TILED3 = (DRM_FORMAT_MOD_QCOM_TILED3);
inline constexpr auto value_DRM_FORMAT_MOD_SAMSUNG_16_16_TILE = (DRM_FORMAT_MOD_SAMSUNG_16_16_TILE);
inline constexpr auto value_DRM_FORMAT_MOD_SAMSUNG_64_32_TILE = (DRM_FORMAT_MOD_SAMSUNG_64_32_TILE);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_ALLWINNER = (DRM_FORMAT_MOD_VENDOR_ALLWINNER);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_AMD = (DRM_FORMAT_MOD_VENDOR_AMD);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_AMLOGIC = (DRM_FORMAT_MOD_VENDOR_AMLOGIC);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_APPLE = (DRM_FORMAT_MOD_VENDOR_APPLE);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_ARM = (DRM_FORMAT_MOD_VENDOR_ARM);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_BROADCOM = (DRM_FORMAT_MOD_VENDOR_BROADCOM);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_INTEL = (DRM_FORMAT_MOD_VENDOR_INTEL);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_MTK = (DRM_FORMAT_MOD_VENDOR_MTK);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_NONE = (DRM_FORMAT_MOD_VENDOR_NONE);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_NVIDIA = (DRM_FORMAT_MOD_VENDOR_NVIDIA);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_QCOM = (DRM_FORMAT_MOD_VENDOR_QCOM);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_SAMSUNG = (DRM_FORMAT_MOD_VENDOR_SAMSUNG);
inline constexpr auto value_DRM_FORMAT_MOD_VENDOR_VIVANTE = (DRM_FORMAT_MOD_VENDOR_VIVANTE);
inline constexpr auto value_DRM_FORMAT_MOD_VIVANTE_SPLIT_SUPER_TILED = (DRM_FORMAT_MOD_VIVANTE_SPLIT_SUPER_TILED);
inline constexpr auto value_DRM_FORMAT_MOD_VIVANTE_SPLIT_TILED = (DRM_FORMAT_MOD_VIVANTE_SPLIT_TILED);
inline constexpr auto value_DRM_FORMAT_MOD_VIVANTE_SUPER_TILED = (DRM_FORMAT_MOD_VIVANTE_SUPER_TILED);
inline constexpr auto value_DRM_FORMAT_MOD_VIVANTE_TILED = (DRM_FORMAT_MOD_VIVANTE_TILED);
inline constexpr auto value_DRM_FORMAT_NV12 = (DRM_FORMAT_NV12);
inline constexpr auto value_DRM_FORMAT_NV15 = (DRM_FORMAT_NV15);
inline constexpr auto value_DRM_FORMAT_NV16 = (DRM_FORMAT_NV16);
inline constexpr auto value_DRM_FORMAT_NV20 = (DRM_FORMAT_NV20);
inline constexpr auto value_DRM_FORMAT_NV21 = (DRM_FORMAT_NV21);
inline constexpr auto value_DRM_FORMAT_NV24 = (DRM_FORMAT_NV24);
inline constexpr auto value_DRM_FORMAT_NV30 = (DRM_FORMAT_NV30);
inline constexpr auto value_DRM_FORMAT_NV42 = (DRM_FORMAT_NV42);
inline constexpr auto value_DRM_FORMAT_NV61 = (DRM_FORMAT_NV61);
inline constexpr auto value_DRM_FORMAT_P010 = (DRM_FORMAT_P010);
inline constexpr auto value_DRM_FORMAT_P012 = (DRM_FORMAT_P012);
inline constexpr auto value_DRM_FORMAT_P016 = (DRM_FORMAT_P016);
inline constexpr auto value_DRM_FORMAT_P030 = (DRM_FORMAT_P030);
inline constexpr auto value_DRM_FORMAT_P210 = (DRM_FORMAT_P210);
inline constexpr auto value_DRM_FORMAT_P230 = (DRM_FORMAT_P230);
inline constexpr auto value_DRM_FORMAT_Q401 = (DRM_FORMAT_Q401);
inline constexpr auto value_DRM_FORMAT_Q410 = (DRM_FORMAT_Q410);
inline constexpr auto value_DRM_FORMAT_R1 = (DRM_FORMAT_R1);
inline constexpr auto value_DRM_FORMAT_R10 = (DRM_FORMAT_R10);
inline constexpr auto value_DRM_FORMAT_R12 = (DRM_FORMAT_R12);
inline constexpr auto value_DRM_FORMAT_R16 = (DRM_FORMAT_R16);
inline constexpr auto value_DRM_FORMAT_R16F = (DRM_FORMAT_R16F);
inline constexpr auto value_DRM_FORMAT_R2 = (DRM_FORMAT_R2);
inline constexpr auto value_DRM_FORMAT_R32F = (DRM_FORMAT_R32F);
inline constexpr auto value_DRM_FORMAT_R4 = (DRM_FORMAT_R4);
inline constexpr auto value_DRM_FORMAT_R8 = (DRM_FORMAT_R8);
inline constexpr auto value_DRM_FORMAT_RESERVED = (DRM_FORMAT_RESERVED);
inline constexpr auto value_DRM_FORMAT_RG1616 = (DRM_FORMAT_RG1616);
inline constexpr auto value_DRM_FORMAT_RG88 = (DRM_FORMAT_RG88);
inline constexpr auto value_DRM_FORMAT_RGB161616 = (DRM_FORMAT_RGB161616);
inline constexpr auto value_DRM_FORMAT_RGB332 = (DRM_FORMAT_RGB332);
inline constexpr auto value_DRM_FORMAT_RGB565 = (DRM_FORMAT_RGB565);
inline constexpr auto value_DRM_FORMAT_RGB565_A8 = (DRM_FORMAT_RGB565_A8);
inline constexpr auto value_DRM_FORMAT_RGB888 = (DRM_FORMAT_RGB888);
inline constexpr auto value_DRM_FORMAT_RGB888_A8 = (DRM_FORMAT_RGB888_A8);
inline constexpr auto value_DRM_FORMAT_RGBA1010102 = (DRM_FORMAT_RGBA1010102);
inline constexpr auto value_DRM_FORMAT_RGBA4444 = (DRM_FORMAT_RGBA4444);
inline constexpr auto value_DRM_FORMAT_RGBA5551 = (DRM_FORMAT_RGBA5551);
inline constexpr auto value_DRM_FORMAT_RGBA8888 = (DRM_FORMAT_RGBA8888);
inline constexpr auto value_DRM_FORMAT_RGBX1010102 = (DRM_FORMAT_RGBX1010102);
inline constexpr auto value_DRM_FORMAT_RGBX4444 = (DRM_FORMAT_RGBX4444);
inline constexpr auto value_DRM_FORMAT_RGBX5551 = (DRM_FORMAT_RGBX5551);
inline constexpr auto value_DRM_FORMAT_RGBX8888 = (DRM_FORMAT_RGBX8888);
inline constexpr auto value_DRM_FORMAT_RGBX8888_A8 = (DRM_FORMAT_RGBX8888_A8);
inline constexpr auto value_DRM_FORMAT_S010 = (DRM_FORMAT_S010);
inline constexpr auto value_DRM_FORMAT_S012 = (DRM_FORMAT_S012);
inline constexpr auto value_DRM_FORMAT_S016 = (DRM_FORMAT_S016);
inline constexpr auto value_DRM_FORMAT_S210 = (DRM_FORMAT_S210);
inline constexpr auto value_DRM_FORMAT_S212 = (DRM_FORMAT_S212);
inline constexpr auto value_DRM_FORMAT_S216 = (DRM_FORMAT_S216);
inline constexpr auto value_DRM_FORMAT_S410 = (DRM_FORMAT_S410);
inline constexpr auto value_DRM_FORMAT_S412 = (DRM_FORMAT_S412);
inline constexpr auto value_DRM_FORMAT_S416 = (DRM_FORMAT_S416);
inline constexpr auto value_DRM_FORMAT_T430 = (DRM_FORMAT_T430);
inline constexpr auto value_DRM_FORMAT_UYVY = (DRM_FORMAT_UYVY);
inline constexpr auto value_DRM_FORMAT_VUY101010 = (DRM_FORMAT_VUY101010);
inline constexpr auto value_DRM_FORMAT_VUY888 = (DRM_FORMAT_VUY888);
inline constexpr auto value_DRM_FORMAT_VYUY = (DRM_FORMAT_VYUY);
inline constexpr auto value_DRM_FORMAT_X0L0 = (DRM_FORMAT_X0L0);
inline constexpr auto value_DRM_FORMAT_X0L2 = (DRM_FORMAT_X0L2);
inline constexpr auto value_DRM_FORMAT_XBGR1555 = (DRM_FORMAT_XBGR1555);
inline constexpr auto value_DRM_FORMAT_XBGR16161616 = (DRM_FORMAT_XBGR16161616);
inline constexpr auto value_DRM_FORMAT_XBGR16161616F = (DRM_FORMAT_XBGR16161616F);
inline constexpr auto value_DRM_FORMAT_XBGR2101010 = (DRM_FORMAT_XBGR2101010);
inline constexpr auto value_DRM_FORMAT_XBGR4444 = (DRM_FORMAT_XBGR4444);
inline constexpr auto value_DRM_FORMAT_XBGR8888 = (DRM_FORMAT_XBGR8888);
inline constexpr auto value_DRM_FORMAT_XBGR8888_A8 = (DRM_FORMAT_XBGR8888_A8);
inline constexpr auto value_DRM_FORMAT_XRGB1555 = (DRM_FORMAT_XRGB1555);
inline constexpr auto value_DRM_FORMAT_XRGB16161616 = (DRM_FORMAT_XRGB16161616);
inline constexpr auto value_DRM_FORMAT_XRGB16161616F = (DRM_FORMAT_XRGB16161616F);
inline constexpr auto value_DRM_FORMAT_XRGB2101010 = (DRM_FORMAT_XRGB2101010);
inline constexpr auto value_DRM_FORMAT_XRGB4444 = (DRM_FORMAT_XRGB4444);
inline constexpr auto value_DRM_FORMAT_XRGB8888 = (DRM_FORMAT_XRGB8888);
inline constexpr auto value_DRM_FORMAT_XRGB8888_A8 = (DRM_FORMAT_XRGB8888_A8);
inline constexpr auto value_DRM_FORMAT_XVUY2101010 = (DRM_FORMAT_XVUY2101010);
inline constexpr auto value_DRM_FORMAT_XVUY8888 = (DRM_FORMAT_XVUY8888);
inline constexpr auto value_DRM_FORMAT_XVYU12_16161616 = (DRM_FORMAT_XVYU12_16161616);
inline constexpr auto value_DRM_FORMAT_XVYU16161616 = (DRM_FORMAT_XVYU16161616);
inline constexpr auto value_DRM_FORMAT_XVYU2101010 = (DRM_FORMAT_XVYU2101010);
inline constexpr auto value_DRM_FORMAT_XYUV8888 = (DRM_FORMAT_XYUV8888);
inline constexpr auto value_DRM_FORMAT_XYYY2101010 = (DRM_FORMAT_XYYY2101010);
inline constexpr auto value_DRM_FORMAT_Y0L0 = (DRM_FORMAT_Y0L0);
inline constexpr auto value_DRM_FORMAT_Y0L2 = (DRM_FORMAT_Y0L2);
inline constexpr auto value_DRM_FORMAT_Y210 = (DRM_FORMAT_Y210);
inline constexpr auto value_DRM_FORMAT_Y212 = (DRM_FORMAT_Y212);
inline constexpr auto value_DRM_FORMAT_Y216 = (DRM_FORMAT_Y216);
inline constexpr auto value_DRM_FORMAT_Y410 = (DRM_FORMAT_Y410);
inline constexpr auto value_DRM_FORMAT_Y412 = (DRM_FORMAT_Y412);
inline constexpr auto value_DRM_FORMAT_Y416 = (DRM_FORMAT_Y416);
inline constexpr auto value_DRM_FORMAT_Y8 = (DRM_FORMAT_Y8);
inline constexpr auto value_DRM_FORMAT_YUV410 = (DRM_FORMAT_YUV410);
inline constexpr auto value_DRM_FORMAT_YUV411 = (DRM_FORMAT_YUV411);
inline constexpr auto value_DRM_FORMAT_YUV420 = (DRM_FORMAT_YUV420);
inline constexpr auto value_DRM_FORMAT_YUV420_10BIT = (DRM_FORMAT_YUV420_10BIT);
inline constexpr auto value_DRM_FORMAT_YUV420_8BIT = (DRM_FORMAT_YUV420_8BIT);
inline constexpr auto value_DRM_FORMAT_YUV422 = (DRM_FORMAT_YUV422);
inline constexpr auto value_DRM_FORMAT_YUV444 = (DRM_FORMAT_YUV444);
inline constexpr auto value_DRM_FORMAT_YUYV = (DRM_FORMAT_YUYV);
inline constexpr auto value_DRM_FORMAT_YVU410 = (DRM_FORMAT_YVU410);
inline constexpr auto value_DRM_FORMAT_YVU411 = (DRM_FORMAT_YVU411);
inline constexpr auto value_DRM_FORMAT_YVU420 = (DRM_FORMAT_YVU420);
inline constexpr auto value_DRM_FORMAT_YVU422 = (DRM_FORMAT_YVU422);
inline constexpr auto value_DRM_FORMAT_YVU444 = (DRM_FORMAT_YVU444);
inline constexpr auto value_DRM_FORMAT_YVYU = (DRM_FORMAT_YVYU);
inline constexpr auto value_DRM_HOST1X_DEVICE_NAME_LEN = (DRM_HOST1X_DEVICE_NAME_LEN);
inline constexpr auto value_DRM_I915_ALLOC = (DRM_I915_ALLOC);
inline constexpr auto value_DRM_I915_BATCHBUFFER = (DRM_I915_BATCHBUFFER);
inline constexpr auto value_DRM_I915_CMDBUFFER = (DRM_I915_CMDBUFFER);
inline constexpr auto value_DRM_I915_DESTROY_HEAP = (DRM_I915_DESTROY_HEAP);
inline constexpr auto value_DRM_I915_FLIP = (DRM_I915_FLIP);
inline constexpr auto value_DRM_I915_FLUSH = (DRM_I915_FLUSH);
inline constexpr auto value_DRM_I915_FREE = (DRM_I915_FREE);
inline constexpr auto value_DRM_I915_GEM_BUSY = (DRM_I915_GEM_BUSY);
inline constexpr auto value_DRM_I915_GEM_CONTEXT_CREATE = (DRM_I915_GEM_CONTEXT_CREATE);
inline constexpr auto value_DRM_I915_GEM_CONTEXT_DESTROY = (DRM_I915_GEM_CONTEXT_DESTROY);
inline constexpr auto value_DRM_I915_GEM_CONTEXT_GETPARAM = (DRM_I915_GEM_CONTEXT_GETPARAM);
inline constexpr auto value_DRM_I915_GEM_CONTEXT_SETPARAM = (DRM_I915_GEM_CONTEXT_SETPARAM);
inline constexpr auto value_DRM_I915_GEM_CREATE = (DRM_I915_GEM_CREATE);
inline constexpr auto value_DRM_I915_GEM_CREATE_EXT = (DRM_I915_GEM_CREATE_EXT);
inline constexpr auto value_DRM_I915_GEM_ENTERVT = (DRM_I915_GEM_ENTERVT);
inline constexpr auto value_DRM_I915_GEM_EXECBUFFER = (DRM_I915_GEM_EXECBUFFER);
inline constexpr auto value_DRM_I915_GEM_EXECBUFFER2 = (DRM_I915_GEM_EXECBUFFER2);
inline constexpr auto value_DRM_I915_GEM_EXECBUFFER2_WR = (DRM_I915_GEM_EXECBUFFER2_WR);
inline constexpr auto value_DRM_I915_GEM_EXECBUFFER_EXT_TIMELINE_FENCES = (DRM_I915_GEM_EXECBUFFER_EXT_TIMELINE_FENCES);
inline constexpr auto value_DRM_I915_GEM_GET_APERTURE = (DRM_I915_GEM_GET_APERTURE);
inline constexpr auto value_DRM_I915_GEM_GET_CACHING = (DRM_I915_GEM_GET_CACHING);
inline constexpr auto value_DRM_I915_GEM_GET_TILING = (DRM_I915_GEM_GET_TILING);
inline constexpr auto value_DRM_I915_GEM_INIT = (DRM_I915_GEM_INIT);
inline constexpr auto value_DRM_I915_GEM_LEAVEVT = (DRM_I915_GEM_LEAVEVT);
inline constexpr auto value_DRM_I915_GEM_MADVISE = (DRM_I915_GEM_MADVISE);
inline constexpr auto value_DRM_I915_GEM_MMAP = (DRM_I915_GEM_MMAP);
inline constexpr auto value_DRM_I915_GEM_MMAP_GTT = (DRM_I915_GEM_MMAP_GTT);
inline constexpr auto value_DRM_I915_GEM_PIN = (DRM_I915_GEM_PIN);
inline constexpr auto value_DRM_I915_GEM_PREAD = (DRM_I915_GEM_PREAD);
inline constexpr auto value_DRM_I915_GEM_PWRITE = (DRM_I915_GEM_PWRITE);
inline constexpr auto value_DRM_I915_GEM_SET_CACHING = (DRM_I915_GEM_SET_CACHING);
inline constexpr auto value_DRM_I915_GEM_SET_DOMAIN = (DRM_I915_GEM_SET_DOMAIN);
inline constexpr auto value_DRM_I915_GEM_SET_TILING = (DRM_I915_GEM_SET_TILING);
inline constexpr auto value_DRM_I915_GEM_SW_FINISH = (DRM_I915_GEM_SW_FINISH);
inline constexpr auto value_DRM_I915_GEM_THROTTLE = (DRM_I915_GEM_THROTTLE);
inline constexpr auto value_DRM_I915_GEM_UNPIN = (DRM_I915_GEM_UNPIN);
inline constexpr auto value_DRM_I915_GEM_USERPTR = (DRM_I915_GEM_USERPTR);
inline constexpr auto value_DRM_I915_GEM_VM_CREATE = (DRM_I915_GEM_VM_CREATE);
inline constexpr auto value_DRM_I915_GEM_VM_DESTROY = (DRM_I915_GEM_VM_DESTROY);
inline constexpr auto value_DRM_I915_GEM_WAIT = (DRM_I915_GEM_WAIT);
inline constexpr auto value_DRM_I915_GETPARAM = (DRM_I915_GETPARAM);
inline constexpr auto value_DRM_I915_GET_PIPE_FROM_CRTC_ID = (DRM_I915_GET_PIPE_FROM_CRTC_ID);
inline constexpr auto value_DRM_I915_GET_RESET_STATS = (DRM_I915_GET_RESET_STATS);
inline constexpr auto value_DRM_I915_GET_SPRITE_COLORKEY = (DRM_I915_GET_SPRITE_COLORKEY);
inline constexpr auto value_DRM_I915_GET_VBLANK_PIPE = (DRM_I915_GET_VBLANK_PIPE);
inline constexpr auto value_DRM_I915_HWS_ADDR = (DRM_I915_HWS_ADDR);
inline constexpr auto value_DRM_I915_INIT = (DRM_I915_INIT);
inline constexpr auto value_DRM_I915_INIT_HEAP = (DRM_I915_INIT_HEAP);
inline constexpr auto value_DRM_I915_IRQ_EMIT = (DRM_I915_IRQ_EMIT);
inline constexpr auto value_DRM_I915_IRQ_WAIT = (DRM_I915_IRQ_WAIT);
inline constexpr auto value_DRM_I915_OVERLAY_ATTRS = (DRM_I915_OVERLAY_ATTRS);
inline constexpr auto value_DRM_I915_OVERLAY_PUT_IMAGE = (DRM_I915_OVERLAY_PUT_IMAGE);
inline constexpr auto value_DRM_I915_PERF_ADD_CONFIG = (DRM_I915_PERF_ADD_CONFIG);
inline constexpr auto value_DRM_I915_PERF_OPEN = (DRM_I915_PERF_OPEN);
inline constexpr auto value_DRM_I915_PERF_REMOVE_CONFIG = (DRM_I915_PERF_REMOVE_CONFIG);
inline constexpr auto value_DRM_I915_QUERY = (DRM_I915_QUERY);
inline constexpr auto value_DRM_I915_QUERY_ENGINE_INFO = (DRM_I915_QUERY_ENGINE_INFO);
inline constexpr auto value_DRM_I915_QUERY_GEOMETRY_SUBSLICES = (DRM_I915_QUERY_GEOMETRY_SUBSLICES);
inline constexpr auto value_DRM_I915_QUERY_HWCONFIG_BLOB = (DRM_I915_QUERY_HWCONFIG_BLOB);
inline constexpr auto value_DRM_I915_QUERY_MEMORY_REGIONS = (DRM_I915_QUERY_MEMORY_REGIONS);
inline constexpr auto value_DRM_I915_QUERY_PERF_CONFIG = (DRM_I915_QUERY_PERF_CONFIG);
inline constexpr auto value_DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_ID = (DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_ID);
inline constexpr auto value_DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_UUID = (DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_UUID);
inline constexpr auto value_DRM_I915_QUERY_PERF_CONFIG_LIST = (DRM_I915_QUERY_PERF_CONFIG_LIST);
inline constexpr auto value_DRM_I915_QUERY_TOPOLOGY_INFO = (DRM_I915_QUERY_TOPOLOGY_INFO);
inline constexpr auto value_DRM_I915_REG_READ = (DRM_I915_REG_READ);
inline constexpr auto value_DRM_I915_SETPARAM = (DRM_I915_SETPARAM);
inline constexpr auto value_DRM_I915_SET_SPRITE_COLORKEY = (DRM_I915_SET_SPRITE_COLORKEY);
inline constexpr auto value_DRM_I915_SET_VBLANK_PIPE = (DRM_I915_SET_VBLANK_PIPE);
inline constexpr auto value_DRM_I915_VBLANK_PIPE_A = (DRM_I915_VBLANK_PIPE_A);
inline constexpr auto value_DRM_I915_VBLANK_PIPE_B = (DRM_I915_VBLANK_PIPE_B);
inline constexpr auto value_DRM_I915_VBLANK_SWAP = (DRM_I915_VBLANK_SWAP);
inline constexpr auto value_DRM_IOCTL_ADD_BUFS = (DRM_IOCTL_ADD_BUFS);
inline constexpr auto value_DRM_IOCTL_ADD_CTX = (DRM_IOCTL_ADD_CTX);
inline constexpr auto value_DRM_IOCTL_ADD_DRAW = (DRM_IOCTL_ADD_DRAW);
inline constexpr auto value_DRM_IOCTL_ADD_MAP = (DRM_IOCTL_ADD_MAP);
inline constexpr auto value_DRM_IOCTL_AGP_ACQUIRE = (DRM_IOCTL_AGP_ACQUIRE);
inline constexpr auto value_DRM_IOCTL_AGP_ALLOC = (DRM_IOCTL_AGP_ALLOC);
inline constexpr auto value_DRM_IOCTL_AGP_BIND = (DRM_IOCTL_AGP_BIND);
inline constexpr auto value_DRM_IOCTL_AGP_ENABLE = (DRM_IOCTL_AGP_ENABLE);
inline constexpr auto value_DRM_IOCTL_AGP_FREE = (DRM_IOCTL_AGP_FREE);
inline constexpr auto value_DRM_IOCTL_AGP_INFO = (DRM_IOCTL_AGP_INFO);
inline constexpr auto value_DRM_IOCTL_AGP_RELEASE = (DRM_IOCTL_AGP_RELEASE);
inline constexpr auto value_DRM_IOCTL_AGP_UNBIND = (DRM_IOCTL_AGP_UNBIND);
inline constexpr auto value_DRM_IOCTL_AMDGPU_BO_LIST = (DRM_IOCTL_AMDGPU_BO_LIST);
inline constexpr auto value_DRM_IOCTL_AMDGPU_CS = (DRM_IOCTL_AMDGPU_CS);
inline constexpr auto value_DRM_IOCTL_AMDGPU_CTX = (DRM_IOCTL_AMDGPU_CTX);
inline constexpr auto value_DRM_IOCTL_AMDGPU_FENCE_TO_HANDLE = (DRM_IOCTL_AMDGPU_FENCE_TO_HANDLE);
inline constexpr auto value_DRM_IOCTL_AMDGPU_GEM_CREATE = (DRM_IOCTL_AMDGPU_GEM_CREATE);
inline constexpr auto value_DRM_IOCTL_AMDGPU_GEM_METADATA = (DRM_IOCTL_AMDGPU_GEM_METADATA);
inline constexpr auto value_DRM_IOCTL_AMDGPU_GEM_MMAP = (DRM_IOCTL_AMDGPU_GEM_MMAP);
inline constexpr auto value_DRM_IOCTL_AMDGPU_GEM_OP = (DRM_IOCTL_AMDGPU_GEM_OP);
inline constexpr auto value_DRM_IOCTL_AMDGPU_GEM_USERPTR = (DRM_IOCTL_AMDGPU_GEM_USERPTR);
inline constexpr auto value_DRM_IOCTL_AMDGPU_GEM_VA = (DRM_IOCTL_AMDGPU_GEM_VA);
inline constexpr auto value_DRM_IOCTL_AMDGPU_GEM_WAIT_IDLE = (DRM_IOCTL_AMDGPU_GEM_WAIT_IDLE);
inline constexpr auto value_DRM_IOCTL_AMDGPU_INFO = (DRM_IOCTL_AMDGPU_INFO);
inline constexpr auto value_DRM_IOCTL_AMDGPU_SCHED = (DRM_IOCTL_AMDGPU_SCHED);
inline constexpr auto value_DRM_IOCTL_AMDGPU_USERQ = (DRM_IOCTL_AMDGPU_USERQ);
inline constexpr auto value_DRM_IOCTL_AMDGPU_USERQ_SIGNAL = (DRM_IOCTL_AMDGPU_USERQ_SIGNAL);
inline constexpr auto value_DRM_IOCTL_AMDGPU_USERQ_WAIT = (DRM_IOCTL_AMDGPU_USERQ_WAIT);
inline constexpr auto value_DRM_IOCTL_AMDGPU_VM = (DRM_IOCTL_AMDGPU_VM);
inline constexpr auto value_DRM_IOCTL_AMDGPU_WAIT_CS = (DRM_IOCTL_AMDGPU_WAIT_CS);
inline constexpr auto value_DRM_IOCTL_AMDGPU_WAIT_FENCES = (DRM_IOCTL_AMDGPU_WAIT_FENCES);
inline constexpr auto value_DRM_IOCTL_AUTH_MAGIC = (DRM_IOCTL_AUTH_MAGIC);
inline constexpr auto value_DRM_IOCTL_BASE = (DRM_IOCTL_BASE);
inline constexpr auto value_DRM_IOCTL_BLOCK = (DRM_IOCTL_BLOCK);
inline constexpr auto value_DRM_IOCTL_CONTROL = (DRM_IOCTL_CONTROL);
inline constexpr auto value_DRM_IOCTL_CRTC_GET_SEQUENCE = (DRM_IOCTL_CRTC_GET_SEQUENCE);
inline constexpr auto value_DRM_IOCTL_CRTC_QUEUE_SEQUENCE = (DRM_IOCTL_CRTC_QUEUE_SEQUENCE);
inline constexpr auto value_DRM_IOCTL_DMA = (DRM_IOCTL_DMA);
inline constexpr auto value_DRM_IOCTL_DROP_MASTER = (DRM_IOCTL_DROP_MASTER);
inline constexpr auto value_DRM_IOCTL_FINISH = (DRM_IOCTL_FINISH);
inline constexpr auto value_DRM_IOCTL_FREE_BUFS = (DRM_IOCTL_FREE_BUFS);
inline constexpr auto value_DRM_IOCTL_GEM_CHANGE_HANDLE = (DRM_IOCTL_GEM_CHANGE_HANDLE);
inline constexpr auto value_DRM_IOCTL_GEM_CLOSE = (DRM_IOCTL_GEM_CLOSE);
inline constexpr auto value_DRM_IOCTL_GEM_FLINK = (DRM_IOCTL_GEM_FLINK);
inline constexpr auto value_DRM_IOCTL_GEM_OPEN = (DRM_IOCTL_GEM_OPEN);
inline constexpr auto value_DRM_IOCTL_GET_CAP = (DRM_IOCTL_GET_CAP);
inline constexpr auto value_DRM_IOCTL_GET_CLIENT = (DRM_IOCTL_GET_CLIENT);
inline constexpr auto value_DRM_IOCTL_GET_CTX = (DRM_IOCTL_GET_CTX);
inline constexpr auto value_DRM_IOCTL_GET_MAGIC = (DRM_IOCTL_GET_MAGIC);
inline constexpr auto value_DRM_IOCTL_GET_MAP = (DRM_IOCTL_GET_MAP);
inline constexpr auto value_DRM_IOCTL_GET_SAREA_CTX = (DRM_IOCTL_GET_SAREA_CTX);
inline constexpr auto value_DRM_IOCTL_GET_STATS = (DRM_IOCTL_GET_STATS);
inline constexpr auto value_DRM_IOCTL_GET_UNIQUE = (DRM_IOCTL_GET_UNIQUE);
inline constexpr auto value_DRM_IOCTL_I915_ALLOC = (DRM_IOCTL_I915_ALLOC);
inline constexpr auto value_DRM_IOCTL_I915_BATCHBUFFER = (DRM_IOCTL_I915_BATCHBUFFER);
inline constexpr auto value_DRM_IOCTL_I915_CMDBUFFER = (DRM_IOCTL_I915_CMDBUFFER);
inline constexpr auto value_DRM_IOCTL_I915_DESTROY_HEAP = (DRM_IOCTL_I915_DESTROY_HEAP);
inline constexpr auto value_DRM_IOCTL_I915_FLIP = (DRM_IOCTL_I915_FLIP);
inline constexpr auto value_DRM_IOCTL_I915_FLUSH = (DRM_IOCTL_I915_FLUSH);
inline constexpr auto value_DRM_IOCTL_I915_FREE = (DRM_IOCTL_I915_FREE);
inline constexpr auto value_DRM_IOCTL_I915_GEM_BUSY = (DRM_IOCTL_I915_GEM_BUSY);
inline constexpr auto value_DRM_IOCTL_I915_GEM_CONTEXT_CREATE = (DRM_IOCTL_I915_GEM_CONTEXT_CREATE);
inline constexpr auto value_DRM_IOCTL_I915_GEM_CONTEXT_CREATE_EXT = (DRM_IOCTL_I915_GEM_CONTEXT_CREATE_EXT);
inline constexpr auto value_DRM_IOCTL_I915_GEM_CONTEXT_DESTROY = (DRM_IOCTL_I915_GEM_CONTEXT_DESTROY);
inline constexpr auto value_DRM_IOCTL_I915_GEM_CONTEXT_GETPARAM = (DRM_IOCTL_I915_GEM_CONTEXT_GETPARAM);
inline constexpr auto value_DRM_IOCTL_I915_GEM_CONTEXT_SETPARAM = (DRM_IOCTL_I915_GEM_CONTEXT_SETPARAM);
inline constexpr auto value_DRM_IOCTL_I915_GEM_CREATE = (DRM_IOCTL_I915_GEM_CREATE);
inline constexpr auto value_DRM_IOCTL_I915_GEM_CREATE_EXT = (DRM_IOCTL_I915_GEM_CREATE_EXT);
inline constexpr auto value_DRM_IOCTL_I915_GEM_ENTERVT = (DRM_IOCTL_I915_GEM_ENTERVT);
inline constexpr auto value_DRM_IOCTL_I915_GEM_EXECBUFFER = (DRM_IOCTL_I915_GEM_EXECBUFFER);
inline constexpr auto value_DRM_IOCTL_I915_GEM_EXECBUFFER2 = (DRM_IOCTL_I915_GEM_EXECBUFFER2);
inline constexpr auto value_DRM_IOCTL_I915_GEM_EXECBUFFER2_WR = (DRM_IOCTL_I915_GEM_EXECBUFFER2_WR);
inline constexpr auto value_DRM_IOCTL_I915_GEM_GET_APERTURE = (DRM_IOCTL_I915_GEM_GET_APERTURE);
inline constexpr auto value_DRM_IOCTL_I915_GEM_GET_CACHING = (DRM_IOCTL_I915_GEM_GET_CACHING);
inline constexpr auto value_DRM_IOCTL_I915_GEM_GET_TILING = (DRM_IOCTL_I915_GEM_GET_TILING);
inline constexpr auto value_DRM_IOCTL_I915_GEM_INIT = (DRM_IOCTL_I915_GEM_INIT);
inline constexpr auto value_DRM_IOCTL_I915_GEM_LEAVEVT = (DRM_IOCTL_I915_GEM_LEAVEVT);
inline constexpr auto value_DRM_IOCTL_I915_GEM_MADVISE = (DRM_IOCTL_I915_GEM_MADVISE);
inline constexpr auto value_DRM_IOCTL_I915_GEM_MMAP = (DRM_IOCTL_I915_GEM_MMAP);
inline constexpr auto value_DRM_IOCTL_I915_GEM_MMAP_GTT = (DRM_IOCTL_I915_GEM_MMAP_GTT);
inline constexpr auto value_DRM_IOCTL_I915_GEM_MMAP_OFFSET = (DRM_IOCTL_I915_GEM_MMAP_OFFSET);
inline constexpr auto value_DRM_IOCTL_I915_GEM_PIN = (DRM_IOCTL_I915_GEM_PIN);
inline constexpr auto value_DRM_IOCTL_I915_GEM_PREAD = (DRM_IOCTL_I915_GEM_PREAD);
inline constexpr auto value_DRM_IOCTL_I915_GEM_PWRITE = (DRM_IOCTL_I915_GEM_PWRITE);
inline constexpr auto value_DRM_IOCTL_I915_GEM_SET_CACHING = (DRM_IOCTL_I915_GEM_SET_CACHING);
inline constexpr auto value_DRM_IOCTL_I915_GEM_SET_DOMAIN = (DRM_IOCTL_I915_GEM_SET_DOMAIN);
inline constexpr auto value_DRM_IOCTL_I915_GEM_SET_TILING = (DRM_IOCTL_I915_GEM_SET_TILING);
inline constexpr auto value_DRM_IOCTL_I915_GEM_SW_FINISH = (DRM_IOCTL_I915_GEM_SW_FINISH);
inline constexpr auto value_DRM_IOCTL_I915_GEM_THROTTLE = (DRM_IOCTL_I915_GEM_THROTTLE);
inline constexpr auto value_DRM_IOCTL_I915_GEM_UNPIN = (DRM_IOCTL_I915_GEM_UNPIN);
inline constexpr auto value_DRM_IOCTL_I915_GEM_USERPTR = (DRM_IOCTL_I915_GEM_USERPTR);
inline constexpr auto value_DRM_IOCTL_I915_GEM_VM_CREATE = (DRM_IOCTL_I915_GEM_VM_CREATE);
inline constexpr auto value_DRM_IOCTL_I915_GEM_VM_DESTROY = (DRM_IOCTL_I915_GEM_VM_DESTROY);
inline constexpr auto value_DRM_IOCTL_I915_GEM_WAIT = (DRM_IOCTL_I915_GEM_WAIT);
inline constexpr auto value_DRM_IOCTL_I915_GETPARAM = (DRM_IOCTL_I915_GETPARAM);
inline constexpr auto value_DRM_IOCTL_I915_GET_PIPE_FROM_CRTC_ID = (DRM_IOCTL_I915_GET_PIPE_FROM_CRTC_ID);
inline constexpr auto value_DRM_IOCTL_I915_GET_RESET_STATS = (DRM_IOCTL_I915_GET_RESET_STATS);
inline constexpr auto value_DRM_IOCTL_I915_GET_SPRITE_COLORKEY = (DRM_IOCTL_I915_GET_SPRITE_COLORKEY);
inline constexpr auto value_DRM_IOCTL_I915_GET_VBLANK_PIPE = (DRM_IOCTL_I915_GET_VBLANK_PIPE);
inline constexpr auto value_DRM_IOCTL_I915_HWS_ADDR = (DRM_IOCTL_I915_HWS_ADDR);
inline constexpr auto value_DRM_IOCTL_I915_INIT = (DRM_IOCTL_I915_INIT);
inline constexpr auto value_DRM_IOCTL_I915_INIT_HEAP = (DRM_IOCTL_I915_INIT_HEAP);
inline constexpr auto value_DRM_IOCTL_I915_IRQ_EMIT = (DRM_IOCTL_I915_IRQ_EMIT);
inline constexpr auto value_DRM_IOCTL_I915_IRQ_WAIT = (DRM_IOCTL_I915_IRQ_WAIT);
inline constexpr auto value_DRM_IOCTL_I915_OVERLAY_ATTRS = (DRM_IOCTL_I915_OVERLAY_ATTRS);
inline constexpr auto value_DRM_IOCTL_I915_OVERLAY_PUT_IMAGE = (DRM_IOCTL_I915_OVERLAY_PUT_IMAGE);
inline constexpr auto value_DRM_IOCTL_I915_PERF_ADD_CONFIG = (DRM_IOCTL_I915_PERF_ADD_CONFIG);
inline constexpr auto value_DRM_IOCTL_I915_PERF_OPEN = (DRM_IOCTL_I915_PERF_OPEN);
inline constexpr auto value_DRM_IOCTL_I915_PERF_REMOVE_CONFIG = (DRM_IOCTL_I915_PERF_REMOVE_CONFIG);
inline constexpr auto value_DRM_IOCTL_I915_QUERY = (DRM_IOCTL_I915_QUERY);
inline constexpr auto value_DRM_IOCTL_I915_REG_READ = (DRM_IOCTL_I915_REG_READ);
inline constexpr auto value_DRM_IOCTL_I915_SETPARAM = (DRM_IOCTL_I915_SETPARAM);
inline constexpr auto value_DRM_IOCTL_I915_SET_SPRITE_COLORKEY = (DRM_IOCTL_I915_SET_SPRITE_COLORKEY);
inline constexpr auto value_DRM_IOCTL_I915_SET_VBLANK_PIPE = (DRM_IOCTL_I915_SET_VBLANK_PIPE);
inline constexpr auto value_DRM_IOCTL_I915_VBLANK_SWAP = (DRM_IOCTL_I915_VBLANK_SWAP);
inline constexpr auto value_DRM_IOCTL_INFO_BUFS = (DRM_IOCTL_INFO_BUFS);
inline constexpr auto value_DRM_IOCTL_IRQ_BUSID = (DRM_IOCTL_IRQ_BUSID);
inline constexpr auto value_DRM_IOCTL_LOCK = (DRM_IOCTL_LOCK);
inline constexpr auto value_DRM_IOCTL_MACH64_BLIT = (DRM_IOCTL_MACH64_BLIT);
inline constexpr auto value_DRM_IOCTL_MACH64_CLEAR = (DRM_IOCTL_MACH64_CLEAR);
inline constexpr auto value_DRM_IOCTL_MACH64_FLUSH = (DRM_IOCTL_MACH64_FLUSH);
inline constexpr auto value_DRM_IOCTL_MACH64_GETPARAM = (DRM_IOCTL_MACH64_GETPARAM);
inline constexpr auto value_DRM_IOCTL_MACH64_IDLE = (DRM_IOCTL_MACH64_IDLE);
inline constexpr auto value_DRM_IOCTL_MACH64_INIT = (DRM_IOCTL_MACH64_INIT);
inline constexpr auto value_DRM_IOCTL_MACH64_RESET = (DRM_IOCTL_MACH64_RESET);
inline constexpr auto value_DRM_IOCTL_MACH64_SWAP = (DRM_IOCTL_MACH64_SWAP);
inline constexpr auto value_DRM_IOCTL_MACH64_VERTEX = (DRM_IOCTL_MACH64_VERTEX);
inline constexpr auto value_DRM_IOCTL_MAP_BUFS = (DRM_IOCTL_MAP_BUFS);
inline constexpr auto value_DRM_IOCTL_MARK_BUFS = (DRM_IOCTL_MARK_BUFS);
inline constexpr auto value_DRM_IOCTL_MGA_BLIT = (DRM_IOCTL_MGA_BLIT);
inline constexpr auto value_DRM_IOCTL_MGA_CLEAR = (DRM_IOCTL_MGA_CLEAR);
inline constexpr auto value_DRM_IOCTL_MGA_DMA_BOOTSTRAP = (DRM_IOCTL_MGA_DMA_BOOTSTRAP);
inline constexpr auto value_DRM_IOCTL_MGA_FLUSH = (DRM_IOCTL_MGA_FLUSH);
inline constexpr auto value_DRM_IOCTL_MGA_GETPARAM = (DRM_IOCTL_MGA_GETPARAM);
inline constexpr auto value_DRM_IOCTL_MGA_ILOAD = (DRM_IOCTL_MGA_ILOAD);
inline constexpr auto value_DRM_IOCTL_MGA_INDICES = (DRM_IOCTL_MGA_INDICES);
inline constexpr auto value_DRM_IOCTL_MGA_INIT = (DRM_IOCTL_MGA_INIT);
inline constexpr auto value_DRM_IOCTL_MGA_RESET = (DRM_IOCTL_MGA_RESET);
inline constexpr auto value_DRM_IOCTL_MGA_SET_FENCE = (DRM_IOCTL_MGA_SET_FENCE);
inline constexpr auto value_DRM_IOCTL_MGA_SWAP = (DRM_IOCTL_MGA_SWAP);
inline constexpr auto value_DRM_IOCTL_MGA_VERTEX = (DRM_IOCTL_MGA_VERTEX);
inline constexpr auto value_DRM_IOCTL_MGA_WAIT_FENCE = (DRM_IOCTL_MGA_WAIT_FENCE);
inline constexpr auto value_DRM_IOCTL_MODESET_CTL = (DRM_IOCTL_MODESET_CTL);
inline constexpr auto value_DRM_IOCTL_MODE_ADDFB = (DRM_IOCTL_MODE_ADDFB);
inline constexpr auto value_DRM_IOCTL_MODE_ADDFB2 = (DRM_IOCTL_MODE_ADDFB2);
inline constexpr auto value_DRM_IOCTL_MODE_ATOMIC = (DRM_IOCTL_MODE_ATOMIC);
inline constexpr auto value_DRM_IOCTL_MODE_ATTACHMODE = (DRM_IOCTL_MODE_ATTACHMODE);
inline constexpr auto value_DRM_IOCTL_MODE_CLOSEFB = (DRM_IOCTL_MODE_CLOSEFB);
inline constexpr auto value_DRM_IOCTL_MODE_CREATEPROPBLOB = (DRM_IOCTL_MODE_CREATEPROPBLOB);
inline constexpr auto value_DRM_IOCTL_MODE_CREATE_DUMB = (DRM_IOCTL_MODE_CREATE_DUMB);
inline constexpr auto value_DRM_IOCTL_MODE_CREATE_LEASE = (DRM_IOCTL_MODE_CREATE_LEASE);
inline constexpr auto value_DRM_IOCTL_MODE_CURSOR = (DRM_IOCTL_MODE_CURSOR);
inline constexpr auto value_DRM_IOCTL_MODE_CURSOR2 = (DRM_IOCTL_MODE_CURSOR2);
inline constexpr auto value_DRM_IOCTL_MODE_DESTROYPROPBLOB = (DRM_IOCTL_MODE_DESTROYPROPBLOB);
inline constexpr auto value_DRM_IOCTL_MODE_DESTROY_DUMB = (DRM_IOCTL_MODE_DESTROY_DUMB);
inline constexpr auto value_DRM_IOCTL_MODE_DETACHMODE = (DRM_IOCTL_MODE_DETACHMODE);
inline constexpr auto value_DRM_IOCTL_MODE_DIRTYFB = (DRM_IOCTL_MODE_DIRTYFB);
inline constexpr auto value_DRM_IOCTL_MODE_GETCONNECTOR = (DRM_IOCTL_MODE_GETCONNECTOR);
inline constexpr auto value_DRM_IOCTL_MODE_GETCRTC = (DRM_IOCTL_MODE_GETCRTC);
inline constexpr auto value_DRM_IOCTL_MODE_GETENCODER = (DRM_IOCTL_MODE_GETENCODER);
inline constexpr auto value_DRM_IOCTL_MODE_GETFB = (DRM_IOCTL_MODE_GETFB);
inline constexpr auto value_DRM_IOCTL_MODE_GETFB2 = (DRM_IOCTL_MODE_GETFB2);
inline constexpr auto value_DRM_IOCTL_MODE_GETGAMMA = (DRM_IOCTL_MODE_GETGAMMA);
inline constexpr auto value_DRM_IOCTL_MODE_GETPLANE = (DRM_IOCTL_MODE_GETPLANE);
inline constexpr auto value_DRM_IOCTL_MODE_GETPLANERESOURCES = (DRM_IOCTL_MODE_GETPLANERESOURCES);
inline constexpr auto value_DRM_IOCTL_MODE_GETPROPBLOB = (DRM_IOCTL_MODE_GETPROPBLOB);
inline constexpr auto value_DRM_IOCTL_MODE_GETPROPERTY = (DRM_IOCTL_MODE_GETPROPERTY);
inline constexpr auto value_DRM_IOCTL_MODE_GETRESOURCES = (DRM_IOCTL_MODE_GETRESOURCES);
inline constexpr auto value_DRM_IOCTL_MODE_GET_LEASE = (DRM_IOCTL_MODE_GET_LEASE);
inline constexpr auto value_DRM_IOCTL_MODE_LIST_LESSEES = (DRM_IOCTL_MODE_LIST_LESSEES);
inline constexpr auto value_DRM_IOCTL_MODE_MAP_DUMB = (DRM_IOCTL_MODE_MAP_DUMB);
inline constexpr auto value_DRM_IOCTL_MODE_OBJ_GETPROPERTIES = (DRM_IOCTL_MODE_OBJ_GETPROPERTIES);
inline constexpr auto value_DRM_IOCTL_MODE_OBJ_SETPROPERTY = (DRM_IOCTL_MODE_OBJ_SETPROPERTY);
inline constexpr auto value_DRM_IOCTL_MODE_PAGE_FLIP = (DRM_IOCTL_MODE_PAGE_FLIP);
inline constexpr auto value_DRM_IOCTL_MODE_REVOKE_LEASE = (DRM_IOCTL_MODE_REVOKE_LEASE);
inline constexpr auto value_DRM_IOCTL_MODE_RMFB = (DRM_IOCTL_MODE_RMFB);
inline constexpr auto value_DRM_IOCTL_MODE_SETCRTC = (DRM_IOCTL_MODE_SETCRTC);
inline constexpr auto value_DRM_IOCTL_MODE_SETGAMMA = (DRM_IOCTL_MODE_SETGAMMA);
inline constexpr auto value_DRM_IOCTL_MODE_SETPLANE = (DRM_IOCTL_MODE_SETPLANE);
inline constexpr auto value_DRM_IOCTL_MODE_SETPROPERTY = (DRM_IOCTL_MODE_SETPROPERTY);
inline constexpr auto value_DRM_IOCTL_MOD_CTX = (DRM_IOCTL_MOD_CTX);
inline constexpr auto value_DRM_IOCTL_NEW_CTX = (DRM_IOCTL_NEW_CTX);
inline constexpr auto value_DRM_IOCTL_PRIME_FD_TO_HANDLE = (DRM_IOCTL_PRIME_FD_TO_HANDLE);
inline constexpr auto value_DRM_IOCTL_PRIME_HANDLE_TO_FD = (DRM_IOCTL_PRIME_HANDLE_TO_FD);
inline constexpr auto value_DRM_IOCTL_QXL_ALLOC = (DRM_IOCTL_QXL_ALLOC);
inline constexpr auto value_DRM_IOCTL_QXL_ALLOC_SURF = (DRM_IOCTL_QXL_ALLOC_SURF);
inline constexpr auto value_DRM_IOCTL_QXL_CLIENTCAP = (DRM_IOCTL_QXL_CLIENTCAP);
inline constexpr auto value_DRM_IOCTL_QXL_EXECBUFFER = (DRM_IOCTL_QXL_EXECBUFFER);
inline constexpr auto value_DRM_IOCTL_QXL_GETPARAM = (DRM_IOCTL_QXL_GETPARAM);
inline constexpr auto value_DRM_IOCTL_QXL_MAP = (DRM_IOCTL_QXL_MAP);
inline constexpr auto value_DRM_IOCTL_QXL_UPDATE_AREA = (DRM_IOCTL_QXL_UPDATE_AREA);
inline constexpr auto value_DRM_IOCTL_R128_BLIT = (DRM_IOCTL_R128_BLIT);
inline constexpr auto value_DRM_IOCTL_R128_CCE_IDLE = (DRM_IOCTL_R128_CCE_IDLE);
inline constexpr auto value_DRM_IOCTL_R128_CCE_RESET = (DRM_IOCTL_R128_CCE_RESET);
inline constexpr auto value_DRM_IOCTL_R128_CCE_START = (DRM_IOCTL_R128_CCE_START);
inline constexpr auto value_DRM_IOCTL_R128_CCE_STOP = (DRM_IOCTL_R128_CCE_STOP);
inline constexpr auto value_DRM_IOCTL_R128_CLEAR = (DRM_IOCTL_R128_CLEAR);
inline constexpr auto value_DRM_IOCTL_R128_DEPTH = (DRM_IOCTL_R128_DEPTH);
inline constexpr auto value_DRM_IOCTL_R128_FLIP = (DRM_IOCTL_R128_FLIP);
inline constexpr auto value_DRM_IOCTL_R128_FULLSCREEN = (DRM_IOCTL_R128_FULLSCREEN);
inline constexpr auto value_DRM_IOCTL_R128_GETPARAM = (DRM_IOCTL_R128_GETPARAM);
inline constexpr auto value_DRM_IOCTL_R128_INDICES = (DRM_IOCTL_R128_INDICES);
inline constexpr auto value_DRM_IOCTL_R128_INDIRECT = (DRM_IOCTL_R128_INDIRECT);
inline constexpr auto value_DRM_IOCTL_R128_INIT = (DRM_IOCTL_R128_INIT);
inline constexpr auto value_DRM_IOCTL_R128_RESET = (DRM_IOCTL_R128_RESET);
inline constexpr auto value_DRM_IOCTL_R128_STIPPLE = (DRM_IOCTL_R128_STIPPLE);
inline constexpr auto value_DRM_IOCTL_R128_SWAP = (DRM_IOCTL_R128_SWAP);
inline constexpr auto value_DRM_IOCTL_R128_VERTEX = (DRM_IOCTL_R128_VERTEX);
inline constexpr auto value_DRM_IOCTL_RADEON_ALLOC = (DRM_IOCTL_RADEON_ALLOC);
inline constexpr auto value_DRM_IOCTL_RADEON_CLEAR = (DRM_IOCTL_RADEON_CLEAR);
inline constexpr auto value_DRM_IOCTL_RADEON_CMDBUF = (DRM_IOCTL_RADEON_CMDBUF);
inline constexpr auto value_DRM_IOCTL_RADEON_CP_IDLE = (DRM_IOCTL_RADEON_CP_IDLE);
inline constexpr auto value_DRM_IOCTL_RADEON_CP_INIT = (DRM_IOCTL_RADEON_CP_INIT);
inline constexpr auto value_DRM_IOCTL_RADEON_CP_RESET = (DRM_IOCTL_RADEON_CP_RESET);
inline constexpr auto value_DRM_IOCTL_RADEON_CP_RESUME = (DRM_IOCTL_RADEON_CP_RESUME);
inline constexpr auto value_DRM_IOCTL_RADEON_CP_START = (DRM_IOCTL_RADEON_CP_START);
inline constexpr auto value_DRM_IOCTL_RADEON_CP_STOP = (DRM_IOCTL_RADEON_CP_STOP);
inline constexpr auto value_DRM_IOCTL_RADEON_CS = (DRM_IOCTL_RADEON_CS);
inline constexpr auto value_DRM_IOCTL_RADEON_FLIP = (DRM_IOCTL_RADEON_FLIP);
inline constexpr auto value_DRM_IOCTL_RADEON_FREE = (DRM_IOCTL_RADEON_FREE);
inline constexpr auto value_DRM_IOCTL_RADEON_FULLSCREEN = (DRM_IOCTL_RADEON_FULLSCREEN);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_BUSY = (DRM_IOCTL_RADEON_GEM_BUSY);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_CREATE = (DRM_IOCTL_RADEON_GEM_CREATE);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_GET_TILING = (DRM_IOCTL_RADEON_GEM_GET_TILING);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_INFO = (DRM_IOCTL_RADEON_GEM_INFO);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_MMAP = (DRM_IOCTL_RADEON_GEM_MMAP);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_OP = (DRM_IOCTL_RADEON_GEM_OP);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_PREAD = (DRM_IOCTL_RADEON_GEM_PREAD);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_PWRITE = (DRM_IOCTL_RADEON_GEM_PWRITE);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_SET_DOMAIN = (DRM_IOCTL_RADEON_GEM_SET_DOMAIN);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_SET_TILING = (DRM_IOCTL_RADEON_GEM_SET_TILING);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_USERPTR = (DRM_IOCTL_RADEON_GEM_USERPTR);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_VA = (DRM_IOCTL_RADEON_GEM_VA);
inline constexpr auto value_DRM_IOCTL_RADEON_GEM_WAIT_IDLE = (DRM_IOCTL_RADEON_GEM_WAIT_IDLE);
inline constexpr auto value_DRM_IOCTL_RADEON_GETPARAM = (DRM_IOCTL_RADEON_GETPARAM);
inline constexpr auto value_DRM_IOCTL_RADEON_INDICES = (DRM_IOCTL_RADEON_INDICES);
inline constexpr auto value_DRM_IOCTL_RADEON_INDIRECT = (DRM_IOCTL_RADEON_INDIRECT);
inline constexpr auto value_DRM_IOCTL_RADEON_INFO = (DRM_IOCTL_RADEON_INFO);
inline constexpr auto value_DRM_IOCTL_RADEON_INIT_HEAP = (DRM_IOCTL_RADEON_INIT_HEAP);
inline constexpr auto value_DRM_IOCTL_RADEON_IRQ_EMIT = (DRM_IOCTL_RADEON_IRQ_EMIT);
inline constexpr auto value_DRM_IOCTL_RADEON_IRQ_WAIT = (DRM_IOCTL_RADEON_IRQ_WAIT);
inline constexpr auto value_DRM_IOCTL_RADEON_RESET = (DRM_IOCTL_RADEON_RESET);
inline constexpr auto value_DRM_IOCTL_RADEON_SETPARAM = (DRM_IOCTL_RADEON_SETPARAM);
inline constexpr auto value_DRM_IOCTL_RADEON_STIPPLE = (DRM_IOCTL_RADEON_STIPPLE);
inline constexpr auto value_DRM_IOCTL_RADEON_SURF_ALLOC = (DRM_IOCTL_RADEON_SURF_ALLOC);
inline constexpr auto value_DRM_IOCTL_RADEON_SURF_FREE = (DRM_IOCTL_RADEON_SURF_FREE);
inline constexpr auto value_DRM_IOCTL_RADEON_SWAP = (DRM_IOCTL_RADEON_SWAP);
inline constexpr auto value_DRM_IOCTL_RADEON_TEXTURE = (DRM_IOCTL_RADEON_TEXTURE);
inline constexpr auto value_DRM_IOCTL_RADEON_VERTEX = (DRM_IOCTL_RADEON_VERTEX);
inline constexpr auto value_DRM_IOCTL_RADEON_VERTEX2 = (DRM_IOCTL_RADEON_VERTEX2);
inline constexpr auto value_DRM_IOCTL_RES_CTX = (DRM_IOCTL_RES_CTX);
inline constexpr auto value_DRM_IOCTL_RM_CTX = (DRM_IOCTL_RM_CTX);
inline constexpr auto value_DRM_IOCTL_RM_DRAW = (DRM_IOCTL_RM_DRAW);
inline constexpr auto value_DRM_IOCTL_RM_MAP = (DRM_IOCTL_RM_MAP);
inline constexpr auto value_DRM_IOCTL_SAVAGE_BCI_CMDBUF = (DRM_IOCTL_SAVAGE_BCI_CMDBUF);
inline constexpr auto value_DRM_IOCTL_SAVAGE_BCI_EVENT_EMIT = (DRM_IOCTL_SAVAGE_BCI_EVENT_EMIT);
inline constexpr auto value_DRM_IOCTL_SAVAGE_BCI_EVENT_WAIT = (DRM_IOCTL_SAVAGE_BCI_EVENT_WAIT);
inline constexpr auto value_DRM_IOCTL_SAVAGE_BCI_INIT = (DRM_IOCTL_SAVAGE_BCI_INIT);
inline constexpr auto value_DRM_IOCTL_SET_CLIENT_CAP = (DRM_IOCTL_SET_CLIENT_CAP);
inline constexpr auto value_DRM_IOCTL_SET_CLIENT_NAME = (DRM_IOCTL_SET_CLIENT_NAME);
inline constexpr auto value_DRM_IOCTL_SET_MASTER = (DRM_IOCTL_SET_MASTER);
inline constexpr auto value_DRM_IOCTL_SET_SAREA_CTX = (DRM_IOCTL_SET_SAREA_CTX);
inline constexpr auto value_DRM_IOCTL_SET_UNIQUE = (DRM_IOCTL_SET_UNIQUE);
inline constexpr auto value_DRM_IOCTL_SET_VERSION = (DRM_IOCTL_SET_VERSION);
inline constexpr auto value_DRM_IOCTL_SG_ALLOC = (DRM_IOCTL_SG_ALLOC);
inline constexpr auto value_DRM_IOCTL_SG_FREE = (DRM_IOCTL_SG_FREE);
inline constexpr auto value_DRM_IOCTL_SIS_AGP_ALLOC = (DRM_IOCTL_SIS_AGP_ALLOC);
inline constexpr auto value_DRM_IOCTL_SIS_AGP_FREE = (DRM_IOCTL_SIS_AGP_FREE);
inline constexpr auto value_DRM_IOCTL_SIS_AGP_INIT = (DRM_IOCTL_SIS_AGP_INIT);
inline constexpr auto value_DRM_IOCTL_SIS_FB_ALLOC = (DRM_IOCTL_SIS_FB_ALLOC);
inline constexpr auto value_DRM_IOCTL_SIS_FB_FREE = (DRM_IOCTL_SIS_FB_FREE);
inline constexpr auto value_DRM_IOCTL_SIS_FB_INIT = (DRM_IOCTL_SIS_FB_INIT);
inline constexpr auto value_DRM_IOCTL_SWITCH_CTX = (DRM_IOCTL_SWITCH_CTX);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_CREATE = (DRM_IOCTL_SYNCOBJ_CREATE);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_DESTROY = (DRM_IOCTL_SYNCOBJ_DESTROY);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_EVENTFD = (DRM_IOCTL_SYNCOBJ_EVENTFD);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_FD_TO_HANDLE = (DRM_IOCTL_SYNCOBJ_FD_TO_HANDLE);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_HANDLE_TO_FD = (DRM_IOCTL_SYNCOBJ_HANDLE_TO_FD);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_QUERY = (DRM_IOCTL_SYNCOBJ_QUERY);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_RESET = (DRM_IOCTL_SYNCOBJ_RESET);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_SIGNAL = (DRM_IOCTL_SYNCOBJ_SIGNAL);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_TIMELINE_SIGNAL = (DRM_IOCTL_SYNCOBJ_TIMELINE_SIGNAL);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_TIMELINE_WAIT = (DRM_IOCTL_SYNCOBJ_TIMELINE_WAIT);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_TRANSFER = (DRM_IOCTL_SYNCOBJ_TRANSFER);
inline constexpr auto value_DRM_IOCTL_SYNCOBJ_WAIT = (DRM_IOCTL_SYNCOBJ_WAIT);
inline constexpr auto value_DRM_IOCTL_TEGRA_CHANNEL_CLOSE = (DRM_IOCTL_TEGRA_CHANNEL_CLOSE);
inline constexpr auto value_DRM_IOCTL_TEGRA_CHANNEL_MAP = (DRM_IOCTL_TEGRA_CHANNEL_MAP);
inline constexpr auto value_DRM_IOCTL_TEGRA_CHANNEL_OPEN = (DRM_IOCTL_TEGRA_CHANNEL_OPEN);
inline constexpr auto value_DRM_IOCTL_TEGRA_CHANNEL_SUBMIT = (DRM_IOCTL_TEGRA_CHANNEL_SUBMIT);
inline constexpr auto value_DRM_IOCTL_TEGRA_CHANNEL_UNMAP = (DRM_IOCTL_TEGRA_CHANNEL_UNMAP);
inline constexpr auto value_DRM_IOCTL_TEGRA_CLOSE_CHANNEL = (DRM_IOCTL_TEGRA_CLOSE_CHANNEL);
inline constexpr auto value_DRM_IOCTL_TEGRA_GEM_CREATE = (DRM_IOCTL_TEGRA_GEM_CREATE);
inline constexpr auto value_DRM_IOCTL_TEGRA_GEM_GET_FLAGS = (DRM_IOCTL_TEGRA_GEM_GET_FLAGS);
inline constexpr auto value_DRM_IOCTL_TEGRA_GEM_GET_TILING = (DRM_IOCTL_TEGRA_GEM_GET_TILING);
inline constexpr auto value_DRM_IOCTL_TEGRA_GEM_MMAP = (DRM_IOCTL_TEGRA_GEM_MMAP);
inline constexpr auto value_DRM_IOCTL_TEGRA_GEM_SET_FLAGS = (DRM_IOCTL_TEGRA_GEM_SET_FLAGS);
inline constexpr auto value_DRM_IOCTL_TEGRA_GEM_SET_TILING = (DRM_IOCTL_TEGRA_GEM_SET_TILING);
inline constexpr auto value_DRM_IOCTL_TEGRA_GET_SYNCPT = (DRM_IOCTL_TEGRA_GET_SYNCPT);
inline constexpr auto value_DRM_IOCTL_TEGRA_GET_SYNCPT_BASE = (DRM_IOCTL_TEGRA_GET_SYNCPT_BASE);
inline constexpr auto value_DRM_IOCTL_TEGRA_OPEN_CHANNEL = (DRM_IOCTL_TEGRA_OPEN_CHANNEL);
inline constexpr auto value_DRM_IOCTL_TEGRA_SUBMIT = (DRM_IOCTL_TEGRA_SUBMIT);
inline constexpr auto value_DRM_IOCTL_TEGRA_SYNCPOINT_ALLOCATE = (DRM_IOCTL_TEGRA_SYNCPOINT_ALLOCATE);
inline constexpr auto value_DRM_IOCTL_TEGRA_SYNCPOINT_FREE = (DRM_IOCTL_TEGRA_SYNCPOINT_FREE);
inline constexpr auto value_DRM_IOCTL_TEGRA_SYNCPOINT_WAIT = (DRM_IOCTL_TEGRA_SYNCPOINT_WAIT);
inline constexpr auto value_DRM_IOCTL_TEGRA_SYNCPT_INCR = (DRM_IOCTL_TEGRA_SYNCPT_INCR);
inline constexpr auto value_DRM_IOCTL_TEGRA_SYNCPT_READ = (DRM_IOCTL_TEGRA_SYNCPT_READ);
inline constexpr auto value_DRM_IOCTL_TEGRA_SYNCPT_WAIT = (DRM_IOCTL_TEGRA_SYNCPT_WAIT);
inline constexpr auto value_DRM_IOCTL_UNBLOCK = (DRM_IOCTL_UNBLOCK);
inline constexpr auto value_DRM_IOCTL_UNLOCK = (DRM_IOCTL_UNLOCK);
inline constexpr auto value_DRM_IOCTL_UPDATE_DRAW = (DRM_IOCTL_UPDATE_DRAW);
inline constexpr auto value_DRM_IOCTL_VC4_CREATE_BO = (DRM_IOCTL_VC4_CREATE_BO);
inline constexpr auto value_DRM_IOCTL_VC4_CREATE_SHADER_BO = (DRM_IOCTL_VC4_CREATE_SHADER_BO);
inline constexpr auto value_DRM_IOCTL_VC4_GEM_MADVISE = (DRM_IOCTL_VC4_GEM_MADVISE);
inline constexpr auto value_DRM_IOCTL_VC4_GET_HANG_STATE = (DRM_IOCTL_VC4_GET_HANG_STATE);
inline constexpr auto value_DRM_IOCTL_VC4_GET_PARAM = (DRM_IOCTL_VC4_GET_PARAM);
inline constexpr auto value_DRM_IOCTL_VC4_GET_TILING = (DRM_IOCTL_VC4_GET_TILING);
inline constexpr auto value_DRM_IOCTL_VC4_LABEL_BO = (DRM_IOCTL_VC4_LABEL_BO);
inline constexpr auto value_DRM_IOCTL_VC4_MMAP_BO = (DRM_IOCTL_VC4_MMAP_BO);
inline constexpr auto value_DRM_IOCTL_VC4_PERFMON_CREATE = (DRM_IOCTL_VC4_PERFMON_CREATE);
inline constexpr auto value_DRM_IOCTL_VC4_PERFMON_DESTROY = (DRM_IOCTL_VC4_PERFMON_DESTROY);
inline constexpr auto value_DRM_IOCTL_VC4_PERFMON_GET_VALUES = (DRM_IOCTL_VC4_PERFMON_GET_VALUES);
inline constexpr auto value_DRM_IOCTL_VC4_SET_TILING = (DRM_IOCTL_VC4_SET_TILING);
inline constexpr auto value_DRM_IOCTL_VC4_SUBMIT_CL = (DRM_IOCTL_VC4_SUBMIT_CL);
inline constexpr auto value_DRM_IOCTL_VC4_WAIT_BO = (DRM_IOCTL_VC4_WAIT_BO);
inline constexpr auto value_DRM_IOCTL_VC4_WAIT_SEQNO = (DRM_IOCTL_VC4_WAIT_SEQNO);
inline constexpr auto value_DRM_IOCTL_VERSION = (DRM_IOCTL_VERSION);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_CONTEXT_INIT = (DRM_IOCTL_VIRTGPU_CONTEXT_INIT);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_EXECBUFFER = (DRM_IOCTL_VIRTGPU_EXECBUFFER);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_GETPARAM = (DRM_IOCTL_VIRTGPU_GETPARAM);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_GET_CAPS = (DRM_IOCTL_VIRTGPU_GET_CAPS);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_MAP = (DRM_IOCTL_VIRTGPU_MAP);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_RESOURCE_CREATE = (DRM_IOCTL_VIRTGPU_RESOURCE_CREATE);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_RESOURCE_CREATE_BLOB = (DRM_IOCTL_VIRTGPU_RESOURCE_CREATE_BLOB);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_RESOURCE_INFO = (DRM_IOCTL_VIRTGPU_RESOURCE_INFO);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_TRANSFER_FROM_HOST = (DRM_IOCTL_VIRTGPU_TRANSFER_FROM_HOST);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_TRANSFER_TO_HOST = (DRM_IOCTL_VIRTGPU_TRANSFER_TO_HOST);
inline constexpr auto value_DRM_IOCTL_VIRTGPU_WAIT = (DRM_IOCTL_VIRTGPU_WAIT);
inline constexpr auto value_DRM_IOCTL_WAIT_VBLANK = (DRM_IOCTL_WAIT_VBLANK);
inline constexpr auto value_DRM_IOC_READ = (DRM_IOC_READ);
inline constexpr auto value_DRM_IOC_READWRITE = (DRM_IOC_READWRITE);
inline constexpr auto value_DRM_IOC_VOID = (DRM_IOC_VOID);
inline constexpr auto value_DRM_IOC_WRITE = (DRM_IOC_WRITE);
inline constexpr auto value_DRM_LOCK_CONT = (DRM_LOCK_CONT);
inline constexpr auto value_DRM_LOCK_HELD = (DRM_LOCK_HELD);
inline constexpr auto value_DRM_MACH64_BLIT = (DRM_MACH64_BLIT);
inline constexpr auto value_DRM_MACH64_CLEAR = (DRM_MACH64_CLEAR);
inline constexpr auto value_DRM_MACH64_FLUSH = (DRM_MACH64_FLUSH);
inline constexpr auto value_DRM_MACH64_GETPARAM = (DRM_MACH64_GETPARAM);
inline constexpr auto value_DRM_MACH64_IDLE = (DRM_MACH64_IDLE);
inline constexpr auto value_DRM_MACH64_INIT = (DRM_MACH64_INIT);
inline constexpr auto value_DRM_MACH64_RESET = (DRM_MACH64_RESET);
inline constexpr auto value_DRM_MACH64_SWAP = (DRM_MACH64_SWAP);
inline constexpr auto value_DRM_MACH64_VERTEX = (DRM_MACH64_VERTEX);
inline constexpr auto value_DRM_MAX_MINOR = (DRM_MAX_MINOR);
inline constexpr auto value_DRM_MAX_ORDER = (DRM_MAX_ORDER);
inline constexpr auto value_DRM_MGA_BLIT = (DRM_MGA_BLIT);
inline constexpr auto value_DRM_MGA_CLEAR = (DRM_MGA_CLEAR);
inline constexpr auto value_DRM_MGA_DMA_BOOTSTRAP = (DRM_MGA_DMA_BOOTSTRAP);
inline constexpr auto value_DRM_MGA_FLUSH = (DRM_MGA_FLUSH);
inline constexpr auto value_DRM_MGA_GETPARAM = (DRM_MGA_GETPARAM);
inline constexpr auto value_DRM_MGA_IDLE_RETRY = (DRM_MGA_IDLE_RETRY);
inline constexpr auto value_DRM_MGA_ILOAD = (DRM_MGA_ILOAD);
inline constexpr auto value_DRM_MGA_INDICES = (DRM_MGA_INDICES);
inline constexpr auto value_DRM_MGA_INIT = (DRM_MGA_INIT);
inline constexpr auto value_DRM_MGA_RESET = (DRM_MGA_RESET);
inline constexpr auto value_DRM_MGA_SET_FENCE = (DRM_MGA_SET_FENCE);
inline constexpr auto value_DRM_MGA_SWAP = (DRM_MGA_SWAP);
inline constexpr auto value_DRM_MGA_VERTEX = (DRM_MGA_VERTEX);
inline constexpr auto value_DRM_MGA_WAIT_FENCE = (DRM_MGA_WAIT_FENCE);
inline constexpr auto value_DRM_MIN_ORDER = (DRM_MIN_ORDER);
inline constexpr auto value_DRM_MODE_ATOMIC_ALLOW_MODESET = (DRM_MODE_ATOMIC_ALLOW_MODESET);
inline constexpr auto value_DRM_MODE_ATOMIC_FLAGS = (DRM_MODE_ATOMIC_FLAGS);
inline constexpr auto value_DRM_MODE_ATOMIC_NONBLOCK = (DRM_MODE_ATOMIC_NONBLOCK);
inline constexpr auto value_DRM_MODE_ATOMIC_TEST_ONLY = (DRM_MODE_ATOMIC_TEST_ONLY);
inline constexpr auto value_DRM_MODE_CONNECTOR_9PinDIN = (DRM_MODE_CONNECTOR_9PinDIN);
inline constexpr auto value_DRM_MODE_CONNECTOR_Component = (DRM_MODE_CONNECTOR_Component);
inline constexpr auto value_DRM_MODE_CONNECTOR_Composite = (DRM_MODE_CONNECTOR_Composite);
inline constexpr auto value_DRM_MODE_CONNECTOR_DPI = (DRM_MODE_CONNECTOR_DPI);
inline constexpr auto value_DRM_MODE_CONNECTOR_DSI = (DRM_MODE_CONNECTOR_DSI);
inline constexpr auto value_DRM_MODE_CONNECTOR_DVIA = (DRM_MODE_CONNECTOR_DVIA);
inline constexpr auto value_DRM_MODE_CONNECTOR_DVID = (DRM_MODE_CONNECTOR_DVID);
inline constexpr auto value_DRM_MODE_CONNECTOR_DVII = (DRM_MODE_CONNECTOR_DVII);
inline constexpr auto value_DRM_MODE_CONNECTOR_DisplayPort = (DRM_MODE_CONNECTOR_DisplayPort);
inline constexpr auto value_DRM_MODE_CONNECTOR_HDMIA = (DRM_MODE_CONNECTOR_HDMIA);
inline constexpr auto value_DRM_MODE_CONNECTOR_HDMIB = (DRM_MODE_CONNECTOR_HDMIB);
inline constexpr auto value_DRM_MODE_CONNECTOR_LVDS = (DRM_MODE_CONNECTOR_LVDS);
inline constexpr auto value_DRM_MODE_CONNECTOR_SPI = (DRM_MODE_CONNECTOR_SPI);
inline constexpr auto value_DRM_MODE_CONNECTOR_SVIDEO = (DRM_MODE_CONNECTOR_SVIDEO);
inline constexpr auto value_DRM_MODE_CONNECTOR_TV = (DRM_MODE_CONNECTOR_TV);
inline constexpr auto value_DRM_MODE_CONNECTOR_USB = (DRM_MODE_CONNECTOR_USB);
inline constexpr auto value_DRM_MODE_CONNECTOR_Unknown = (DRM_MODE_CONNECTOR_Unknown);
inline constexpr auto value_DRM_MODE_CONNECTOR_VGA = (DRM_MODE_CONNECTOR_VGA);
inline constexpr auto value_DRM_MODE_CONNECTOR_VIRTUAL = (DRM_MODE_CONNECTOR_VIRTUAL);
inline constexpr auto value_DRM_MODE_CONNECTOR_WRITEBACK = (DRM_MODE_CONNECTOR_WRITEBACK);
inline constexpr auto value_DRM_MODE_CONNECTOR_eDP = (DRM_MODE_CONNECTOR_eDP);
inline constexpr auto value_DRM_MODE_CONTENT_PROTECTION_DESIRED = (DRM_MODE_CONTENT_PROTECTION_DESIRED);
inline constexpr auto value_DRM_MODE_CONTENT_PROTECTION_ENABLED = (DRM_MODE_CONTENT_PROTECTION_ENABLED);
inline constexpr auto value_DRM_MODE_CONTENT_PROTECTION_UNDESIRED = (DRM_MODE_CONTENT_PROTECTION_UNDESIRED);
inline constexpr auto value_DRM_MODE_CONTENT_TYPE_CINEMA = (DRM_MODE_CONTENT_TYPE_CINEMA);
inline constexpr auto value_DRM_MODE_CONTENT_TYPE_GAME = (DRM_MODE_CONTENT_TYPE_GAME);
inline constexpr auto value_DRM_MODE_CONTENT_TYPE_GRAPHICS = (DRM_MODE_CONTENT_TYPE_GRAPHICS);
inline constexpr auto value_DRM_MODE_CONTENT_TYPE_NO_DATA = (DRM_MODE_CONTENT_TYPE_NO_DATA);
inline constexpr auto value_DRM_MODE_CONTENT_TYPE_PHOTO = (DRM_MODE_CONTENT_TYPE_PHOTO);
inline constexpr auto value_DRM_MODE_CURSOR_BO = (DRM_MODE_CURSOR_BO);
inline constexpr auto value_DRM_MODE_CURSOR_FLAGS = (DRM_MODE_CURSOR_FLAGS);
inline constexpr auto value_DRM_MODE_CURSOR_MOVE = (DRM_MODE_CURSOR_MOVE);
inline constexpr auto value_DRM_MODE_DIRTY_ANNOTATE = (DRM_MODE_DIRTY_ANNOTATE);
inline constexpr auto value_DRM_MODE_DIRTY_OFF = (DRM_MODE_DIRTY_OFF);
inline constexpr auto value_DRM_MODE_DIRTY_ON = (DRM_MODE_DIRTY_ON);
inline constexpr auto value_DRM_MODE_DITHERING_AUTO = (DRM_MODE_DITHERING_AUTO);
inline constexpr auto value_DRM_MODE_DITHERING_OFF = (DRM_MODE_DITHERING_OFF);
inline constexpr auto value_DRM_MODE_DITHERING_ON = (DRM_MODE_DITHERING_ON);
inline constexpr auto value_DRM_MODE_DPMS_OFF = (DRM_MODE_DPMS_OFF);
inline constexpr auto value_DRM_MODE_DPMS_ON = (DRM_MODE_DPMS_ON);
inline constexpr auto value_DRM_MODE_DPMS_STANDBY = (DRM_MODE_DPMS_STANDBY);
inline constexpr auto value_DRM_MODE_DPMS_SUSPEND = (DRM_MODE_DPMS_SUSPEND);
inline constexpr auto value_DRM_MODE_ENCODER_DAC = (DRM_MODE_ENCODER_DAC);
inline constexpr auto value_DRM_MODE_ENCODER_DPI = (DRM_MODE_ENCODER_DPI);
inline constexpr auto value_DRM_MODE_ENCODER_DPMST = (DRM_MODE_ENCODER_DPMST);
inline constexpr auto value_DRM_MODE_ENCODER_DSI = (DRM_MODE_ENCODER_DSI);
inline constexpr auto value_DRM_MODE_ENCODER_LVDS = (DRM_MODE_ENCODER_LVDS);
inline constexpr auto value_DRM_MODE_ENCODER_NONE = (DRM_MODE_ENCODER_NONE);
inline constexpr auto value_DRM_MODE_ENCODER_TMDS = (DRM_MODE_ENCODER_TMDS);
inline constexpr auto value_DRM_MODE_ENCODER_TVDAC = (DRM_MODE_ENCODER_TVDAC);
inline constexpr auto value_DRM_MODE_ENCODER_VIRTUAL = (DRM_MODE_ENCODER_VIRTUAL);
inline constexpr auto value_DRM_MODE_FB_DIRTY_ANNOTATE_COPY = (DRM_MODE_FB_DIRTY_ANNOTATE_COPY);
inline constexpr auto value_DRM_MODE_FB_DIRTY_ANNOTATE_FILL = (DRM_MODE_FB_DIRTY_ANNOTATE_FILL);
inline constexpr auto value_DRM_MODE_FB_DIRTY_FLAGS = (DRM_MODE_FB_DIRTY_FLAGS);
inline constexpr auto value_DRM_MODE_FB_DIRTY_MAX_CLIPS = (DRM_MODE_FB_DIRTY_MAX_CLIPS);
inline constexpr auto value_DRM_MODE_FB_INTERLACED = (DRM_MODE_FB_INTERLACED);
inline constexpr auto value_DRM_MODE_FB_MODIFIERS = (DRM_MODE_FB_MODIFIERS);
inline constexpr auto value_DRM_MODE_FEATURE_DIRTYFB = (DRM_MODE_FEATURE_DIRTYFB);
inline constexpr auto value_DRM_MODE_FEATURE_KMS = (DRM_MODE_FEATURE_KMS);
inline constexpr auto value_DRM_MODE_FLAG_3D_FIELD_ALTERNATIVE = (DRM_MODE_FLAG_3D_FIELD_ALTERNATIVE);
inline constexpr auto value_DRM_MODE_FLAG_3D_FRAME_PACKING = (DRM_MODE_FLAG_3D_FRAME_PACKING);
inline constexpr auto value_DRM_MODE_FLAG_3D_LINE_ALTERNATIVE = (DRM_MODE_FLAG_3D_LINE_ALTERNATIVE);
inline constexpr auto value_DRM_MODE_FLAG_3D_L_DEPTH = (DRM_MODE_FLAG_3D_L_DEPTH);
inline constexpr auto value_DRM_MODE_FLAG_3D_L_DEPTH_GFX_GFX_DEPTH = (DRM_MODE_FLAG_3D_L_DEPTH_GFX_GFX_DEPTH);
inline constexpr auto value_DRM_MODE_FLAG_3D_MASK = (DRM_MODE_FLAG_3D_MASK);
inline constexpr auto value_DRM_MODE_FLAG_3D_NONE = (DRM_MODE_FLAG_3D_NONE);
inline constexpr auto value_DRM_MODE_FLAG_3D_SIDE_BY_SIDE_FULL = (DRM_MODE_FLAG_3D_SIDE_BY_SIDE_FULL);
inline constexpr auto value_DRM_MODE_FLAG_3D_SIDE_BY_SIDE_HALF = (DRM_MODE_FLAG_3D_SIDE_BY_SIDE_HALF);
inline constexpr auto value_DRM_MODE_FLAG_3D_TOP_AND_BOTTOM = (DRM_MODE_FLAG_3D_TOP_AND_BOTTOM);
inline constexpr auto value_DRM_MODE_FLAG_ALL = (DRM_MODE_FLAG_ALL);
inline constexpr auto value_DRM_MODE_FLAG_BCAST = (DRM_MODE_FLAG_BCAST);
inline constexpr auto value_DRM_MODE_FLAG_CLKDIV2 = (DRM_MODE_FLAG_CLKDIV2);
inline constexpr auto value_DRM_MODE_FLAG_CSYNC = (DRM_MODE_FLAG_CSYNC);
inline constexpr auto value_DRM_MODE_FLAG_DBLCLK = (DRM_MODE_FLAG_DBLCLK);
inline constexpr auto value_DRM_MODE_FLAG_DBLSCAN = (DRM_MODE_FLAG_DBLSCAN);
inline constexpr auto value_DRM_MODE_FLAG_HSKEW = (DRM_MODE_FLAG_HSKEW);
inline constexpr auto value_DRM_MODE_FLAG_INTERLACE = (DRM_MODE_FLAG_INTERLACE);
inline constexpr auto value_DRM_MODE_FLAG_NCSYNC = (DRM_MODE_FLAG_NCSYNC);
inline constexpr auto value_DRM_MODE_FLAG_NHSYNC = (DRM_MODE_FLAG_NHSYNC);
inline constexpr auto value_DRM_MODE_FLAG_NVSYNC = (DRM_MODE_FLAG_NVSYNC);
inline constexpr auto value_DRM_MODE_FLAG_PCSYNC = (DRM_MODE_FLAG_PCSYNC);
inline constexpr auto value_DRM_MODE_FLAG_PHSYNC = (DRM_MODE_FLAG_PHSYNC);
inline constexpr auto value_DRM_MODE_FLAG_PIC_AR_16_9 = (DRM_MODE_FLAG_PIC_AR_16_9);
inline constexpr auto value_DRM_MODE_FLAG_PIC_AR_256_135 = (DRM_MODE_FLAG_PIC_AR_256_135);
inline constexpr auto value_DRM_MODE_FLAG_PIC_AR_4_3 = (DRM_MODE_FLAG_PIC_AR_4_3);
inline constexpr auto value_DRM_MODE_FLAG_PIC_AR_64_27 = (DRM_MODE_FLAG_PIC_AR_64_27);
inline constexpr auto value_DRM_MODE_FLAG_PIC_AR_MASK = (DRM_MODE_FLAG_PIC_AR_MASK);
inline constexpr auto value_DRM_MODE_FLAG_PIC_AR_NONE = (DRM_MODE_FLAG_PIC_AR_NONE);
inline constexpr auto value_DRM_MODE_FLAG_PIXMUX = (DRM_MODE_FLAG_PIXMUX);
inline constexpr auto value_DRM_MODE_FLAG_PVSYNC = (DRM_MODE_FLAG_PVSYNC);
inline constexpr auto value_DRM_MODE_LINK_STATUS_BAD = (DRM_MODE_LINK_STATUS_BAD);
inline constexpr auto value_DRM_MODE_LINK_STATUS_GOOD = (DRM_MODE_LINK_STATUS_GOOD);
inline constexpr auto value_DRM_MODE_OBJECT_ANY = (DRM_MODE_OBJECT_ANY);
inline constexpr auto value_DRM_MODE_OBJECT_BLOB = (DRM_MODE_OBJECT_BLOB);
inline constexpr auto value_DRM_MODE_OBJECT_COLOROP = (DRM_MODE_OBJECT_COLOROP);
inline constexpr auto value_DRM_MODE_OBJECT_CONNECTOR = (DRM_MODE_OBJECT_CONNECTOR);
inline constexpr auto value_DRM_MODE_OBJECT_CRTC = (DRM_MODE_OBJECT_CRTC);
inline constexpr auto value_DRM_MODE_OBJECT_ENCODER = (DRM_MODE_OBJECT_ENCODER);
inline constexpr auto value_DRM_MODE_OBJECT_FB = (DRM_MODE_OBJECT_FB);
inline constexpr auto value_DRM_MODE_OBJECT_MODE = (DRM_MODE_OBJECT_MODE);
inline constexpr auto value_DRM_MODE_OBJECT_PLANE = (DRM_MODE_OBJECT_PLANE);
inline constexpr auto value_DRM_MODE_OBJECT_PROPERTY = (DRM_MODE_OBJECT_PROPERTY);
inline constexpr auto value_DRM_MODE_PAGE_FLIP_ASYNC = (DRM_MODE_PAGE_FLIP_ASYNC);
inline constexpr auto value_DRM_MODE_PAGE_FLIP_EVENT = (DRM_MODE_PAGE_FLIP_EVENT);
inline constexpr auto value_DRM_MODE_PAGE_FLIP_FLAGS = (DRM_MODE_PAGE_FLIP_FLAGS);
inline constexpr auto value_DRM_MODE_PAGE_FLIP_TARGET = (DRM_MODE_PAGE_FLIP_TARGET);
inline constexpr auto value_DRM_MODE_PAGE_FLIP_TARGET_ABSOLUTE = (DRM_MODE_PAGE_FLIP_TARGET_ABSOLUTE);
inline constexpr auto value_DRM_MODE_PAGE_FLIP_TARGET_RELATIVE = (DRM_MODE_PAGE_FLIP_TARGET_RELATIVE);
inline constexpr auto value_DRM_MODE_PICTURE_ASPECT_16_9 = (DRM_MODE_PICTURE_ASPECT_16_9);
inline constexpr auto value_DRM_MODE_PICTURE_ASPECT_256_135 = (DRM_MODE_PICTURE_ASPECT_256_135);
inline constexpr auto value_DRM_MODE_PICTURE_ASPECT_4_3 = (DRM_MODE_PICTURE_ASPECT_4_3);
inline constexpr auto value_DRM_MODE_PICTURE_ASPECT_64_27 = (DRM_MODE_PICTURE_ASPECT_64_27);
inline constexpr auto value_DRM_MODE_PICTURE_ASPECT_NONE = (DRM_MODE_PICTURE_ASPECT_NONE);
inline constexpr auto value_DRM_MODE_PRESENT_BOTTOM_FIELD = (DRM_MODE_PRESENT_BOTTOM_FIELD);
inline constexpr auto value_DRM_MODE_PRESENT_TOP_FIELD = (DRM_MODE_PRESENT_TOP_FIELD);
inline constexpr auto value_DRM_MODE_PROP_ATOMIC = (DRM_MODE_PROP_ATOMIC);
inline constexpr auto value_DRM_MODE_PROP_BITMASK = (DRM_MODE_PROP_BITMASK);
inline constexpr auto value_DRM_MODE_PROP_BLOB = (DRM_MODE_PROP_BLOB);
inline constexpr auto value_DRM_MODE_PROP_ENUM = (DRM_MODE_PROP_ENUM);
inline constexpr auto value_DRM_MODE_PROP_EXTENDED_TYPE = (DRM_MODE_PROP_EXTENDED_TYPE);
inline constexpr auto value_DRM_MODE_PROP_IMMUTABLE = (DRM_MODE_PROP_IMMUTABLE);
inline constexpr auto value_DRM_MODE_PROP_LEGACY_TYPE = (DRM_MODE_PROP_LEGACY_TYPE);
inline constexpr auto value_DRM_MODE_PROP_OBJECT = (DRM_MODE_PROP_OBJECT);
inline constexpr auto value_DRM_MODE_PROP_PENDING = (DRM_MODE_PROP_PENDING);
inline constexpr auto value_DRM_MODE_PROP_RANGE = (DRM_MODE_PROP_RANGE);
inline constexpr auto value_DRM_MODE_PROP_SIGNED_RANGE = (DRM_MODE_PROP_SIGNED_RANGE);
inline constexpr auto value_DRM_MODE_REFLECT_MASK = (DRM_MODE_REFLECT_MASK);
inline constexpr auto value_DRM_MODE_REFLECT_X = (DRM_MODE_REFLECT_X);
inline constexpr auto value_DRM_MODE_REFLECT_Y = (DRM_MODE_REFLECT_Y);
inline constexpr auto value_DRM_MODE_ROTATE_0 = (DRM_MODE_ROTATE_0);
inline constexpr auto value_DRM_MODE_ROTATE_180 = (DRM_MODE_ROTATE_180);
inline constexpr auto value_DRM_MODE_ROTATE_270 = (DRM_MODE_ROTATE_270);
inline constexpr auto value_DRM_MODE_ROTATE_90 = (DRM_MODE_ROTATE_90);
inline constexpr auto value_DRM_MODE_ROTATE_MASK = (DRM_MODE_ROTATE_MASK);
inline constexpr auto value_DRM_MODE_SCALE_ASPECT = (DRM_MODE_SCALE_ASPECT);
inline constexpr auto value_DRM_MODE_SCALE_CENTER = (DRM_MODE_SCALE_CENTER);
inline constexpr auto value_DRM_MODE_SCALE_FULLSCREEN = (DRM_MODE_SCALE_FULLSCREEN);
inline constexpr auto value_DRM_MODE_SCALE_NONE = (DRM_MODE_SCALE_NONE);
inline constexpr auto value_DRM_MODE_TYPE_ALL = (DRM_MODE_TYPE_ALL);
inline constexpr auto value_DRM_MODE_TYPE_BUILTIN = (DRM_MODE_TYPE_BUILTIN);
inline constexpr auto value_DRM_MODE_TYPE_CLOCK_C = (DRM_MODE_TYPE_CLOCK_C);
inline constexpr auto value_DRM_MODE_TYPE_CRTC_C = (DRM_MODE_TYPE_CRTC_C);
inline constexpr auto value_DRM_MODE_TYPE_DEFAULT = (DRM_MODE_TYPE_DEFAULT);
inline constexpr auto value_DRM_MODE_TYPE_DRIVER = (DRM_MODE_TYPE_DRIVER);
inline constexpr auto value_DRM_MODE_TYPE_PREFERRED = (DRM_MODE_TYPE_PREFERRED);
inline constexpr auto value_DRM_MODE_TYPE_USERDEF = (DRM_MODE_TYPE_USERDEF);
inline constexpr auto value_DRM_NAME = (DRM_NAME);
inline constexpr auto value_DRM_NODE_CONTROL = (DRM_NODE_CONTROL);
inline constexpr auto value_DRM_NODE_MAX = (DRM_NODE_MAX);
inline constexpr auto value_DRM_NODE_PRIMARY = (DRM_NODE_PRIMARY);
inline constexpr auto value_DRM_NODE_RENDER = (DRM_NODE_RENDER);
inline constexpr auto value_DRM_NOUVEAU_CHANNEL_ALLOC = (DRM_NOUVEAU_CHANNEL_ALLOC);
inline constexpr auto value_DRM_NOUVEAU_CHANNEL_FREE = (DRM_NOUVEAU_CHANNEL_FREE);
inline constexpr auto value_DRM_NOUVEAU_GEM_CPU_FINI = (DRM_NOUVEAU_GEM_CPU_FINI);
inline constexpr auto value_DRM_NOUVEAU_GEM_CPU_PREP = (DRM_NOUVEAU_GEM_CPU_PREP);
inline constexpr auto value_DRM_NOUVEAU_GEM_INFO = (DRM_NOUVEAU_GEM_INFO);
inline constexpr auto value_DRM_NOUVEAU_GEM_NEW = (DRM_NOUVEAU_GEM_NEW);
inline constexpr auto value_DRM_NOUVEAU_GEM_PUSHBUF = (DRM_NOUVEAU_GEM_PUSHBUF);
inline constexpr auto value_DRM_NOUVEAU_GETPARAM = (DRM_NOUVEAU_GETPARAM);
inline constexpr auto value_DRM_NOUVEAU_GPUOBJ_FREE = (DRM_NOUVEAU_GPUOBJ_FREE);
inline constexpr auto value_DRM_NOUVEAU_GROBJ_ALLOC = (DRM_NOUVEAU_GROBJ_ALLOC);
inline constexpr auto value_DRM_NOUVEAU_NOTIFIEROBJ_ALLOC = (DRM_NOUVEAU_NOTIFIEROBJ_ALLOC);
inline constexpr auto value_DRM_NOUVEAU_NVIF = (DRM_NOUVEAU_NVIF);
inline constexpr auto value_DRM_NOUVEAU_SETPARAM = (DRM_NOUVEAU_SETPARAM);
inline constexpr auto value_DRM_NOUVEAU_SVM_BIND = (DRM_NOUVEAU_SVM_BIND);
inline constexpr auto value_DRM_NOUVEAU_SVM_INIT = (DRM_NOUVEAU_SVM_INIT);
inline constexpr auto value_DRM_PLANE_TYPE_CURSOR = (DRM_PLANE_TYPE_CURSOR);
inline constexpr auto value_DRM_PLANE_TYPE_OVERLAY = (DRM_PLANE_TYPE_OVERLAY);
inline constexpr auto value_DRM_PLANE_TYPE_PRIMARY = (DRM_PLANE_TYPE_PRIMARY);
inline constexpr auto value_DRM_PLATFORM_DEVICE_NAME_LEN = (DRM_PLATFORM_DEVICE_NAME_LEN);
inline constexpr auto value_DRM_PRIMARY_MINOR_NAME = (DRM_PRIMARY_MINOR_NAME);
inline constexpr auto value_DRM_PRIME_CAP_EXPORT = (DRM_PRIME_CAP_EXPORT);
inline constexpr auto value_DRM_PRIME_CAP_IMPORT = (DRM_PRIME_CAP_IMPORT);
inline constexpr auto value_DRM_PROC_NAME = (DRM_PROC_NAME);
inline constexpr auto value_DRM_PROP_NAME_LEN = (DRM_PROP_NAME_LEN);
inline constexpr auto value_DRM_QXL_ALLOC = (DRM_QXL_ALLOC);
inline constexpr auto value_DRM_QXL_ALLOC_SURF = (DRM_QXL_ALLOC_SURF);
inline constexpr auto value_DRM_QXL_CLIENTCAP = (DRM_QXL_CLIENTCAP);
inline constexpr auto value_DRM_QXL_EXECBUFFER = (DRM_QXL_EXECBUFFER);
inline constexpr auto value_DRM_QXL_GETPARAM = (DRM_QXL_GETPARAM);
inline constexpr auto value_DRM_QXL_MAP = (DRM_QXL_MAP);
inline constexpr auto value_DRM_QXL_UPDATE_AREA = (DRM_QXL_UPDATE_AREA);
inline constexpr auto value_DRM_R128_BLIT = (DRM_R128_BLIT);
inline constexpr auto value_DRM_R128_CCE_IDLE = (DRM_R128_CCE_IDLE);
inline constexpr auto value_DRM_R128_CCE_RESET = (DRM_R128_CCE_RESET);
inline constexpr auto value_DRM_R128_CCE_START = (DRM_R128_CCE_START);
inline constexpr auto value_DRM_R128_CCE_STOP = (DRM_R128_CCE_STOP);
inline constexpr auto value_DRM_R128_CLEAR = (DRM_R128_CLEAR);
inline constexpr auto value_DRM_R128_CLEAR2 = (DRM_R128_CLEAR2);
inline constexpr auto value_DRM_R128_DEPTH = (DRM_R128_DEPTH);
inline constexpr auto value_DRM_R128_FLIP = (DRM_R128_FLIP);
inline constexpr auto value_DRM_R128_FULLSCREEN = (DRM_R128_FULLSCREEN);
inline constexpr auto value_DRM_R128_GETPARAM = (DRM_R128_GETPARAM);
inline constexpr auto value_DRM_R128_INDICES = (DRM_R128_INDICES);
inline constexpr auto value_DRM_R128_INDIRECT = (DRM_R128_INDIRECT);
inline constexpr auto value_DRM_R128_INIT = (DRM_R128_INIT);
inline constexpr auto value_DRM_R128_RESET = (DRM_R128_RESET);
inline constexpr auto value_DRM_R128_STIPPLE = (DRM_R128_STIPPLE);
inline constexpr auto value_DRM_R128_SWAP = (DRM_R128_SWAP);
inline constexpr auto value_DRM_R128_VERTEX = (DRM_R128_VERTEX);
inline constexpr auto value_DRM_RADEON_ALLOC = (DRM_RADEON_ALLOC);
inline constexpr auto value_DRM_RADEON_CLEAR = (DRM_RADEON_CLEAR);
inline constexpr auto value_DRM_RADEON_CMDBUF = (DRM_RADEON_CMDBUF);
inline constexpr auto value_DRM_RADEON_CP_IDLE = (DRM_RADEON_CP_IDLE);
inline constexpr auto value_DRM_RADEON_CP_INIT = (DRM_RADEON_CP_INIT);
inline constexpr auto value_DRM_RADEON_CP_RESET = (DRM_RADEON_CP_RESET);
inline constexpr auto value_DRM_RADEON_CP_RESUME = (DRM_RADEON_CP_RESUME);
inline constexpr auto value_DRM_RADEON_CP_START = (DRM_RADEON_CP_START);
inline constexpr auto value_DRM_RADEON_CP_STOP = (DRM_RADEON_CP_STOP);
inline constexpr auto value_DRM_RADEON_CS = (DRM_RADEON_CS);
inline constexpr auto value_DRM_RADEON_FLIP = (DRM_RADEON_FLIP);
inline constexpr auto value_DRM_RADEON_FREE = (DRM_RADEON_FREE);
inline constexpr auto value_DRM_RADEON_FULLSCREEN = (DRM_RADEON_FULLSCREEN);
inline constexpr auto value_DRM_RADEON_GEM_BUSY = (DRM_RADEON_GEM_BUSY);
inline constexpr auto value_DRM_RADEON_GEM_CREATE = (DRM_RADEON_GEM_CREATE);
inline constexpr auto value_DRM_RADEON_GEM_GET_TILING = (DRM_RADEON_GEM_GET_TILING);
inline constexpr auto value_DRM_RADEON_GEM_INFO = (DRM_RADEON_GEM_INFO);
inline constexpr auto value_DRM_RADEON_GEM_MMAP = (DRM_RADEON_GEM_MMAP);
inline constexpr auto value_DRM_RADEON_GEM_OP = (DRM_RADEON_GEM_OP);
inline constexpr auto value_DRM_RADEON_GEM_PREAD = (DRM_RADEON_GEM_PREAD);
inline constexpr auto value_DRM_RADEON_GEM_PWRITE = (DRM_RADEON_GEM_PWRITE);
inline constexpr auto value_DRM_RADEON_GEM_SET_DOMAIN = (DRM_RADEON_GEM_SET_DOMAIN);
inline constexpr auto value_DRM_RADEON_GEM_SET_TILING = (DRM_RADEON_GEM_SET_TILING);
inline constexpr auto value_DRM_RADEON_GEM_USERPTR = (DRM_RADEON_GEM_USERPTR);
inline constexpr auto value_DRM_RADEON_GEM_VA = (DRM_RADEON_GEM_VA);
inline constexpr auto value_DRM_RADEON_GEM_WAIT_IDLE = (DRM_RADEON_GEM_WAIT_IDLE);
inline constexpr auto value_DRM_RADEON_GETPARAM = (DRM_RADEON_GETPARAM);
inline constexpr auto value_DRM_RADEON_INDICES = (DRM_RADEON_INDICES);
inline constexpr auto value_DRM_RADEON_INDIRECT = (DRM_RADEON_INDIRECT);
inline constexpr auto value_DRM_RADEON_INFO = (DRM_RADEON_INFO);
inline constexpr auto value_DRM_RADEON_INIT_HEAP = (DRM_RADEON_INIT_HEAP);
inline constexpr auto value_DRM_RADEON_IRQ_EMIT = (DRM_RADEON_IRQ_EMIT);
inline constexpr auto value_DRM_RADEON_IRQ_WAIT = (DRM_RADEON_IRQ_WAIT);
inline constexpr auto value_DRM_RADEON_RESET = (DRM_RADEON_RESET);
inline constexpr auto value_DRM_RADEON_SETPARAM = (DRM_RADEON_SETPARAM);
inline constexpr auto value_DRM_RADEON_STIPPLE = (DRM_RADEON_STIPPLE);
inline constexpr auto value_DRM_RADEON_SURF_ALLOC = (DRM_RADEON_SURF_ALLOC);
inline constexpr auto value_DRM_RADEON_SURF_FREE = (DRM_RADEON_SURF_FREE);
inline constexpr auto value_DRM_RADEON_SWAP = (DRM_RADEON_SWAP);
inline constexpr auto value_DRM_RADEON_TEXTURE = (DRM_RADEON_TEXTURE);
inline constexpr auto value_DRM_RADEON_VBLANK_CRTC1 = (DRM_RADEON_VBLANK_CRTC1);
inline constexpr auto value_DRM_RADEON_VBLANK_CRTC2 = (DRM_RADEON_VBLANK_CRTC2);
inline constexpr auto value_DRM_RADEON_VERTEX = (DRM_RADEON_VERTEX);
inline constexpr auto value_DRM_RADEON_VERTEX2 = (DRM_RADEON_VERTEX2);
inline constexpr auto value_DRM_RAM_PERCENT = (DRM_RAM_PERCENT);
inline constexpr auto value_DRM_RDWR = (DRM_RDWR);
inline constexpr auto value_DRM_RENDER_DEV_NAME = (DRM_RENDER_DEV_NAME);
inline constexpr auto value_DRM_RENDER_MINOR_NAME = (DRM_RENDER_MINOR_NAME);
inline constexpr auto value_DRM_SAVAGE_BCI_CMDBUF = (DRM_SAVAGE_BCI_CMDBUF);
inline constexpr auto value_DRM_SAVAGE_BCI_EVENT_EMIT = (DRM_SAVAGE_BCI_EVENT_EMIT);
inline constexpr auto value_DRM_SAVAGE_BCI_EVENT_WAIT = (DRM_SAVAGE_BCI_EVENT_WAIT);
inline constexpr auto value_DRM_SAVAGE_BCI_INIT = (DRM_SAVAGE_BCI_INIT);
inline constexpr auto value_DRM_SIS_AGP_ALLOC = (DRM_SIS_AGP_ALLOC);
inline constexpr auto value_DRM_SIS_AGP_FREE = (DRM_SIS_AGP_FREE);
inline constexpr auto value_DRM_SIS_AGP_INIT = (DRM_SIS_AGP_INIT);
inline constexpr auto value_DRM_SIS_FB_ALLOC = (DRM_SIS_FB_ALLOC);
inline constexpr auto value_DRM_SIS_FB_FREE = (DRM_SIS_FB_FREE);
inline constexpr auto value_DRM_SIS_FB_INIT = (DRM_SIS_FB_INIT);
inline constexpr auto value_DRM_SYNCOBJ_CREATE_SIGNALED = (DRM_SYNCOBJ_CREATE_SIGNALED);
inline constexpr auto value_DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_IMPORT_SYNC_FILE = (DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_IMPORT_SYNC_FILE);
inline constexpr auto value_DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_TIMELINE = (DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_TIMELINE);
inline constexpr auto value_DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_EXPORT_SYNC_FILE = (DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_EXPORT_SYNC_FILE);
inline constexpr auto value_DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_TIMELINE = (DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_TIMELINE);
inline constexpr auto value_DRM_SYNCOBJ_QUERY_FLAGS_LAST_SUBMITTED = (DRM_SYNCOBJ_QUERY_FLAGS_LAST_SUBMITTED);
inline constexpr auto value_DRM_SYNCOBJ_WAIT_FLAGS_WAIT_ALL = (DRM_SYNCOBJ_WAIT_FLAGS_WAIT_ALL);
inline constexpr auto value_DRM_SYNCOBJ_WAIT_FLAGS_WAIT_AVAILABLE = (DRM_SYNCOBJ_WAIT_FLAGS_WAIT_AVAILABLE);
inline constexpr auto value_DRM_SYNCOBJ_WAIT_FLAGS_WAIT_DEADLINE = (DRM_SYNCOBJ_WAIT_FLAGS_WAIT_DEADLINE);
inline constexpr auto value_DRM_SYNCOBJ_WAIT_FLAGS_WAIT_FOR_SUBMIT = (DRM_SYNCOBJ_WAIT_FLAGS_WAIT_FOR_SUBMIT);
inline constexpr auto value_DRM_TEGRA_CHANNEL_CAP_CACHE_COHERENT = (DRM_TEGRA_CHANNEL_CAP_CACHE_COHERENT);
inline constexpr auto value_DRM_TEGRA_CHANNEL_MAP_READ = (DRM_TEGRA_CHANNEL_MAP_READ);
inline constexpr auto value_DRM_TEGRA_CHANNEL_MAP_READ_WRITE = (DRM_TEGRA_CHANNEL_MAP_READ_WRITE);
inline constexpr auto value_DRM_TEGRA_CHANNEL_MAP_WRITE = (DRM_TEGRA_CHANNEL_MAP_WRITE);
inline constexpr auto value_DRM_TEGRA_CLOSE_CHANNEL = (DRM_TEGRA_CLOSE_CHANNEL);
inline constexpr auto value_DRM_TEGRA_GEM_BOTTOM_UP = (DRM_TEGRA_GEM_BOTTOM_UP);
inline constexpr auto value_DRM_TEGRA_GEM_CREATE = (DRM_TEGRA_GEM_CREATE);
inline constexpr auto value_DRM_TEGRA_GEM_CREATE_BOTTOM_UP = (DRM_TEGRA_GEM_CREATE_BOTTOM_UP);
inline constexpr auto value_DRM_TEGRA_GEM_CREATE_TILED = (DRM_TEGRA_GEM_CREATE_TILED);
inline constexpr auto value_DRM_TEGRA_GEM_FLAGS = (DRM_TEGRA_GEM_FLAGS);
inline constexpr auto value_DRM_TEGRA_GEM_GET_FLAGS = (DRM_TEGRA_GEM_GET_FLAGS);
inline constexpr auto value_DRM_TEGRA_GEM_GET_TILING = (DRM_TEGRA_GEM_GET_TILING);
inline constexpr auto value_DRM_TEGRA_GEM_MMAP = (DRM_TEGRA_GEM_MMAP);
inline constexpr auto value_DRM_TEGRA_GEM_SET_FLAGS = (DRM_TEGRA_GEM_SET_FLAGS);
inline constexpr auto value_DRM_TEGRA_GEM_SET_TILING = (DRM_TEGRA_GEM_SET_TILING);
inline constexpr auto value_DRM_TEGRA_GEM_TILING_MODE_BLOCK = (DRM_TEGRA_GEM_TILING_MODE_BLOCK);
inline constexpr auto value_DRM_TEGRA_GEM_TILING_MODE_PITCH = (DRM_TEGRA_GEM_TILING_MODE_PITCH);
inline constexpr auto value_DRM_TEGRA_GEM_TILING_MODE_TILED = (DRM_TEGRA_GEM_TILING_MODE_TILED);
inline constexpr auto value_DRM_TEGRA_GET_SYNCPT = (DRM_TEGRA_GET_SYNCPT);
inline constexpr auto value_DRM_TEGRA_GET_SYNCPT_BASE = (DRM_TEGRA_GET_SYNCPT_BASE);
inline constexpr auto value_DRM_TEGRA_NO_TIMEOUT = (DRM_TEGRA_NO_TIMEOUT);
inline constexpr auto value_DRM_TEGRA_OPEN_CHANNEL = (DRM_TEGRA_OPEN_CHANNEL);
inline constexpr auto value_DRM_TEGRA_SUBMIT = (DRM_TEGRA_SUBMIT);
inline constexpr auto value_DRM_TEGRA_SUBMIT_CMD_GATHER_UPTR = (DRM_TEGRA_SUBMIT_CMD_GATHER_UPTR);
inline constexpr auto value_DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT = (DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT);
inline constexpr auto value_DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT_RELATIVE = (DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT_RELATIVE);
inline constexpr auto value_DRM_TEGRA_SUBMIT_RELOC_SECTOR_LAYOUT = (DRM_TEGRA_SUBMIT_RELOC_SECTOR_LAYOUT);
inline constexpr auto value_DRM_TEGRA_SYNCPT_INCR = (DRM_TEGRA_SYNCPT_INCR);
inline constexpr auto value_DRM_TEGRA_SYNCPT_READ = (DRM_TEGRA_SYNCPT_READ);
inline constexpr auto value_DRM_TEGRA_SYNCPT_WAIT = (DRM_TEGRA_SYNCPT_WAIT);
inline constexpr auto value_DRM_VBLANK_HIGH_CRTC_SHIFT = (DRM_VBLANK_HIGH_CRTC_SHIFT);
inline constexpr auto value_DRM_VC4_CREATE_BO = (DRM_VC4_CREATE_BO);
inline constexpr auto value_DRM_VC4_CREATE_SHADER_BO = (DRM_VC4_CREATE_SHADER_BO);
inline constexpr auto value_DRM_VC4_GEM_MADVISE = (DRM_VC4_GEM_MADVISE);
inline constexpr auto value_DRM_VC4_GET_HANG_STATE = (DRM_VC4_GET_HANG_STATE);
inline constexpr auto value_DRM_VC4_GET_PARAM = (DRM_VC4_GET_PARAM);
inline constexpr auto value_DRM_VC4_GET_TILING = (DRM_VC4_GET_TILING);
inline constexpr auto value_DRM_VC4_LABEL_BO = (DRM_VC4_LABEL_BO);
inline constexpr auto value_DRM_VC4_MAX_PERF_COUNTERS = (DRM_VC4_MAX_PERF_COUNTERS);
inline constexpr auto value_DRM_VC4_MMAP_BO = (DRM_VC4_MMAP_BO);
inline constexpr auto value_DRM_VC4_PARAM_SUPPORTS_BRANCHES = (DRM_VC4_PARAM_SUPPORTS_BRANCHES);
inline constexpr auto value_DRM_VC4_PARAM_SUPPORTS_ETC1 = (DRM_VC4_PARAM_SUPPORTS_ETC1);
inline constexpr auto value_DRM_VC4_PARAM_SUPPORTS_FIXED_RCL_ORDER = (DRM_VC4_PARAM_SUPPORTS_FIXED_RCL_ORDER);
inline constexpr auto value_DRM_VC4_PARAM_SUPPORTS_MADVISE = (DRM_VC4_PARAM_SUPPORTS_MADVISE);
inline constexpr auto value_DRM_VC4_PARAM_SUPPORTS_PERFMON = (DRM_VC4_PARAM_SUPPORTS_PERFMON);
inline constexpr auto value_DRM_VC4_PARAM_SUPPORTS_THREADED_FS = (DRM_VC4_PARAM_SUPPORTS_THREADED_FS);
inline constexpr auto value_DRM_VC4_PARAM_V3D_IDENT0 = (DRM_VC4_PARAM_V3D_IDENT0);
inline constexpr auto value_DRM_VC4_PARAM_V3D_IDENT1 = (DRM_VC4_PARAM_V3D_IDENT1);
inline constexpr auto value_DRM_VC4_PARAM_V3D_IDENT2 = (DRM_VC4_PARAM_V3D_IDENT2);
inline constexpr auto value_DRM_VC4_PERFMON_CREATE = (DRM_VC4_PERFMON_CREATE);
inline constexpr auto value_DRM_VC4_PERFMON_DESTROY = (DRM_VC4_PERFMON_DESTROY);
inline constexpr auto value_DRM_VC4_PERFMON_GET_VALUES = (DRM_VC4_PERFMON_GET_VALUES);
inline constexpr auto value_DRM_VC4_SET_TILING = (DRM_VC4_SET_TILING);
inline constexpr auto value_DRM_VC4_SUBMIT_CL = (DRM_VC4_SUBMIT_CL);
inline constexpr auto value_DRM_VC4_WAIT_BO = (DRM_VC4_WAIT_BO);
inline constexpr auto value_DRM_VC4_WAIT_SEQNO = (DRM_VC4_WAIT_SEQNO);
inline constexpr auto value_DRM_VIRTGPU_CONTEXT_INIT = (DRM_VIRTGPU_CONTEXT_INIT);
inline constexpr auto value_DRM_VIRTGPU_EXECBUFFER = (DRM_VIRTGPU_EXECBUFFER);
inline constexpr auto value_DRM_VIRTGPU_GETPARAM = (DRM_VIRTGPU_GETPARAM);
inline constexpr auto value_DRM_VIRTGPU_GET_CAPS = (DRM_VIRTGPU_GET_CAPS);
inline constexpr auto value_DRM_VIRTGPU_MAP = (DRM_VIRTGPU_MAP);
inline constexpr auto value_DRM_VIRTGPU_RESOURCE_CREATE = (DRM_VIRTGPU_RESOURCE_CREATE);
inline constexpr auto value_DRM_VIRTGPU_RESOURCE_CREATE_BLOB = (DRM_VIRTGPU_RESOURCE_CREATE_BLOB);
inline constexpr auto value_DRM_VIRTGPU_RESOURCE_INFO = (DRM_VIRTGPU_RESOURCE_INFO);
inline constexpr auto value_DRM_VIRTGPU_TRANSFER_FROM_HOST = (DRM_VIRTGPU_TRANSFER_FROM_HOST);
inline constexpr auto value_DRM_VIRTGPU_TRANSFER_TO_HOST = (DRM_VIRTGPU_TRANSFER_TO_HOST);
inline constexpr auto value_DRM_VIRTGPU_WAIT = (DRM_VIRTGPU_WAIT);
inline constexpr auto value_DRM_VMW_ALLOC_DMABUF = (DRM_VMW_ALLOC_DMABUF);
inline constexpr auto value_DRM_VMW_CLAIM_STREAM = (DRM_VMW_CLAIM_STREAM);
inline constexpr auto value_DRM_VMW_CONTROL_STREAM = (DRM_VMW_CONTROL_STREAM);
inline constexpr auto value_DRM_VMW_CREATE_CONTEXT = (DRM_VMW_CREATE_CONTEXT);
inline constexpr auto value_DRM_VMW_CREATE_EXTENDED_CONTEXT = (DRM_VMW_CREATE_EXTENDED_CONTEXT);
inline constexpr auto value_DRM_VMW_CREATE_SHADER = (DRM_VMW_CREATE_SHADER);
inline constexpr auto value_DRM_VMW_CREATE_SURFACE = (DRM_VMW_CREATE_SURFACE);
inline constexpr auto value_DRM_VMW_CURSOR_BYPASS = (DRM_VMW_CURSOR_BYPASS);
inline constexpr auto value_DRM_VMW_CURSOR_BYPASS_ALL = (DRM_VMW_CURSOR_BYPASS_ALL);
inline constexpr auto value_DRM_VMW_CURSOR_BYPASS_FLAGS = (DRM_VMW_CURSOR_BYPASS_FLAGS);
inline constexpr auto value_DRM_VMW_EVENT_FENCE_SIGNALED = (DRM_VMW_EVENT_FENCE_SIGNALED);
inline constexpr auto value_DRM_VMW_EXECBUF = (DRM_VMW_EXECBUF);
inline constexpr auto value_DRM_VMW_EXECBUF_FLAG_EXPORT_FENCE_FD = (DRM_VMW_EXECBUF_FLAG_EXPORT_FENCE_FD);
inline constexpr auto value_DRM_VMW_EXECBUF_FLAG_IMPORT_FENCE_FD = (DRM_VMW_EXECBUF_FLAG_IMPORT_FENCE_FD);
inline constexpr auto value_DRM_VMW_EXECBUF_VERSION = (DRM_VMW_EXECBUF_VERSION);
inline constexpr auto value_DRM_VMW_FENCE_EVENT = (DRM_VMW_FENCE_EVENT);
inline constexpr auto value_DRM_VMW_FENCE_FLAG_EXEC = (DRM_VMW_FENCE_FLAG_EXEC);
inline constexpr auto value_DRM_VMW_FENCE_FLAG_QUERY = (DRM_VMW_FENCE_FLAG_QUERY);
inline constexpr auto value_DRM_VMW_FENCE_SIGNALED = (DRM_VMW_FENCE_SIGNALED);
inline constexpr auto value_DRM_VMW_FENCE_UNREF = (DRM_VMW_FENCE_UNREF);
inline constexpr auto value_DRM_VMW_FENCE_WAIT = (DRM_VMW_FENCE_WAIT);
inline constexpr auto value_DRM_VMW_FE_FLAG_REQ_TIME = (DRM_VMW_FE_FLAG_REQ_TIME);
inline constexpr auto value_DRM_VMW_GB_SURFACE_CREATE = (DRM_VMW_GB_SURFACE_CREATE);
inline constexpr auto value_DRM_VMW_GB_SURFACE_REF = (DRM_VMW_GB_SURFACE_REF);
inline constexpr auto value_DRM_VMW_GET_3D_CAP = (DRM_VMW_GET_3D_CAP);
inline constexpr auto value_DRM_VMW_GET_PARAM = (DRM_VMW_GET_PARAM);
inline constexpr auto value_DRM_VMW_HANDLE_CLOSE = (DRM_VMW_HANDLE_CLOSE);
inline constexpr auto value_DRM_VMW_MAX_MIP_LEVELS = (DRM_VMW_MAX_MIP_LEVELS);
inline constexpr auto value_DRM_VMW_MAX_SURFACE_FACES = (DRM_VMW_MAX_SURFACE_FACES);
inline constexpr auto value_DRM_VMW_PARAM_3D = (DRM_VMW_PARAM_3D);
inline constexpr auto value_DRM_VMW_PARAM_3D_CAPS_SIZE = (DRM_VMW_PARAM_3D_CAPS_SIZE);
inline constexpr auto value_DRM_VMW_PARAM_DX = (DRM_VMW_PARAM_DX);
inline constexpr auto value_DRM_VMW_PARAM_FIFO_CAPS = (DRM_VMW_PARAM_FIFO_CAPS);
inline constexpr auto value_DRM_VMW_PARAM_FIFO_HW_VERSION = (DRM_VMW_PARAM_FIFO_HW_VERSION);
inline constexpr auto value_DRM_VMW_PARAM_HW_CAPS = (DRM_VMW_PARAM_HW_CAPS);
inline constexpr auto value_DRM_VMW_PARAM_MAX_FB_SIZE = (DRM_VMW_PARAM_MAX_FB_SIZE);
inline constexpr auto value_DRM_VMW_PARAM_MAX_MOB_MEMORY = (DRM_VMW_PARAM_MAX_MOB_MEMORY);
inline constexpr auto value_DRM_VMW_PARAM_MAX_MOB_SIZE = (DRM_VMW_PARAM_MAX_MOB_SIZE);
inline constexpr auto value_DRM_VMW_PARAM_MAX_SURF_MEMORY = (DRM_VMW_PARAM_MAX_SURF_MEMORY);
inline constexpr auto value_DRM_VMW_PARAM_NUM_FREE_STREAMS = (DRM_VMW_PARAM_NUM_FREE_STREAMS);
inline constexpr auto value_DRM_VMW_PARAM_NUM_STREAMS = (DRM_VMW_PARAM_NUM_STREAMS);
inline constexpr auto value_DRM_VMW_PARAM_SCREEN_TARGET = (DRM_VMW_PARAM_SCREEN_TARGET);
inline constexpr auto value_DRM_VMW_PRESENT = (DRM_VMW_PRESENT);
inline constexpr auto value_DRM_VMW_PRESENT_READBACK = (DRM_VMW_PRESENT_READBACK);
inline constexpr auto value_DRM_VMW_REF_SURFACE = (DRM_VMW_REF_SURFACE);
inline constexpr auto value_DRM_VMW_SYNCCPU = (DRM_VMW_SYNCCPU);
inline constexpr auto value_DRM_VMW_UNREF_CONTEXT = (DRM_VMW_UNREF_CONTEXT);
inline constexpr auto value_DRM_VMW_UNREF_DMABUF = (DRM_VMW_UNREF_DMABUF);
inline constexpr auto value_DRM_VMW_UNREF_SHADER = (DRM_VMW_UNREF_SHADER);
inline constexpr auto value_DRM_VMW_UNREF_STREAM = (DRM_VMW_UNREF_STREAM);
inline constexpr auto value_DRM_VMW_UNREF_SURFACE = (DRM_VMW_UNREF_SURFACE);
inline constexpr auto value_DRM_VMW_UPDATE_LAYOUT = (DRM_VMW_UPDATE_LAYOUT);
inline constexpr auto value_DRM_VMW_WAIT_OPTION_UNREF = (DRM_VMW_WAIT_OPTION_UNREF);
inline constexpr auto value_EXEC_OBJECT_ASYNC = (EXEC_OBJECT_ASYNC);
inline constexpr auto value_EXEC_OBJECT_CAPTURE = (EXEC_OBJECT_CAPTURE);
inline constexpr auto value_EXEC_OBJECT_NEEDS_FENCE = (EXEC_OBJECT_NEEDS_FENCE);
inline constexpr auto value_EXEC_OBJECT_NEEDS_GTT = (EXEC_OBJECT_NEEDS_GTT);
inline constexpr auto value_EXEC_OBJECT_PAD_TO_SIZE = (EXEC_OBJECT_PAD_TO_SIZE);
inline constexpr auto value_EXEC_OBJECT_PINNED = (EXEC_OBJECT_PINNED);
inline constexpr auto value_EXEC_OBJECT_SUPPORTS_48B_ADDRESS = (EXEC_OBJECT_SUPPORTS_48B_ADDRESS);
inline constexpr auto value_EXEC_OBJECT_WRITE = (EXEC_OBJECT_WRITE);
inline constexpr auto value_FORMAT_BLOB_CURRENT = (FORMAT_BLOB_CURRENT);
inline constexpr auto value_I915_BIT_6_SWIZZLE_9 = (I915_BIT_6_SWIZZLE_9);
inline constexpr auto value_I915_BIT_6_SWIZZLE_9_10 = (I915_BIT_6_SWIZZLE_9_10);
inline constexpr auto value_I915_BIT_6_SWIZZLE_9_10_11 = (I915_BIT_6_SWIZZLE_9_10_11);
inline constexpr auto value_I915_BIT_6_SWIZZLE_9_10_17 = (I915_BIT_6_SWIZZLE_9_10_17);
inline constexpr auto value_I915_BIT_6_SWIZZLE_9_11 = (I915_BIT_6_SWIZZLE_9_11);
inline constexpr auto value_I915_BIT_6_SWIZZLE_9_17 = (I915_BIT_6_SWIZZLE_9_17);
inline constexpr auto value_I915_BIT_6_SWIZZLE_NONE = (I915_BIT_6_SWIZZLE_NONE);
inline constexpr auto value_I915_BIT_6_SWIZZLE_UNKNOWN = (I915_BIT_6_SWIZZLE_UNKNOWN);
inline constexpr auto value_I915_BOX_FLIP = (I915_BOX_FLIP);
inline constexpr auto value_I915_BOX_LOST_CONTEXT = (I915_BOX_LOST_CONTEXT);
inline constexpr auto value_I915_BOX_RING_EMPTY = (I915_BOX_RING_EMPTY);
inline constexpr auto value_I915_BOX_TEXTURE_LOAD = (I915_BOX_TEXTURE_LOAD);
inline constexpr auto value_I915_BOX_WAIT = (I915_BOX_WAIT);
inline constexpr auto value_I915_CACHING_CACHED = (I915_CACHING_CACHED);
inline constexpr auto value_I915_CACHING_DISPLAY = (I915_CACHING_DISPLAY);
inline constexpr auto value_I915_CACHING_NONE = (I915_CACHING_NONE);
inline constexpr auto value_I915_CONTEXT_CREATE_EXT_CLONE = (I915_CONTEXT_CREATE_EXT_CLONE);
inline constexpr auto value_I915_CONTEXT_CREATE_EXT_SETPARAM = (I915_CONTEXT_CREATE_EXT_SETPARAM);
inline constexpr auto value_I915_CONTEXT_CREATE_FLAGS_SINGLE_TIMELINE = (I915_CONTEXT_CREATE_FLAGS_SINGLE_TIMELINE);
inline constexpr auto value_I915_CONTEXT_CREATE_FLAGS_UNKNOWN = (I915_CONTEXT_CREATE_FLAGS_UNKNOWN);
inline constexpr auto value_I915_CONTEXT_CREATE_FLAGS_USE_EXTENSIONS = (I915_CONTEXT_CREATE_FLAGS_USE_EXTENSIONS);
inline constexpr auto value_I915_CONTEXT_DEFAULT_PRIORITY = (I915_CONTEXT_DEFAULT_PRIORITY);
inline constexpr auto value_I915_CONTEXT_ENGINES_EXT_BOND = (I915_CONTEXT_ENGINES_EXT_BOND);
inline constexpr auto value_I915_CONTEXT_ENGINES_EXT_LOAD_BALANCE = (I915_CONTEXT_ENGINES_EXT_LOAD_BALANCE);
inline constexpr auto value_I915_CONTEXT_ENGINES_EXT_PARALLEL_SUBMIT = (I915_CONTEXT_ENGINES_EXT_PARALLEL_SUBMIT);
inline constexpr auto value_I915_CONTEXT_MAX_USER_PRIORITY = (I915_CONTEXT_MAX_USER_PRIORITY);
inline constexpr auto value_I915_CONTEXT_MIN_USER_PRIORITY = (I915_CONTEXT_MIN_USER_PRIORITY);
inline constexpr auto value_I915_CONTEXT_PARAM_BANNABLE = (I915_CONTEXT_PARAM_BANNABLE);
inline constexpr auto value_I915_CONTEXT_PARAM_BAN_PERIOD = (I915_CONTEXT_PARAM_BAN_PERIOD);
inline constexpr auto value_I915_CONTEXT_PARAM_ENGINES = (I915_CONTEXT_PARAM_ENGINES);
inline constexpr auto value_I915_CONTEXT_PARAM_GTT_SIZE = (I915_CONTEXT_PARAM_GTT_SIZE);
inline constexpr auto value_I915_CONTEXT_PARAM_NO_ERROR_CAPTURE = (I915_CONTEXT_PARAM_NO_ERROR_CAPTURE);
inline constexpr auto value_I915_CONTEXT_PARAM_NO_ZEROMAP = (I915_CONTEXT_PARAM_NO_ZEROMAP);
inline constexpr auto value_I915_CONTEXT_PARAM_PERSISTENCE = (I915_CONTEXT_PARAM_PERSISTENCE);
inline constexpr auto value_I915_CONTEXT_PARAM_PRIORITY = (I915_CONTEXT_PARAM_PRIORITY);
inline constexpr auto value_I915_CONTEXT_PARAM_PROTECTED_CONTENT = (I915_CONTEXT_PARAM_PROTECTED_CONTENT);
inline constexpr auto value_I915_CONTEXT_PARAM_RECOVERABLE = (I915_CONTEXT_PARAM_RECOVERABLE);
inline constexpr auto value_I915_CONTEXT_PARAM_RINGSIZE = (I915_CONTEXT_PARAM_RINGSIZE);
inline constexpr auto value_I915_CONTEXT_PARAM_SSEU = (I915_CONTEXT_PARAM_SSEU);
inline constexpr auto value_I915_CONTEXT_PARAM_VM = (I915_CONTEXT_PARAM_VM);
inline constexpr auto value_I915_CONTEXT_SSEU_FLAG_ENGINE_INDEX = (I915_CONTEXT_SSEU_FLAG_ENGINE_INDEX);
inline constexpr auto value_I915_ENGINE_CLASS_INVALID_NONE = (I915_ENGINE_CLASS_INVALID_NONE);
inline constexpr auto value_I915_ENGINE_CLASS_INVALID_VIRTUAL = (I915_ENGINE_CLASS_INVALID_VIRTUAL);
inline constexpr auto value_I915_ENGINE_INFO_HAS_LOGICAL_INSTANCE = (I915_ENGINE_INFO_HAS_LOGICAL_INSTANCE);
inline constexpr auto value_I915_ERROR_UEVENT = (I915_ERROR_UEVENT);
inline constexpr auto value_I915_EXEC_BATCH_FIRST = (I915_EXEC_BATCH_FIRST);
inline constexpr auto value_I915_EXEC_BLT = (I915_EXEC_BLT);
inline constexpr auto value_I915_EXEC_BSD = (I915_EXEC_BSD);
inline constexpr auto value_I915_EXEC_BSD_DEFAULT = (I915_EXEC_BSD_DEFAULT);
inline constexpr auto value_I915_EXEC_BSD_MASK = (I915_EXEC_BSD_MASK);
inline constexpr auto value_I915_EXEC_BSD_RING1 = (I915_EXEC_BSD_RING1);
inline constexpr auto value_I915_EXEC_BSD_RING2 = (I915_EXEC_BSD_RING2);
inline constexpr auto value_I915_EXEC_BSD_SHIFT = (I915_EXEC_BSD_SHIFT);
inline constexpr auto value_I915_EXEC_CONSTANTS_ABSOLUTE = (I915_EXEC_CONSTANTS_ABSOLUTE);
inline constexpr auto value_I915_EXEC_CONSTANTS_MASK = (I915_EXEC_CONSTANTS_MASK);
inline constexpr auto value_I915_EXEC_CONSTANTS_REL_GENERAL = (I915_EXEC_CONSTANTS_REL_GENERAL);
inline constexpr auto value_I915_EXEC_CONSTANTS_REL_SURFACE = (I915_EXEC_CONSTANTS_REL_SURFACE);
inline constexpr auto value_I915_EXEC_CONTEXT_ID_MASK = (I915_EXEC_CONTEXT_ID_MASK);
inline constexpr auto value_I915_EXEC_DEFAULT = (I915_EXEC_DEFAULT);
inline constexpr auto value_I915_EXEC_FENCE_ARRAY = (I915_EXEC_FENCE_ARRAY);
inline constexpr auto value_I915_EXEC_FENCE_IN = (I915_EXEC_FENCE_IN);
inline constexpr auto value_I915_EXEC_FENCE_OUT = (I915_EXEC_FENCE_OUT);
inline constexpr auto value_I915_EXEC_FENCE_SIGNAL = (I915_EXEC_FENCE_SIGNAL);
inline constexpr auto value_I915_EXEC_FENCE_SUBMIT = (I915_EXEC_FENCE_SUBMIT);
inline constexpr auto value_I915_EXEC_FENCE_WAIT = (I915_EXEC_FENCE_WAIT);
inline constexpr auto value_I915_EXEC_GEN7_SOL_RESET = (I915_EXEC_GEN7_SOL_RESET);
inline constexpr auto value_I915_EXEC_HANDLE_LUT = (I915_EXEC_HANDLE_LUT);
inline constexpr auto value_I915_EXEC_IS_PINNED = (I915_EXEC_IS_PINNED);
inline constexpr auto value_I915_EXEC_NO_RELOC = (I915_EXEC_NO_RELOC);
inline constexpr auto value_I915_EXEC_RENDER = (I915_EXEC_RENDER);
inline constexpr auto value_I915_EXEC_RESOURCE_STREAMER = (I915_EXEC_RESOURCE_STREAMER);
inline constexpr auto value_I915_EXEC_RING_MASK = (I915_EXEC_RING_MASK);
inline constexpr auto value_I915_EXEC_SECURE = (I915_EXEC_SECURE);
inline constexpr auto value_I915_EXEC_USE_EXTENSIONS = (I915_EXEC_USE_EXTENSIONS);
inline constexpr auto value_I915_EXEC_VEBOX = (I915_EXEC_VEBOX);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED = (I915_FORMAT_MOD_4_TILED);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED_BMG_CCS = (I915_FORMAT_MOD_4_TILED_BMG_CCS);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED_DG2_MC_CCS = (I915_FORMAT_MOD_4_TILED_DG2_MC_CCS);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED_DG2_RC_CCS = (I915_FORMAT_MOD_4_TILED_DG2_RC_CCS);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED_DG2_RC_CCS_CC = (I915_FORMAT_MOD_4_TILED_DG2_RC_CCS_CC);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED_LNL_CCS = (I915_FORMAT_MOD_4_TILED_LNL_CCS);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED_MTL_MC_CCS = (I915_FORMAT_MOD_4_TILED_MTL_MC_CCS);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED_MTL_RC_CCS = (I915_FORMAT_MOD_4_TILED_MTL_RC_CCS);
inline constexpr auto value_I915_FORMAT_MOD_4_TILED_MTL_RC_CCS_CC = (I915_FORMAT_MOD_4_TILED_MTL_RC_CCS_CC);
inline constexpr auto value_I915_FORMAT_MOD_X_TILED = (I915_FORMAT_MOD_X_TILED);
inline constexpr auto value_I915_FORMAT_MOD_Y_TILED = (I915_FORMAT_MOD_Y_TILED);
inline constexpr auto value_I915_FORMAT_MOD_Y_TILED_CCS = (I915_FORMAT_MOD_Y_TILED_CCS);
inline constexpr auto value_I915_FORMAT_MOD_Y_TILED_GEN12_MC_CCS = (I915_FORMAT_MOD_Y_TILED_GEN12_MC_CCS);
inline constexpr auto value_I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS = (I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS);
inline constexpr auto value_I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS_CC = (I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS_CC);
inline constexpr auto value_I915_FORMAT_MOD_Yf_TILED = (I915_FORMAT_MOD_Yf_TILED);
inline constexpr auto value_I915_FORMAT_MOD_Yf_TILED_CCS = (I915_FORMAT_MOD_Yf_TILED_CCS);
inline constexpr auto value_I915_GEM_CREATE_EXT_FLAG_NEEDS_CPU_ACCESS = (I915_GEM_CREATE_EXT_FLAG_NEEDS_CPU_ACCESS);
inline constexpr auto value_I915_GEM_CREATE_EXT_MEMORY_REGIONS = (I915_GEM_CREATE_EXT_MEMORY_REGIONS);
inline constexpr auto value_I915_GEM_CREATE_EXT_PROTECTED_CONTENT = (I915_GEM_CREATE_EXT_PROTECTED_CONTENT);
inline constexpr auto value_I915_GEM_DOMAIN_COMMAND = (I915_GEM_DOMAIN_COMMAND);
inline constexpr auto value_I915_GEM_DOMAIN_CPU = (I915_GEM_DOMAIN_CPU);
inline constexpr auto value_I915_GEM_DOMAIN_GTT = (I915_GEM_DOMAIN_GTT);
inline constexpr auto value_I915_GEM_DOMAIN_INSTRUCTION = (I915_GEM_DOMAIN_INSTRUCTION);
inline constexpr auto value_I915_GEM_DOMAIN_RENDER = (I915_GEM_DOMAIN_RENDER);
inline constexpr auto value_I915_GEM_DOMAIN_SAMPLER = (I915_GEM_DOMAIN_SAMPLER);
inline constexpr auto value_I915_GEM_DOMAIN_VERTEX = (I915_GEM_DOMAIN_VERTEX);
inline constexpr auto value_I915_GEM_DOMAIN_WC = (I915_GEM_DOMAIN_WC);
inline constexpr auto value_I915_GEM_PPGTT_ALIASING = (I915_GEM_PPGTT_ALIASING);
inline constexpr auto value_I915_GEM_PPGTT_FULL = (I915_GEM_PPGTT_FULL);
inline constexpr auto value_I915_GEM_PPGTT_NONE = (I915_GEM_PPGTT_NONE);
inline constexpr auto value_I915_L3_PARITY_UEVENT = (I915_L3_PARITY_UEVENT);
inline constexpr auto value_I915_LOG_MIN_TEX_REGION_SIZE = (I915_LOG_MIN_TEX_REGION_SIZE);
inline constexpr auto value_I915_MADV_DONTNEED = (I915_MADV_DONTNEED);
inline constexpr auto value_I915_MADV_WILLNEED = (I915_MADV_WILLNEED);
inline constexpr auto value_I915_MEM_REGION_AGP = (I915_MEM_REGION_AGP);
inline constexpr auto value_I915_MMAP_OFFSET_FIXED = (I915_MMAP_OFFSET_FIXED);
inline constexpr auto value_I915_MMAP_OFFSET_GTT = (I915_MMAP_OFFSET_GTT);
inline constexpr auto value_I915_MMAP_OFFSET_UC = (I915_MMAP_OFFSET_UC);
inline constexpr auto value_I915_MMAP_OFFSET_WB = (I915_MMAP_OFFSET_WB);
inline constexpr auto value_I915_MMAP_OFFSET_WC = (I915_MMAP_OFFSET_WC);
inline constexpr auto value_I915_MMAP_WC = (I915_MMAP_WC);
inline constexpr auto value_I915_NR_TEX_REGIONS = (I915_NR_TEX_REGIONS);
inline constexpr auto value_I915_OVERLAY_DEPTH_MASK = (I915_OVERLAY_DEPTH_MASK);
inline constexpr auto value_I915_OVERLAY_DISABLE_DEST_COLORKEY = (I915_OVERLAY_DISABLE_DEST_COLORKEY);
inline constexpr auto value_I915_OVERLAY_ENABLE = (I915_OVERLAY_ENABLE);
inline constexpr auto value_I915_OVERLAY_FLAGS_MASK = (I915_OVERLAY_FLAGS_MASK);
inline constexpr auto value_I915_OVERLAY_NO_SWAP = (I915_OVERLAY_NO_SWAP);
inline constexpr auto value_I915_OVERLAY_RGB = (I915_OVERLAY_RGB);
inline constexpr auto value_I915_OVERLAY_RGB15 = (I915_OVERLAY_RGB15);
inline constexpr auto value_I915_OVERLAY_RGB16 = (I915_OVERLAY_RGB16);
inline constexpr auto value_I915_OVERLAY_RGB24 = (I915_OVERLAY_RGB24);
inline constexpr auto value_I915_OVERLAY_SWAP_MASK = (I915_OVERLAY_SWAP_MASK);
inline constexpr auto value_I915_OVERLAY_TYPE_MASK = (I915_OVERLAY_TYPE_MASK);
inline constexpr auto value_I915_OVERLAY_UPDATE_ATTRS = (I915_OVERLAY_UPDATE_ATTRS);
inline constexpr auto value_I915_OVERLAY_UPDATE_GAMMA = (I915_OVERLAY_UPDATE_GAMMA);
inline constexpr auto value_I915_OVERLAY_UV_SWAP = (I915_OVERLAY_UV_SWAP);
inline constexpr auto value_I915_OVERLAY_YUV410 = (I915_OVERLAY_YUV410);
inline constexpr auto value_I915_OVERLAY_YUV411 = (I915_OVERLAY_YUV411);
inline constexpr auto value_I915_OVERLAY_YUV420 = (I915_OVERLAY_YUV420);
inline constexpr auto value_I915_OVERLAY_YUV422 = (I915_OVERLAY_YUV422);
inline constexpr auto value_I915_OVERLAY_YUV_PACKED = (I915_OVERLAY_YUV_PACKED);
inline constexpr auto value_I915_OVERLAY_YUV_PLANAR = (I915_OVERLAY_YUV_PLANAR);
inline constexpr auto value_I915_OVERLAY_Y_AND_UV_SWAP = (I915_OVERLAY_Y_AND_UV_SWAP);
inline constexpr auto value_I915_OVERLAY_Y_SWAP = (I915_OVERLAY_Y_SWAP);
inline constexpr auto value_I915_PARAM_ALLOW_BATCHBUFFER = (I915_PARAM_ALLOW_BATCHBUFFER);
inline constexpr auto value_I915_PARAM_CHIPSET_ID = (I915_PARAM_CHIPSET_ID);
inline constexpr auto value_I915_PARAM_CMD_PARSER_VERSION = (I915_PARAM_CMD_PARSER_VERSION);
inline constexpr auto value_I915_PARAM_CS_TIMESTAMP_FREQUENCY = (I915_PARAM_CS_TIMESTAMP_FREQUENCY);
inline constexpr auto value_I915_PARAM_EU_TOTAL = (I915_PARAM_EU_TOTAL);
inline constexpr auto value_I915_PARAM_HAS_ALIASING_PPGTT = (I915_PARAM_HAS_ALIASING_PPGTT);
inline constexpr auto value_I915_PARAM_HAS_BLT = (I915_PARAM_HAS_BLT);
inline constexpr auto value_I915_PARAM_HAS_BSD = (I915_PARAM_HAS_BSD);
inline constexpr auto value_I915_PARAM_HAS_BSD2 = (I915_PARAM_HAS_BSD2);
inline constexpr auto value_I915_PARAM_HAS_COHERENT_PHYS_GTT = (I915_PARAM_HAS_COHERENT_PHYS_GTT);
inline constexpr auto value_I915_PARAM_HAS_COHERENT_RINGS = (I915_PARAM_HAS_COHERENT_RINGS);
inline constexpr auto value_I915_PARAM_HAS_CONTEXT_ISOLATION = (I915_PARAM_HAS_CONTEXT_ISOLATION);
inline constexpr auto value_I915_PARAM_HAS_EXECBUF2 = (I915_PARAM_HAS_EXECBUF2);
inline constexpr auto value_I915_PARAM_HAS_EXEC_ASYNC = (I915_PARAM_HAS_EXEC_ASYNC);
inline constexpr auto value_I915_PARAM_HAS_EXEC_BATCH_FIRST = (I915_PARAM_HAS_EXEC_BATCH_FIRST);
inline constexpr auto value_I915_PARAM_HAS_EXEC_CAPTURE = (I915_PARAM_HAS_EXEC_CAPTURE);
inline constexpr auto value_I915_PARAM_HAS_EXEC_CONSTANTS = (I915_PARAM_HAS_EXEC_CONSTANTS);
inline constexpr auto value_I915_PARAM_HAS_EXEC_FENCE = (I915_PARAM_HAS_EXEC_FENCE);
inline constexpr auto value_I915_PARAM_HAS_EXEC_FENCE_ARRAY = (I915_PARAM_HAS_EXEC_FENCE_ARRAY);
inline constexpr auto value_I915_PARAM_HAS_EXEC_HANDLE_LUT = (I915_PARAM_HAS_EXEC_HANDLE_LUT);
inline constexpr auto value_I915_PARAM_HAS_EXEC_NO_RELOC = (I915_PARAM_HAS_EXEC_NO_RELOC);
inline constexpr auto value_I915_PARAM_HAS_EXEC_SOFTPIN = (I915_PARAM_HAS_EXEC_SOFTPIN);
inline constexpr auto value_I915_PARAM_HAS_EXEC_SUBMIT_FENCE = (I915_PARAM_HAS_EXEC_SUBMIT_FENCE);
inline constexpr auto value_I915_PARAM_HAS_EXEC_TIMELINE_FENCES = (I915_PARAM_HAS_EXEC_TIMELINE_FENCES);
inline constexpr auto value_I915_PARAM_HAS_GEM = (I915_PARAM_HAS_GEM);
inline constexpr auto value_I915_PARAM_HAS_GEN7_SOL_RESET = (I915_PARAM_HAS_GEN7_SOL_RESET);
inline constexpr auto value_I915_PARAM_HAS_GPU_RESET = (I915_PARAM_HAS_GPU_RESET);
inline constexpr auto value_I915_PARAM_HAS_LLC = (I915_PARAM_HAS_LLC);
inline constexpr auto value_I915_PARAM_HAS_OVERLAY = (I915_PARAM_HAS_OVERLAY);
inline constexpr auto value_I915_PARAM_HAS_PAGEFLIPPING = (I915_PARAM_HAS_PAGEFLIPPING);
inline constexpr auto value_I915_PARAM_HAS_PINNED_BATCHES = (I915_PARAM_HAS_PINNED_BATCHES);
inline constexpr auto value_I915_PARAM_HAS_POOLED_EU = (I915_PARAM_HAS_POOLED_EU);
inline constexpr auto value_I915_PARAM_HAS_PRIME_VMAP_FLUSH = (I915_PARAM_HAS_PRIME_VMAP_FLUSH);
inline constexpr auto value_I915_PARAM_HAS_RELAXED_DELTA = (I915_PARAM_HAS_RELAXED_DELTA);
inline constexpr auto value_I915_PARAM_HAS_RELAXED_FENCING = (I915_PARAM_HAS_RELAXED_FENCING);
inline constexpr auto value_I915_PARAM_HAS_RESOURCE_STREAMER = (I915_PARAM_HAS_RESOURCE_STREAMER);
inline constexpr auto value_I915_PARAM_HAS_SCHEDULER = (I915_PARAM_HAS_SCHEDULER);
inline constexpr auto value_I915_PARAM_HAS_SECURE_BATCHES = (I915_PARAM_HAS_SECURE_BATCHES);
inline constexpr auto value_I915_PARAM_HAS_SEMAPHORES = (I915_PARAM_HAS_SEMAPHORES);
inline constexpr auto value_I915_PARAM_HAS_USERPTR_PROBE = (I915_PARAM_HAS_USERPTR_PROBE);
inline constexpr auto value_I915_PARAM_HAS_VEBOX = (I915_PARAM_HAS_VEBOX);
inline constexpr auto value_I915_PARAM_HAS_WAIT_TIMEOUT = (I915_PARAM_HAS_WAIT_TIMEOUT);
inline constexpr auto value_I915_PARAM_HAS_WT = (I915_PARAM_HAS_WT);
inline constexpr auto value_I915_PARAM_HUC_STATUS = (I915_PARAM_HUC_STATUS);
inline constexpr auto value_I915_PARAM_IRQ_ACTIVE = (I915_PARAM_IRQ_ACTIVE);
inline constexpr auto value_I915_PARAM_LAST_DISPATCH = (I915_PARAM_LAST_DISPATCH);
inline constexpr auto value_I915_PARAM_MIN_EU_IN_POOL = (I915_PARAM_MIN_EU_IN_POOL);
inline constexpr auto value_I915_PARAM_MMAP_GTT_COHERENT = (I915_PARAM_MMAP_GTT_COHERENT);
inline constexpr auto value_I915_PARAM_MMAP_GTT_VERSION = (I915_PARAM_MMAP_GTT_VERSION);
inline constexpr auto value_I915_PARAM_MMAP_VERSION = (I915_PARAM_MMAP_VERSION);
inline constexpr auto value_I915_PARAM_NUM_FENCES_AVAIL = (I915_PARAM_NUM_FENCES_AVAIL);
inline constexpr auto value_I915_PARAM_PERF_REVISION = (I915_PARAM_PERF_REVISION);
inline constexpr auto value_I915_PARAM_REVISION = (I915_PARAM_REVISION);
inline constexpr auto value_I915_PARAM_SLICE_MASK = (I915_PARAM_SLICE_MASK);
inline constexpr auto value_I915_PARAM_SUBSLICE_MASK = (I915_PARAM_SUBSLICE_MASK);
inline constexpr auto value_I915_PARAM_SUBSLICE_TOTAL = (I915_PARAM_SUBSLICE_TOTAL);
inline constexpr auto value_I915_PERF_FLAG_DISABLED = (I915_PERF_FLAG_DISABLED);
inline constexpr auto value_I915_PERF_FLAG_FD_CLOEXEC = (I915_PERF_FLAG_FD_CLOEXEC);
inline constexpr auto value_I915_PERF_FLAG_FD_NONBLOCK = (I915_PERF_FLAG_FD_NONBLOCK);
inline constexpr auto value_I915_PERF_IOCTL_CONFIG = (I915_PERF_IOCTL_CONFIG);
inline constexpr auto value_I915_PERF_IOCTL_DISABLE = (I915_PERF_IOCTL_DISABLE);
inline constexpr auto value_I915_PERF_IOCTL_ENABLE = (I915_PERF_IOCTL_ENABLE);
inline constexpr auto value_I915_PMU_ACTUAL_FREQUENCY = (I915_PMU_ACTUAL_FREQUENCY);
inline constexpr auto value_I915_PMU_CLASS_SHIFT = (I915_PMU_CLASS_SHIFT);
inline constexpr auto value_I915_PMU_INTERRUPTS = (I915_PMU_INTERRUPTS);
inline constexpr auto value_I915_PMU_LAST = (I915_PMU_LAST);
inline constexpr auto value_I915_PMU_RC6_RESIDENCY = (I915_PMU_RC6_RESIDENCY);
inline constexpr auto value_I915_PMU_REQUESTED_FREQUENCY = (I915_PMU_REQUESTED_FREQUENCY);
inline constexpr auto value_I915_PMU_SAMPLE_BITS = (I915_PMU_SAMPLE_BITS);
inline constexpr auto value_I915_PMU_SAMPLE_INSTANCE_BITS = (I915_PMU_SAMPLE_INSTANCE_BITS);
inline constexpr auto value_I915_PMU_SAMPLE_MASK = (I915_PMU_SAMPLE_MASK);
inline constexpr auto value_I915_PMU_SOFTWARE_GT_AWAKE_TIME = (I915_PMU_SOFTWARE_GT_AWAKE_TIME);
inline constexpr auto value_I915_PROTECTED_CONTENT_DEFAULT_SESSION = (I915_PROTECTED_CONTENT_DEFAULT_SESSION);
inline constexpr auto value_I915_REG_READ_8B_WA = (I915_REG_READ_8B_WA);
inline constexpr auto value_I915_RESET_UEVENT = (I915_RESET_UEVENT);
inline constexpr auto value_I915_SCHEDULER_CAP_ENABLED = (I915_SCHEDULER_CAP_ENABLED);
inline constexpr auto value_I915_SCHEDULER_CAP_ENGINE_BUSY_STATS = (I915_SCHEDULER_CAP_ENGINE_BUSY_STATS);
inline constexpr auto value_I915_SCHEDULER_CAP_PREEMPTION = (I915_SCHEDULER_CAP_PREEMPTION);
inline constexpr auto value_I915_SCHEDULER_CAP_PRIORITY = (I915_SCHEDULER_CAP_PRIORITY);
inline constexpr auto value_I915_SCHEDULER_CAP_SEMAPHORES = (I915_SCHEDULER_CAP_SEMAPHORES);
inline constexpr auto value_I915_SCHEDULER_CAP_STATIC_PRIORITY_MAP = (I915_SCHEDULER_CAP_STATIC_PRIORITY_MAP);
inline constexpr auto value_I915_SETPARAM_ALLOW_BATCHBUFFER = (I915_SETPARAM_ALLOW_BATCHBUFFER);
inline constexpr auto value_I915_SETPARAM_NUM_USED_FENCES = (I915_SETPARAM_NUM_USED_FENCES);
inline constexpr auto value_I915_SETPARAM_TEX_LRU_LOG_GRANULARITY = (I915_SETPARAM_TEX_LRU_LOG_GRANULARITY);
inline constexpr auto value_I915_SETPARAM_USE_MI_BATCHBUFFER_START = (I915_SETPARAM_USE_MI_BATCHBUFFER_START);
inline constexpr auto value_I915_SET_COLORKEY_DESTINATION = (I915_SET_COLORKEY_DESTINATION);
inline constexpr auto value_I915_SET_COLORKEY_NONE = (I915_SET_COLORKEY_NONE);
inline constexpr auto value_I915_SET_COLORKEY_SOURCE = (I915_SET_COLORKEY_SOURCE);
inline constexpr auto value_I915_TILING_LAST = (I915_TILING_LAST);
inline constexpr auto value_I915_TILING_NONE = (I915_TILING_NONE);
inline constexpr auto value_I915_TILING_X = (I915_TILING_X);
inline constexpr auto value_I915_TILING_Y = (I915_TILING_Y);
inline constexpr auto value_I915_USERPTR_PROBE = (I915_USERPTR_PROBE);
inline constexpr auto value_I915_USERPTR_READ_ONLY = (I915_USERPTR_READ_ONLY);
inline constexpr auto value_I915_USERPTR_UNSYNCHRONIZED = (I915_USERPTR_UNSYNCHRONIZED);
inline constexpr auto value_I915_VIDEO_AND_ENHANCE_CLASS_CAPABILITY_SFC = (I915_VIDEO_AND_ENHANCE_CLASS_CAPABILITY_SFC);
inline constexpr auto value_I915_VIDEO_CLASS_CAPABILITY_HEVC = (I915_VIDEO_CLASS_CAPABILITY_HEVC);
inline constexpr auto value_MACH64_AGP_HEAP = (MACH64_AGP_HEAP);
inline constexpr auto value_MACH64_BACK = (MACH64_BACK);
inline constexpr auto value_MACH64_BUFFER_SIZE = (MACH64_BUFFER_SIZE);
inline constexpr auto value_MACH64_CARD_HEAP = (MACH64_CARD_HEAP);
inline constexpr auto value_MACH64_DEPTH = (MACH64_DEPTH);
inline constexpr auto value_MACH64_FRONT = (MACH64_FRONT);
inline constexpr auto value_MACH64_HOSTDATA_BLIT_OFFSET = (MACH64_HOSTDATA_BLIT_OFFSET);
inline constexpr auto value_MACH64_LOG_TEX_GRANULARITY = (MACH64_LOG_TEX_GRANULARITY);
inline constexpr auto value_MACH64_MAX_QUEUED_FRAMES = (MACH64_MAX_QUEUED_FRAMES);
inline constexpr auto value_MACH64_NR_CONTEXT_REGS = (MACH64_NR_CONTEXT_REGS);
inline constexpr auto value_MACH64_NR_SAREA_CLIPRECTS = (MACH64_NR_SAREA_CLIPRECTS);
inline constexpr auto value_MACH64_NR_TEXTURE_REGS = (MACH64_NR_TEXTURE_REGS);
inline constexpr auto value_MACH64_NR_TEX_HEAPS = (MACH64_NR_TEX_HEAPS);
inline constexpr auto value_MACH64_NR_TEX_REGIONS = (MACH64_NR_TEX_REGIONS);
inline constexpr auto value_MACH64_PRIM_LINES = (MACH64_PRIM_LINES);
inline constexpr auto value_MACH64_PRIM_LINE_LOOP = (MACH64_PRIM_LINE_LOOP);
inline constexpr auto value_MACH64_PRIM_LINE_STRIP = (MACH64_PRIM_LINE_STRIP);
inline constexpr auto value_MACH64_PRIM_POINTS = (MACH64_PRIM_POINTS);
inline constexpr auto value_MACH64_PRIM_POLYGON = (MACH64_PRIM_POLYGON);
inline constexpr auto value_MACH64_PRIM_QUADS = (MACH64_PRIM_QUADS);
inline constexpr auto value_MACH64_PRIM_QUAD_STRIP = (MACH64_PRIM_QUAD_STRIP);
inline constexpr auto value_MACH64_PRIM_TRIANGLES = (MACH64_PRIM_TRIANGLES);
inline constexpr auto value_MACH64_PRIM_TRIANGLE_FAN = (MACH64_PRIM_TRIANGLE_FAN);
inline constexpr auto value_MACH64_PRIM_TRIANGLE_STRIP = (MACH64_PRIM_TRIANGLE_STRIP);
inline constexpr auto value_MACH64_TEX_MAXLEVELS = (MACH64_TEX_MAXLEVELS);
inline constexpr auto value_MACH64_UPLOAD_ALL = (MACH64_UPLOAD_ALL);
inline constexpr auto value_MACH64_UPLOAD_CLIPRECTS = (MACH64_UPLOAD_CLIPRECTS);
inline constexpr auto value_MACH64_UPLOAD_CONTEXT = (MACH64_UPLOAD_CONTEXT);
inline constexpr auto value_MACH64_UPLOAD_DP_FOG_CLR = (MACH64_UPLOAD_DP_FOG_CLR);
inline constexpr auto value_MACH64_UPLOAD_DP_PIX_WIDTH = (MACH64_UPLOAD_DP_PIX_WIDTH);
inline constexpr auto value_MACH64_UPLOAD_DP_WRITE_MASK = (MACH64_UPLOAD_DP_WRITE_MASK);
inline constexpr auto value_MACH64_UPLOAD_DST_OFF_PITCH = (MACH64_UPLOAD_DST_OFF_PITCH);
inline constexpr auto value_MACH64_UPLOAD_MISC = (MACH64_UPLOAD_MISC);
inline constexpr auto value_MACH64_UPLOAD_SCALE_3D_CNTL = (MACH64_UPLOAD_SCALE_3D_CNTL);
inline constexpr auto value_MACH64_UPLOAD_SETUP_CNTL = (MACH64_UPLOAD_SETUP_CNTL);
inline constexpr auto value_MACH64_UPLOAD_TEX0IMAGE = (MACH64_UPLOAD_TEX0IMAGE);
inline constexpr auto value_MACH64_UPLOAD_TEX1IMAGE = (MACH64_UPLOAD_TEX1IMAGE);
inline constexpr auto value_MACH64_UPLOAD_TEXTURE = (MACH64_UPLOAD_TEXTURE);
inline constexpr auto value_MACH64_UPLOAD_Z_ALPHA_CNTL = (MACH64_UPLOAD_Z_ALPHA_CNTL);
inline constexpr auto value_MACH64_UPLOAD_Z_OFF_PITCH = (MACH64_UPLOAD_Z_OFF_PITCH);
inline constexpr auto value_MGA_A = (MGA_A);
inline constexpr auto value_MGA_AGP_HEAP = (MGA_AGP_HEAP);
inline constexpr auto value_MGA_BACK = (MGA_BACK);
inline constexpr auto value_MGA_BUFFER_SIZE = (MGA_BUFFER_SIZE);
inline constexpr auto value_MGA_CARD_HEAP = (MGA_CARD_HEAP);
inline constexpr auto value_MGA_CARD_TYPE_G200 = (MGA_CARD_TYPE_G200);
inline constexpr auto value_MGA_CARD_TYPE_G400 = (MGA_CARD_TYPE_G400);
inline constexpr auto value_MGA_CARD_TYPE_G450 = (MGA_CARD_TYPE_G450);
inline constexpr auto value_MGA_CARD_TYPE_G550 = (MGA_CARD_TYPE_G550);
inline constexpr auto value_MGA_DEPTH = (MGA_DEPTH);
inline constexpr auto value_MGA_F = (MGA_F);
inline constexpr auto value_MGA_FRONT = (MGA_FRONT);
inline constexpr auto value_MGA_LOG_MIN_TEX_REGION_SIZE = (MGA_LOG_MIN_TEX_REGION_SIZE);
inline constexpr auto value_MGA_MAX_G200_PIPES = (MGA_MAX_G200_PIPES);
inline constexpr auto value_MGA_MAX_G400_PIPES = (MGA_MAX_G400_PIPES);
inline constexpr auto value_MGA_MAX_WARP_PIPES = (MGA_MAX_WARP_PIPES);
inline constexpr auto value_MGA_NR_SAREA_CLIPRECTS = (MGA_NR_SAREA_CLIPRECTS);
inline constexpr auto value_MGA_NR_TEX_HEAPS = (MGA_NR_TEX_HEAPS);
inline constexpr auto value_MGA_NR_TEX_REGIONS = (MGA_NR_TEX_REGIONS);
inline constexpr auto value_MGA_NUM_BUFFERS = (MGA_NUM_BUFFERS);
inline constexpr auto value_MGA_PARAM_CARD_TYPE = (MGA_PARAM_CARD_TYPE);
inline constexpr auto value_MGA_PARAM_IRQ_NR = (MGA_PARAM_IRQ_NR);
inline constexpr auto value_MGA_S = (MGA_S);
inline constexpr auto value_MGA_T2 = (MGA_T2);
inline constexpr auto value_MGA_UPLOAD_2D = (MGA_UPLOAD_2D);
inline constexpr auto value_MGA_UPLOAD_CLIPRECTS = (MGA_UPLOAD_CLIPRECTS);
inline constexpr auto value_MGA_UPLOAD_CONTEXT = (MGA_UPLOAD_CONTEXT);
inline constexpr auto value_MGA_UPLOAD_PIPE = (MGA_UPLOAD_PIPE);
inline constexpr auto value_MGA_UPLOAD_TEX0 = (MGA_UPLOAD_TEX0);
inline constexpr auto value_MGA_UPLOAD_TEX0IMAGE = (MGA_UPLOAD_TEX0IMAGE);
inline constexpr auto value_MGA_UPLOAD_TEX1 = (MGA_UPLOAD_TEX1);
inline constexpr auto value_MGA_UPLOAD_TEX1IMAGE = (MGA_UPLOAD_TEX1IMAGE);
inline constexpr auto value_MGA_WAIT_AGE = (MGA_WAIT_AGE);
inline constexpr auto value_MGA_WARP_T2GZ = (MGA_WARP_T2GZ);
inline constexpr auto value_MGA_WARP_T2GZA = (MGA_WARP_T2GZA);
inline constexpr auto value_MGA_WARP_T2GZAF = (MGA_WARP_T2GZAF);
inline constexpr auto value_MGA_WARP_T2GZF = (MGA_WARP_T2GZF);
inline constexpr auto value_MGA_WARP_T2GZS = (MGA_WARP_T2GZS);
inline constexpr auto value_MGA_WARP_T2GZSA = (MGA_WARP_T2GZSA);
inline constexpr auto value_MGA_WARP_T2GZSAF = (MGA_WARP_T2GZSAF);
inline constexpr auto value_MGA_WARP_T2GZSF = (MGA_WARP_T2GZSF);
inline constexpr auto value_MGA_WARP_TGZ = (MGA_WARP_TGZ);
inline constexpr auto value_MGA_WARP_TGZA = (MGA_WARP_TGZA);
inline constexpr auto value_MGA_WARP_TGZAF = (MGA_WARP_TGZAF);
inline constexpr auto value_MGA_WARP_TGZF = (MGA_WARP_TGZF);
inline constexpr auto value_MGA_WARP_TGZS = (MGA_WARP_TGZS);
inline constexpr auto value_MGA_WARP_TGZSA = (MGA_WARP_TGZSA);
inline constexpr auto value_MGA_WARP_TGZSAF = (MGA_WARP_TGZSAF);
inline constexpr auto value_MGA_WARP_TGZSF = (MGA_WARP_TGZSF);
inline constexpr auto value_MGA_WARP_UCODE_SIZE = (MGA_WARP_UCODE_SIZE);
inline constexpr auto value_MTK_FMT_MOD_10BIT_LAYOUT_LSBRASTER = (MTK_FMT_MOD_10BIT_LAYOUT_LSBRASTER);
inline constexpr auto value_MTK_FMT_MOD_10BIT_LAYOUT_LSBTILED = (MTK_FMT_MOD_10BIT_LAYOUT_LSBTILED);
inline constexpr auto value_MTK_FMT_MOD_10BIT_LAYOUT_MASK = (MTK_FMT_MOD_10BIT_LAYOUT_MASK);
inline constexpr auto value_MTK_FMT_MOD_10BIT_LAYOUT_PACKED = (MTK_FMT_MOD_10BIT_LAYOUT_PACKED);
inline constexpr auto value_MTK_FMT_MOD_COMPRESS_MASK = (MTK_FMT_MOD_COMPRESS_MASK);
inline constexpr auto value_MTK_FMT_MOD_COMPRESS_NONE = (MTK_FMT_MOD_COMPRESS_NONE);
inline constexpr auto value_MTK_FMT_MOD_COMPRESS_V1 = (MTK_FMT_MOD_COMPRESS_V1);
inline constexpr auto value_MTK_FMT_MOD_TILE_16L32S = (MTK_FMT_MOD_TILE_16L32S);
inline constexpr auto value_MTK_FMT_MOD_TILE_MASK = (MTK_FMT_MOD_TILE_MASK);
inline constexpr auto value_MTK_FMT_MOD_TILE_NONE = (MTK_FMT_MOD_TILE_NONE);
inline constexpr auto value_NOUVEAU_DRM_HEADER_PATCHLEVEL = (NOUVEAU_DRM_HEADER_PATCHLEVEL);
inline constexpr auto value_NOUVEAU_GEM_CPU_PREP_NOWAIT = (NOUVEAU_GEM_CPU_PREP_NOWAIT);
inline constexpr auto value_NOUVEAU_GEM_CPU_PREP_WRITE = (NOUVEAU_GEM_CPU_PREP_WRITE);
inline constexpr auto value_NOUVEAU_GEM_DOMAIN_COHERENT = (NOUVEAU_GEM_DOMAIN_COHERENT);
inline constexpr auto value_NOUVEAU_GEM_DOMAIN_CPU = (NOUVEAU_GEM_DOMAIN_CPU);
inline constexpr auto value_NOUVEAU_GEM_DOMAIN_GART = (NOUVEAU_GEM_DOMAIN_GART);
inline constexpr auto value_NOUVEAU_GEM_DOMAIN_MAPPABLE = (NOUVEAU_GEM_DOMAIN_MAPPABLE);
inline constexpr auto value_NOUVEAU_GEM_DOMAIN_VRAM = (NOUVEAU_GEM_DOMAIN_VRAM);
inline constexpr auto value_NOUVEAU_GEM_MAX_BUFFERS = (NOUVEAU_GEM_MAX_BUFFERS);
inline constexpr auto value_NOUVEAU_GEM_MAX_PUSH = (NOUVEAU_GEM_MAX_PUSH);
inline constexpr auto value_NOUVEAU_GEM_MAX_RELOCS = (NOUVEAU_GEM_MAX_RELOCS);
inline constexpr auto value_NOUVEAU_GEM_PUSHBUF_SYNC = (NOUVEAU_GEM_PUSHBUF_SYNC);
inline constexpr auto value_NOUVEAU_GEM_RELOC_HIGH = (NOUVEAU_GEM_RELOC_HIGH);
inline constexpr auto value_NOUVEAU_GEM_RELOC_LOW = (NOUVEAU_GEM_RELOC_LOW);
inline constexpr auto value_NOUVEAU_GEM_RELOC_OR = (NOUVEAU_GEM_RELOC_OR);
inline constexpr auto value_NOUVEAU_GEM_TILE_16BPP = (NOUVEAU_GEM_TILE_16BPP);
inline constexpr auto value_NOUVEAU_GEM_TILE_32BPP = (NOUVEAU_GEM_TILE_32BPP);
inline constexpr auto value_NOUVEAU_GEM_TILE_COMP = (NOUVEAU_GEM_TILE_COMP);
inline constexpr auto value_NOUVEAU_GEM_TILE_LAYOUT_MASK = (NOUVEAU_GEM_TILE_LAYOUT_MASK);
inline constexpr auto value_NOUVEAU_GEM_TILE_NONCONTIG = (NOUVEAU_GEM_TILE_NONCONTIG);
inline constexpr auto value_NOUVEAU_GEM_TILE_ZETA = (NOUVEAU_GEM_TILE_ZETA);
inline constexpr auto value_NOUVEAU_GETPARAM_AGP_SIZE = (NOUVEAU_GETPARAM_AGP_SIZE);
inline constexpr auto value_NOUVEAU_GETPARAM_BUS_TYPE = (NOUVEAU_GETPARAM_BUS_TYPE);
inline constexpr auto value_NOUVEAU_GETPARAM_CHIPSET_ID = (NOUVEAU_GETPARAM_CHIPSET_ID);
inline constexpr auto value_NOUVEAU_GETPARAM_FB_SIZE = (NOUVEAU_GETPARAM_FB_SIZE);
inline constexpr auto value_NOUVEAU_GETPARAM_GRAPH_UNITS = (NOUVEAU_GETPARAM_GRAPH_UNITS);
inline constexpr auto value_NOUVEAU_GETPARAM_HAS_BO_USAGE = (NOUVEAU_GETPARAM_HAS_BO_USAGE);
inline constexpr auto value_NOUVEAU_GETPARAM_HAS_PAGEFLIP = (NOUVEAU_GETPARAM_HAS_PAGEFLIP);
inline constexpr auto value_NOUVEAU_GETPARAM_PCI_DEVICE = (NOUVEAU_GETPARAM_PCI_DEVICE);
inline constexpr auto value_NOUVEAU_GETPARAM_PCI_VENDOR = (NOUVEAU_GETPARAM_PCI_VENDOR);
inline constexpr auto value_NOUVEAU_GETPARAM_PTIMER_TIME = (NOUVEAU_GETPARAM_PTIMER_TIME);
inline constexpr auto value_NOUVEAU_GETPARAM_VM_VRAM_BASE = (NOUVEAU_GETPARAM_VM_VRAM_BASE);
inline constexpr auto value_NOUVEAU_SVM_BIND_COMMAND_BITS = (NOUVEAU_SVM_BIND_COMMAND_BITS);
inline constexpr auto value_NOUVEAU_SVM_BIND_COMMAND_MASK = (NOUVEAU_SVM_BIND_COMMAND_MASK);
inline constexpr auto value_NOUVEAU_SVM_BIND_COMMAND_SHIFT = (NOUVEAU_SVM_BIND_COMMAND_SHIFT);
inline constexpr auto value_NOUVEAU_SVM_BIND_COMMAND__MIGRATE = (NOUVEAU_SVM_BIND_COMMAND__MIGRATE);
inline constexpr auto value_NOUVEAU_SVM_BIND_PRIORITY_BITS = (NOUVEAU_SVM_BIND_PRIORITY_BITS);
inline constexpr auto value_NOUVEAU_SVM_BIND_PRIORITY_MASK = (NOUVEAU_SVM_BIND_PRIORITY_MASK);
inline constexpr auto value_NOUVEAU_SVM_BIND_PRIORITY_SHIFT = (NOUVEAU_SVM_BIND_PRIORITY_SHIFT);
inline constexpr auto value_NOUVEAU_SVM_BIND_TARGET_BITS = (NOUVEAU_SVM_BIND_TARGET_BITS);
inline constexpr auto value_NOUVEAU_SVM_BIND_TARGET_MASK = (NOUVEAU_SVM_BIND_TARGET_MASK);
inline constexpr auto value_NOUVEAU_SVM_BIND_TARGET_SHIFT = (NOUVEAU_SVM_BIND_TARGET_SHIFT);
inline constexpr auto value_NOUVEAU_SVM_BIND_TARGET__GPU_VRAM = (NOUVEAU_SVM_BIND_TARGET__GPU_VRAM);
inline constexpr auto value_NOUVEAU_SVM_BIND_VALID_BITS = (NOUVEAU_SVM_BIND_VALID_BITS);
inline constexpr auto value_NOUVEAU_SVM_BIND_VALID_MASK = (NOUVEAU_SVM_BIND_VALID_MASK);
inline constexpr auto value_QXL_GEM_DOMAIN_CPU = (QXL_GEM_DOMAIN_CPU);
inline constexpr auto value_QXL_GEM_DOMAIN_SURFACE = (QXL_GEM_DOMAIN_SURFACE);
inline constexpr auto value_QXL_GEM_DOMAIN_VRAM = (QXL_GEM_DOMAIN_VRAM);
inline constexpr auto value_QXL_PARAM_MAX_RELOCS = (QXL_PARAM_MAX_RELOCS);
inline constexpr auto value_QXL_PARAM_NUM_SURFACES = (QXL_PARAM_NUM_SURFACES);
inline constexpr auto value_QXL_RELOC_TYPE_BO = (QXL_RELOC_TYPE_BO);
inline constexpr auto value_QXL_RELOC_TYPE_SURF = (QXL_RELOC_TYPE_SURF);
inline constexpr auto value_R128_AGP_TEX_HEAP = (R128_AGP_TEX_HEAP);
inline constexpr auto value_R128_BACK = (R128_BACK);
inline constexpr auto value_R128_BUFFER_SIZE = (R128_BUFFER_SIZE);
inline constexpr auto value_R128_DEPTH = (R128_DEPTH);
inline constexpr auto value_R128_FRONT = (R128_FRONT);
inline constexpr auto value_R128_HOSTDATA_BLIT_OFFSET = (R128_HOSTDATA_BLIT_OFFSET);
inline constexpr auto value_R128_INDEX_PRIM_OFFSET = (R128_INDEX_PRIM_OFFSET);
inline constexpr auto value_R128_LINES = (R128_LINES);
inline constexpr auto value_R128_LINE_STRIP = (R128_LINE_STRIP);
inline constexpr auto value_R128_LOCAL_TEX_HEAP = (R128_LOCAL_TEX_HEAP);
inline constexpr auto value_R128_LOG_TEX_GRANULARITY = (R128_LOG_TEX_GRANULARITY);
inline constexpr auto value_R128_MAX_TEXTURE_LEVELS = (R128_MAX_TEXTURE_LEVELS);
inline constexpr auto value_R128_MAX_TEXTURE_UNITS = (R128_MAX_TEXTURE_UNITS);
inline constexpr auto value_R128_NR_CONTEXT_REGS = (R128_NR_CONTEXT_REGS);
inline constexpr auto value_R128_NR_SAREA_CLIPRECTS = (R128_NR_SAREA_CLIPRECTS);
inline constexpr auto value_R128_NR_TEX_HEAPS = (R128_NR_TEX_HEAPS);
inline constexpr auto value_R128_NR_TEX_REGIONS = (R128_NR_TEX_REGIONS);
inline constexpr auto value_R128_PARAM_IRQ_NR = (R128_PARAM_IRQ_NR);
inline constexpr auto value_R128_POINTS = (R128_POINTS);
inline constexpr auto value_R128_REQUIRE_QUIESCENCE = (R128_REQUIRE_QUIESCENCE);
inline constexpr auto value_R128_TRIANGLES = (R128_TRIANGLES);
inline constexpr auto value_R128_TRIANGLE_FAN = (R128_TRIANGLE_FAN);
inline constexpr auto value_R128_TRIANGLE_STRIP = (R128_TRIANGLE_STRIP);
inline constexpr auto value_R128_UPLOAD_ALL = (R128_UPLOAD_ALL);
inline constexpr auto value_R128_UPLOAD_CLIPRECTS = (R128_UPLOAD_CLIPRECTS);
inline constexpr auto value_R128_UPLOAD_CONTEXT = (R128_UPLOAD_CONTEXT);
inline constexpr auto value_R128_UPLOAD_CORE = (R128_UPLOAD_CORE);
inline constexpr auto value_R128_UPLOAD_MASKS = (R128_UPLOAD_MASKS);
inline constexpr auto value_R128_UPLOAD_SETUP = (R128_UPLOAD_SETUP);
inline constexpr auto value_R128_UPLOAD_TEX0 = (R128_UPLOAD_TEX0);
inline constexpr auto value_R128_UPLOAD_TEX0IMAGES = (R128_UPLOAD_TEX0IMAGES);
inline constexpr auto value_R128_UPLOAD_TEX1 = (R128_UPLOAD_TEX1);
inline constexpr auto value_R128_UPLOAD_TEX1IMAGES = (R128_UPLOAD_TEX1IMAGES);
inline constexpr auto value_R128_UPLOAD_WINDOW = (R128_UPLOAD_WINDOW);
inline constexpr auto value_R200_EMIT_ATF_TFACTOR = (R200_EMIT_ATF_TFACTOR);
inline constexpr auto value_R200_EMIT_MATRIX_SELECT_0 = (R200_EMIT_MATRIX_SELECT_0);
inline constexpr auto value_R200_EMIT_OUTPUT_VTX_COMP_SEL = (R200_EMIT_OUTPUT_VTX_COMP_SEL);
inline constexpr auto value_R200_EMIT_PP_AFS_0 = (R200_EMIT_PP_AFS_0);
inline constexpr auto value_R200_EMIT_PP_AFS_1 = (R200_EMIT_PP_AFS_1);
inline constexpr auto value_R200_EMIT_PP_CNTL_X = (R200_EMIT_PP_CNTL_X);
inline constexpr auto value_R200_EMIT_PP_CUBIC_FACES_0 = (R200_EMIT_PP_CUBIC_FACES_0);
inline constexpr auto value_R200_EMIT_PP_CUBIC_FACES_1 = (R200_EMIT_PP_CUBIC_FACES_1);
inline constexpr auto value_R200_EMIT_PP_CUBIC_FACES_2 = (R200_EMIT_PP_CUBIC_FACES_2);
inline constexpr auto value_R200_EMIT_PP_CUBIC_FACES_3 = (R200_EMIT_PP_CUBIC_FACES_3);
inline constexpr auto value_R200_EMIT_PP_CUBIC_FACES_4 = (R200_EMIT_PP_CUBIC_FACES_4);
inline constexpr auto value_R200_EMIT_PP_CUBIC_FACES_5 = (R200_EMIT_PP_CUBIC_FACES_5);
inline constexpr auto value_R200_EMIT_PP_CUBIC_OFFSETS_0 = (R200_EMIT_PP_CUBIC_OFFSETS_0);
inline constexpr auto value_R200_EMIT_PP_CUBIC_OFFSETS_1 = (R200_EMIT_PP_CUBIC_OFFSETS_1);
inline constexpr auto value_R200_EMIT_PP_CUBIC_OFFSETS_2 = (R200_EMIT_PP_CUBIC_OFFSETS_2);
inline constexpr auto value_R200_EMIT_PP_CUBIC_OFFSETS_3 = (R200_EMIT_PP_CUBIC_OFFSETS_3);
inline constexpr auto value_R200_EMIT_PP_CUBIC_OFFSETS_4 = (R200_EMIT_PP_CUBIC_OFFSETS_4);
inline constexpr auto value_R200_EMIT_PP_CUBIC_OFFSETS_5 = (R200_EMIT_PP_CUBIC_OFFSETS_5);
inline constexpr auto value_R200_EMIT_PP_TAM_DEBUG3 = (R200_EMIT_PP_TAM_DEBUG3);
inline constexpr auto value_R200_EMIT_PP_TRI_PERF_CNTL = (R200_EMIT_PP_TRI_PERF_CNTL);
inline constexpr auto value_R200_EMIT_PP_TXCBLEND_0 = (R200_EMIT_PP_TXCBLEND_0);
inline constexpr auto value_R200_EMIT_PP_TXCBLEND_1 = (R200_EMIT_PP_TXCBLEND_1);
inline constexpr auto value_R200_EMIT_PP_TXCBLEND_2 = (R200_EMIT_PP_TXCBLEND_2);
inline constexpr auto value_R200_EMIT_PP_TXCBLEND_3 = (R200_EMIT_PP_TXCBLEND_3);
inline constexpr auto value_R200_EMIT_PP_TXCBLEND_4 = (R200_EMIT_PP_TXCBLEND_4);
inline constexpr auto value_R200_EMIT_PP_TXCBLEND_5 = (R200_EMIT_PP_TXCBLEND_5);
inline constexpr auto value_R200_EMIT_PP_TXCBLEND_6 = (R200_EMIT_PP_TXCBLEND_6);
inline constexpr auto value_R200_EMIT_PP_TXCBLEND_7 = (R200_EMIT_PP_TXCBLEND_7);
inline constexpr auto value_R200_EMIT_PP_TXCTLALL_0 = (R200_EMIT_PP_TXCTLALL_0);
inline constexpr auto value_R200_EMIT_PP_TXCTLALL_1 = (R200_EMIT_PP_TXCTLALL_1);
inline constexpr auto value_R200_EMIT_PP_TXCTLALL_2 = (R200_EMIT_PP_TXCTLALL_2);
inline constexpr auto value_R200_EMIT_PP_TXCTLALL_3 = (R200_EMIT_PP_TXCTLALL_3);
inline constexpr auto value_R200_EMIT_PP_TXCTLALL_4 = (R200_EMIT_PP_TXCTLALL_4);
inline constexpr auto value_R200_EMIT_PP_TXCTLALL_5 = (R200_EMIT_PP_TXCTLALL_5);
inline constexpr auto value_R200_EMIT_PP_TXFILTER_0 = (R200_EMIT_PP_TXFILTER_0);
inline constexpr auto value_R200_EMIT_PP_TXFILTER_1 = (R200_EMIT_PP_TXFILTER_1);
inline constexpr auto value_R200_EMIT_PP_TXFILTER_2 = (R200_EMIT_PP_TXFILTER_2);
inline constexpr auto value_R200_EMIT_PP_TXFILTER_3 = (R200_EMIT_PP_TXFILTER_3);
inline constexpr auto value_R200_EMIT_PP_TXFILTER_4 = (R200_EMIT_PP_TXFILTER_4);
inline constexpr auto value_R200_EMIT_PP_TXFILTER_5 = (R200_EMIT_PP_TXFILTER_5);
inline constexpr auto value_R200_EMIT_PP_TXOFFSET_0 = (R200_EMIT_PP_TXOFFSET_0);
inline constexpr auto value_R200_EMIT_PP_TXOFFSET_1 = (R200_EMIT_PP_TXOFFSET_1);
inline constexpr auto value_R200_EMIT_PP_TXOFFSET_2 = (R200_EMIT_PP_TXOFFSET_2);
inline constexpr auto value_R200_EMIT_PP_TXOFFSET_3 = (R200_EMIT_PP_TXOFFSET_3);
inline constexpr auto value_R200_EMIT_PP_TXOFFSET_4 = (R200_EMIT_PP_TXOFFSET_4);
inline constexpr auto value_R200_EMIT_PP_TXOFFSET_5 = (R200_EMIT_PP_TXOFFSET_5);
inline constexpr auto value_R200_EMIT_RB3D_BLENDCOLOR = (R200_EMIT_RB3D_BLENDCOLOR);
inline constexpr auto value_R200_EMIT_RB3D_DEPTHXY_OFFSET = (R200_EMIT_RB3D_DEPTHXY_OFFSET);
inline constexpr auto value_R200_EMIT_RE_AUX_SCISSOR_CNTL = (R200_EMIT_RE_AUX_SCISSOR_CNTL);
inline constexpr auto value_R200_EMIT_RE_POINTSIZE = (R200_EMIT_RE_POINTSIZE);
inline constexpr auto value_R200_EMIT_RE_SCISSOR_TL_0 = (R200_EMIT_RE_SCISSOR_TL_0);
inline constexpr auto value_R200_EMIT_RE_SCISSOR_TL_1 = (R200_EMIT_RE_SCISSOR_TL_1);
inline constexpr auto value_R200_EMIT_RE_SCISSOR_TL_2 = (R200_EMIT_RE_SCISSOR_TL_2);
inline constexpr auto value_R200_EMIT_SE_VAP_CNTL_STATUS = (R200_EMIT_SE_VAP_CNTL_STATUS);
inline constexpr auto value_R200_EMIT_SE_VTX_STATE_CNTL = (R200_EMIT_SE_VTX_STATE_CNTL);
inline constexpr auto value_R200_EMIT_TCL_INPUT_VTX_VECTOR_ADDR_0 = (R200_EMIT_TCL_INPUT_VTX_VECTOR_ADDR_0);
inline constexpr auto value_R200_EMIT_TCL_LIGHT_MODEL_CTL_0 = (R200_EMIT_TCL_LIGHT_MODEL_CTL_0);
inline constexpr auto value_R200_EMIT_TCL_POINT_SPRITE_CNTL = (R200_EMIT_TCL_POINT_SPRITE_CNTL);
inline constexpr auto value_R200_EMIT_TCL_UCP_VERT_BLEND_CTL = (R200_EMIT_TCL_UCP_VERT_BLEND_CTL);
inline constexpr auto value_R200_EMIT_TEX_PROC_CTL_2 = (R200_EMIT_TEX_PROC_CTL_2);
inline constexpr auto value_R200_EMIT_TFACTOR_0 = (R200_EMIT_TFACTOR_0);
inline constexpr auto value_R200_EMIT_VAP_CTL = (R200_EMIT_VAP_CTL);
inline constexpr auto value_R200_EMIT_VAP_PVS_CNTL = (R200_EMIT_VAP_PVS_CNTL);
inline constexpr auto value_R200_EMIT_VTE_CNTL = (R200_EMIT_VTE_CNTL);
inline constexpr auto value_R200_EMIT_VTX_FMT_0 = (R200_EMIT_VTX_FMT_0);
inline constexpr auto value_R300_CMD_CP_DELAY = (R300_CMD_CP_DELAY);
inline constexpr auto value_R300_CMD_DMA_DISCARD = (R300_CMD_DMA_DISCARD);
inline constexpr auto value_R300_CMD_END3D = (R300_CMD_END3D);
inline constexpr auto value_R300_CMD_PACKET0 = (R300_CMD_PACKET0);
inline constexpr auto value_R300_CMD_PACKET3 = (R300_CMD_PACKET3);
inline constexpr auto value_R300_CMD_PACKET3_CLEAR = (R300_CMD_PACKET3_CLEAR);
inline constexpr auto value_R300_CMD_PACKET3_RAW = (R300_CMD_PACKET3_RAW);
inline constexpr auto value_R300_CMD_R500FP = (R300_CMD_R500FP);
inline constexpr auto value_R300_CMD_SCRATCH = (R300_CMD_SCRATCH);
inline constexpr auto value_R300_CMD_VPU = (R300_CMD_VPU);
inline constexpr auto value_R300_CMD_WAIT = (R300_CMD_WAIT);
inline constexpr auto value_R300_NEW_WAIT_2D_2D_CLEAN = (R300_NEW_WAIT_2D_2D_CLEAN);
inline constexpr auto value_R300_NEW_WAIT_2D_2D_CLEAN_3D_3D_CLEAN = (R300_NEW_WAIT_2D_2D_CLEAN_3D_3D_CLEAN);
inline constexpr auto value_R300_NEW_WAIT_2D_3D = (R300_NEW_WAIT_2D_3D);
inline constexpr auto value_R300_NEW_WAIT_3D_3D_CLEAN = (R300_NEW_WAIT_3D_3D_CLEAN);
inline constexpr auto value_R300_WAIT_2D = (R300_WAIT_2D);
inline constexpr auto value_R300_WAIT_2D_CLEAN = (R300_WAIT_2D_CLEAN);
inline constexpr auto value_R300_WAIT_3D = (R300_WAIT_3D);
inline constexpr auto value_R300_WAIT_3D_CLEAN = (R300_WAIT_3D_CLEAN);
inline constexpr auto value_R500FP_CONSTANT_CLAMP = (R500FP_CONSTANT_CLAMP);
inline constexpr auto value_R500FP_CONSTANT_TYPE = (R500FP_CONSTANT_TYPE);
inline constexpr auto value_R600_SCRATCH_REG_OFFSET = (R600_SCRATCH_REG_OFFSET);
inline constexpr auto value_RADEON_BACK = (RADEON_BACK);
inline constexpr auto value_RADEON_BUFFER_SIZE = (RADEON_BUFFER_SIZE);
inline constexpr auto value_RADEON_CARD_AGP = (RADEON_CARD_AGP);
inline constexpr auto value_RADEON_CARD_PCI = (RADEON_CARD_PCI);
inline constexpr auto value_RADEON_CARD_PCIE = (RADEON_CARD_PCIE);
inline constexpr auto value_RADEON_CHUNK_ID_CONST_IB = (RADEON_CHUNK_ID_CONST_IB);
inline constexpr auto value_RADEON_CHUNK_ID_FLAGS = (RADEON_CHUNK_ID_FLAGS);
inline constexpr auto value_RADEON_CHUNK_ID_IB = (RADEON_CHUNK_ID_IB);
inline constexpr auto value_RADEON_CHUNK_ID_RELOCS = (RADEON_CHUNK_ID_RELOCS);
inline constexpr auto value_RADEON_CLEAR_FASTZ = (RADEON_CLEAR_FASTZ);
inline constexpr auto value_RADEON_CMD_DMA_DISCARD = (RADEON_CMD_DMA_DISCARD);
inline constexpr auto value_RADEON_CMD_PACKET = (RADEON_CMD_PACKET);
inline constexpr auto value_RADEON_CMD_PACKET3 = (RADEON_CMD_PACKET3);
inline constexpr auto value_RADEON_CMD_PACKET3_CLIP = (RADEON_CMD_PACKET3_CLIP);
inline constexpr auto value_RADEON_CMD_SCALARS = (RADEON_CMD_SCALARS);
inline constexpr auto value_RADEON_CMD_SCALARS2 = (RADEON_CMD_SCALARS2);
inline constexpr auto value_RADEON_CMD_VECLINEAR = (RADEON_CMD_VECLINEAR);
inline constexpr auto value_RADEON_CMD_VECTORS = (RADEON_CMD_VECTORS);
inline constexpr auto value_RADEON_CMD_WAIT = (RADEON_CMD_WAIT);
inline constexpr auto value_RADEON_CS_END_OF_FRAME = (RADEON_CS_END_OF_FRAME);
inline constexpr auto value_RADEON_CS_KEEP_TILING_FLAGS = (RADEON_CS_KEEP_TILING_FLAGS);
inline constexpr auto value_RADEON_CS_RING_COMPUTE = (RADEON_CS_RING_COMPUTE);
inline constexpr auto value_RADEON_CS_RING_DMA = (RADEON_CS_RING_DMA);
inline constexpr auto value_RADEON_CS_RING_GFX = (RADEON_CS_RING_GFX);
inline constexpr auto value_RADEON_CS_RING_UVD = (RADEON_CS_RING_UVD);
inline constexpr auto value_RADEON_CS_RING_VCE = (RADEON_CS_RING_VCE);
inline constexpr auto value_RADEON_CS_USE_VM = (RADEON_CS_USE_VM);
inline constexpr auto value_RADEON_DEPTH = (RADEON_DEPTH);
inline constexpr auto value_RADEON_EMIT_PP_BORDER_COLOR_0 = (RADEON_EMIT_PP_BORDER_COLOR_0);
inline constexpr auto value_RADEON_EMIT_PP_BORDER_COLOR_1 = (RADEON_EMIT_PP_BORDER_COLOR_1);
inline constexpr auto value_RADEON_EMIT_PP_BORDER_COLOR_2 = (RADEON_EMIT_PP_BORDER_COLOR_2);
inline constexpr auto value_RADEON_EMIT_PP_CNTL = (RADEON_EMIT_PP_CNTL);
inline constexpr auto value_RADEON_EMIT_PP_CUBIC_FACES_0 = (RADEON_EMIT_PP_CUBIC_FACES_0);
inline constexpr auto value_RADEON_EMIT_PP_CUBIC_FACES_1 = (RADEON_EMIT_PP_CUBIC_FACES_1);
inline constexpr auto value_RADEON_EMIT_PP_CUBIC_FACES_2 = (RADEON_EMIT_PP_CUBIC_FACES_2);
inline constexpr auto value_RADEON_EMIT_PP_CUBIC_OFFSETS_T0 = (RADEON_EMIT_PP_CUBIC_OFFSETS_T0);
inline constexpr auto value_RADEON_EMIT_PP_CUBIC_OFFSETS_T1 = (RADEON_EMIT_PP_CUBIC_OFFSETS_T1);
inline constexpr auto value_RADEON_EMIT_PP_CUBIC_OFFSETS_T2 = (RADEON_EMIT_PP_CUBIC_OFFSETS_T2);
inline constexpr auto value_RADEON_EMIT_PP_LUM_MATRIX = (RADEON_EMIT_PP_LUM_MATRIX);
inline constexpr auto value_RADEON_EMIT_PP_MISC = (RADEON_EMIT_PP_MISC);
inline constexpr auto value_RADEON_EMIT_PP_ROT_MATRIX_0 = (RADEON_EMIT_PP_ROT_MATRIX_0);
inline constexpr auto value_RADEON_EMIT_PP_TEX_SIZE_0 = (RADEON_EMIT_PP_TEX_SIZE_0);
inline constexpr auto value_RADEON_EMIT_PP_TEX_SIZE_1 = (RADEON_EMIT_PP_TEX_SIZE_1);
inline constexpr auto value_RADEON_EMIT_PP_TEX_SIZE_2 = (RADEON_EMIT_PP_TEX_SIZE_2);
inline constexpr auto value_RADEON_EMIT_PP_TXFILTER_0 = (RADEON_EMIT_PP_TXFILTER_0);
inline constexpr auto value_RADEON_EMIT_PP_TXFILTER_1 = (RADEON_EMIT_PP_TXFILTER_1);
inline constexpr auto value_RADEON_EMIT_PP_TXFILTER_2 = (RADEON_EMIT_PP_TXFILTER_2);
inline constexpr auto value_RADEON_EMIT_RB3D_COLORPITCH = (RADEON_EMIT_RB3D_COLORPITCH);
inline constexpr auto value_RADEON_EMIT_RB3D_STENCILREFMASK = (RADEON_EMIT_RB3D_STENCILREFMASK);
inline constexpr auto value_RADEON_EMIT_RE_LINE_PATTERN = (RADEON_EMIT_RE_LINE_PATTERN);
inline constexpr auto value_RADEON_EMIT_RE_MISC = (RADEON_EMIT_RE_MISC);
inline constexpr auto value_RADEON_EMIT_SE_CNTL = (RADEON_EMIT_SE_CNTL);
inline constexpr auto value_RADEON_EMIT_SE_CNTL_STATUS = (RADEON_EMIT_SE_CNTL_STATUS);
inline constexpr auto value_RADEON_EMIT_SE_LINE_WIDTH = (RADEON_EMIT_SE_LINE_WIDTH);
inline constexpr auto value_RADEON_EMIT_SE_TCL_MATERIAL_EMMISSIVE_RED = (RADEON_EMIT_SE_TCL_MATERIAL_EMMISSIVE_RED);
inline constexpr auto value_RADEON_EMIT_SE_TCL_OUTPUT_VTX_FMT = (RADEON_EMIT_SE_TCL_OUTPUT_VTX_FMT);
inline constexpr auto value_RADEON_EMIT_SE_VPORT_XSCALE = (RADEON_EMIT_SE_VPORT_XSCALE);
inline constexpr auto value_RADEON_EMIT_SE_ZBIAS_FACTOR = (RADEON_EMIT_SE_ZBIAS_FACTOR);
inline constexpr auto value_RADEON_FRONT = (RADEON_FRONT);
inline constexpr auto value_RADEON_GART_TEX_HEAP = (RADEON_GART_TEX_HEAP);
inline constexpr auto value_RADEON_GEM_CPU_ACCESS = (RADEON_GEM_CPU_ACCESS);
inline constexpr auto value_RADEON_GEM_DOMAIN_CPU = (RADEON_GEM_DOMAIN_CPU);
inline constexpr auto value_RADEON_GEM_DOMAIN_GTT = (RADEON_GEM_DOMAIN_GTT);
inline constexpr auto value_RADEON_GEM_DOMAIN_VRAM = (RADEON_GEM_DOMAIN_VRAM);
inline constexpr auto value_RADEON_GEM_GTT_UC = (RADEON_GEM_GTT_UC);
inline constexpr auto value_RADEON_GEM_GTT_WC = (RADEON_GEM_GTT_WC);
inline constexpr auto value_RADEON_GEM_NO_BACKING_STORE = (RADEON_GEM_NO_BACKING_STORE);
inline constexpr auto value_RADEON_GEM_NO_CPU_ACCESS = (RADEON_GEM_NO_CPU_ACCESS);
inline constexpr auto value_RADEON_GEM_OP_GET_INITIAL_DOMAIN = (RADEON_GEM_OP_GET_INITIAL_DOMAIN);
inline constexpr auto value_RADEON_GEM_OP_SET_INITIAL_DOMAIN = (RADEON_GEM_OP_SET_INITIAL_DOMAIN);
inline constexpr auto value_RADEON_GEM_USERPTR_ANONONLY = (RADEON_GEM_USERPTR_ANONONLY);
inline constexpr auto value_RADEON_GEM_USERPTR_READONLY = (RADEON_GEM_USERPTR_READONLY);
inline constexpr auto value_RADEON_GEM_USERPTR_REGISTER = (RADEON_GEM_USERPTR_REGISTER);
inline constexpr auto value_RADEON_GEM_USERPTR_VALIDATE = (RADEON_GEM_USERPTR_VALIDATE);
inline constexpr auto value_RADEON_INDEX_PRIM_OFFSET = (RADEON_INDEX_PRIM_OFFSET);
inline constexpr auto value_RADEON_INFO_ACCEL_WORKING = (RADEON_INFO_ACCEL_WORKING);
inline constexpr auto value_RADEON_INFO_ACCEL_WORKING2 = (RADEON_INFO_ACCEL_WORKING2);
inline constexpr auto value_RADEON_INFO_ACTIVE_CU_COUNT = (RADEON_INFO_ACTIVE_CU_COUNT);
inline constexpr auto value_RADEON_INFO_BACKEND_MAP = (RADEON_INFO_BACKEND_MAP);
inline constexpr auto value_RADEON_INFO_CIK_MACROTILE_MODE_ARRAY = (RADEON_INFO_CIK_MACROTILE_MODE_ARRAY);
inline constexpr auto value_RADEON_INFO_CLOCK_CRYSTAL_FREQ = (RADEON_INFO_CLOCK_CRYSTAL_FREQ);
inline constexpr auto value_RADEON_INFO_CRTC_FROM_ID = (RADEON_INFO_CRTC_FROM_ID);
inline constexpr auto value_RADEON_INFO_CURRENT_GPU_MCLK = (RADEON_INFO_CURRENT_GPU_MCLK);
inline constexpr auto value_RADEON_INFO_CURRENT_GPU_SCLK = (RADEON_INFO_CURRENT_GPU_SCLK);
inline constexpr auto value_RADEON_INFO_CURRENT_GPU_TEMP = (RADEON_INFO_CURRENT_GPU_TEMP);
inline constexpr auto value_RADEON_INFO_DEVICE_ID = (RADEON_INFO_DEVICE_ID);
inline constexpr auto value_RADEON_INFO_FASTFB_WORKING = (RADEON_INFO_FASTFB_WORKING);
inline constexpr auto value_RADEON_INFO_FUSION_GART_WORKING = (RADEON_INFO_FUSION_GART_WORKING);
inline constexpr auto value_RADEON_INFO_GPU_RESET_COUNTER = (RADEON_INFO_GPU_RESET_COUNTER);
inline constexpr auto value_RADEON_INFO_GTT_USAGE = (RADEON_INFO_GTT_USAGE);
inline constexpr auto value_RADEON_INFO_IB_VM_MAX_SIZE = (RADEON_INFO_IB_VM_MAX_SIZE);
inline constexpr auto value_RADEON_INFO_MAX_PIPES = (RADEON_INFO_MAX_PIPES);
inline constexpr auto value_RADEON_INFO_MAX_SCLK = (RADEON_INFO_MAX_SCLK);
inline constexpr auto value_RADEON_INFO_MAX_SE = (RADEON_INFO_MAX_SE);
inline constexpr auto value_RADEON_INFO_MAX_SH_PER_SE = (RADEON_INFO_MAX_SH_PER_SE);
inline constexpr auto value_RADEON_INFO_NUM_BACKENDS = (RADEON_INFO_NUM_BACKENDS);
inline constexpr auto value_RADEON_INFO_NUM_BYTES_MOVED = (RADEON_INFO_NUM_BYTES_MOVED);
inline constexpr auto value_RADEON_INFO_NUM_GB_PIPES = (RADEON_INFO_NUM_GB_PIPES);
inline constexpr auto value_RADEON_INFO_NUM_TILE_PIPES = (RADEON_INFO_NUM_TILE_PIPES);
inline constexpr auto value_RADEON_INFO_NUM_Z_PIPES = (RADEON_INFO_NUM_Z_PIPES);
inline constexpr auto value_RADEON_INFO_READ_REG = (RADEON_INFO_READ_REG);
inline constexpr auto value_RADEON_INFO_RING_WORKING = (RADEON_INFO_RING_WORKING);
inline constexpr auto value_RADEON_INFO_SI_BACKEND_ENABLED_MASK = (RADEON_INFO_SI_BACKEND_ENABLED_MASK);
inline constexpr auto value_RADEON_INFO_SI_CP_DMA_COMPUTE = (RADEON_INFO_SI_CP_DMA_COMPUTE);
inline constexpr auto value_RADEON_INFO_SI_TILE_MODE_ARRAY = (RADEON_INFO_SI_TILE_MODE_ARRAY);
inline constexpr auto value_RADEON_INFO_TILING_CONFIG = (RADEON_INFO_TILING_CONFIG);
inline constexpr auto value_RADEON_INFO_TIMESTAMP = (RADEON_INFO_TIMESTAMP);
inline constexpr auto value_RADEON_INFO_VA_START = (RADEON_INFO_VA_START);
inline constexpr auto value_RADEON_INFO_VA_UNMAP_WORKING = (RADEON_INFO_VA_UNMAP_WORKING);
inline constexpr auto value_RADEON_INFO_VCE_FB_VERSION = (RADEON_INFO_VCE_FB_VERSION);
inline constexpr auto value_RADEON_INFO_VCE_FW_VERSION = (RADEON_INFO_VCE_FW_VERSION);
inline constexpr auto value_RADEON_INFO_VRAM_USAGE = (RADEON_INFO_VRAM_USAGE);
inline constexpr auto value_RADEON_INFO_WANT_CMASK = (RADEON_INFO_WANT_CMASK);
inline constexpr auto value_RADEON_INFO_WANT_HYPERZ = (RADEON_INFO_WANT_HYPERZ);
inline constexpr auto value_RADEON_LINES = (RADEON_LINES);
inline constexpr auto value_RADEON_LINE_STRIP = (RADEON_LINE_STRIP);
inline constexpr auto value_RADEON_LOCAL_TEX_HEAP = (RADEON_LOCAL_TEX_HEAP);
inline constexpr auto value_RADEON_LOG_TEX_GRANULARITY = (RADEON_LOG_TEX_GRANULARITY);
inline constexpr auto value_RADEON_MAX_STATE_PACKETS = (RADEON_MAX_STATE_PACKETS);
inline constexpr auto value_RADEON_MAX_SURFACES = (RADEON_MAX_SURFACES);
inline constexpr auto value_RADEON_MAX_TEXTURE_LEVELS = (RADEON_MAX_TEXTURE_LEVELS);
inline constexpr auto value_RADEON_MAX_TEXTURE_UNITS = (RADEON_MAX_TEXTURE_UNITS);
inline constexpr auto value_RADEON_MEM_REGION_FB = (RADEON_MEM_REGION_FB);
inline constexpr auto value_RADEON_MEM_REGION_GART = (RADEON_MEM_REGION_GART);
inline constexpr auto value_RADEON_NR_SAREA_CLIPRECTS = (RADEON_NR_SAREA_CLIPRECTS);
inline constexpr auto value_RADEON_NR_TEX_HEAPS = (RADEON_NR_TEX_HEAPS);
inline constexpr auto value_RADEON_NR_TEX_REGIONS = (RADEON_NR_TEX_REGIONS);
inline constexpr auto value_RADEON_OFFSET_ALIGN = (RADEON_OFFSET_ALIGN);
inline constexpr auto value_RADEON_OFFSET_MASK = (RADEON_OFFSET_MASK);
inline constexpr auto value_RADEON_OFFSET_SHIFT = (RADEON_OFFSET_SHIFT);
inline constexpr auto value_RADEON_PARAM_CARD_TYPE = (RADEON_PARAM_CARD_TYPE);
inline constexpr auto value_RADEON_PARAM_DEVICE_ID = (RADEON_PARAM_DEVICE_ID);
inline constexpr auto value_RADEON_PARAM_FB_LOCATION = (RADEON_PARAM_FB_LOCATION);
inline constexpr auto value_RADEON_PARAM_GART_BASE = (RADEON_PARAM_GART_BASE);
inline constexpr auto value_RADEON_PARAM_GART_BUFFER_OFFSET = (RADEON_PARAM_GART_BUFFER_OFFSET);
inline constexpr auto value_RADEON_PARAM_GART_TEX_HANDLE = (RADEON_PARAM_GART_TEX_HANDLE);
inline constexpr auto value_RADEON_PARAM_IRQ_NR = (RADEON_PARAM_IRQ_NR);
inline constexpr auto value_RADEON_PARAM_LAST_CLEAR = (RADEON_PARAM_LAST_CLEAR);
inline constexpr auto value_RADEON_PARAM_LAST_DISPATCH = (RADEON_PARAM_LAST_DISPATCH);
inline constexpr auto value_RADEON_PARAM_LAST_FRAME = (RADEON_PARAM_LAST_FRAME);
inline constexpr auto value_RADEON_PARAM_NUM_GB_PIPES = (RADEON_PARAM_NUM_GB_PIPES);
inline constexpr auto value_RADEON_PARAM_NUM_Z_PIPES = (RADEON_PARAM_NUM_Z_PIPES);
inline constexpr auto value_RADEON_PARAM_REGISTER_HANDLE = (RADEON_PARAM_REGISTER_HANDLE);
inline constexpr auto value_RADEON_PARAM_SAREA_HANDLE = (RADEON_PARAM_SAREA_HANDLE);
inline constexpr auto value_RADEON_PARAM_SCRATCH_OFFSET = (RADEON_PARAM_SCRATCH_OFFSET);
inline constexpr auto value_RADEON_PARAM_STATUS_HANDLE = (RADEON_PARAM_STATUS_HANDLE);
inline constexpr auto value_RADEON_PARAM_VBLANK_CRTC = (RADEON_PARAM_VBLANK_CRTC);
inline constexpr auto value_RADEON_POINTS = (RADEON_POINTS);
inline constexpr auto value_RADEON_RELOC_PRIO_MASK = (RADEON_RELOC_PRIO_MASK);
inline constexpr auto value_RADEON_REQUIRE_QUIESCENCE = (RADEON_REQUIRE_QUIESCENCE);
inline constexpr auto value_RADEON_SCRATCH_REG_OFFSET = (RADEON_SCRATCH_REG_OFFSET);
inline constexpr auto value_RADEON_SETPARAM_FB_LOCATION = (RADEON_SETPARAM_FB_LOCATION);
inline constexpr auto value_RADEON_SETPARAM_NEW_MEMMAP = (RADEON_SETPARAM_NEW_MEMMAP);
inline constexpr auto value_RADEON_SETPARAM_PCIGART_LOCATION = (RADEON_SETPARAM_PCIGART_LOCATION);
inline constexpr auto value_RADEON_SETPARAM_PCIGART_TABLE_SIZE = (RADEON_SETPARAM_PCIGART_TABLE_SIZE);
inline constexpr auto value_RADEON_SETPARAM_SWITCH_TILING = (RADEON_SETPARAM_SWITCH_TILING);
inline constexpr auto value_RADEON_SETPARAM_VBLANK_CRTC = (RADEON_SETPARAM_VBLANK_CRTC);
inline constexpr auto value_RADEON_STENCIL = (RADEON_STENCIL);
inline constexpr auto value_RADEON_TILING_EG_BANKH_MASK = (RADEON_TILING_EG_BANKH_MASK);
inline constexpr auto value_RADEON_TILING_EG_BANKH_SHIFT = (RADEON_TILING_EG_BANKH_SHIFT);
inline constexpr auto value_RADEON_TILING_EG_BANKW_MASK = (RADEON_TILING_EG_BANKW_MASK);
inline constexpr auto value_RADEON_TILING_EG_BANKW_SHIFT = (RADEON_TILING_EG_BANKW_SHIFT);
inline constexpr auto value_RADEON_TILING_EG_MACRO_TILE_ASPECT_MASK = (RADEON_TILING_EG_MACRO_TILE_ASPECT_MASK);
inline constexpr auto value_RADEON_TILING_EG_MACRO_TILE_ASPECT_SHIFT = (RADEON_TILING_EG_MACRO_TILE_ASPECT_SHIFT);
inline constexpr auto value_RADEON_TILING_EG_STENCIL_TILE_SPLIT_MASK = (RADEON_TILING_EG_STENCIL_TILE_SPLIT_MASK);
inline constexpr auto value_RADEON_TILING_EG_STENCIL_TILE_SPLIT_SHIFT = (RADEON_TILING_EG_STENCIL_TILE_SPLIT_SHIFT);
inline constexpr auto value_RADEON_TILING_EG_TILE_SPLIT_MASK = (RADEON_TILING_EG_TILE_SPLIT_MASK);
inline constexpr auto value_RADEON_TILING_EG_TILE_SPLIT_SHIFT = (RADEON_TILING_EG_TILE_SPLIT_SHIFT);
inline constexpr auto value_RADEON_TILING_MACRO = (RADEON_TILING_MACRO);
inline constexpr auto value_RADEON_TILING_MICRO = (RADEON_TILING_MICRO);
inline constexpr auto value_RADEON_TILING_MICRO_SQUARE = (RADEON_TILING_MICRO_SQUARE);
inline constexpr auto value_RADEON_TILING_R600_NO_SCANOUT = (RADEON_TILING_R600_NO_SCANOUT);
inline constexpr auto value_RADEON_TILING_SURFACE = (RADEON_TILING_SURFACE);
inline constexpr auto value_RADEON_TILING_SWAP_16BIT = (RADEON_TILING_SWAP_16BIT);
inline constexpr auto value_RADEON_TILING_SWAP_32BIT = (RADEON_TILING_SWAP_32BIT);
inline constexpr auto value_RADEON_TRIANGLES = (RADEON_TRIANGLES);
inline constexpr auto value_RADEON_TRIANGLE_FAN = (RADEON_TRIANGLE_FAN);
inline constexpr auto value_RADEON_TRIANGLE_STRIP = (RADEON_TRIANGLE_STRIP);
inline constexpr auto value_RADEON_UPLOAD_ALL = (RADEON_UPLOAD_ALL);
inline constexpr auto value_RADEON_UPLOAD_BUMPMAP = (RADEON_UPLOAD_BUMPMAP);
inline constexpr auto value_RADEON_UPLOAD_CLIPRECTS = (RADEON_UPLOAD_CLIPRECTS);
inline constexpr auto value_RADEON_UPLOAD_CONTEXT = (RADEON_UPLOAD_CONTEXT);
inline constexpr auto value_RADEON_UPLOAD_CONTEXT_ALL = (RADEON_UPLOAD_CONTEXT_ALL);
inline constexpr auto value_RADEON_UPLOAD_LINE = (RADEON_UPLOAD_LINE);
inline constexpr auto value_RADEON_UPLOAD_MASKS = (RADEON_UPLOAD_MASKS);
inline constexpr auto value_RADEON_UPLOAD_MISC = (RADEON_UPLOAD_MISC);
inline constexpr auto value_RADEON_UPLOAD_SETUP = (RADEON_UPLOAD_SETUP);
inline constexpr auto value_RADEON_UPLOAD_TCL = (RADEON_UPLOAD_TCL);
inline constexpr auto value_RADEON_UPLOAD_TEX0 = (RADEON_UPLOAD_TEX0);
inline constexpr auto value_RADEON_UPLOAD_TEX0IMAGES = (RADEON_UPLOAD_TEX0IMAGES);
inline constexpr auto value_RADEON_UPLOAD_TEX1 = (RADEON_UPLOAD_TEX1);
inline constexpr auto value_RADEON_UPLOAD_TEX1IMAGES = (RADEON_UPLOAD_TEX1IMAGES);
inline constexpr auto value_RADEON_UPLOAD_TEX2 = (RADEON_UPLOAD_TEX2);
inline constexpr auto value_RADEON_UPLOAD_TEX2IMAGES = (RADEON_UPLOAD_TEX2IMAGES);
inline constexpr auto value_RADEON_UPLOAD_VERTFMT = (RADEON_UPLOAD_VERTFMT);
inline constexpr auto value_RADEON_UPLOAD_VIEWPORT = (RADEON_UPLOAD_VIEWPORT);
inline constexpr auto value_RADEON_UPLOAD_ZBIAS = (RADEON_UPLOAD_ZBIAS);
inline constexpr auto value_RADEON_USE_COMP_ZBUF = (RADEON_USE_COMP_ZBUF);
inline constexpr auto value_RADEON_USE_HIERZ = (RADEON_USE_HIERZ);
inline constexpr auto value_RADEON_VA_MAP = (RADEON_VA_MAP);
inline constexpr auto value_RADEON_VA_RESULT_ERROR = (RADEON_VA_RESULT_ERROR);
inline constexpr auto value_RADEON_VA_RESULT_OK = (RADEON_VA_RESULT_OK);
inline constexpr auto value_RADEON_VA_RESULT_VA_EXIST = (RADEON_VA_RESULT_VA_EXIST);
inline constexpr auto value_RADEON_VA_UNMAP = (RADEON_VA_UNMAP);
inline constexpr auto value_RADEON_VM_PAGE_READABLE = (RADEON_VM_PAGE_READABLE);
inline constexpr auto value_RADEON_VM_PAGE_SNOOPED = (RADEON_VM_PAGE_SNOOPED);
inline constexpr auto value_RADEON_VM_PAGE_SYSTEM = (RADEON_VM_PAGE_SYSTEM);
inline constexpr auto value_RADEON_VM_PAGE_VALID = (RADEON_VM_PAGE_VALID);
inline constexpr auto value_RADEON_VM_PAGE_WRITEABLE = (RADEON_VM_PAGE_WRITEABLE);
inline constexpr auto value_RADEON_WAIT_2D = (RADEON_WAIT_2D);
inline constexpr auto value_RADEON_WAIT_3D = (RADEON_WAIT_3D);
inline constexpr auto value_SAREA_DRAWABLE_CLAIMED_ENTRY = (SAREA_DRAWABLE_CLAIMED_ENTRY);
inline constexpr auto value_SAREA_MAX = (SAREA_MAX);
inline constexpr auto value_SAREA_MAX_DRAWABLES = (SAREA_MAX_DRAWABLES);
inline constexpr auto value_SAVAGE_AGP_HEAP = (SAVAGE_AGP_HEAP);
inline constexpr auto value_SAVAGE_BACK = (SAVAGE_BACK);
inline constexpr auto value_SAVAGE_CARD_HEAP = (SAVAGE_CARD_HEAP);
inline constexpr auto value_SAVAGE_CMD_CLEAR = (SAVAGE_CMD_CLEAR);
inline constexpr auto value_SAVAGE_CMD_DMA_IDX = (SAVAGE_CMD_DMA_IDX);
inline constexpr auto value_SAVAGE_CMD_DMA_PRIM = (SAVAGE_CMD_DMA_PRIM);
inline constexpr auto value_SAVAGE_CMD_STATE = (SAVAGE_CMD_STATE);
inline constexpr auto value_SAVAGE_CMD_SWAP = (SAVAGE_CMD_SWAP);
inline constexpr auto value_SAVAGE_CMD_VB_IDX = (SAVAGE_CMD_VB_IDX);
inline constexpr auto value_SAVAGE_CMD_VB_PRIM = (SAVAGE_CMD_VB_PRIM);
inline constexpr auto value_SAVAGE_DEPTH = (SAVAGE_DEPTH);
inline constexpr auto value_SAVAGE_DMA_AGP = (SAVAGE_DMA_AGP);
inline constexpr auto value_SAVAGE_DMA_PCI = (SAVAGE_DMA_PCI);
inline constexpr auto value_SAVAGE_FRONT = (SAVAGE_FRONT);
inline constexpr auto value_SAVAGE_LOG_MIN_TEX_REGION_SIZE = (SAVAGE_LOG_MIN_TEX_REGION_SIZE);
inline constexpr auto value_SAVAGE_NR_TEX_HEAPS = (SAVAGE_NR_TEX_HEAPS);
inline constexpr auto value_SAVAGE_NR_TEX_REGIONS = (SAVAGE_NR_TEX_REGIONS);
inline constexpr auto value_SAVAGE_PRIM_TRIFAN = (SAVAGE_PRIM_TRIFAN);
inline constexpr auto value_SAVAGE_PRIM_TRILIST = (SAVAGE_PRIM_TRILIST);
inline constexpr auto value_SAVAGE_PRIM_TRILIST_201 = (SAVAGE_PRIM_TRILIST_201);
inline constexpr auto value_SAVAGE_PRIM_TRISTRIP = (SAVAGE_PRIM_TRISTRIP);
inline constexpr auto value_SAVAGE_SKIP_ALL_S3D = (SAVAGE_SKIP_ALL_S3D);
inline constexpr auto value_SAVAGE_SKIP_ALL_S4 = (SAVAGE_SKIP_ALL_S4);
inline constexpr auto value_SAVAGE_SKIP_C0 = (SAVAGE_SKIP_C0);
inline constexpr auto value_SAVAGE_SKIP_C1 = (SAVAGE_SKIP_C1);
inline constexpr auto value_SAVAGE_SKIP_S0 = (SAVAGE_SKIP_S0);
inline constexpr auto value_SAVAGE_SKIP_S1 = (SAVAGE_SKIP_S1);
inline constexpr auto value_SAVAGE_SKIP_ST0 = (SAVAGE_SKIP_ST0);
inline constexpr auto value_SAVAGE_SKIP_ST1 = (SAVAGE_SKIP_ST1);
inline constexpr auto value_SAVAGE_SKIP_T0 = (SAVAGE_SKIP_T0);
inline constexpr auto value_SAVAGE_SKIP_T1 = (SAVAGE_SKIP_T1);
inline constexpr auto value_SAVAGE_SKIP_W = (SAVAGE_SKIP_W);
inline constexpr auto value_SAVAGE_SKIP_Z = (SAVAGE_SKIP_Z);
inline constexpr auto value_SAVAGE_WAIT_2D = (SAVAGE_WAIT_2D);
inline constexpr auto value_SAVAGE_WAIT_3D = (SAVAGE_WAIT_3D);
inline constexpr auto value_SAVAGE_WAIT_IRQ = (SAVAGE_WAIT_IRQ);
inline constexpr auto value_SI_TILE_MODE_COLOR_1D = (SI_TILE_MODE_COLOR_1D);
inline constexpr auto value_SI_TILE_MODE_COLOR_1D_SCANOUT = (SI_TILE_MODE_COLOR_1D_SCANOUT);
inline constexpr auto value_SI_TILE_MODE_COLOR_2D_16BPP = (SI_TILE_MODE_COLOR_2D_16BPP);
inline constexpr auto value_SI_TILE_MODE_COLOR_2D_32BPP = (SI_TILE_MODE_COLOR_2D_32BPP);
inline constexpr auto value_SI_TILE_MODE_COLOR_2D_64BPP = (SI_TILE_MODE_COLOR_2D_64BPP);
inline constexpr auto value_SI_TILE_MODE_COLOR_2D_8BPP = (SI_TILE_MODE_COLOR_2D_8BPP);
inline constexpr auto value_SI_TILE_MODE_COLOR_2D_SCANOUT_16BPP = (SI_TILE_MODE_COLOR_2D_SCANOUT_16BPP);
inline constexpr auto value_SI_TILE_MODE_COLOR_2D_SCANOUT_32BPP = (SI_TILE_MODE_COLOR_2D_SCANOUT_32BPP);
inline constexpr auto value_SI_TILE_MODE_COLOR_LINEAR_ALIGNED = (SI_TILE_MODE_COLOR_LINEAR_ALIGNED);
inline constexpr auto value_SI_TILE_MODE_DEPTH_STENCIL_1D = (SI_TILE_MODE_DEPTH_STENCIL_1D);
inline constexpr auto value_SI_TILE_MODE_DEPTH_STENCIL_2D = (SI_TILE_MODE_DEPTH_STENCIL_2D);
inline constexpr auto value_SI_TILE_MODE_DEPTH_STENCIL_2D_2AA = (SI_TILE_MODE_DEPTH_STENCIL_2D_2AA);
inline constexpr auto value_SI_TILE_MODE_DEPTH_STENCIL_2D_4AA = (SI_TILE_MODE_DEPTH_STENCIL_2D_4AA);
inline constexpr auto value_SI_TILE_MODE_DEPTH_STENCIL_2D_8AA = (SI_TILE_MODE_DEPTH_STENCIL_2D_8AA);
inline constexpr auto value_SYNC_IOC_MAGIC = (SYNC_IOC_MAGIC);
inline constexpr auto value_SYNC_IOC_MERGE = (SYNC_IOC_MERGE);
inline constexpr auto value_VC4_MADV_DONTNEED = (VC4_MADV_DONTNEED);
inline constexpr auto value_VC4_MADV_WILLNEED = (VC4_MADV_WILLNEED);
inline constexpr auto value_VC4_SUBMIT_CL_FIXED_RCL_ORDER = (VC4_SUBMIT_CL_FIXED_RCL_ORDER);
inline constexpr auto value_VC4_SUBMIT_CL_RCL_ORDER_INCREASING_X = (VC4_SUBMIT_CL_RCL_ORDER_INCREASING_X);
inline constexpr auto value_VC4_SUBMIT_CL_RCL_ORDER_INCREASING_Y = (VC4_SUBMIT_CL_RCL_ORDER_INCREASING_Y);
inline constexpr auto value_VC4_SUBMIT_CL_USE_CLEAR_COLOR = (VC4_SUBMIT_CL_USE_CLEAR_COLOR);
inline constexpr auto value_VC4_SUBMIT_RCL_SURFACE_READ_IS_FULL_RES = (VC4_SUBMIT_RCL_SURFACE_READ_IS_FULL_RES);
inline constexpr auto value_VIRTGPU_BLOB_FLAG_USE_CROSS_DEVICE = (VIRTGPU_BLOB_FLAG_USE_CROSS_DEVICE);
inline constexpr auto value_VIRTGPU_BLOB_FLAG_USE_MAPPABLE = (VIRTGPU_BLOB_FLAG_USE_MAPPABLE);
inline constexpr auto value_VIRTGPU_BLOB_FLAG_USE_SHAREABLE = (VIRTGPU_BLOB_FLAG_USE_SHAREABLE);
inline constexpr auto value_VIRTGPU_BLOB_MEM_GUEST = (VIRTGPU_BLOB_MEM_GUEST);
inline constexpr auto value_VIRTGPU_BLOB_MEM_HOST3D = (VIRTGPU_BLOB_MEM_HOST3D);
inline constexpr auto value_VIRTGPU_BLOB_MEM_HOST3D_GUEST = (VIRTGPU_BLOB_MEM_HOST3D_GUEST);
inline constexpr auto value_VIRTGPU_CONTEXT_PARAM_CAPSET_ID = (VIRTGPU_CONTEXT_PARAM_CAPSET_ID);
inline constexpr auto value_VIRTGPU_CONTEXT_PARAM_DEBUG_NAME = (VIRTGPU_CONTEXT_PARAM_DEBUG_NAME);
inline constexpr auto value_VIRTGPU_CONTEXT_PARAM_NUM_RINGS = (VIRTGPU_CONTEXT_PARAM_NUM_RINGS);
inline constexpr auto value_VIRTGPU_CONTEXT_PARAM_POLL_RINGS_MASK = (VIRTGPU_CONTEXT_PARAM_POLL_RINGS_MASK);
inline constexpr auto value_VIRTGPU_DRM_CAPSET_CROSS_DOMAIN = (VIRTGPU_DRM_CAPSET_CROSS_DOMAIN);
inline constexpr auto value_VIRTGPU_DRM_CAPSET_DRM = (VIRTGPU_DRM_CAPSET_DRM);
inline constexpr auto value_VIRTGPU_DRM_CAPSET_GFXSTREAM_VULKAN = (VIRTGPU_DRM_CAPSET_GFXSTREAM_VULKAN);
inline constexpr auto value_VIRTGPU_DRM_CAPSET_VENUS = (VIRTGPU_DRM_CAPSET_VENUS);
inline constexpr auto value_VIRTGPU_DRM_CAPSET_VIRGL = (VIRTGPU_DRM_CAPSET_VIRGL);
inline constexpr auto value_VIRTGPU_DRM_CAPSET_VIRGL2 = (VIRTGPU_DRM_CAPSET_VIRGL2);
inline constexpr auto value_VIRTGPU_EVENT_FENCE_SIGNALED = (VIRTGPU_EVENT_FENCE_SIGNALED);
inline constexpr auto value_VIRTGPU_EXECBUF_FENCE_FD_IN = (VIRTGPU_EXECBUF_FENCE_FD_IN);
inline constexpr auto value_VIRTGPU_EXECBUF_FENCE_FD_OUT = (VIRTGPU_EXECBUF_FENCE_FD_OUT);
inline constexpr auto value_VIRTGPU_EXECBUF_FLAGS = (VIRTGPU_EXECBUF_FLAGS);
inline constexpr auto value_VIRTGPU_EXECBUF_RING_IDX = (VIRTGPU_EXECBUF_RING_IDX);
inline constexpr auto value_VIRTGPU_EXECBUF_SYNCOBJ_FLAGS = (VIRTGPU_EXECBUF_SYNCOBJ_FLAGS);
inline constexpr auto value_VIRTGPU_EXECBUF_SYNCOBJ_RESET = (VIRTGPU_EXECBUF_SYNCOBJ_RESET);
inline constexpr auto value_VIRTGPU_PARAM_3D_FEATURES = (VIRTGPU_PARAM_3D_FEATURES);
inline constexpr auto value_VIRTGPU_PARAM_CAPSET_QUERY_FIX = (VIRTGPU_PARAM_CAPSET_QUERY_FIX);
inline constexpr auto value_VIRTGPU_PARAM_CONTEXT_INIT = (VIRTGPU_PARAM_CONTEXT_INIT);
inline constexpr auto value_VIRTGPU_PARAM_CROSS_DEVICE = (VIRTGPU_PARAM_CROSS_DEVICE);
inline constexpr auto value_VIRTGPU_PARAM_EXPLICIT_DEBUG_NAME = (VIRTGPU_PARAM_EXPLICIT_DEBUG_NAME);
inline constexpr auto value_VIRTGPU_PARAM_HOST_VISIBLE = (VIRTGPU_PARAM_HOST_VISIBLE);
inline constexpr auto value_VIRTGPU_PARAM_RESOURCE_BLOB = (VIRTGPU_PARAM_RESOURCE_BLOB);
inline constexpr auto value_VIRTGPU_PARAM_SUPPORTED_CAPSET_IDs = (VIRTGPU_PARAM_SUPPORTED_CAPSET_IDs);
inline constexpr auto value_VIRTGPU_WAIT_NOWAIT = (VIRTGPU_WAIT_NOWAIT);
inline constexpr auto value_VIVANTE_MOD_COMP_DEC400 = (VIVANTE_MOD_COMP_DEC400);
inline constexpr auto value_VIVANTE_MOD_COMP_MASK = (VIVANTE_MOD_COMP_MASK);
inline constexpr auto value_VIVANTE_MOD_EXT_MASK = (VIVANTE_MOD_EXT_MASK);
inline constexpr auto value_VIVANTE_MOD_TS_128_4 = (VIVANTE_MOD_TS_128_4);
inline constexpr auto value_VIVANTE_MOD_TS_256_4 = (VIVANTE_MOD_TS_256_4);
inline constexpr auto value_VIVANTE_MOD_TS_64_2 = (VIVANTE_MOD_TS_64_2);
inline constexpr auto value_VIVANTE_MOD_TS_64_4 = (VIVANTE_MOD_TS_64_4);
inline constexpr auto value_VIVANTE_MOD_TS_MASK = (VIVANTE_MOD_TS_MASK);
inline constexpr auto value__DRM_LOCK_CONT = (_DRM_LOCK_CONT);
inline constexpr auto value__DRM_LOCK_HELD = (_DRM_LOCK_HELD);
inline constexpr auto value__DRM_POST_MODESET = (_DRM_POST_MODESET);
inline constexpr auto value__DRM_PRE_MODESET = (_DRM_PRE_MODESET);
inline constexpr auto value__DRM_VBLANK_FLAGS_MASK = (_DRM_VBLANK_FLAGS_MASK);
inline constexpr auto value__DRM_VBLANK_HIGH_CRTC_SHIFT = (_DRM_VBLANK_HIGH_CRTC_SHIFT);
inline constexpr auto value__DRM_VBLANK_TYPES_MASK = (_DRM_VBLANK_TYPES_MASK);
inline constexpr auto value___EXEC_OBJECT_UNKNOWN_FLAGS = (__EXEC_OBJECT_UNKNOWN_FLAGS);
inline constexpr auto value___I915_EXEC_FENCE_UNKNOWN_FLAGS = (__I915_EXEC_FENCE_UNKNOWN_FLAGS);
inline constexpr auto value___I915_EXEC_UNKNOWN_FLAGS = (__I915_EXEC_UNKNOWN_FLAGS);
inline constexpr auto value___I915_MADV_PURGED = (__I915_MADV_PURGED);
inline constexpr auto value___VC4_MADV_NOTSUPP = (__VC4_MADV_NOTSUPP);
inline constexpr auto value___VC4_MADV_PURGED = (__VC4_MADV_PURGED);
inline constexpr auto value___fourcc_mod_amlogic_layout_mask = (__fourcc_mod_amlogic_layout_mask);
inline constexpr auto value___fourcc_mod_amlogic_options_mask = (__fourcc_mod_amlogic_options_mask);
inline constexpr auto value___fourcc_mod_amlogic_options_shift = (__fourcc_mod_amlogic_options_shift);
inline constexpr auto value___fourcc_mod_broadcom_param_bits = (__fourcc_mod_broadcom_param_bits);
inline constexpr auto value___fourcc_mod_broadcom_param_shift = (__fourcc_mod_broadcom_param_shift);
}  // namespace mwrap_libdrm_capture

#undef AFBC_FORMAT_MOD_BCH
#undef AFBC_FORMAT_MOD_BLOCK_SIZE_16x16
#undef AFBC_FORMAT_MOD_BLOCK_SIZE_32x8
#undef AFBC_FORMAT_MOD_BLOCK_SIZE_32x8_64x4
#undef AFBC_FORMAT_MOD_BLOCK_SIZE_64x4
#undef AFBC_FORMAT_MOD_BLOCK_SIZE_MASK
#undef AFBC_FORMAT_MOD_CBR
#undef AFBC_FORMAT_MOD_DB
#undef AFBC_FORMAT_MOD_SC
#undef AFBC_FORMAT_MOD_SPARSE
#undef AFBC_FORMAT_MOD_SPLIT
#undef AFBC_FORMAT_MOD_TILED
#undef AFBC_FORMAT_MOD_USM
#undef AFBC_FORMAT_MOD_YTR
#undef AFRC_FORMAT_MOD_CU_SIZE_16
#undef AFRC_FORMAT_MOD_CU_SIZE_24
#undef AFRC_FORMAT_MOD_CU_SIZE_32
#undef AFRC_FORMAT_MOD_CU_SIZE_MASK
#undef AFRC_FORMAT_MOD_LAYOUT_SCAN
#undef AMDGPU_BO_LIST_OP_CREATE
#undef AMDGPU_BO_LIST_OP_DESTROY
#undef AMDGPU_BO_LIST_OP_UPDATE
#undef AMDGPU_CHUNK_ID_BO_HANDLES
#undef AMDGPU_CHUNK_ID_CP_GFX_SHADOW
#undef AMDGPU_CHUNK_ID_DEPENDENCIES
#undef AMDGPU_CHUNK_ID_FENCE
#undef AMDGPU_CHUNK_ID_IB
#undef AMDGPU_CHUNK_ID_SCHEDULED_DEPENDENCIES
#undef AMDGPU_CHUNK_ID_SYNCOBJ_IN
#undef AMDGPU_CHUNK_ID_SYNCOBJ_OUT
#undef AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_SIGNAL
#undef AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_WAIT
#undef AMDGPU_CS_CHUNK_CP_GFX_SHADOW_FLAGS_INIT_SHADOW
#undef AMDGPU_CTX_GUILTY_RESET
#undef AMDGPU_CTX_INNOCENT_RESET
#undef AMDGPU_CTX_NO_RESET
#undef AMDGPU_CTX_OP_ALLOC_CTX
#undef AMDGPU_CTX_OP_FREE_CTX
#undef AMDGPU_CTX_OP_GET_STABLE_PSTATE
#undef AMDGPU_CTX_OP_QUERY_STATE
#undef AMDGPU_CTX_OP_QUERY_STATE2
#undef AMDGPU_CTX_OP_SET_STABLE_PSTATE
#undef AMDGPU_CTX_PRIORITY_HIGH
#undef AMDGPU_CTX_PRIORITY_LOW
#undef AMDGPU_CTX_PRIORITY_NORMAL
#undef AMDGPU_CTX_PRIORITY_UNSET
#undef AMDGPU_CTX_PRIORITY_VERY_HIGH
#undef AMDGPU_CTX_PRIORITY_VERY_LOW
#undef AMDGPU_CTX_QUERY2_FLAGS_GUILTY
#undef AMDGPU_CTX_QUERY2_FLAGS_RAS_CE
#undef AMDGPU_CTX_QUERY2_FLAGS_RAS_UE
#undef AMDGPU_CTX_QUERY2_FLAGS_RESET
#undef AMDGPU_CTX_QUERY2_FLAGS_RESET_IN_PROGRESS
#undef AMDGPU_CTX_QUERY2_FLAGS_VRAMLOST
#undef AMDGPU_CTX_STABLE_PSTATE_FLAGS_MASK
#undef AMDGPU_CTX_STABLE_PSTATE_MIN_MCLK
#undef AMDGPU_CTX_STABLE_PSTATE_MIN_SCLK
#undef AMDGPU_CTX_STABLE_PSTATE_NONE
#undef AMDGPU_CTX_STABLE_PSTATE_PEAK
#undef AMDGPU_CTX_STABLE_PSTATE_STANDARD
#undef AMDGPU_CTX_UNKNOWN_RESET
#undef AMDGPU_FAMILY_AI
#undef AMDGPU_FAMILY_CI
#undef AMDGPU_FAMILY_CZ
#undef AMDGPU_FAMILY_GC_10_3_6
#undef AMDGPU_FAMILY_GC_10_3_7
#undef AMDGPU_FAMILY_GC_11_0_0
#undef AMDGPU_FAMILY_GC_11_0_1
#undef AMDGPU_FAMILY_GC_11_5_0
#undef AMDGPU_FAMILY_GC_12_0_0
#undef AMDGPU_FAMILY_KV
#undef AMDGPU_FAMILY_NV
#undef AMDGPU_FAMILY_RV
#undef AMDGPU_FAMILY_SI
#undef AMDGPU_FAMILY_UNKNOWN
#undef AMDGPU_FAMILY_VGH
#undef AMDGPU_FAMILY_VI
#undef AMDGPU_FAMILY_YC
#undef AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ
#undef AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ_FD
#undef AMDGPU_FENCE_TO_HANDLE_GET_SYNC_FILE_FD
#undef AMDGPU_GEM_CREATE_COHERENT
#undef AMDGPU_GEM_CREATE_CPU_ACCESS_REQUIRED
#undef AMDGPU_GEM_CREATE_CPU_GTT_USWC
#undef AMDGPU_GEM_CREATE_CP_MQD_GFX9
#undef AMDGPU_GEM_CREATE_DISCARDABLE
#undef AMDGPU_GEM_CREATE_ENCRYPTED
#undef AMDGPU_GEM_CREATE_EXPLICIT_SYNC
#undef AMDGPU_GEM_CREATE_EXT_COHERENT
#undef AMDGPU_GEM_CREATE_NO_CPU_ACCESS
#undef AMDGPU_GEM_CREATE_PREEMPTIBLE
#undef AMDGPU_GEM_CREATE_UNCACHED
#undef AMDGPU_GEM_CREATE_VM_ALWAYS_VALID
#undef AMDGPU_GEM_CREATE_VRAM_CLEARED
#undef AMDGPU_GEM_CREATE_VRAM_CONTIGUOUS
#undef AMDGPU_GEM_CREATE_VRAM_WIPE_ON_RELEASE
#undef AMDGPU_GEM_DOMAIN_CPU
#undef AMDGPU_GEM_DOMAIN_DOORBELL
#undef AMDGPU_GEM_DOMAIN_GDS
#undef AMDGPU_GEM_DOMAIN_GTT
#undef AMDGPU_GEM_DOMAIN_GWS
#undef AMDGPU_GEM_DOMAIN_MASK
#undef AMDGPU_GEM_DOMAIN_OA
#undef AMDGPU_GEM_DOMAIN_VRAM
#undef AMDGPU_GEM_METADATA_OP_GET_METADATA
#undef AMDGPU_GEM_METADATA_OP_SET_METADATA
#undef AMDGPU_GEM_OP_GET_GEM_CREATE_INFO
#undef AMDGPU_GEM_OP_SET_PLACEMENT
#undef AMDGPU_GEM_USERPTR_ANONONLY
#undef AMDGPU_GEM_USERPTR_READONLY
#undef AMDGPU_GEM_USERPTR_REGISTER
#undef AMDGPU_GEM_USERPTR_VALIDATE
#undef AMDGPU_HW_IP_COMPUTE
#undef AMDGPU_HW_IP_DMA
#undef AMDGPU_HW_IP_GFX
#undef AMDGPU_HW_IP_INSTANCE_MAX_COUNT
#undef AMDGPU_HW_IP_NUM
#undef AMDGPU_HW_IP_UVD
#undef AMDGPU_HW_IP_UVD_ENC
#undef AMDGPU_HW_IP_VCE
#undef AMDGPU_HW_IP_VCN_DEC
#undef AMDGPU_HW_IP_VCN_ENC
#undef AMDGPU_HW_IP_VCN_JPEG
#undef AMDGPU_HW_IP_VPE
#undef AMDGPU_IB_FLAGS_SECURE
#undef AMDGPU_IB_FLAG_CE
#undef AMDGPU_IB_FLAG_EMIT_MEM_SYNC
#undef AMDGPU_IB_FLAG_PREAMBLE
#undef AMDGPU_IB_FLAG_PREEMPT
#undef AMDGPU_IB_FLAG_RESET_GDS_MAX_WAVE_ID
#undef AMDGPU_IB_FLAG_TC_WB_NOT_INVALIDATE
#undef AMDGPU_IDS_FLAGS_CONFORMANT_TRUNC_COORD
#undef AMDGPU_IDS_FLAGS_FUSION
#undef AMDGPU_IDS_FLAGS_MODE_MASK
#undef AMDGPU_IDS_FLAGS_MODE_PF
#undef AMDGPU_IDS_FLAGS_MODE_PT
#undef AMDGPU_IDS_FLAGS_MODE_SHIFT
#undef AMDGPU_IDS_FLAGS_MODE_VF
#undef AMDGPU_IDS_FLAGS_PREEMPTION
#undef AMDGPU_IDS_FLAGS_TMZ
#undef AMDGPU_INFO_ACCEL_WORKING
#undef AMDGPU_INFO_CRTC_FROM_ID
#undef AMDGPU_INFO_DEV_INFO
#undef AMDGPU_INFO_FW_ASD
#undef AMDGPU_INFO_FW_CAP
#undef AMDGPU_INFO_FW_DMCU
#undef AMDGPU_INFO_FW_DMCUB
#undef AMDGPU_INFO_FW_GFX_CE
#undef AMDGPU_INFO_FW_GFX_ME
#undef AMDGPU_INFO_FW_GFX_MEC
#undef AMDGPU_INFO_FW_GFX_PFP
#undef AMDGPU_INFO_FW_GFX_RLC
#undef AMDGPU_INFO_FW_GFX_RLCP
#undef AMDGPU_INFO_FW_GFX_RLCV
#undef AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_CNTL
#undef AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_GPM_MEM
#undef AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_SRM_MEM
#undef AMDGPU_INFO_FW_GMC
#undef AMDGPU_INFO_FW_IMU
#undef AMDGPU_INFO_FW_MES
#undef AMDGPU_INFO_FW_MES_KIQ
#undef AMDGPU_INFO_FW_SDMA
#undef AMDGPU_INFO_FW_SMC
#undef AMDGPU_INFO_FW_SOS
#undef AMDGPU_INFO_FW_TA
#undef AMDGPU_INFO_FW_TOC
#undef AMDGPU_INFO_FW_UVD
#undef AMDGPU_INFO_FW_VCE
#undef AMDGPU_INFO_FW_VCN
#undef AMDGPU_INFO_FW_VERSION
#undef AMDGPU_INFO_FW_VPE
#undef AMDGPU_INFO_GDS_CONFIG
#undef AMDGPU_INFO_GPUVM_FAULT
#undef AMDGPU_INFO_GTT_USAGE
#undef AMDGPU_INFO_HW_IP_COUNT
#undef AMDGPU_INFO_HW_IP_INFO
#undef AMDGPU_INFO_MAX_IBS
#undef AMDGPU_INFO_MEMORY
#undef AMDGPU_INFO_MMR_SE_INDEX_MASK
#undef AMDGPU_INFO_MMR_SE_INDEX_SHIFT
#undef AMDGPU_INFO_MMR_SH_INDEX_MASK
#undef AMDGPU_INFO_MMR_SH_INDEX_SHIFT
#undef AMDGPU_INFO_NUM_BYTES_MOVED
#undef AMDGPU_INFO_NUM_EVICTIONS
#undef AMDGPU_INFO_NUM_HANDLES
#undef AMDGPU_INFO_NUM_VRAM_CPU_PAGE_FAULTS
#undef AMDGPU_INFO_RAS_ENABLED_ATHUB
#undef AMDGPU_INFO_RAS_ENABLED_DF
#undef AMDGPU_INFO_RAS_ENABLED_FEATURES
#undef AMDGPU_INFO_RAS_ENABLED_FUSE
#undef AMDGPU_INFO_RAS_ENABLED_GFX
#undef AMDGPU_INFO_RAS_ENABLED_HDP
#undef AMDGPU_INFO_RAS_ENABLED_MMHUB
#undef AMDGPU_INFO_RAS_ENABLED_MP0
#undef AMDGPU_INFO_RAS_ENABLED_MP1
#undef AMDGPU_INFO_RAS_ENABLED_PCIE
#undef AMDGPU_INFO_RAS_ENABLED_SDMA
#undef AMDGPU_INFO_RAS_ENABLED_SEM
#undef AMDGPU_INFO_RAS_ENABLED_SMN
#undef AMDGPU_INFO_RAS_ENABLED_UMC
#undef AMDGPU_INFO_RAS_ENABLED_XGMI
#undef AMDGPU_INFO_READ_MMR_REG
#undef AMDGPU_INFO_SENSOR
#undef AMDGPU_INFO_SENSOR_GFX_MCLK
#undef AMDGPU_INFO_SENSOR_GFX_SCLK
#undef AMDGPU_INFO_SENSOR_GPU_AVG_POWER
#undef AMDGPU_INFO_SENSOR_GPU_INPUT_POWER
#undef AMDGPU_INFO_SENSOR_GPU_LOAD
#undef AMDGPU_INFO_SENSOR_GPU_TEMP
#undef AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_MCLK
#undef AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_SCLK
#undef AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_MCLK
#undef AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_SCLK
#undef AMDGPU_INFO_SENSOR_VDDGFX
#undef AMDGPU_INFO_SENSOR_VDDNB
#undef AMDGPU_INFO_TIMESTAMP
#undef AMDGPU_INFO_UQ_FW_AREAS
#undef AMDGPU_INFO_VBIOS
#undef AMDGPU_INFO_VBIOS_IMAGE
#undef AMDGPU_INFO_VBIOS_INFO
#undef AMDGPU_INFO_VBIOS_SIZE
#undef AMDGPU_INFO_VCE_CLOCK_TABLE
#undef AMDGPU_INFO_VIDEO_CAPS
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_AV1
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_COUNT
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_HEVC
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_JPEG
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG2
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4_AVC
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VC1
#undef AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VP9
#undef AMDGPU_INFO_VIDEO_CAPS_DECODE
#undef AMDGPU_INFO_VIDEO_CAPS_ENCODE
#undef AMDGPU_INFO_VIS_VRAM_USAGE
#undef AMDGPU_INFO_VRAM_GTT
#undef AMDGPU_INFO_VRAM_LOST_COUNTER
#undef AMDGPU_INFO_VRAM_USAGE
#undef AMDGPU_SCHED_OP_CONTEXT_PRIORITY_OVERRIDE
#undef AMDGPU_SCHED_OP_PROCESS_PRIORITY_OVERRIDE
#undef AMDGPU_TILING_ARRAY_MODE_MASK
#undef AMDGPU_TILING_ARRAY_MODE_SHIFT
#undef AMDGPU_TILING_BANK_HEIGHT_MASK
#undef AMDGPU_TILING_BANK_HEIGHT_SHIFT
#undef AMDGPU_TILING_BANK_WIDTH_MASK
#undef AMDGPU_TILING_BANK_WIDTH_SHIFT
#undef AMDGPU_TILING_DCC_INDEPENDENT_128B_MASK
#undef AMDGPU_TILING_DCC_INDEPENDENT_128B_SHIFT
#undef AMDGPU_TILING_DCC_INDEPENDENT_64B_MASK
#undef AMDGPU_TILING_DCC_INDEPENDENT_64B_SHIFT
#undef AMDGPU_TILING_DCC_OFFSET_256B_MASK
#undef AMDGPU_TILING_DCC_OFFSET_256B_SHIFT
#undef AMDGPU_TILING_DCC_PITCH_MAX_MASK
#undef AMDGPU_TILING_DCC_PITCH_MAX_SHIFT
#undef AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_MASK
#undef AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_SHIFT
#undef AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_MASK
#undef AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_SHIFT
#undef AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_MASK
#undef AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_SHIFT
#undef AMDGPU_TILING_GFX12_SWIZZLE_MODE_MASK
#undef AMDGPU_TILING_GFX12_SWIZZLE_MODE_SHIFT
#undef AMDGPU_TILING_MACRO_TILE_ASPECT_MASK
#undef AMDGPU_TILING_MACRO_TILE_ASPECT_SHIFT
#undef AMDGPU_TILING_MICRO_TILE_MODE_MASK
#undef AMDGPU_TILING_MICRO_TILE_MODE_SHIFT
#undef AMDGPU_TILING_NUM_BANKS_MASK
#undef AMDGPU_TILING_NUM_BANKS_SHIFT
#undef AMDGPU_TILING_PIPE_CONFIG_MASK
#undef AMDGPU_TILING_PIPE_CONFIG_SHIFT
#undef AMDGPU_TILING_SCANOUT_MASK
#undef AMDGPU_TILING_SCANOUT_SHIFT
#undef AMDGPU_TILING_SWIZZLE_MODE_MASK
#undef AMDGPU_TILING_SWIZZLE_MODE_SHIFT
#undef AMDGPU_TILING_TILE_SPLIT_MASK
#undef AMDGPU_TILING_TILE_SPLIT_SHIFT
#undef AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_HIGH
#undef AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_LOW
#undef AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_MASK
#undef AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_HIGH
#undef AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_LOW
#undef AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_SHIFT
#undef AMDGPU_USERQ_CREATE_FLAGS_QUEUE_SECURE
#undef AMDGPU_USERQ_OP_CREATE
#undef AMDGPU_USERQ_OP_FREE
#undef AMDGPU_VA_OP_CLEAR
#undef AMDGPU_VA_OP_MAP
#undef AMDGPU_VA_OP_REPLACE
#undef AMDGPU_VA_OP_UNMAP
#undef AMDGPU_VCE_CLOCK_TABLE_ENTRIES
#undef AMDGPU_VMHUB_IDX_MASK
#undef AMDGPU_VMHUB_IDX_SHIFT
#undef AMDGPU_VMHUB_TYPE_GFX
#undef AMDGPU_VMHUB_TYPE_MASK
#undef AMDGPU_VMHUB_TYPE_MM0
#undef AMDGPU_VMHUB_TYPE_MM1
#undef AMDGPU_VMHUB_TYPE_SHIFT
#undef AMDGPU_VM_DELAY_UPDATE
#undef AMDGPU_VM_MTYPE_CC
#undef AMDGPU_VM_MTYPE_DEFAULT
#undef AMDGPU_VM_MTYPE_MASK
#undef AMDGPU_VM_MTYPE_NC
#undef AMDGPU_VM_MTYPE_RW
#undef AMDGPU_VM_MTYPE_UC
#undef AMDGPU_VM_MTYPE_WC
#undef AMDGPU_VM_OP_RESERVE_VMID
#undef AMDGPU_VM_OP_UNRESERVE_VMID
#undef AMDGPU_VM_PAGE_EXECUTABLE
#undef AMDGPU_VM_PAGE_NOALLOC
#undef AMDGPU_VM_PAGE_PRT
#undef AMDGPU_VM_PAGE_READABLE
#undef AMDGPU_VM_PAGE_WRITEABLE
#undef AMDGPU_VRAM_TYPE_DDR2
#undef AMDGPU_VRAM_TYPE_DDR3
#undef AMDGPU_VRAM_TYPE_DDR4
#undef AMDGPU_VRAM_TYPE_DDR5
#undef AMDGPU_VRAM_TYPE_GDDR1
#undef AMDGPU_VRAM_TYPE_GDDR3
#undef AMDGPU_VRAM_TYPE_GDDR4
#undef AMDGPU_VRAM_TYPE_GDDR5
#undef AMDGPU_VRAM_TYPE_GDDR6
#undef AMDGPU_VRAM_TYPE_HBM
#undef AMDGPU_VRAM_TYPE_LPDDR4
#undef AMDGPU_VRAM_TYPE_LPDDR5
#undef AMDGPU_VRAM_TYPE_UNKNOWN
#undef AMD_FMT_MOD
#undef AMD_FMT_MOD_BANK_XOR_BITS_MASK
#undef AMD_FMT_MOD_BANK_XOR_BITS_SHIFT
#undef AMD_FMT_MOD_DCC_BLOCK_128B
#undef AMD_FMT_MOD_DCC_BLOCK_256B
#undef AMD_FMT_MOD_DCC_BLOCK_64B
#undef AMD_FMT_MOD_DCC_CONSTANT_ENCODE_MASK
#undef AMD_FMT_MOD_DCC_CONSTANT_ENCODE_SHIFT
#undef AMD_FMT_MOD_DCC_INDEPENDENT_128B_MASK
#undef AMD_FMT_MOD_DCC_INDEPENDENT_128B_SHIFT
#undef AMD_FMT_MOD_DCC_INDEPENDENT_64B_MASK
#undef AMD_FMT_MOD_DCC_INDEPENDENT_64B_SHIFT
#undef AMD_FMT_MOD_DCC_MASK
#undef AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_MASK
#undef AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_SHIFT
#undef AMD_FMT_MOD_DCC_PIPE_ALIGN_MASK
#undef AMD_FMT_MOD_DCC_PIPE_ALIGN_SHIFT
#undef AMD_FMT_MOD_DCC_RETILE_MASK
#undef AMD_FMT_MOD_DCC_RETILE_SHIFT
#undef AMD_FMT_MOD_DCC_SHIFT
#undef AMD_FMT_MOD_PACKERS_MASK
#undef AMD_FMT_MOD_PACKERS_SHIFT
#undef AMD_FMT_MOD_PIPE_MASK
#undef AMD_FMT_MOD_PIPE_SHIFT
#undef AMD_FMT_MOD_PIPE_XOR_BITS_MASK
#undef AMD_FMT_MOD_PIPE_XOR_BITS_SHIFT
#undef AMD_FMT_MOD_RB_MASK
#undef AMD_FMT_MOD_RB_SHIFT
#undef AMD_FMT_MOD_TILE_GFX11_256K_R_X
#undef AMD_FMT_MOD_TILE_GFX12_256B_2D
#undef AMD_FMT_MOD_TILE_GFX12_256K_2D
#undef AMD_FMT_MOD_TILE_GFX12_4K_2D
#undef AMD_FMT_MOD_TILE_GFX12_64K_2D
#undef AMD_FMT_MOD_TILE_GFX9_4K_D_X
#undef AMD_FMT_MOD_TILE_GFX9_64K_D
#undef AMD_FMT_MOD_TILE_GFX9_64K_D_X
#undef AMD_FMT_MOD_TILE_GFX9_64K_R_X
#undef AMD_FMT_MOD_TILE_GFX9_64K_S
#undef AMD_FMT_MOD_TILE_GFX9_64K_S_X
#undef AMD_FMT_MOD_TILE_MASK
#undef AMD_FMT_MOD_TILE_SHIFT
#undef AMD_FMT_MOD_TILE_VERSION_MASK
#undef AMD_FMT_MOD_TILE_VERSION_SHIFT
#undef AMD_FMT_MOD_TILE_VER_GFX10
#undef AMD_FMT_MOD_TILE_VER_GFX10_RBPLUS
#undef AMD_FMT_MOD_TILE_VER_GFX11
#undef AMD_FMT_MOD_TILE_VER_GFX12
#undef AMD_FMT_MOD_TILE_VER_GFX9
#undef AMLOGIC_FBC_LAYOUT_BASIC
#undef AMLOGIC_FBC_LAYOUT_SCATTER
#undef AMLOGIC_FBC_OPTION_MEM_SAVING
#undef CIK_TILE_MODE_DEPTH_STENCIL_1D
#undef CLEAR_DEPTH
#undef CLEAR_X1
#undef CLEAR_X2
#undef CLEAR_Y1
#undef CLEAR_Y2
#undef DRM_AGP_NO_HANDLE
#undef DRM_AMDGPU_BO_LIST
#undef DRM_AMDGPU_CS
#undef DRM_AMDGPU_CTX
#undef DRM_AMDGPU_FENCE_TO_HANDLE
#undef DRM_AMDGPU_GEM_CREATE
#undef DRM_AMDGPU_GEM_METADATA
#undef DRM_AMDGPU_GEM_MMAP
#undef DRM_AMDGPU_GEM_OP
#undef DRM_AMDGPU_GEM_USERPTR
#undef DRM_AMDGPU_GEM_VA
#undef DRM_AMDGPU_GEM_WAIT_IDLE
#undef DRM_AMDGPU_INFO
#undef DRM_AMDGPU_SCHED
#undef DRM_AMDGPU_USERQ
#undef DRM_AMDGPU_USERQ_SIGNAL
#undef DRM_AMDGPU_USERQ_WAIT
#undef DRM_AMDGPU_VM
#undef DRM_AMDGPU_WAIT_CS
#undef DRM_AMDGPU_WAIT_FENCES
#undef DRM_BUS_FAUX
#undef DRM_BUS_HOST1X
#undef DRM_BUS_PCI
#undef DRM_BUS_PLATFORM
#undef DRM_BUS_USB
#undef DRM_CAP_ADDFB2_MODIFIERS
#undef DRM_CAP_ASYNC_PAGE_FLIP
#undef DRM_CAP_ATOMIC_ASYNC_PAGE_FLIP
#undef DRM_CAP_CRTC_IN_VBLANK_EVENT
#undef DRM_CAP_CURSOR_HEIGHT
#undef DRM_CAP_CURSOR_WIDTH
#undef DRM_CAP_DUMB_BUFFER
#undef DRM_CAP_DUMB_PREFERRED_DEPTH
#undef DRM_CAP_DUMB_PREFER_SHADOW
#undef DRM_CAP_PAGE_FLIP_TARGET
#undef DRM_CAP_PRIME
#undef DRM_CAP_SYNCOBJ
#undef DRM_CAP_SYNCOBJ_TIMELINE
#undef DRM_CAP_TIMESTAMP_MONOTONIC
#undef DRM_CAP_VBLANK_HIGH_CRTC
#undef DRM_CLIENT_CAP_ASPECT_RATIO
#undef DRM_CLIENT_CAP_ATOMIC
#undef DRM_CLIENT_CAP_CURSOR_PLANE_HOTSPOT
#undef DRM_CLIENT_CAP_PLANE_COLOR_PIPELINE
#undef DRM_CLIENT_CAP_STEREO_3D
#undef DRM_CLIENT_CAP_UNIVERSAL_PLANES
#undef DRM_CLIENT_CAP_WRITEBACK_CONNECTORS
#undef DRM_CLIENT_NAME_MAX_LEN
#undef DRM_CLOEXEC
#undef DRM_COMMAND_BASE
#undef DRM_COMMAND_END
#undef DRM_CONNECTOR_NAME_LEN
#undef DRM_CONTROL_DEV_NAME
#undef DRM_CONTROL_MINOR_NAME
#undef DRM_CRTC_SEQUENCE_NEXT_ON_MISS
#undef DRM_CRTC_SEQUENCE_RELATIVE
#undef DRM_DEVICE_GET_PCI_REVISION
#undef DRM_DEV_DIRMODE
#undef DRM_DEV_GID
#undef DRM_DEV_MODE
#undef DRM_DEV_NAME
#undef DRM_DEV_UID
#undef DRM_DIR_NAME
#undef DRM_DISPLAY_MODE_LEN
#undef DRM_ERR_INVALID
#undef DRM_ERR_NOT_ROOT
#undef DRM_ERR_NO_ACCESS
#undef DRM_ERR_NO_DEVICE
#undef DRM_ERR_NO_FD
#undef DRM_EVENT_CONTEXT_VERSION
#undef DRM_EVENT_CRTC_SEQUENCE
#undef DRM_EVENT_FLIP_COMPLETE
#undef DRM_EVENT_VBLANK
#undef DRM_FAUX_DEVICE_NAME_LEN
#undef DRM_FORMAT_ABGR1555
#undef DRM_FORMAT_ABGR16161616
#undef DRM_FORMAT_ABGR16161616F
#undef DRM_FORMAT_ABGR2101010
#undef DRM_FORMAT_ABGR32323232F
#undef DRM_FORMAT_ABGR4444
#undef DRM_FORMAT_ABGR8888
#undef DRM_FORMAT_ARGB1555
#undef DRM_FORMAT_ARGB16161616
#undef DRM_FORMAT_ARGB16161616F
#undef DRM_FORMAT_ARGB2101010
#undef DRM_FORMAT_ARGB4444
#undef DRM_FORMAT_ARGB8888
#undef DRM_FORMAT_AVUY8888
#undef DRM_FORMAT_AXBXGXRX106106106106
#undef DRM_FORMAT_AYUV
#undef DRM_FORMAT_BGR161616
#undef DRM_FORMAT_BGR161616F
#undef DRM_FORMAT_BGR233
#undef DRM_FORMAT_BGR323232F
#undef DRM_FORMAT_BGR565
#undef DRM_FORMAT_BGR565_A8
#undef DRM_FORMAT_BGR888
#undef DRM_FORMAT_BGR888_A8
#undef DRM_FORMAT_BGRA1010102
#undef DRM_FORMAT_BGRA4444
#undef DRM_FORMAT_BGRA5551
#undef DRM_FORMAT_BGRA8888
#undef DRM_FORMAT_BGRX1010102
#undef DRM_FORMAT_BGRX4444
#undef DRM_FORMAT_BGRX5551
#undef DRM_FORMAT_BGRX8888
#undef DRM_FORMAT_BGRX8888_A8
#undef DRM_FORMAT_BIG_ENDIAN
#undef DRM_FORMAT_C1
#undef DRM_FORMAT_C2
#undef DRM_FORMAT_C4
#undef DRM_FORMAT_C8
#undef DRM_FORMAT_D1
#undef DRM_FORMAT_D2
#undef DRM_FORMAT_D4
#undef DRM_FORMAT_D8
#undef DRM_FORMAT_GR1616
#undef DRM_FORMAT_GR1616F
#undef DRM_FORMAT_GR3232F
#undef DRM_FORMAT_GR88
#undef DRM_FORMAT_INVALID
#undef DRM_FORMAT_MOD_ALLWINNER_TILED
#undef DRM_FORMAT_MOD_APPLE_GPU_TILED
#undef DRM_FORMAT_MOD_APPLE_GPU_TILED_COMPRESSED
#undef DRM_FORMAT_MOD_ARM_16X16_BLOCK_U_INTERLEAVED
#undef DRM_FORMAT_MOD_ARM_INTERLEAVED_64K
#undef DRM_FORMAT_MOD_ARM_TYPE_AFBC
#undef DRM_FORMAT_MOD_ARM_TYPE_AFRC
#undef DRM_FORMAT_MOD_ARM_TYPE_MISC
#undef DRM_FORMAT_MOD_BROADCOM_SAND128
#undef DRM_FORMAT_MOD_BROADCOM_SAND256
#undef DRM_FORMAT_MOD_BROADCOM_SAND32
#undef DRM_FORMAT_MOD_BROADCOM_SAND64
#undef DRM_FORMAT_MOD_BROADCOM_UIF
#undef DRM_FORMAT_MOD_BROADCOM_VC4_T_TILED
#undef DRM_FORMAT_MOD_GENERIC_16_16_TILE
#undef DRM_FORMAT_MOD_INVALID
#undef DRM_FORMAT_MOD_LINEAR
#undef DRM_FORMAT_MOD_MTK_16L_32S_TILE
#undef DRM_FORMAT_MOD_NONE
#undef DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_EIGHT_GOB
#undef DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_FOUR_GOB
#undef DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_ONE_GOB
#undef DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_SIXTEEN_GOB
#undef DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_THIRTYTWO_GOB
#undef DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_TWO_GOB
#undef DRM_FORMAT_MOD_NVIDIA_TEGRA_TILED
#undef DRM_FORMAT_MOD_QCOM_COMPRESSED
#undef DRM_FORMAT_MOD_QCOM_TILED2
#undef DRM_FORMAT_MOD_QCOM_TILED3
#undef DRM_FORMAT_MOD_SAMSUNG_16_16_TILE
#undef DRM_FORMAT_MOD_SAMSUNG_64_32_TILE
#undef DRM_FORMAT_MOD_VENDOR_ALLWINNER
#undef DRM_FORMAT_MOD_VENDOR_AMD
#undef DRM_FORMAT_MOD_VENDOR_AMLOGIC
#undef DRM_FORMAT_MOD_VENDOR_APPLE
#undef DRM_FORMAT_MOD_VENDOR_ARM
#undef DRM_FORMAT_MOD_VENDOR_BROADCOM
#undef DRM_FORMAT_MOD_VENDOR_INTEL
#undef DRM_FORMAT_MOD_VENDOR_MTK
#undef DRM_FORMAT_MOD_VENDOR_NONE
#undef DRM_FORMAT_MOD_VENDOR_NVIDIA
#undef DRM_FORMAT_MOD_VENDOR_QCOM
#undef DRM_FORMAT_MOD_VENDOR_SAMSUNG
#undef DRM_FORMAT_MOD_VENDOR_VIVANTE
#undef DRM_FORMAT_MOD_VIVANTE_SPLIT_SUPER_TILED
#undef DRM_FORMAT_MOD_VIVANTE_SPLIT_TILED
#undef DRM_FORMAT_MOD_VIVANTE_SUPER_TILED
#undef DRM_FORMAT_MOD_VIVANTE_TILED
#undef DRM_FORMAT_NV12
#undef DRM_FORMAT_NV15
#undef DRM_FORMAT_NV16
#undef DRM_FORMAT_NV20
#undef DRM_FORMAT_NV21
#undef DRM_FORMAT_NV24
#undef DRM_FORMAT_NV30
#undef DRM_FORMAT_NV42
#undef DRM_FORMAT_NV61
#undef DRM_FORMAT_P010
#undef DRM_FORMAT_P012
#undef DRM_FORMAT_P016
#undef DRM_FORMAT_P030
#undef DRM_FORMAT_P210
#undef DRM_FORMAT_P230
#undef DRM_FORMAT_Q401
#undef DRM_FORMAT_Q410
#undef DRM_FORMAT_R1
#undef DRM_FORMAT_R10
#undef DRM_FORMAT_R12
#undef DRM_FORMAT_R16
#undef DRM_FORMAT_R16F
#undef DRM_FORMAT_R2
#undef DRM_FORMAT_R32F
#undef DRM_FORMAT_R4
#undef DRM_FORMAT_R8
#undef DRM_FORMAT_RESERVED
#undef DRM_FORMAT_RG1616
#undef DRM_FORMAT_RG88
#undef DRM_FORMAT_RGB161616
#undef DRM_FORMAT_RGB332
#undef DRM_FORMAT_RGB565
#undef DRM_FORMAT_RGB565_A8
#undef DRM_FORMAT_RGB888
#undef DRM_FORMAT_RGB888_A8
#undef DRM_FORMAT_RGBA1010102
#undef DRM_FORMAT_RGBA4444
#undef DRM_FORMAT_RGBA5551
#undef DRM_FORMAT_RGBA8888
#undef DRM_FORMAT_RGBX1010102
#undef DRM_FORMAT_RGBX4444
#undef DRM_FORMAT_RGBX5551
#undef DRM_FORMAT_RGBX8888
#undef DRM_FORMAT_RGBX8888_A8
#undef DRM_FORMAT_S010
#undef DRM_FORMAT_S012
#undef DRM_FORMAT_S016
#undef DRM_FORMAT_S210
#undef DRM_FORMAT_S212
#undef DRM_FORMAT_S216
#undef DRM_FORMAT_S410
#undef DRM_FORMAT_S412
#undef DRM_FORMAT_S416
#undef DRM_FORMAT_T430
#undef DRM_FORMAT_UYVY
#undef DRM_FORMAT_VUY101010
#undef DRM_FORMAT_VUY888
#undef DRM_FORMAT_VYUY
#undef DRM_FORMAT_X0L0
#undef DRM_FORMAT_X0L2
#undef DRM_FORMAT_XBGR1555
#undef DRM_FORMAT_XBGR16161616
#undef DRM_FORMAT_XBGR16161616F
#undef DRM_FORMAT_XBGR2101010
#undef DRM_FORMAT_XBGR4444
#undef DRM_FORMAT_XBGR8888
#undef DRM_FORMAT_XBGR8888_A8
#undef DRM_FORMAT_XRGB1555
#undef DRM_FORMAT_XRGB16161616
#undef DRM_FORMAT_XRGB16161616F
#undef DRM_FORMAT_XRGB2101010
#undef DRM_FORMAT_XRGB4444
#undef DRM_FORMAT_XRGB8888
#undef DRM_FORMAT_XRGB8888_A8
#undef DRM_FORMAT_XVUY2101010
#undef DRM_FORMAT_XVUY8888
#undef DRM_FORMAT_XVYU12_16161616
#undef DRM_FORMAT_XVYU16161616
#undef DRM_FORMAT_XVYU2101010
#undef DRM_FORMAT_XYUV8888
#undef DRM_FORMAT_XYYY2101010
#undef DRM_FORMAT_Y0L0
#undef DRM_FORMAT_Y0L2
#undef DRM_FORMAT_Y210
#undef DRM_FORMAT_Y212
#undef DRM_FORMAT_Y216
#undef DRM_FORMAT_Y410
#undef DRM_FORMAT_Y412
#undef DRM_FORMAT_Y416
#undef DRM_FORMAT_Y8
#undef DRM_FORMAT_YUV410
#undef DRM_FORMAT_YUV411
#undef DRM_FORMAT_YUV420
#undef DRM_FORMAT_YUV420_10BIT
#undef DRM_FORMAT_YUV420_8BIT
#undef DRM_FORMAT_YUV422
#undef DRM_FORMAT_YUV444
#undef DRM_FORMAT_YUYV
#undef DRM_FORMAT_YVU410
#undef DRM_FORMAT_YVU411
#undef DRM_FORMAT_YVU420
#undef DRM_FORMAT_YVU422
#undef DRM_FORMAT_YVU444
#undef DRM_FORMAT_YVYU
#undef DRM_HOST1X_DEVICE_NAME_LEN
#undef DRM_I915_ALLOC
#undef DRM_I915_BATCHBUFFER
#undef DRM_I915_CMDBUFFER
#undef DRM_I915_DESTROY_HEAP
#undef DRM_I915_FLIP
#undef DRM_I915_FLUSH
#undef DRM_I915_FREE
#undef DRM_I915_GEM_BUSY
#undef DRM_I915_GEM_CONTEXT_CREATE
#undef DRM_I915_GEM_CONTEXT_DESTROY
#undef DRM_I915_GEM_CONTEXT_GETPARAM
#undef DRM_I915_GEM_CONTEXT_SETPARAM
#undef DRM_I915_GEM_CREATE
#undef DRM_I915_GEM_CREATE_EXT
#undef DRM_I915_GEM_ENTERVT
#undef DRM_I915_GEM_EXECBUFFER
#undef DRM_I915_GEM_EXECBUFFER2
#undef DRM_I915_GEM_EXECBUFFER2_WR
#undef DRM_I915_GEM_EXECBUFFER_EXT_TIMELINE_FENCES
#undef DRM_I915_GEM_GET_APERTURE
#undef DRM_I915_GEM_GET_CACHING
#undef DRM_I915_GEM_GET_TILING
#undef DRM_I915_GEM_INIT
#undef DRM_I915_GEM_LEAVEVT
#undef DRM_I915_GEM_MADVISE
#undef DRM_I915_GEM_MMAP
#undef DRM_I915_GEM_MMAP_GTT
#undef DRM_I915_GEM_PIN
#undef DRM_I915_GEM_PREAD
#undef DRM_I915_GEM_PWRITE
#undef DRM_I915_GEM_SET_CACHING
#undef DRM_I915_GEM_SET_DOMAIN
#undef DRM_I915_GEM_SET_TILING
#undef DRM_I915_GEM_SW_FINISH
#undef DRM_I915_GEM_THROTTLE
#undef DRM_I915_GEM_UNPIN
#undef DRM_I915_GEM_USERPTR
#undef DRM_I915_GEM_VM_CREATE
#undef DRM_I915_GEM_VM_DESTROY
#undef DRM_I915_GEM_WAIT
#undef DRM_I915_GETPARAM
#undef DRM_I915_GET_PIPE_FROM_CRTC_ID
#undef DRM_I915_GET_RESET_STATS
#undef DRM_I915_GET_SPRITE_COLORKEY
#undef DRM_I915_GET_VBLANK_PIPE
#undef DRM_I915_HWS_ADDR
#undef DRM_I915_INIT
#undef DRM_I915_INIT_HEAP
#undef DRM_I915_IRQ_EMIT
#undef DRM_I915_IRQ_WAIT
#undef DRM_I915_OVERLAY_ATTRS
#undef DRM_I915_OVERLAY_PUT_IMAGE
#undef DRM_I915_PERF_ADD_CONFIG
#undef DRM_I915_PERF_OPEN
#undef DRM_I915_PERF_REMOVE_CONFIG
#undef DRM_I915_QUERY
#undef DRM_I915_QUERY_ENGINE_INFO
#undef DRM_I915_QUERY_GEOMETRY_SUBSLICES
#undef DRM_I915_QUERY_HWCONFIG_BLOB
#undef DRM_I915_QUERY_MEMORY_REGIONS
#undef DRM_I915_QUERY_PERF_CONFIG
#undef DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_ID
#undef DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_UUID
#undef DRM_I915_QUERY_PERF_CONFIG_LIST
#undef DRM_I915_QUERY_TOPOLOGY_INFO
#undef DRM_I915_REG_READ
#undef DRM_I915_SETPARAM
#undef DRM_I915_SET_SPRITE_COLORKEY
#undef DRM_I915_SET_VBLANK_PIPE
#undef DRM_I915_VBLANK_PIPE_A
#undef DRM_I915_VBLANK_PIPE_B
#undef DRM_I915_VBLANK_SWAP
#undef DRM_IOCTL_ADD_BUFS
#undef DRM_IOCTL_ADD_CTX
#undef DRM_IOCTL_ADD_DRAW
#undef DRM_IOCTL_ADD_MAP
#undef DRM_IOCTL_AGP_ACQUIRE
#undef DRM_IOCTL_AGP_ALLOC
#undef DRM_IOCTL_AGP_BIND
#undef DRM_IOCTL_AGP_ENABLE
#undef DRM_IOCTL_AGP_FREE
#undef DRM_IOCTL_AGP_INFO
#undef DRM_IOCTL_AGP_RELEASE
#undef DRM_IOCTL_AGP_UNBIND
#undef DRM_IOCTL_AMDGPU_BO_LIST
#undef DRM_IOCTL_AMDGPU_CS
#undef DRM_IOCTL_AMDGPU_CTX
#undef DRM_IOCTL_AMDGPU_FENCE_TO_HANDLE
#undef DRM_IOCTL_AMDGPU_GEM_CREATE
#undef DRM_IOCTL_AMDGPU_GEM_METADATA
#undef DRM_IOCTL_AMDGPU_GEM_MMAP
#undef DRM_IOCTL_AMDGPU_GEM_OP
#undef DRM_IOCTL_AMDGPU_GEM_USERPTR
#undef DRM_IOCTL_AMDGPU_GEM_VA
#undef DRM_IOCTL_AMDGPU_GEM_WAIT_IDLE
#undef DRM_IOCTL_AMDGPU_INFO
#undef DRM_IOCTL_AMDGPU_SCHED
#undef DRM_IOCTL_AMDGPU_USERQ
#undef DRM_IOCTL_AMDGPU_USERQ_SIGNAL
#undef DRM_IOCTL_AMDGPU_USERQ_WAIT
#undef DRM_IOCTL_AMDGPU_VM
#undef DRM_IOCTL_AMDGPU_WAIT_CS
#undef DRM_IOCTL_AMDGPU_WAIT_FENCES
#undef DRM_IOCTL_AUTH_MAGIC
#undef DRM_IOCTL_BASE
#undef DRM_IOCTL_BLOCK
#undef DRM_IOCTL_CONTROL
#undef DRM_IOCTL_CRTC_GET_SEQUENCE
#undef DRM_IOCTL_CRTC_QUEUE_SEQUENCE
#undef DRM_IOCTL_DMA
#undef DRM_IOCTL_DROP_MASTER
#undef DRM_IOCTL_FINISH
#undef DRM_IOCTL_FREE_BUFS
#undef DRM_IOCTL_GEM_CHANGE_HANDLE
#undef DRM_IOCTL_GEM_CLOSE
#undef DRM_IOCTL_GEM_FLINK
#undef DRM_IOCTL_GEM_OPEN
#undef DRM_IOCTL_GET_CAP
#undef DRM_IOCTL_GET_CLIENT
#undef DRM_IOCTL_GET_CTX
#undef DRM_IOCTL_GET_MAGIC
#undef DRM_IOCTL_GET_MAP
#undef DRM_IOCTL_GET_SAREA_CTX
#undef DRM_IOCTL_GET_STATS
#undef DRM_IOCTL_GET_UNIQUE
#undef DRM_IOCTL_I915_ALLOC
#undef DRM_IOCTL_I915_BATCHBUFFER
#undef DRM_IOCTL_I915_CMDBUFFER
#undef DRM_IOCTL_I915_DESTROY_HEAP
#undef DRM_IOCTL_I915_FLIP
#undef DRM_IOCTL_I915_FLUSH
#undef DRM_IOCTL_I915_FREE
#undef DRM_IOCTL_I915_GEM_BUSY
#undef DRM_IOCTL_I915_GEM_CONTEXT_CREATE
#undef DRM_IOCTL_I915_GEM_CONTEXT_CREATE_EXT
#undef DRM_IOCTL_I915_GEM_CONTEXT_DESTROY
#undef DRM_IOCTL_I915_GEM_CONTEXT_GETPARAM
#undef DRM_IOCTL_I915_GEM_CONTEXT_SETPARAM
#undef DRM_IOCTL_I915_GEM_CREATE
#undef DRM_IOCTL_I915_GEM_CREATE_EXT
#undef DRM_IOCTL_I915_GEM_ENTERVT
#undef DRM_IOCTL_I915_GEM_EXECBUFFER
#undef DRM_IOCTL_I915_GEM_EXECBUFFER2
#undef DRM_IOCTL_I915_GEM_EXECBUFFER2_WR
#undef DRM_IOCTL_I915_GEM_GET_APERTURE
#undef DRM_IOCTL_I915_GEM_GET_CACHING
#undef DRM_IOCTL_I915_GEM_GET_TILING
#undef DRM_IOCTL_I915_GEM_INIT
#undef DRM_IOCTL_I915_GEM_LEAVEVT
#undef DRM_IOCTL_I915_GEM_MADVISE
#undef DRM_IOCTL_I915_GEM_MMAP
#undef DRM_IOCTL_I915_GEM_MMAP_GTT
#undef DRM_IOCTL_I915_GEM_MMAP_OFFSET
#undef DRM_IOCTL_I915_GEM_PIN
#undef DRM_IOCTL_I915_GEM_PREAD
#undef DRM_IOCTL_I915_GEM_PWRITE
#undef DRM_IOCTL_I915_GEM_SET_CACHING
#undef DRM_IOCTL_I915_GEM_SET_DOMAIN
#undef DRM_IOCTL_I915_GEM_SET_TILING
#undef DRM_IOCTL_I915_GEM_SW_FINISH
#undef DRM_IOCTL_I915_GEM_THROTTLE
#undef DRM_IOCTL_I915_GEM_UNPIN
#undef DRM_IOCTL_I915_GEM_USERPTR
#undef DRM_IOCTL_I915_GEM_VM_CREATE
#undef DRM_IOCTL_I915_GEM_VM_DESTROY
#undef DRM_IOCTL_I915_GEM_WAIT
#undef DRM_IOCTL_I915_GETPARAM
#undef DRM_IOCTL_I915_GET_PIPE_FROM_CRTC_ID
#undef DRM_IOCTL_I915_GET_RESET_STATS
#undef DRM_IOCTL_I915_GET_SPRITE_COLORKEY
#undef DRM_IOCTL_I915_GET_VBLANK_PIPE
#undef DRM_IOCTL_I915_HWS_ADDR
#undef DRM_IOCTL_I915_INIT
#undef DRM_IOCTL_I915_INIT_HEAP
#undef DRM_IOCTL_I915_IRQ_EMIT
#undef DRM_IOCTL_I915_IRQ_WAIT
#undef DRM_IOCTL_I915_OVERLAY_ATTRS
#undef DRM_IOCTL_I915_OVERLAY_PUT_IMAGE
#undef DRM_IOCTL_I915_PERF_ADD_CONFIG
#undef DRM_IOCTL_I915_PERF_OPEN
#undef DRM_IOCTL_I915_PERF_REMOVE_CONFIG
#undef DRM_IOCTL_I915_QUERY
#undef DRM_IOCTL_I915_REG_READ
#undef DRM_IOCTL_I915_SETPARAM
#undef DRM_IOCTL_I915_SET_SPRITE_COLORKEY
#undef DRM_IOCTL_I915_SET_VBLANK_PIPE
#undef DRM_IOCTL_I915_VBLANK_SWAP
#undef DRM_IOCTL_INFO_BUFS
#undef DRM_IOCTL_IRQ_BUSID
#undef DRM_IOCTL_LOCK
#undef DRM_IOCTL_MACH64_BLIT
#undef DRM_IOCTL_MACH64_CLEAR
#undef DRM_IOCTL_MACH64_FLUSH
#undef DRM_IOCTL_MACH64_GETPARAM
#undef DRM_IOCTL_MACH64_IDLE
#undef DRM_IOCTL_MACH64_INIT
#undef DRM_IOCTL_MACH64_RESET
#undef DRM_IOCTL_MACH64_SWAP
#undef DRM_IOCTL_MACH64_VERTEX
#undef DRM_IOCTL_MAP_BUFS
#undef DRM_IOCTL_MARK_BUFS
#undef DRM_IOCTL_MGA_BLIT
#undef DRM_IOCTL_MGA_CLEAR
#undef DRM_IOCTL_MGA_DMA_BOOTSTRAP
#undef DRM_IOCTL_MGA_FLUSH
#undef DRM_IOCTL_MGA_GETPARAM
#undef DRM_IOCTL_MGA_ILOAD
#undef DRM_IOCTL_MGA_INDICES
#undef DRM_IOCTL_MGA_INIT
#undef DRM_IOCTL_MGA_RESET
#undef DRM_IOCTL_MGA_SET_FENCE
#undef DRM_IOCTL_MGA_SWAP
#undef DRM_IOCTL_MGA_VERTEX
#undef DRM_IOCTL_MGA_WAIT_FENCE
#undef DRM_IOCTL_MODESET_CTL
#undef DRM_IOCTL_MODE_ADDFB
#undef DRM_IOCTL_MODE_ADDFB2
#undef DRM_IOCTL_MODE_ATOMIC
#undef DRM_IOCTL_MODE_ATTACHMODE
#undef DRM_IOCTL_MODE_CLOSEFB
#undef DRM_IOCTL_MODE_CREATEPROPBLOB
#undef DRM_IOCTL_MODE_CREATE_DUMB
#undef DRM_IOCTL_MODE_CREATE_LEASE
#undef DRM_IOCTL_MODE_CURSOR
#undef DRM_IOCTL_MODE_CURSOR2
#undef DRM_IOCTL_MODE_DESTROYPROPBLOB
#undef DRM_IOCTL_MODE_DESTROY_DUMB
#undef DRM_IOCTL_MODE_DETACHMODE
#undef DRM_IOCTL_MODE_DIRTYFB
#undef DRM_IOCTL_MODE_GETCONNECTOR
#undef DRM_IOCTL_MODE_GETCRTC
#undef DRM_IOCTL_MODE_GETENCODER
#undef DRM_IOCTL_MODE_GETFB
#undef DRM_IOCTL_MODE_GETFB2
#undef DRM_IOCTL_MODE_GETGAMMA
#undef DRM_IOCTL_MODE_GETPLANE
#undef DRM_IOCTL_MODE_GETPLANERESOURCES
#undef DRM_IOCTL_MODE_GETPROPBLOB
#undef DRM_IOCTL_MODE_GETPROPERTY
#undef DRM_IOCTL_MODE_GETRESOURCES
#undef DRM_IOCTL_MODE_GET_LEASE
#undef DRM_IOCTL_MODE_LIST_LESSEES
#undef DRM_IOCTL_MODE_MAP_DUMB
#undef DRM_IOCTL_MODE_OBJ_GETPROPERTIES
#undef DRM_IOCTL_MODE_OBJ_SETPROPERTY
#undef DRM_IOCTL_MODE_PAGE_FLIP
#undef DRM_IOCTL_MODE_REVOKE_LEASE
#undef DRM_IOCTL_MODE_RMFB
#undef DRM_IOCTL_MODE_SETCRTC
#undef DRM_IOCTL_MODE_SETGAMMA
#undef DRM_IOCTL_MODE_SETPLANE
#undef DRM_IOCTL_MODE_SETPROPERTY
#undef DRM_IOCTL_MOD_CTX
#undef DRM_IOCTL_NEW_CTX
#undef DRM_IOCTL_PRIME_FD_TO_HANDLE
#undef DRM_IOCTL_PRIME_HANDLE_TO_FD
#undef DRM_IOCTL_QXL_ALLOC
#undef DRM_IOCTL_QXL_ALLOC_SURF
#undef DRM_IOCTL_QXL_CLIENTCAP
#undef DRM_IOCTL_QXL_EXECBUFFER
#undef DRM_IOCTL_QXL_GETPARAM
#undef DRM_IOCTL_QXL_MAP
#undef DRM_IOCTL_QXL_UPDATE_AREA
#undef DRM_IOCTL_R128_BLIT
#undef DRM_IOCTL_R128_CCE_IDLE
#undef DRM_IOCTL_R128_CCE_RESET
#undef DRM_IOCTL_R128_CCE_START
#undef DRM_IOCTL_R128_CCE_STOP
#undef DRM_IOCTL_R128_CLEAR
#undef DRM_IOCTL_R128_DEPTH
#undef DRM_IOCTL_R128_FLIP
#undef DRM_IOCTL_R128_FULLSCREEN
#undef DRM_IOCTL_R128_GETPARAM
#undef DRM_IOCTL_R128_INDICES
#undef DRM_IOCTL_R128_INDIRECT
#undef DRM_IOCTL_R128_INIT
#undef DRM_IOCTL_R128_RESET
#undef DRM_IOCTL_R128_STIPPLE
#undef DRM_IOCTL_R128_SWAP
#undef DRM_IOCTL_R128_VERTEX
#undef DRM_IOCTL_RADEON_ALLOC
#undef DRM_IOCTL_RADEON_CLEAR
#undef DRM_IOCTL_RADEON_CMDBUF
#undef DRM_IOCTL_RADEON_CP_IDLE
#undef DRM_IOCTL_RADEON_CP_INIT
#undef DRM_IOCTL_RADEON_CP_RESET
#undef DRM_IOCTL_RADEON_CP_RESUME
#undef DRM_IOCTL_RADEON_CP_START
#undef DRM_IOCTL_RADEON_CP_STOP
#undef DRM_IOCTL_RADEON_CS
#undef DRM_IOCTL_RADEON_FLIP
#undef DRM_IOCTL_RADEON_FREE
#undef DRM_IOCTL_RADEON_FULLSCREEN
#undef DRM_IOCTL_RADEON_GEM_BUSY
#undef DRM_IOCTL_RADEON_GEM_CREATE
#undef DRM_IOCTL_RADEON_GEM_GET_TILING
#undef DRM_IOCTL_RADEON_GEM_INFO
#undef DRM_IOCTL_RADEON_GEM_MMAP
#undef DRM_IOCTL_RADEON_GEM_OP
#undef DRM_IOCTL_RADEON_GEM_PREAD
#undef DRM_IOCTL_RADEON_GEM_PWRITE
#undef DRM_IOCTL_RADEON_GEM_SET_DOMAIN
#undef DRM_IOCTL_RADEON_GEM_SET_TILING
#undef DRM_IOCTL_RADEON_GEM_USERPTR
#undef DRM_IOCTL_RADEON_GEM_VA
#undef DRM_IOCTL_RADEON_GEM_WAIT_IDLE
#undef DRM_IOCTL_RADEON_GETPARAM
#undef DRM_IOCTL_RADEON_INDICES
#undef DRM_IOCTL_RADEON_INDIRECT
#undef DRM_IOCTL_RADEON_INFO
#undef DRM_IOCTL_RADEON_INIT_HEAP
#undef DRM_IOCTL_RADEON_IRQ_EMIT
#undef DRM_IOCTL_RADEON_IRQ_WAIT
#undef DRM_IOCTL_RADEON_RESET
#undef DRM_IOCTL_RADEON_SETPARAM
#undef DRM_IOCTL_RADEON_STIPPLE
#undef DRM_IOCTL_RADEON_SURF_ALLOC
#undef DRM_IOCTL_RADEON_SURF_FREE
#undef DRM_IOCTL_RADEON_SWAP
#undef DRM_IOCTL_RADEON_TEXTURE
#undef DRM_IOCTL_RADEON_VERTEX
#undef DRM_IOCTL_RADEON_VERTEX2
#undef DRM_IOCTL_RES_CTX
#undef DRM_IOCTL_RM_CTX
#undef DRM_IOCTL_RM_DRAW
#undef DRM_IOCTL_RM_MAP
#undef DRM_IOCTL_SAVAGE_BCI_CMDBUF
#undef DRM_IOCTL_SAVAGE_BCI_EVENT_EMIT
#undef DRM_IOCTL_SAVAGE_BCI_EVENT_WAIT
#undef DRM_IOCTL_SAVAGE_BCI_INIT
#undef DRM_IOCTL_SET_CLIENT_CAP
#undef DRM_IOCTL_SET_CLIENT_NAME
#undef DRM_IOCTL_SET_MASTER
#undef DRM_IOCTL_SET_SAREA_CTX
#undef DRM_IOCTL_SET_UNIQUE
#undef DRM_IOCTL_SET_VERSION
#undef DRM_IOCTL_SG_ALLOC
#undef DRM_IOCTL_SG_FREE
#undef DRM_IOCTL_SIS_AGP_ALLOC
#undef DRM_IOCTL_SIS_AGP_FREE
#undef DRM_IOCTL_SIS_AGP_INIT
#undef DRM_IOCTL_SIS_FB_ALLOC
#undef DRM_IOCTL_SIS_FB_FREE
#undef DRM_IOCTL_SIS_FB_INIT
#undef DRM_IOCTL_SWITCH_CTX
#undef DRM_IOCTL_SYNCOBJ_CREATE
#undef DRM_IOCTL_SYNCOBJ_DESTROY
#undef DRM_IOCTL_SYNCOBJ_EVENTFD
#undef DRM_IOCTL_SYNCOBJ_FD_TO_HANDLE
#undef DRM_IOCTL_SYNCOBJ_HANDLE_TO_FD
#undef DRM_IOCTL_SYNCOBJ_QUERY
#undef DRM_IOCTL_SYNCOBJ_RESET
#undef DRM_IOCTL_SYNCOBJ_SIGNAL
#undef DRM_IOCTL_SYNCOBJ_TIMELINE_SIGNAL
#undef DRM_IOCTL_SYNCOBJ_TIMELINE_WAIT
#undef DRM_IOCTL_SYNCOBJ_TRANSFER
#undef DRM_IOCTL_SYNCOBJ_WAIT
#undef DRM_IOCTL_TEGRA_CHANNEL_CLOSE
#undef DRM_IOCTL_TEGRA_CHANNEL_MAP
#undef DRM_IOCTL_TEGRA_CHANNEL_OPEN
#undef DRM_IOCTL_TEGRA_CHANNEL_SUBMIT
#undef DRM_IOCTL_TEGRA_CHANNEL_UNMAP
#undef DRM_IOCTL_TEGRA_CLOSE_CHANNEL
#undef DRM_IOCTL_TEGRA_GEM_CREATE
#undef DRM_IOCTL_TEGRA_GEM_GET_FLAGS
#undef DRM_IOCTL_TEGRA_GEM_GET_TILING
#undef DRM_IOCTL_TEGRA_GEM_MMAP
#undef DRM_IOCTL_TEGRA_GEM_SET_FLAGS
#undef DRM_IOCTL_TEGRA_GEM_SET_TILING
#undef DRM_IOCTL_TEGRA_GET_SYNCPT
#undef DRM_IOCTL_TEGRA_GET_SYNCPT_BASE
#undef DRM_IOCTL_TEGRA_OPEN_CHANNEL
#undef DRM_IOCTL_TEGRA_SUBMIT
#undef DRM_IOCTL_TEGRA_SYNCPOINT_ALLOCATE
#undef DRM_IOCTL_TEGRA_SYNCPOINT_FREE
#undef DRM_IOCTL_TEGRA_SYNCPOINT_WAIT
#undef DRM_IOCTL_TEGRA_SYNCPT_INCR
#undef DRM_IOCTL_TEGRA_SYNCPT_READ
#undef DRM_IOCTL_TEGRA_SYNCPT_WAIT
#undef DRM_IOCTL_UNBLOCK
#undef DRM_IOCTL_UNLOCK
#undef DRM_IOCTL_UPDATE_DRAW
#undef DRM_IOCTL_VC4_CREATE_BO
#undef DRM_IOCTL_VC4_CREATE_SHADER_BO
#undef DRM_IOCTL_VC4_GEM_MADVISE
#undef DRM_IOCTL_VC4_GET_HANG_STATE
#undef DRM_IOCTL_VC4_GET_PARAM
#undef DRM_IOCTL_VC4_GET_TILING
#undef DRM_IOCTL_VC4_LABEL_BO
#undef DRM_IOCTL_VC4_MMAP_BO
#undef DRM_IOCTL_VC4_PERFMON_CREATE
#undef DRM_IOCTL_VC4_PERFMON_DESTROY
#undef DRM_IOCTL_VC4_PERFMON_GET_VALUES
#undef DRM_IOCTL_VC4_SET_TILING
#undef DRM_IOCTL_VC4_SUBMIT_CL
#undef DRM_IOCTL_VC4_WAIT_BO
#undef DRM_IOCTL_VC4_WAIT_SEQNO
#undef DRM_IOCTL_VERSION
#undef DRM_IOCTL_VIRTGPU_CONTEXT_INIT
#undef DRM_IOCTL_VIRTGPU_EXECBUFFER
#undef DRM_IOCTL_VIRTGPU_GETPARAM
#undef DRM_IOCTL_VIRTGPU_GET_CAPS
#undef DRM_IOCTL_VIRTGPU_MAP
#undef DRM_IOCTL_VIRTGPU_RESOURCE_CREATE
#undef DRM_IOCTL_VIRTGPU_RESOURCE_CREATE_BLOB
#undef DRM_IOCTL_VIRTGPU_RESOURCE_INFO
#undef DRM_IOCTL_VIRTGPU_TRANSFER_FROM_HOST
#undef DRM_IOCTL_VIRTGPU_TRANSFER_TO_HOST
#undef DRM_IOCTL_VIRTGPU_WAIT
#undef DRM_IOCTL_WAIT_VBLANK
#undef DRM_IOC_READ
#undef DRM_IOC_READWRITE
#undef DRM_IOC_VOID
#undef DRM_IOC_WRITE
#undef DRM_LOCK_CONT
#undef DRM_LOCK_HELD
#undef DRM_MACH64_BLIT
#undef DRM_MACH64_CLEAR
#undef DRM_MACH64_FLUSH
#undef DRM_MACH64_GETPARAM
#undef DRM_MACH64_IDLE
#undef DRM_MACH64_INIT
#undef DRM_MACH64_RESET
#undef DRM_MACH64_SWAP
#undef DRM_MACH64_VERTEX
#undef DRM_MAX_MINOR
#undef DRM_MAX_ORDER
#undef DRM_MGA_BLIT
#undef DRM_MGA_CLEAR
#undef DRM_MGA_DMA_BOOTSTRAP
#undef DRM_MGA_FLUSH
#undef DRM_MGA_GETPARAM
#undef DRM_MGA_IDLE_RETRY
#undef DRM_MGA_ILOAD
#undef DRM_MGA_INDICES
#undef DRM_MGA_INIT
#undef DRM_MGA_RESET
#undef DRM_MGA_SET_FENCE
#undef DRM_MGA_SWAP
#undef DRM_MGA_VERTEX
#undef DRM_MGA_WAIT_FENCE
#undef DRM_MIN_ORDER
#undef DRM_MODE_ATOMIC_ALLOW_MODESET
#undef DRM_MODE_ATOMIC_FLAGS
#undef DRM_MODE_ATOMIC_NONBLOCK
#undef DRM_MODE_ATOMIC_TEST_ONLY
#undef DRM_MODE_CONNECTOR_9PinDIN
#undef DRM_MODE_CONNECTOR_Component
#undef DRM_MODE_CONNECTOR_Composite
#undef DRM_MODE_CONNECTOR_DPI
#undef DRM_MODE_CONNECTOR_DSI
#undef DRM_MODE_CONNECTOR_DVIA
#undef DRM_MODE_CONNECTOR_DVID
#undef DRM_MODE_CONNECTOR_DVII
#undef DRM_MODE_CONNECTOR_DisplayPort
#undef DRM_MODE_CONNECTOR_HDMIA
#undef DRM_MODE_CONNECTOR_HDMIB
#undef DRM_MODE_CONNECTOR_LVDS
#undef DRM_MODE_CONNECTOR_SPI
#undef DRM_MODE_CONNECTOR_SVIDEO
#undef DRM_MODE_CONNECTOR_TV
#undef DRM_MODE_CONNECTOR_USB
#undef DRM_MODE_CONNECTOR_Unknown
#undef DRM_MODE_CONNECTOR_VGA
#undef DRM_MODE_CONNECTOR_VIRTUAL
#undef DRM_MODE_CONNECTOR_WRITEBACK
#undef DRM_MODE_CONNECTOR_eDP
#undef DRM_MODE_CONTENT_PROTECTION_DESIRED
#undef DRM_MODE_CONTENT_PROTECTION_ENABLED
#undef DRM_MODE_CONTENT_PROTECTION_UNDESIRED
#undef DRM_MODE_CONTENT_TYPE_CINEMA
#undef DRM_MODE_CONTENT_TYPE_GAME
#undef DRM_MODE_CONTENT_TYPE_GRAPHICS
#undef DRM_MODE_CONTENT_TYPE_NO_DATA
#undef DRM_MODE_CONTENT_TYPE_PHOTO
#undef DRM_MODE_CURSOR_BO
#undef DRM_MODE_CURSOR_FLAGS
#undef DRM_MODE_CURSOR_MOVE
#undef DRM_MODE_DIRTY_ANNOTATE
#undef DRM_MODE_DIRTY_OFF
#undef DRM_MODE_DIRTY_ON
#undef DRM_MODE_DITHERING_AUTO
#undef DRM_MODE_DITHERING_OFF
#undef DRM_MODE_DITHERING_ON
#undef DRM_MODE_DPMS_OFF
#undef DRM_MODE_DPMS_ON
#undef DRM_MODE_DPMS_STANDBY
#undef DRM_MODE_DPMS_SUSPEND
#undef DRM_MODE_ENCODER_DAC
#undef DRM_MODE_ENCODER_DPI
#undef DRM_MODE_ENCODER_DPMST
#undef DRM_MODE_ENCODER_DSI
#undef DRM_MODE_ENCODER_LVDS
#undef DRM_MODE_ENCODER_NONE
#undef DRM_MODE_ENCODER_TMDS
#undef DRM_MODE_ENCODER_TVDAC
#undef DRM_MODE_ENCODER_VIRTUAL
#undef DRM_MODE_FB_DIRTY_ANNOTATE_COPY
#undef DRM_MODE_FB_DIRTY_ANNOTATE_FILL
#undef DRM_MODE_FB_DIRTY_FLAGS
#undef DRM_MODE_FB_DIRTY_MAX_CLIPS
#undef DRM_MODE_FB_INTERLACED
#undef DRM_MODE_FB_MODIFIERS
#undef DRM_MODE_FEATURE_DIRTYFB
#undef DRM_MODE_FEATURE_KMS
#undef DRM_MODE_FLAG_3D_FIELD_ALTERNATIVE
#undef DRM_MODE_FLAG_3D_FRAME_PACKING
#undef DRM_MODE_FLAG_3D_LINE_ALTERNATIVE
#undef DRM_MODE_FLAG_3D_L_DEPTH
#undef DRM_MODE_FLAG_3D_L_DEPTH_GFX_GFX_DEPTH
#undef DRM_MODE_FLAG_3D_MASK
#undef DRM_MODE_FLAG_3D_NONE
#undef DRM_MODE_FLAG_3D_SIDE_BY_SIDE_FULL
#undef DRM_MODE_FLAG_3D_SIDE_BY_SIDE_HALF
#undef DRM_MODE_FLAG_3D_TOP_AND_BOTTOM
#undef DRM_MODE_FLAG_ALL
#undef DRM_MODE_FLAG_BCAST
#undef DRM_MODE_FLAG_CLKDIV2
#undef DRM_MODE_FLAG_CSYNC
#undef DRM_MODE_FLAG_DBLCLK
#undef DRM_MODE_FLAG_DBLSCAN
#undef DRM_MODE_FLAG_HSKEW
#undef DRM_MODE_FLAG_INTERLACE
#undef DRM_MODE_FLAG_NCSYNC
#undef DRM_MODE_FLAG_NHSYNC
#undef DRM_MODE_FLAG_NVSYNC
#undef DRM_MODE_FLAG_PCSYNC
#undef DRM_MODE_FLAG_PHSYNC
#undef DRM_MODE_FLAG_PIC_AR_16_9
#undef DRM_MODE_FLAG_PIC_AR_256_135
#undef DRM_MODE_FLAG_PIC_AR_4_3
#undef DRM_MODE_FLAG_PIC_AR_64_27
#undef DRM_MODE_FLAG_PIC_AR_MASK
#undef DRM_MODE_FLAG_PIC_AR_NONE
#undef DRM_MODE_FLAG_PIXMUX
#undef DRM_MODE_FLAG_PVSYNC
#undef DRM_MODE_LINK_STATUS_BAD
#undef DRM_MODE_LINK_STATUS_GOOD
#undef DRM_MODE_OBJECT_ANY
#undef DRM_MODE_OBJECT_BLOB
#undef DRM_MODE_OBJECT_COLOROP
#undef DRM_MODE_OBJECT_CONNECTOR
#undef DRM_MODE_OBJECT_CRTC
#undef DRM_MODE_OBJECT_ENCODER
#undef DRM_MODE_OBJECT_FB
#undef DRM_MODE_OBJECT_MODE
#undef DRM_MODE_OBJECT_PLANE
#undef DRM_MODE_OBJECT_PROPERTY
#undef DRM_MODE_PAGE_FLIP_ASYNC
#undef DRM_MODE_PAGE_FLIP_EVENT
#undef DRM_MODE_PAGE_FLIP_FLAGS
#undef DRM_MODE_PAGE_FLIP_TARGET
#undef DRM_MODE_PAGE_FLIP_TARGET_ABSOLUTE
#undef DRM_MODE_PAGE_FLIP_TARGET_RELATIVE
#undef DRM_MODE_PICTURE_ASPECT_16_9
#undef DRM_MODE_PICTURE_ASPECT_256_135
#undef DRM_MODE_PICTURE_ASPECT_4_3
#undef DRM_MODE_PICTURE_ASPECT_64_27
#undef DRM_MODE_PICTURE_ASPECT_NONE
#undef DRM_MODE_PRESENT_BOTTOM_FIELD
#undef DRM_MODE_PRESENT_TOP_FIELD
#undef DRM_MODE_PROP_ATOMIC
#undef DRM_MODE_PROP_BITMASK
#undef DRM_MODE_PROP_BLOB
#undef DRM_MODE_PROP_ENUM
#undef DRM_MODE_PROP_EXTENDED_TYPE
#undef DRM_MODE_PROP_IMMUTABLE
#undef DRM_MODE_PROP_LEGACY_TYPE
#undef DRM_MODE_PROP_OBJECT
#undef DRM_MODE_PROP_PENDING
#undef DRM_MODE_PROP_RANGE
#undef DRM_MODE_PROP_SIGNED_RANGE
#undef DRM_MODE_REFLECT_MASK
#undef DRM_MODE_REFLECT_X
#undef DRM_MODE_REFLECT_Y
#undef DRM_MODE_ROTATE_0
#undef DRM_MODE_ROTATE_180
#undef DRM_MODE_ROTATE_270
#undef DRM_MODE_ROTATE_90
#undef DRM_MODE_ROTATE_MASK
#undef DRM_MODE_SCALE_ASPECT
#undef DRM_MODE_SCALE_CENTER
#undef DRM_MODE_SCALE_FULLSCREEN
#undef DRM_MODE_SCALE_NONE
#undef DRM_MODE_TYPE_ALL
#undef DRM_MODE_TYPE_BUILTIN
#undef DRM_MODE_TYPE_CLOCK_C
#undef DRM_MODE_TYPE_CRTC_C
#undef DRM_MODE_TYPE_DEFAULT
#undef DRM_MODE_TYPE_DRIVER
#undef DRM_MODE_TYPE_PREFERRED
#undef DRM_MODE_TYPE_USERDEF
#undef DRM_NAME
#undef DRM_NODE_CONTROL
#undef DRM_NODE_MAX
#undef DRM_NODE_PRIMARY
#undef DRM_NODE_RENDER
#undef DRM_NOUVEAU_CHANNEL_ALLOC
#undef DRM_NOUVEAU_CHANNEL_FREE
#undef DRM_NOUVEAU_GEM_CPU_FINI
#undef DRM_NOUVEAU_GEM_CPU_PREP
#undef DRM_NOUVEAU_GEM_INFO
#undef DRM_NOUVEAU_GEM_NEW
#undef DRM_NOUVEAU_GEM_PUSHBUF
#undef DRM_NOUVEAU_GETPARAM
#undef DRM_NOUVEAU_GPUOBJ_FREE
#undef DRM_NOUVEAU_GROBJ_ALLOC
#undef DRM_NOUVEAU_NOTIFIEROBJ_ALLOC
#undef DRM_NOUVEAU_NVIF
#undef DRM_NOUVEAU_SETPARAM
#undef DRM_NOUVEAU_SVM_BIND
#undef DRM_NOUVEAU_SVM_INIT
#undef DRM_PLANE_TYPE_CURSOR
#undef DRM_PLANE_TYPE_OVERLAY
#undef DRM_PLANE_TYPE_PRIMARY
#undef DRM_PLATFORM_DEVICE_NAME_LEN
#undef DRM_PRIMARY_MINOR_NAME
#undef DRM_PRIME_CAP_EXPORT
#undef DRM_PRIME_CAP_IMPORT
#undef DRM_PROC_NAME
#undef DRM_PROP_NAME_LEN
#undef DRM_QXL_ALLOC
#undef DRM_QXL_ALLOC_SURF
#undef DRM_QXL_CLIENTCAP
#undef DRM_QXL_EXECBUFFER
#undef DRM_QXL_GETPARAM
#undef DRM_QXL_MAP
#undef DRM_QXL_UPDATE_AREA
#undef DRM_R128_BLIT
#undef DRM_R128_CCE_IDLE
#undef DRM_R128_CCE_RESET
#undef DRM_R128_CCE_START
#undef DRM_R128_CCE_STOP
#undef DRM_R128_CLEAR
#undef DRM_R128_CLEAR2
#undef DRM_R128_DEPTH
#undef DRM_R128_FLIP
#undef DRM_R128_FULLSCREEN
#undef DRM_R128_GETPARAM
#undef DRM_R128_INDICES
#undef DRM_R128_INDIRECT
#undef DRM_R128_INIT
#undef DRM_R128_RESET
#undef DRM_R128_STIPPLE
#undef DRM_R128_SWAP
#undef DRM_R128_VERTEX
#undef DRM_RADEON_ALLOC
#undef DRM_RADEON_CLEAR
#undef DRM_RADEON_CMDBUF
#undef DRM_RADEON_CP_IDLE
#undef DRM_RADEON_CP_INIT
#undef DRM_RADEON_CP_RESET
#undef DRM_RADEON_CP_RESUME
#undef DRM_RADEON_CP_START
#undef DRM_RADEON_CP_STOP
#undef DRM_RADEON_CS
#undef DRM_RADEON_FLIP
#undef DRM_RADEON_FREE
#undef DRM_RADEON_FULLSCREEN
#undef DRM_RADEON_GEM_BUSY
#undef DRM_RADEON_GEM_CREATE
#undef DRM_RADEON_GEM_GET_TILING
#undef DRM_RADEON_GEM_INFO
#undef DRM_RADEON_GEM_MMAP
#undef DRM_RADEON_GEM_OP
#undef DRM_RADEON_GEM_PREAD
#undef DRM_RADEON_GEM_PWRITE
#undef DRM_RADEON_GEM_SET_DOMAIN
#undef DRM_RADEON_GEM_SET_TILING
#undef DRM_RADEON_GEM_USERPTR
#undef DRM_RADEON_GEM_VA
#undef DRM_RADEON_GEM_WAIT_IDLE
#undef DRM_RADEON_GETPARAM
#undef DRM_RADEON_INDICES
#undef DRM_RADEON_INDIRECT
#undef DRM_RADEON_INFO
#undef DRM_RADEON_INIT_HEAP
#undef DRM_RADEON_IRQ_EMIT
#undef DRM_RADEON_IRQ_WAIT
#undef DRM_RADEON_RESET
#undef DRM_RADEON_SETPARAM
#undef DRM_RADEON_STIPPLE
#undef DRM_RADEON_SURF_ALLOC
#undef DRM_RADEON_SURF_FREE
#undef DRM_RADEON_SWAP
#undef DRM_RADEON_TEXTURE
#undef DRM_RADEON_VBLANK_CRTC1
#undef DRM_RADEON_VBLANK_CRTC2
#undef DRM_RADEON_VERTEX
#undef DRM_RADEON_VERTEX2
#undef DRM_RAM_PERCENT
#undef DRM_RDWR
#undef DRM_RENDER_DEV_NAME
#undef DRM_RENDER_MINOR_NAME
#undef DRM_SAVAGE_BCI_CMDBUF
#undef DRM_SAVAGE_BCI_EVENT_EMIT
#undef DRM_SAVAGE_BCI_EVENT_WAIT
#undef DRM_SAVAGE_BCI_INIT
#undef DRM_SIS_AGP_ALLOC
#undef DRM_SIS_AGP_FREE
#undef DRM_SIS_AGP_INIT
#undef DRM_SIS_FB_ALLOC
#undef DRM_SIS_FB_FREE
#undef DRM_SIS_FB_INIT
#undef DRM_SYNCOBJ_CREATE_SIGNALED
#undef DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_IMPORT_SYNC_FILE
#undef DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_TIMELINE
#undef DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_EXPORT_SYNC_FILE
#undef DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_TIMELINE
#undef DRM_SYNCOBJ_QUERY_FLAGS_LAST_SUBMITTED
#undef DRM_SYNCOBJ_WAIT_FLAGS_WAIT_ALL
#undef DRM_SYNCOBJ_WAIT_FLAGS_WAIT_AVAILABLE
#undef DRM_SYNCOBJ_WAIT_FLAGS_WAIT_DEADLINE
#undef DRM_SYNCOBJ_WAIT_FLAGS_WAIT_FOR_SUBMIT
#undef DRM_TEGRA_CHANNEL_CAP_CACHE_COHERENT
#undef DRM_TEGRA_CHANNEL_MAP_READ
#undef DRM_TEGRA_CHANNEL_MAP_READ_WRITE
#undef DRM_TEGRA_CHANNEL_MAP_WRITE
#undef DRM_TEGRA_CLOSE_CHANNEL
#undef DRM_TEGRA_GEM_BOTTOM_UP
#undef DRM_TEGRA_GEM_CREATE
#undef DRM_TEGRA_GEM_CREATE_BOTTOM_UP
#undef DRM_TEGRA_GEM_CREATE_TILED
#undef DRM_TEGRA_GEM_FLAGS
#undef DRM_TEGRA_GEM_GET_FLAGS
#undef DRM_TEGRA_GEM_GET_TILING
#undef DRM_TEGRA_GEM_MMAP
#undef DRM_TEGRA_GEM_SET_FLAGS
#undef DRM_TEGRA_GEM_SET_TILING
#undef DRM_TEGRA_GEM_TILING_MODE_BLOCK
#undef DRM_TEGRA_GEM_TILING_MODE_PITCH
#undef DRM_TEGRA_GEM_TILING_MODE_TILED
#undef DRM_TEGRA_GET_SYNCPT
#undef DRM_TEGRA_GET_SYNCPT_BASE
#undef DRM_TEGRA_NO_TIMEOUT
#undef DRM_TEGRA_OPEN_CHANNEL
#undef DRM_TEGRA_SUBMIT
#undef DRM_TEGRA_SUBMIT_CMD_GATHER_UPTR
#undef DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT
#undef DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT_RELATIVE
#undef DRM_TEGRA_SUBMIT_RELOC_SECTOR_LAYOUT
#undef DRM_TEGRA_SYNCPT_INCR
#undef DRM_TEGRA_SYNCPT_READ
#undef DRM_TEGRA_SYNCPT_WAIT
#undef DRM_VBLANK_HIGH_CRTC_SHIFT
#undef DRM_VC4_CREATE_BO
#undef DRM_VC4_CREATE_SHADER_BO
#undef DRM_VC4_GEM_MADVISE
#undef DRM_VC4_GET_HANG_STATE
#undef DRM_VC4_GET_PARAM
#undef DRM_VC4_GET_TILING
#undef DRM_VC4_LABEL_BO
#undef DRM_VC4_MAX_PERF_COUNTERS
#undef DRM_VC4_MMAP_BO
#undef DRM_VC4_PARAM_SUPPORTS_BRANCHES
#undef DRM_VC4_PARAM_SUPPORTS_ETC1
#undef DRM_VC4_PARAM_SUPPORTS_FIXED_RCL_ORDER
#undef DRM_VC4_PARAM_SUPPORTS_MADVISE
#undef DRM_VC4_PARAM_SUPPORTS_PERFMON
#undef DRM_VC4_PARAM_SUPPORTS_THREADED_FS
#undef DRM_VC4_PARAM_V3D_IDENT0
#undef DRM_VC4_PARAM_V3D_IDENT1
#undef DRM_VC4_PARAM_V3D_IDENT2
#undef DRM_VC4_PERFMON_CREATE
#undef DRM_VC4_PERFMON_DESTROY
#undef DRM_VC4_PERFMON_GET_VALUES
#undef DRM_VC4_SET_TILING
#undef DRM_VC4_SUBMIT_CL
#undef DRM_VC4_WAIT_BO
#undef DRM_VC4_WAIT_SEQNO
#undef DRM_VIRTGPU_CONTEXT_INIT
#undef DRM_VIRTGPU_EXECBUFFER
#undef DRM_VIRTGPU_GETPARAM
#undef DRM_VIRTGPU_GET_CAPS
#undef DRM_VIRTGPU_MAP
#undef DRM_VIRTGPU_RESOURCE_CREATE
#undef DRM_VIRTGPU_RESOURCE_CREATE_BLOB
#undef DRM_VIRTGPU_RESOURCE_INFO
#undef DRM_VIRTGPU_TRANSFER_FROM_HOST
#undef DRM_VIRTGPU_TRANSFER_TO_HOST
#undef DRM_VIRTGPU_WAIT
#undef DRM_VMW_ALLOC_DMABUF
#undef DRM_VMW_CLAIM_STREAM
#undef DRM_VMW_CONTROL_STREAM
#undef DRM_VMW_CREATE_CONTEXT
#undef DRM_VMW_CREATE_EXTENDED_CONTEXT
#undef DRM_VMW_CREATE_SHADER
#undef DRM_VMW_CREATE_SURFACE
#undef DRM_VMW_CURSOR_BYPASS
#undef DRM_VMW_CURSOR_BYPASS_ALL
#undef DRM_VMW_CURSOR_BYPASS_FLAGS
#undef DRM_VMW_EVENT_FENCE_SIGNALED
#undef DRM_VMW_EXECBUF
#undef DRM_VMW_EXECBUF_FLAG_EXPORT_FENCE_FD
#undef DRM_VMW_EXECBUF_FLAG_IMPORT_FENCE_FD
#undef DRM_VMW_EXECBUF_VERSION
#undef DRM_VMW_FENCE_EVENT
#undef DRM_VMW_FENCE_FLAG_EXEC
#undef DRM_VMW_FENCE_FLAG_QUERY
#undef DRM_VMW_FENCE_SIGNALED
#undef DRM_VMW_FENCE_UNREF
#undef DRM_VMW_FENCE_WAIT
#undef DRM_VMW_FE_FLAG_REQ_TIME
#undef DRM_VMW_GB_SURFACE_CREATE
#undef DRM_VMW_GB_SURFACE_REF
#undef DRM_VMW_GET_3D_CAP
#undef DRM_VMW_GET_PARAM
#undef DRM_VMW_HANDLE_CLOSE
#undef DRM_VMW_MAX_MIP_LEVELS
#undef DRM_VMW_MAX_SURFACE_FACES
#undef DRM_VMW_PARAM_3D
#undef DRM_VMW_PARAM_3D_CAPS_SIZE
#undef DRM_VMW_PARAM_DX
#undef DRM_VMW_PARAM_FIFO_CAPS
#undef DRM_VMW_PARAM_FIFO_HW_VERSION
#undef DRM_VMW_PARAM_HW_CAPS
#undef DRM_VMW_PARAM_MAX_FB_SIZE
#undef DRM_VMW_PARAM_MAX_MOB_MEMORY
#undef DRM_VMW_PARAM_MAX_MOB_SIZE
#undef DRM_VMW_PARAM_MAX_SURF_MEMORY
#undef DRM_VMW_PARAM_NUM_FREE_STREAMS
#undef DRM_VMW_PARAM_NUM_STREAMS
#undef DRM_VMW_PARAM_SCREEN_TARGET
#undef DRM_VMW_PRESENT
#undef DRM_VMW_PRESENT_READBACK
#undef DRM_VMW_REF_SURFACE
#undef DRM_VMW_SYNCCPU
#undef DRM_VMW_UNREF_CONTEXT
#undef DRM_VMW_UNREF_DMABUF
#undef DRM_VMW_UNREF_SHADER
#undef DRM_VMW_UNREF_STREAM
#undef DRM_VMW_UNREF_SURFACE
#undef DRM_VMW_UPDATE_LAYOUT
#undef DRM_VMW_WAIT_OPTION_UNREF
#undef EXEC_OBJECT_ASYNC
#undef EXEC_OBJECT_CAPTURE
#undef EXEC_OBJECT_NEEDS_FENCE
#undef EXEC_OBJECT_NEEDS_GTT
#undef EXEC_OBJECT_PAD_TO_SIZE
#undef EXEC_OBJECT_PINNED
#undef EXEC_OBJECT_SUPPORTS_48B_ADDRESS
#undef EXEC_OBJECT_WRITE
#undef FORMAT_BLOB_CURRENT
#undef I915_BIT_6_SWIZZLE_9
#undef I915_BIT_6_SWIZZLE_9_10
#undef I915_BIT_6_SWIZZLE_9_10_11
#undef I915_BIT_6_SWIZZLE_9_10_17
#undef I915_BIT_6_SWIZZLE_9_11
#undef I915_BIT_6_SWIZZLE_9_17
#undef I915_BIT_6_SWIZZLE_NONE
#undef I915_BIT_6_SWIZZLE_UNKNOWN
#undef I915_BOX_FLIP
#undef I915_BOX_LOST_CONTEXT
#undef I915_BOX_RING_EMPTY
#undef I915_BOX_TEXTURE_LOAD
#undef I915_BOX_WAIT
#undef I915_CACHING_CACHED
#undef I915_CACHING_DISPLAY
#undef I915_CACHING_NONE
#undef I915_CONTEXT_CREATE_EXT_CLONE
#undef I915_CONTEXT_CREATE_EXT_SETPARAM
#undef I915_CONTEXT_CREATE_FLAGS_SINGLE_TIMELINE
#undef I915_CONTEXT_CREATE_FLAGS_UNKNOWN
#undef I915_CONTEXT_CREATE_FLAGS_USE_EXTENSIONS
#undef I915_CONTEXT_DEFAULT_PRIORITY
#undef I915_CONTEXT_ENGINES_EXT_BOND
#undef I915_CONTEXT_ENGINES_EXT_LOAD_BALANCE
#undef I915_CONTEXT_ENGINES_EXT_PARALLEL_SUBMIT
#undef I915_CONTEXT_MAX_USER_PRIORITY
#undef I915_CONTEXT_MIN_USER_PRIORITY
#undef I915_CONTEXT_PARAM_BANNABLE
#undef I915_CONTEXT_PARAM_BAN_PERIOD
#undef I915_CONTEXT_PARAM_ENGINES
#undef I915_CONTEXT_PARAM_GTT_SIZE
#undef I915_CONTEXT_PARAM_NO_ERROR_CAPTURE
#undef I915_CONTEXT_PARAM_NO_ZEROMAP
#undef I915_CONTEXT_PARAM_PERSISTENCE
#undef I915_CONTEXT_PARAM_PRIORITY
#undef I915_CONTEXT_PARAM_PROTECTED_CONTENT
#undef I915_CONTEXT_PARAM_RECOVERABLE
#undef I915_CONTEXT_PARAM_RINGSIZE
#undef I915_CONTEXT_PARAM_SSEU
#undef I915_CONTEXT_PARAM_VM
#undef I915_CONTEXT_SSEU_FLAG_ENGINE_INDEX
#undef I915_ENGINE_CLASS_INVALID_NONE
#undef I915_ENGINE_CLASS_INVALID_VIRTUAL
#undef I915_ENGINE_INFO_HAS_LOGICAL_INSTANCE
#undef I915_ERROR_UEVENT
#undef I915_EXEC_BATCH_FIRST
#undef I915_EXEC_BLT
#undef I915_EXEC_BSD
#undef I915_EXEC_BSD_DEFAULT
#undef I915_EXEC_BSD_MASK
#undef I915_EXEC_BSD_RING1
#undef I915_EXEC_BSD_RING2
#undef I915_EXEC_BSD_SHIFT
#undef I915_EXEC_CONSTANTS_ABSOLUTE
#undef I915_EXEC_CONSTANTS_MASK
#undef I915_EXEC_CONSTANTS_REL_GENERAL
#undef I915_EXEC_CONSTANTS_REL_SURFACE
#undef I915_EXEC_CONTEXT_ID_MASK
#undef I915_EXEC_DEFAULT
#undef I915_EXEC_FENCE_ARRAY
#undef I915_EXEC_FENCE_IN
#undef I915_EXEC_FENCE_OUT
#undef I915_EXEC_FENCE_SIGNAL
#undef I915_EXEC_FENCE_SUBMIT
#undef I915_EXEC_FENCE_WAIT
#undef I915_EXEC_GEN7_SOL_RESET
#undef I915_EXEC_HANDLE_LUT
#undef I915_EXEC_IS_PINNED
#undef I915_EXEC_NO_RELOC
#undef I915_EXEC_RENDER
#undef I915_EXEC_RESOURCE_STREAMER
#undef I915_EXEC_RING_MASK
#undef I915_EXEC_SECURE
#undef I915_EXEC_USE_EXTENSIONS
#undef I915_EXEC_VEBOX
#undef I915_FORMAT_MOD_4_TILED
#undef I915_FORMAT_MOD_4_TILED_BMG_CCS
#undef I915_FORMAT_MOD_4_TILED_DG2_MC_CCS
#undef I915_FORMAT_MOD_4_TILED_DG2_RC_CCS
#undef I915_FORMAT_MOD_4_TILED_DG2_RC_CCS_CC
#undef I915_FORMAT_MOD_4_TILED_LNL_CCS
#undef I915_FORMAT_MOD_4_TILED_MTL_MC_CCS
#undef I915_FORMAT_MOD_4_TILED_MTL_RC_CCS
#undef I915_FORMAT_MOD_4_TILED_MTL_RC_CCS_CC
#undef I915_FORMAT_MOD_X_TILED
#undef I915_FORMAT_MOD_Y_TILED
#undef I915_FORMAT_MOD_Y_TILED_CCS
#undef I915_FORMAT_MOD_Y_TILED_GEN12_MC_CCS
#undef I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS
#undef I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS_CC
#undef I915_FORMAT_MOD_Yf_TILED
#undef I915_FORMAT_MOD_Yf_TILED_CCS
#undef I915_GEM_CREATE_EXT_FLAG_NEEDS_CPU_ACCESS
#undef I915_GEM_CREATE_EXT_MEMORY_REGIONS
#undef I915_GEM_CREATE_EXT_PROTECTED_CONTENT
#undef I915_GEM_DOMAIN_COMMAND
#undef I915_GEM_DOMAIN_CPU
#undef I915_GEM_DOMAIN_GTT
#undef I915_GEM_DOMAIN_INSTRUCTION
#undef I915_GEM_DOMAIN_RENDER
#undef I915_GEM_DOMAIN_SAMPLER
#undef I915_GEM_DOMAIN_VERTEX
#undef I915_GEM_DOMAIN_WC
#undef I915_GEM_PPGTT_ALIASING
#undef I915_GEM_PPGTT_FULL
#undef I915_GEM_PPGTT_NONE
#undef I915_L3_PARITY_UEVENT
#undef I915_LOG_MIN_TEX_REGION_SIZE
#undef I915_MADV_DONTNEED
#undef I915_MADV_WILLNEED
#undef I915_MEM_REGION_AGP
#undef I915_MMAP_OFFSET_FIXED
#undef I915_MMAP_OFFSET_GTT
#undef I915_MMAP_OFFSET_UC
#undef I915_MMAP_OFFSET_WB
#undef I915_MMAP_OFFSET_WC
#undef I915_MMAP_WC
#undef I915_NR_TEX_REGIONS
#undef I915_OVERLAY_DEPTH_MASK
#undef I915_OVERLAY_DISABLE_DEST_COLORKEY
#undef I915_OVERLAY_ENABLE
#undef I915_OVERLAY_FLAGS_MASK
#undef I915_OVERLAY_NO_SWAP
#undef I915_OVERLAY_RGB
#undef I915_OVERLAY_RGB15
#undef I915_OVERLAY_RGB16
#undef I915_OVERLAY_RGB24
#undef I915_OVERLAY_SWAP_MASK
#undef I915_OVERLAY_TYPE_MASK
#undef I915_OVERLAY_UPDATE_ATTRS
#undef I915_OVERLAY_UPDATE_GAMMA
#undef I915_OVERLAY_UV_SWAP
#undef I915_OVERLAY_YUV410
#undef I915_OVERLAY_YUV411
#undef I915_OVERLAY_YUV420
#undef I915_OVERLAY_YUV422
#undef I915_OVERLAY_YUV_PACKED
#undef I915_OVERLAY_YUV_PLANAR
#undef I915_OVERLAY_Y_AND_UV_SWAP
#undef I915_OVERLAY_Y_SWAP
#undef I915_PARAM_ALLOW_BATCHBUFFER
#undef I915_PARAM_CHIPSET_ID
#undef I915_PARAM_CMD_PARSER_VERSION
#undef I915_PARAM_CS_TIMESTAMP_FREQUENCY
#undef I915_PARAM_EU_TOTAL
#undef I915_PARAM_HAS_ALIASING_PPGTT
#undef I915_PARAM_HAS_BLT
#undef I915_PARAM_HAS_BSD
#undef I915_PARAM_HAS_BSD2
#undef I915_PARAM_HAS_COHERENT_PHYS_GTT
#undef I915_PARAM_HAS_COHERENT_RINGS
#undef I915_PARAM_HAS_CONTEXT_ISOLATION
#undef I915_PARAM_HAS_EXECBUF2
#undef I915_PARAM_HAS_EXEC_ASYNC
#undef I915_PARAM_HAS_EXEC_BATCH_FIRST
#undef I915_PARAM_HAS_EXEC_CAPTURE
#undef I915_PARAM_HAS_EXEC_CONSTANTS
#undef I915_PARAM_HAS_EXEC_FENCE
#undef I915_PARAM_HAS_EXEC_FENCE_ARRAY
#undef I915_PARAM_HAS_EXEC_HANDLE_LUT
#undef I915_PARAM_HAS_EXEC_NO_RELOC
#undef I915_PARAM_HAS_EXEC_SOFTPIN
#undef I915_PARAM_HAS_EXEC_SUBMIT_FENCE
#undef I915_PARAM_HAS_EXEC_TIMELINE_FENCES
#undef I915_PARAM_HAS_GEM
#undef I915_PARAM_HAS_GEN7_SOL_RESET
#undef I915_PARAM_HAS_GPU_RESET
#undef I915_PARAM_HAS_LLC
#undef I915_PARAM_HAS_OVERLAY
#undef I915_PARAM_HAS_PAGEFLIPPING
#undef I915_PARAM_HAS_PINNED_BATCHES
#undef I915_PARAM_HAS_POOLED_EU
#undef I915_PARAM_HAS_PRIME_VMAP_FLUSH
#undef I915_PARAM_HAS_RELAXED_DELTA
#undef I915_PARAM_HAS_RELAXED_FENCING
#undef I915_PARAM_HAS_RESOURCE_STREAMER
#undef I915_PARAM_HAS_SCHEDULER
#undef I915_PARAM_HAS_SECURE_BATCHES
#undef I915_PARAM_HAS_SEMAPHORES
#undef I915_PARAM_HAS_USERPTR_PROBE
#undef I915_PARAM_HAS_VEBOX
#undef I915_PARAM_HAS_WAIT_TIMEOUT
#undef I915_PARAM_HAS_WT
#undef I915_PARAM_HUC_STATUS
#undef I915_PARAM_IRQ_ACTIVE
#undef I915_PARAM_LAST_DISPATCH
#undef I915_PARAM_MIN_EU_IN_POOL
#undef I915_PARAM_MMAP_GTT_COHERENT
#undef I915_PARAM_MMAP_GTT_VERSION
#undef I915_PARAM_MMAP_VERSION
#undef I915_PARAM_NUM_FENCES_AVAIL
#undef I915_PARAM_PERF_REVISION
#undef I915_PARAM_REVISION
#undef I915_PARAM_SLICE_MASK
#undef I915_PARAM_SUBSLICE_MASK
#undef I915_PARAM_SUBSLICE_TOTAL
#undef I915_PERF_FLAG_DISABLED
#undef I915_PERF_FLAG_FD_CLOEXEC
#undef I915_PERF_FLAG_FD_NONBLOCK
#undef I915_PERF_IOCTL_CONFIG
#undef I915_PERF_IOCTL_DISABLE
#undef I915_PERF_IOCTL_ENABLE
#undef I915_PMU_ACTUAL_FREQUENCY
#undef I915_PMU_CLASS_SHIFT
#undef I915_PMU_INTERRUPTS
#undef I915_PMU_LAST
#undef I915_PMU_RC6_RESIDENCY
#undef I915_PMU_REQUESTED_FREQUENCY
#undef I915_PMU_SAMPLE_BITS
#undef I915_PMU_SAMPLE_INSTANCE_BITS
#undef I915_PMU_SAMPLE_MASK
#undef I915_PMU_SOFTWARE_GT_AWAKE_TIME
#undef I915_PROTECTED_CONTENT_DEFAULT_SESSION
#undef I915_REG_READ_8B_WA
#undef I915_RESET_UEVENT
#undef I915_SCHEDULER_CAP_ENABLED
#undef I915_SCHEDULER_CAP_ENGINE_BUSY_STATS
#undef I915_SCHEDULER_CAP_PREEMPTION
#undef I915_SCHEDULER_CAP_PRIORITY
#undef I915_SCHEDULER_CAP_SEMAPHORES
#undef I915_SCHEDULER_CAP_STATIC_PRIORITY_MAP
#undef I915_SETPARAM_ALLOW_BATCHBUFFER
#undef I915_SETPARAM_NUM_USED_FENCES
#undef I915_SETPARAM_TEX_LRU_LOG_GRANULARITY
#undef I915_SETPARAM_USE_MI_BATCHBUFFER_START
#undef I915_SET_COLORKEY_DESTINATION
#undef I915_SET_COLORKEY_NONE
#undef I915_SET_COLORKEY_SOURCE
#undef I915_TILING_LAST
#undef I915_TILING_NONE
#undef I915_TILING_X
#undef I915_TILING_Y
#undef I915_USERPTR_PROBE
#undef I915_USERPTR_READ_ONLY
#undef I915_USERPTR_UNSYNCHRONIZED
#undef I915_VIDEO_AND_ENHANCE_CLASS_CAPABILITY_SFC
#undef I915_VIDEO_CLASS_CAPABILITY_HEVC
#undef MACH64_AGP_HEAP
#undef MACH64_BACK
#undef MACH64_BUFFER_SIZE
#undef MACH64_CARD_HEAP
#undef MACH64_DEPTH
#undef MACH64_FRONT
#undef MACH64_HOSTDATA_BLIT_OFFSET
#undef MACH64_LOG_TEX_GRANULARITY
#undef MACH64_MAX_QUEUED_FRAMES
#undef MACH64_NR_CONTEXT_REGS
#undef MACH64_NR_SAREA_CLIPRECTS
#undef MACH64_NR_TEXTURE_REGS
#undef MACH64_NR_TEX_HEAPS
#undef MACH64_NR_TEX_REGIONS
#undef MACH64_PRIM_LINES
#undef MACH64_PRIM_LINE_LOOP
#undef MACH64_PRIM_LINE_STRIP
#undef MACH64_PRIM_POINTS
#undef MACH64_PRIM_POLYGON
#undef MACH64_PRIM_QUADS
#undef MACH64_PRIM_QUAD_STRIP
#undef MACH64_PRIM_TRIANGLES
#undef MACH64_PRIM_TRIANGLE_FAN
#undef MACH64_PRIM_TRIANGLE_STRIP
#undef MACH64_TEX_MAXLEVELS
#undef MACH64_UPLOAD_ALL
#undef MACH64_UPLOAD_CLIPRECTS
#undef MACH64_UPLOAD_CONTEXT
#undef MACH64_UPLOAD_DP_FOG_CLR
#undef MACH64_UPLOAD_DP_PIX_WIDTH
#undef MACH64_UPLOAD_DP_WRITE_MASK
#undef MACH64_UPLOAD_DST_OFF_PITCH
#undef MACH64_UPLOAD_MISC
#undef MACH64_UPLOAD_SCALE_3D_CNTL
#undef MACH64_UPLOAD_SETUP_CNTL
#undef MACH64_UPLOAD_TEX0IMAGE
#undef MACH64_UPLOAD_TEX1IMAGE
#undef MACH64_UPLOAD_TEXTURE
#undef MACH64_UPLOAD_Z_ALPHA_CNTL
#undef MACH64_UPLOAD_Z_OFF_PITCH
#undef MGA_A
#undef MGA_AGP_HEAP
#undef MGA_BACK
#undef MGA_BUFFER_SIZE
#undef MGA_CARD_HEAP
#undef MGA_CARD_TYPE_G200
#undef MGA_CARD_TYPE_G400
#undef MGA_CARD_TYPE_G450
#undef MGA_CARD_TYPE_G550
#undef MGA_DEPTH
#undef MGA_F
#undef MGA_FRONT
#undef MGA_LOG_MIN_TEX_REGION_SIZE
#undef MGA_MAX_G200_PIPES
#undef MGA_MAX_G400_PIPES
#undef MGA_MAX_WARP_PIPES
#undef MGA_NR_SAREA_CLIPRECTS
#undef MGA_NR_TEX_HEAPS
#undef MGA_NR_TEX_REGIONS
#undef MGA_NUM_BUFFERS
#undef MGA_PARAM_CARD_TYPE
#undef MGA_PARAM_IRQ_NR
#undef MGA_S
#undef MGA_T2
#undef MGA_UPLOAD_2D
#undef MGA_UPLOAD_CLIPRECTS
#undef MGA_UPLOAD_CONTEXT
#undef MGA_UPLOAD_PIPE
#undef MGA_UPLOAD_TEX0
#undef MGA_UPLOAD_TEX0IMAGE
#undef MGA_UPLOAD_TEX1
#undef MGA_UPLOAD_TEX1IMAGE
#undef MGA_WAIT_AGE
#undef MGA_WARP_T2GZ
#undef MGA_WARP_T2GZA
#undef MGA_WARP_T2GZAF
#undef MGA_WARP_T2GZF
#undef MGA_WARP_T2GZS
#undef MGA_WARP_T2GZSA
#undef MGA_WARP_T2GZSAF
#undef MGA_WARP_T2GZSF
#undef MGA_WARP_TGZ
#undef MGA_WARP_TGZA
#undef MGA_WARP_TGZAF
#undef MGA_WARP_TGZF
#undef MGA_WARP_TGZS
#undef MGA_WARP_TGZSA
#undef MGA_WARP_TGZSAF
#undef MGA_WARP_TGZSF
#undef MGA_WARP_UCODE_SIZE
#undef MTK_FMT_MOD_10BIT_LAYOUT_LSBRASTER
#undef MTK_FMT_MOD_10BIT_LAYOUT_LSBTILED
#undef MTK_FMT_MOD_10BIT_LAYOUT_MASK
#undef MTK_FMT_MOD_10BIT_LAYOUT_PACKED
#undef MTK_FMT_MOD_COMPRESS_MASK
#undef MTK_FMT_MOD_COMPRESS_NONE
#undef MTK_FMT_MOD_COMPRESS_V1
#undef MTK_FMT_MOD_TILE_16L32S
#undef MTK_FMT_MOD_TILE_MASK
#undef MTK_FMT_MOD_TILE_NONE
#undef NOUVEAU_DRM_HEADER_PATCHLEVEL
#undef NOUVEAU_GEM_CPU_PREP_NOWAIT
#undef NOUVEAU_GEM_CPU_PREP_WRITE
#undef NOUVEAU_GEM_DOMAIN_COHERENT
#undef NOUVEAU_GEM_DOMAIN_CPU
#undef NOUVEAU_GEM_DOMAIN_GART
#undef NOUVEAU_GEM_DOMAIN_MAPPABLE
#undef NOUVEAU_GEM_DOMAIN_VRAM
#undef NOUVEAU_GEM_MAX_BUFFERS
#undef NOUVEAU_GEM_MAX_PUSH
#undef NOUVEAU_GEM_MAX_RELOCS
#undef NOUVEAU_GEM_PUSHBUF_SYNC
#undef NOUVEAU_GEM_RELOC_HIGH
#undef NOUVEAU_GEM_RELOC_LOW
#undef NOUVEAU_GEM_RELOC_OR
#undef NOUVEAU_GEM_TILE_16BPP
#undef NOUVEAU_GEM_TILE_32BPP
#undef NOUVEAU_GEM_TILE_COMP
#undef NOUVEAU_GEM_TILE_LAYOUT_MASK
#undef NOUVEAU_GEM_TILE_NONCONTIG
#undef NOUVEAU_GEM_TILE_ZETA
#undef NOUVEAU_GETPARAM_AGP_SIZE
#undef NOUVEAU_GETPARAM_BUS_TYPE
#undef NOUVEAU_GETPARAM_CHIPSET_ID
#undef NOUVEAU_GETPARAM_FB_SIZE
#undef NOUVEAU_GETPARAM_GRAPH_UNITS
#undef NOUVEAU_GETPARAM_HAS_BO_USAGE
#undef NOUVEAU_GETPARAM_HAS_PAGEFLIP
#undef NOUVEAU_GETPARAM_PCI_DEVICE
#undef NOUVEAU_GETPARAM_PCI_VENDOR
#undef NOUVEAU_GETPARAM_PTIMER_TIME
#undef NOUVEAU_GETPARAM_VM_VRAM_BASE
#undef NOUVEAU_SVM_BIND_COMMAND_BITS
#undef NOUVEAU_SVM_BIND_COMMAND_MASK
#undef NOUVEAU_SVM_BIND_COMMAND_SHIFT
#undef NOUVEAU_SVM_BIND_COMMAND__MIGRATE
#undef NOUVEAU_SVM_BIND_PRIORITY_BITS
#undef NOUVEAU_SVM_BIND_PRIORITY_MASK
#undef NOUVEAU_SVM_BIND_PRIORITY_SHIFT
#undef NOUVEAU_SVM_BIND_TARGET_BITS
#undef NOUVEAU_SVM_BIND_TARGET_MASK
#undef NOUVEAU_SVM_BIND_TARGET_SHIFT
#undef NOUVEAU_SVM_BIND_TARGET__GPU_VRAM
#undef NOUVEAU_SVM_BIND_VALID_BITS
#undef NOUVEAU_SVM_BIND_VALID_MASK
#undef QXL_GEM_DOMAIN_CPU
#undef QXL_GEM_DOMAIN_SURFACE
#undef QXL_GEM_DOMAIN_VRAM
#undef QXL_PARAM_MAX_RELOCS
#undef QXL_PARAM_NUM_SURFACES
#undef QXL_RELOC_TYPE_BO
#undef QXL_RELOC_TYPE_SURF
#undef R128_AGP_TEX_HEAP
#undef R128_BACK
#undef R128_BUFFER_SIZE
#undef R128_DEPTH
#undef R128_FRONT
#undef R128_HOSTDATA_BLIT_OFFSET
#undef R128_INDEX_PRIM_OFFSET
#undef R128_LINES
#undef R128_LINE_STRIP
#undef R128_LOCAL_TEX_HEAP
#undef R128_LOG_TEX_GRANULARITY
#undef R128_MAX_TEXTURE_LEVELS
#undef R128_MAX_TEXTURE_UNITS
#undef R128_NR_CONTEXT_REGS
#undef R128_NR_SAREA_CLIPRECTS
#undef R128_NR_TEX_HEAPS
#undef R128_NR_TEX_REGIONS
#undef R128_PARAM_IRQ_NR
#undef R128_POINTS
#undef R128_REQUIRE_QUIESCENCE
#undef R128_TRIANGLES
#undef R128_TRIANGLE_FAN
#undef R128_TRIANGLE_STRIP
#undef R128_UPLOAD_ALL
#undef R128_UPLOAD_CLIPRECTS
#undef R128_UPLOAD_CONTEXT
#undef R128_UPLOAD_CORE
#undef R128_UPLOAD_MASKS
#undef R128_UPLOAD_SETUP
#undef R128_UPLOAD_TEX0
#undef R128_UPLOAD_TEX0IMAGES
#undef R128_UPLOAD_TEX1
#undef R128_UPLOAD_TEX1IMAGES
#undef R128_UPLOAD_WINDOW
#undef R200_EMIT_ATF_TFACTOR
#undef R200_EMIT_MATRIX_SELECT_0
#undef R200_EMIT_OUTPUT_VTX_COMP_SEL
#undef R200_EMIT_PP_AFS_0
#undef R200_EMIT_PP_AFS_1
#undef R200_EMIT_PP_CNTL_X
#undef R200_EMIT_PP_CUBIC_FACES_0
#undef R200_EMIT_PP_CUBIC_FACES_1
#undef R200_EMIT_PP_CUBIC_FACES_2
#undef R200_EMIT_PP_CUBIC_FACES_3
#undef R200_EMIT_PP_CUBIC_FACES_4
#undef R200_EMIT_PP_CUBIC_FACES_5
#undef R200_EMIT_PP_CUBIC_OFFSETS_0
#undef R200_EMIT_PP_CUBIC_OFFSETS_1
#undef R200_EMIT_PP_CUBIC_OFFSETS_2
#undef R200_EMIT_PP_CUBIC_OFFSETS_3
#undef R200_EMIT_PP_CUBIC_OFFSETS_4
#undef R200_EMIT_PP_CUBIC_OFFSETS_5
#undef R200_EMIT_PP_TAM_DEBUG3
#undef R200_EMIT_PP_TRI_PERF_CNTL
#undef R200_EMIT_PP_TXCBLEND_0
#undef R200_EMIT_PP_TXCBLEND_1
#undef R200_EMIT_PP_TXCBLEND_2
#undef R200_EMIT_PP_TXCBLEND_3
#undef R200_EMIT_PP_TXCBLEND_4
#undef R200_EMIT_PP_TXCBLEND_5
#undef R200_EMIT_PP_TXCBLEND_6
#undef R200_EMIT_PP_TXCBLEND_7
#undef R200_EMIT_PP_TXCTLALL_0
#undef R200_EMIT_PP_TXCTLALL_1
#undef R200_EMIT_PP_TXCTLALL_2
#undef R200_EMIT_PP_TXCTLALL_3
#undef R200_EMIT_PP_TXCTLALL_4
#undef R200_EMIT_PP_TXCTLALL_5
#undef R200_EMIT_PP_TXFILTER_0
#undef R200_EMIT_PP_TXFILTER_1
#undef R200_EMIT_PP_TXFILTER_2
#undef R200_EMIT_PP_TXFILTER_3
#undef R200_EMIT_PP_TXFILTER_4
#undef R200_EMIT_PP_TXFILTER_5
#undef R200_EMIT_PP_TXOFFSET_0
#undef R200_EMIT_PP_TXOFFSET_1
#undef R200_EMIT_PP_TXOFFSET_2
#undef R200_EMIT_PP_TXOFFSET_3
#undef R200_EMIT_PP_TXOFFSET_4
#undef R200_EMIT_PP_TXOFFSET_5
#undef R200_EMIT_RB3D_BLENDCOLOR
#undef R200_EMIT_RB3D_DEPTHXY_OFFSET
#undef R200_EMIT_RE_AUX_SCISSOR_CNTL
#undef R200_EMIT_RE_POINTSIZE
#undef R200_EMIT_RE_SCISSOR_TL_0
#undef R200_EMIT_RE_SCISSOR_TL_1
#undef R200_EMIT_RE_SCISSOR_TL_2
#undef R200_EMIT_SE_VAP_CNTL_STATUS
#undef R200_EMIT_SE_VTX_STATE_CNTL
#undef R200_EMIT_TCL_INPUT_VTX_VECTOR_ADDR_0
#undef R200_EMIT_TCL_LIGHT_MODEL_CTL_0
#undef R200_EMIT_TCL_POINT_SPRITE_CNTL
#undef R200_EMIT_TCL_UCP_VERT_BLEND_CTL
#undef R200_EMIT_TEX_PROC_CTL_2
#undef R200_EMIT_TFACTOR_0
#undef R200_EMIT_VAP_CTL
#undef R200_EMIT_VAP_PVS_CNTL
#undef R200_EMIT_VTE_CNTL
#undef R200_EMIT_VTX_FMT_0
#undef R300_CMD_CP_DELAY
#undef R300_CMD_DMA_DISCARD
#undef R300_CMD_END3D
#undef R300_CMD_PACKET0
#undef R300_CMD_PACKET3
#undef R300_CMD_PACKET3_CLEAR
#undef R300_CMD_PACKET3_RAW
#undef R300_CMD_R500FP
#undef R300_CMD_SCRATCH
#undef R300_CMD_VPU
#undef R300_CMD_WAIT
#undef R300_NEW_WAIT_2D_2D_CLEAN
#undef R300_NEW_WAIT_2D_2D_CLEAN_3D_3D_CLEAN
#undef R300_NEW_WAIT_2D_3D
#undef R300_NEW_WAIT_3D_3D_CLEAN
#undef R300_WAIT_2D
#undef R300_WAIT_2D_CLEAN
#undef R300_WAIT_3D
#undef R300_WAIT_3D_CLEAN
#undef R500FP_CONSTANT_CLAMP
#undef R500FP_CONSTANT_TYPE
#undef R600_SCRATCH_REG_OFFSET
#undef RADEON_BACK
#undef RADEON_BUFFER_SIZE
#undef RADEON_CARD_AGP
#undef RADEON_CARD_PCI
#undef RADEON_CARD_PCIE
#undef RADEON_CHUNK_ID_CONST_IB
#undef RADEON_CHUNK_ID_FLAGS
#undef RADEON_CHUNK_ID_IB
#undef RADEON_CHUNK_ID_RELOCS
#undef RADEON_CLEAR_FASTZ
#undef RADEON_CMD_DMA_DISCARD
#undef RADEON_CMD_PACKET
#undef RADEON_CMD_PACKET3
#undef RADEON_CMD_PACKET3_CLIP
#undef RADEON_CMD_SCALARS
#undef RADEON_CMD_SCALARS2
#undef RADEON_CMD_VECLINEAR
#undef RADEON_CMD_VECTORS
#undef RADEON_CMD_WAIT
#undef RADEON_CS_END_OF_FRAME
#undef RADEON_CS_KEEP_TILING_FLAGS
#undef RADEON_CS_RING_COMPUTE
#undef RADEON_CS_RING_DMA
#undef RADEON_CS_RING_GFX
#undef RADEON_CS_RING_UVD
#undef RADEON_CS_RING_VCE
#undef RADEON_CS_USE_VM
#undef RADEON_DEPTH
#undef RADEON_EMIT_PP_BORDER_COLOR_0
#undef RADEON_EMIT_PP_BORDER_COLOR_1
#undef RADEON_EMIT_PP_BORDER_COLOR_2
#undef RADEON_EMIT_PP_CNTL
#undef RADEON_EMIT_PP_CUBIC_FACES_0
#undef RADEON_EMIT_PP_CUBIC_FACES_1
#undef RADEON_EMIT_PP_CUBIC_FACES_2
#undef RADEON_EMIT_PP_CUBIC_OFFSETS_T0
#undef RADEON_EMIT_PP_CUBIC_OFFSETS_T1
#undef RADEON_EMIT_PP_CUBIC_OFFSETS_T2
#undef RADEON_EMIT_PP_LUM_MATRIX
#undef RADEON_EMIT_PP_MISC
#undef RADEON_EMIT_PP_ROT_MATRIX_0
#undef RADEON_EMIT_PP_TEX_SIZE_0
#undef RADEON_EMIT_PP_TEX_SIZE_1
#undef RADEON_EMIT_PP_TEX_SIZE_2
#undef RADEON_EMIT_PP_TXFILTER_0
#undef RADEON_EMIT_PP_TXFILTER_1
#undef RADEON_EMIT_PP_TXFILTER_2
#undef RADEON_EMIT_RB3D_COLORPITCH
#undef RADEON_EMIT_RB3D_STENCILREFMASK
#undef RADEON_EMIT_RE_LINE_PATTERN
#undef RADEON_EMIT_RE_MISC
#undef RADEON_EMIT_SE_CNTL
#undef RADEON_EMIT_SE_CNTL_STATUS
#undef RADEON_EMIT_SE_LINE_WIDTH
#undef RADEON_EMIT_SE_TCL_MATERIAL_EMMISSIVE_RED
#undef RADEON_EMIT_SE_TCL_OUTPUT_VTX_FMT
#undef RADEON_EMIT_SE_VPORT_XSCALE
#undef RADEON_EMIT_SE_ZBIAS_FACTOR
#undef RADEON_FRONT
#undef RADEON_GART_TEX_HEAP
#undef RADEON_GEM_CPU_ACCESS
#undef RADEON_GEM_DOMAIN_CPU
#undef RADEON_GEM_DOMAIN_GTT
#undef RADEON_GEM_DOMAIN_VRAM
#undef RADEON_GEM_GTT_UC
#undef RADEON_GEM_GTT_WC
#undef RADEON_GEM_NO_BACKING_STORE
#undef RADEON_GEM_NO_CPU_ACCESS
#undef RADEON_GEM_OP_GET_INITIAL_DOMAIN
#undef RADEON_GEM_OP_SET_INITIAL_DOMAIN
#undef RADEON_GEM_USERPTR_ANONONLY
#undef RADEON_GEM_USERPTR_READONLY
#undef RADEON_GEM_USERPTR_REGISTER
#undef RADEON_GEM_USERPTR_VALIDATE
#undef RADEON_INDEX_PRIM_OFFSET
#undef RADEON_INFO_ACCEL_WORKING
#undef RADEON_INFO_ACCEL_WORKING2
#undef RADEON_INFO_ACTIVE_CU_COUNT
#undef RADEON_INFO_BACKEND_MAP
#undef RADEON_INFO_CIK_MACROTILE_MODE_ARRAY
#undef RADEON_INFO_CLOCK_CRYSTAL_FREQ
#undef RADEON_INFO_CRTC_FROM_ID
#undef RADEON_INFO_CURRENT_GPU_MCLK
#undef RADEON_INFO_CURRENT_GPU_SCLK
#undef RADEON_INFO_CURRENT_GPU_TEMP
#undef RADEON_INFO_DEVICE_ID
#undef RADEON_INFO_FASTFB_WORKING
#undef RADEON_INFO_FUSION_GART_WORKING
#undef RADEON_INFO_GPU_RESET_COUNTER
#undef RADEON_INFO_GTT_USAGE
#undef RADEON_INFO_IB_VM_MAX_SIZE
#undef RADEON_INFO_MAX_PIPES
#undef RADEON_INFO_MAX_SCLK
#undef RADEON_INFO_MAX_SE
#undef RADEON_INFO_MAX_SH_PER_SE
#undef RADEON_INFO_NUM_BACKENDS
#undef RADEON_INFO_NUM_BYTES_MOVED
#undef RADEON_INFO_NUM_GB_PIPES
#undef RADEON_INFO_NUM_TILE_PIPES
#undef RADEON_INFO_NUM_Z_PIPES
#undef RADEON_INFO_READ_REG
#undef RADEON_INFO_RING_WORKING
#undef RADEON_INFO_SI_BACKEND_ENABLED_MASK
#undef RADEON_INFO_SI_CP_DMA_COMPUTE
#undef RADEON_INFO_SI_TILE_MODE_ARRAY
#undef RADEON_INFO_TILING_CONFIG
#undef RADEON_INFO_TIMESTAMP
#undef RADEON_INFO_VA_START
#undef RADEON_INFO_VA_UNMAP_WORKING
#undef RADEON_INFO_VCE_FB_VERSION
#undef RADEON_INFO_VCE_FW_VERSION
#undef RADEON_INFO_VRAM_USAGE
#undef RADEON_INFO_WANT_CMASK
#undef RADEON_INFO_WANT_HYPERZ
#undef RADEON_LINES
#undef RADEON_LINE_STRIP
#undef RADEON_LOCAL_TEX_HEAP
#undef RADEON_LOG_TEX_GRANULARITY
#undef RADEON_MAX_STATE_PACKETS
#undef RADEON_MAX_SURFACES
#undef RADEON_MAX_TEXTURE_LEVELS
#undef RADEON_MAX_TEXTURE_UNITS
#undef RADEON_MEM_REGION_FB
#undef RADEON_MEM_REGION_GART
#undef RADEON_NR_SAREA_CLIPRECTS
#undef RADEON_NR_TEX_HEAPS
#undef RADEON_NR_TEX_REGIONS
#undef RADEON_OFFSET_ALIGN
#undef RADEON_OFFSET_MASK
#undef RADEON_OFFSET_SHIFT
#undef RADEON_PARAM_CARD_TYPE
#undef RADEON_PARAM_DEVICE_ID
#undef RADEON_PARAM_FB_LOCATION
#undef RADEON_PARAM_GART_BASE
#undef RADEON_PARAM_GART_BUFFER_OFFSET
#undef RADEON_PARAM_GART_TEX_HANDLE
#undef RADEON_PARAM_IRQ_NR
#undef RADEON_PARAM_LAST_CLEAR
#undef RADEON_PARAM_LAST_DISPATCH
#undef RADEON_PARAM_LAST_FRAME
#undef RADEON_PARAM_NUM_GB_PIPES
#undef RADEON_PARAM_NUM_Z_PIPES
#undef RADEON_PARAM_REGISTER_HANDLE
#undef RADEON_PARAM_SAREA_HANDLE
#undef RADEON_PARAM_SCRATCH_OFFSET
#undef RADEON_PARAM_STATUS_HANDLE
#undef RADEON_PARAM_VBLANK_CRTC
#undef RADEON_POINTS
#undef RADEON_RELOC_PRIO_MASK
#undef RADEON_REQUIRE_QUIESCENCE
#undef RADEON_SCRATCH_REG_OFFSET
#undef RADEON_SETPARAM_FB_LOCATION
#undef RADEON_SETPARAM_NEW_MEMMAP
#undef RADEON_SETPARAM_PCIGART_LOCATION
#undef RADEON_SETPARAM_PCIGART_TABLE_SIZE
#undef RADEON_SETPARAM_SWITCH_TILING
#undef RADEON_SETPARAM_VBLANK_CRTC
#undef RADEON_STENCIL
#undef RADEON_TILING_EG_BANKH_MASK
#undef RADEON_TILING_EG_BANKH_SHIFT
#undef RADEON_TILING_EG_BANKW_MASK
#undef RADEON_TILING_EG_BANKW_SHIFT
#undef RADEON_TILING_EG_MACRO_TILE_ASPECT_MASK
#undef RADEON_TILING_EG_MACRO_TILE_ASPECT_SHIFT
#undef RADEON_TILING_EG_STENCIL_TILE_SPLIT_MASK
#undef RADEON_TILING_EG_STENCIL_TILE_SPLIT_SHIFT
#undef RADEON_TILING_EG_TILE_SPLIT_MASK
#undef RADEON_TILING_EG_TILE_SPLIT_SHIFT
#undef RADEON_TILING_MACRO
#undef RADEON_TILING_MICRO
#undef RADEON_TILING_MICRO_SQUARE
#undef RADEON_TILING_R600_NO_SCANOUT
#undef RADEON_TILING_SURFACE
#undef RADEON_TILING_SWAP_16BIT
#undef RADEON_TILING_SWAP_32BIT
#undef RADEON_TRIANGLES
#undef RADEON_TRIANGLE_FAN
#undef RADEON_TRIANGLE_STRIP
#undef RADEON_UPLOAD_ALL
#undef RADEON_UPLOAD_BUMPMAP
#undef RADEON_UPLOAD_CLIPRECTS
#undef RADEON_UPLOAD_CONTEXT
#undef RADEON_UPLOAD_CONTEXT_ALL
#undef RADEON_UPLOAD_LINE
#undef RADEON_UPLOAD_MASKS
#undef RADEON_UPLOAD_MISC
#undef RADEON_UPLOAD_SETUP
#undef RADEON_UPLOAD_TCL
#undef RADEON_UPLOAD_TEX0
#undef RADEON_UPLOAD_TEX0IMAGES
#undef RADEON_UPLOAD_TEX1
#undef RADEON_UPLOAD_TEX1IMAGES
#undef RADEON_UPLOAD_TEX2
#undef RADEON_UPLOAD_TEX2IMAGES
#undef RADEON_UPLOAD_VERTFMT
#undef RADEON_UPLOAD_VIEWPORT
#undef RADEON_UPLOAD_ZBIAS
#undef RADEON_USE_COMP_ZBUF
#undef RADEON_USE_HIERZ
#undef RADEON_VA_MAP
#undef RADEON_VA_RESULT_ERROR
#undef RADEON_VA_RESULT_OK
#undef RADEON_VA_RESULT_VA_EXIST
#undef RADEON_VA_UNMAP
#undef RADEON_VM_PAGE_READABLE
#undef RADEON_VM_PAGE_SNOOPED
#undef RADEON_VM_PAGE_SYSTEM
#undef RADEON_VM_PAGE_VALID
#undef RADEON_VM_PAGE_WRITEABLE
#undef RADEON_WAIT_2D
#undef RADEON_WAIT_3D
#undef SAREA_DRAWABLE_CLAIMED_ENTRY
#undef SAREA_MAX
#undef SAREA_MAX_DRAWABLES
#undef SAVAGE_AGP_HEAP
#undef SAVAGE_BACK
#undef SAVAGE_CARD_HEAP
#undef SAVAGE_CMD_CLEAR
#undef SAVAGE_CMD_DMA_IDX
#undef SAVAGE_CMD_DMA_PRIM
#undef SAVAGE_CMD_STATE
#undef SAVAGE_CMD_SWAP
#undef SAVAGE_CMD_VB_IDX
#undef SAVAGE_CMD_VB_PRIM
#undef SAVAGE_DEPTH
#undef SAVAGE_DMA_AGP
#undef SAVAGE_DMA_PCI
#undef SAVAGE_FRONT
#undef SAVAGE_LOG_MIN_TEX_REGION_SIZE
#undef SAVAGE_NR_TEX_HEAPS
#undef SAVAGE_NR_TEX_REGIONS
#undef SAVAGE_PRIM_TRIFAN
#undef SAVAGE_PRIM_TRILIST
#undef SAVAGE_PRIM_TRILIST_201
#undef SAVAGE_PRIM_TRISTRIP
#undef SAVAGE_SKIP_ALL_S3D
#undef SAVAGE_SKIP_ALL_S4
#undef SAVAGE_SKIP_C0
#undef SAVAGE_SKIP_C1
#undef SAVAGE_SKIP_S0
#undef SAVAGE_SKIP_S1
#undef SAVAGE_SKIP_ST0
#undef SAVAGE_SKIP_ST1
#undef SAVAGE_SKIP_T0
#undef SAVAGE_SKIP_T1
#undef SAVAGE_SKIP_W
#undef SAVAGE_SKIP_Z
#undef SAVAGE_WAIT_2D
#undef SAVAGE_WAIT_3D
#undef SAVAGE_WAIT_IRQ
#undef SI_TILE_MODE_COLOR_1D
#undef SI_TILE_MODE_COLOR_1D_SCANOUT
#undef SI_TILE_MODE_COLOR_2D_16BPP
#undef SI_TILE_MODE_COLOR_2D_32BPP
#undef SI_TILE_MODE_COLOR_2D_64BPP
#undef SI_TILE_MODE_COLOR_2D_8BPP
#undef SI_TILE_MODE_COLOR_2D_SCANOUT_16BPP
#undef SI_TILE_MODE_COLOR_2D_SCANOUT_32BPP
#undef SI_TILE_MODE_COLOR_LINEAR_ALIGNED
#undef SI_TILE_MODE_DEPTH_STENCIL_1D
#undef SI_TILE_MODE_DEPTH_STENCIL_2D
#undef SI_TILE_MODE_DEPTH_STENCIL_2D_2AA
#undef SI_TILE_MODE_DEPTH_STENCIL_2D_4AA
#undef SI_TILE_MODE_DEPTH_STENCIL_2D_8AA
#undef SYNC_IOC_MAGIC
#undef SYNC_IOC_MERGE
#undef VC4_MADV_DONTNEED
#undef VC4_MADV_WILLNEED
#undef VC4_SUBMIT_CL_FIXED_RCL_ORDER
#undef VC4_SUBMIT_CL_RCL_ORDER_INCREASING_X
#undef VC4_SUBMIT_CL_RCL_ORDER_INCREASING_Y
#undef VC4_SUBMIT_CL_USE_CLEAR_COLOR
#undef VC4_SUBMIT_RCL_SURFACE_READ_IS_FULL_RES
#undef VIRTGPU_BLOB_FLAG_USE_CROSS_DEVICE
#undef VIRTGPU_BLOB_FLAG_USE_MAPPABLE
#undef VIRTGPU_BLOB_FLAG_USE_SHAREABLE
#undef VIRTGPU_BLOB_MEM_GUEST
#undef VIRTGPU_BLOB_MEM_HOST3D
#undef VIRTGPU_BLOB_MEM_HOST3D_GUEST
#undef VIRTGPU_CONTEXT_PARAM_CAPSET_ID
#undef VIRTGPU_CONTEXT_PARAM_DEBUG_NAME
#undef VIRTGPU_CONTEXT_PARAM_NUM_RINGS
#undef VIRTGPU_CONTEXT_PARAM_POLL_RINGS_MASK
#undef VIRTGPU_DRM_CAPSET_CROSS_DOMAIN
#undef VIRTGPU_DRM_CAPSET_DRM
#undef VIRTGPU_DRM_CAPSET_GFXSTREAM_VULKAN
#undef VIRTGPU_DRM_CAPSET_VENUS
#undef VIRTGPU_DRM_CAPSET_VIRGL
#undef VIRTGPU_DRM_CAPSET_VIRGL2
#undef VIRTGPU_EVENT_FENCE_SIGNALED
#undef VIRTGPU_EXECBUF_FENCE_FD_IN
#undef VIRTGPU_EXECBUF_FENCE_FD_OUT
#undef VIRTGPU_EXECBUF_FLAGS
#undef VIRTGPU_EXECBUF_RING_IDX
#undef VIRTGPU_EXECBUF_SYNCOBJ_FLAGS
#undef VIRTGPU_EXECBUF_SYNCOBJ_RESET
#undef VIRTGPU_PARAM_3D_FEATURES
#undef VIRTGPU_PARAM_CAPSET_QUERY_FIX
#undef VIRTGPU_PARAM_CONTEXT_INIT
#undef VIRTGPU_PARAM_CROSS_DEVICE
#undef VIRTGPU_PARAM_EXPLICIT_DEBUG_NAME
#undef VIRTGPU_PARAM_HOST_VISIBLE
#undef VIRTGPU_PARAM_RESOURCE_BLOB
#undef VIRTGPU_PARAM_SUPPORTED_CAPSET_IDs
#undef VIRTGPU_WAIT_NOWAIT
#undef VIVANTE_MOD_COMP_DEC400
#undef VIVANTE_MOD_COMP_MASK
#undef VIVANTE_MOD_EXT_MASK
#undef VIVANTE_MOD_TS_128_4
#undef VIVANTE_MOD_TS_256_4
#undef VIVANTE_MOD_TS_64_2
#undef VIVANTE_MOD_TS_64_4
#undef VIVANTE_MOD_TS_MASK
#undef _DRM_LOCK_CONT
#undef _DRM_LOCK_HELD
#undef _DRM_POST_MODESET
#undef _DRM_PRE_MODESET
#undef _DRM_VBLANK_FLAGS_MASK
#undef _DRM_VBLANK_HIGH_CRTC_SHIFT
#undef _DRM_VBLANK_TYPES_MASK
#undef __EXEC_OBJECT_UNKNOWN_FLAGS
#undef __I915_EXEC_FENCE_UNKNOWN_FLAGS
#undef __I915_EXEC_UNKNOWN_FLAGS
#undef __I915_MADV_PURGED
#undef __VC4_MADV_NOTSUPP
#undef __VC4_MADV_PURGED
#undef __fourcc_mod_amlogic_layout_mask
#undef __fourcc_mod_amlogic_options_mask
#undef __fourcc_mod_amlogic_options_shift
#undef __fourcc_mod_broadcom_param_bits
#undef __fourcc_mod_broadcom_param_shift
#undef planeA_h
#undef planeA_w
#undef planeA_x
#undef planeA_y
#undef planeB_h
#undef planeB_w
#undef planeB_x
#undef planeB_y

#undef AFRC_FORMAT_MOD_CU_SIZE_P0
#undef AFRC_FORMAT_MOD_CU_SIZE_P12
#undef DRM_FORMAT_MOD_AMLOGIC_FBC
#undef DRM_FORMAT_MOD_ARM_AFBC
#undef DRM_FORMAT_MOD_ARM_AFRC
#undef DRM_FORMAT_MOD_ARM_CODE
#undef DRM_FORMAT_MOD_BROADCOM_SAND128_COL_HEIGHT
#undef DRM_FORMAT_MOD_BROADCOM_SAND256_COL_HEIGHT
#undef DRM_FORMAT_MOD_BROADCOM_SAND32_COL_HEIGHT
#undef DRM_FORMAT_MOD_BROADCOM_SAND64_COL_HEIGHT
#undef DRM_FORMAT_MOD_MTK
#undef DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK
#undef DRM_FORMAT_MOD_NVIDIA_BLOCK_LINEAR_2D
#undef DRM_IO
#undef DRM_IOC
#undef DRM_IOCTL_NR
#undef DRM_MODE_PROP_TYPE
#undef I915_PMU_ENGINE_BUSY
#undef I915_PMU_ENGINE_SEMA
#undef I915_PMU_ENGINE_WAIT
#undef IS_AMD_FMT_MOD
#undef _DRM_LOCKING_CONTEXT
#undef _DRM_LOCK_IS_CONT
#undef _DRM_LOCK_IS_HELD
#undef __I915_PMU_ENGINE
#undef __I915_PMU_OTHER
#undef fourcc_code
#undef fourcc_mod_broadcom_code
#undef fourcc_mod_broadcom_mod
#undef fourcc_mod_broadcom_param
#undef fourcc_mod_get_vendor
#undef i915_execbuffer2_get_context_id
#undef i915_execbuffer2_set_context_id

export module mcpplibs.mwrap.libdrm.macros;

export namespace mcpplibs::mwrap::libdrm::macros {
inline constexpr auto AFBC_FORMAT_MOD_BCH = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_BCH;
inline constexpr auto AFBC_FORMAT_MOD_BLOCK_SIZE_16x16 = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_BLOCK_SIZE_16x16;
inline constexpr auto AFBC_FORMAT_MOD_BLOCK_SIZE_32x8 = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_BLOCK_SIZE_32x8;
inline constexpr auto AFBC_FORMAT_MOD_BLOCK_SIZE_32x8_64x4 = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_BLOCK_SIZE_32x8_64x4;
inline constexpr auto AFBC_FORMAT_MOD_BLOCK_SIZE_64x4 = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_BLOCK_SIZE_64x4;
inline constexpr auto AFBC_FORMAT_MOD_BLOCK_SIZE_MASK = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_BLOCK_SIZE_MASK;
inline constexpr auto AFBC_FORMAT_MOD_CBR = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_CBR;
inline constexpr auto AFBC_FORMAT_MOD_DB = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_DB;
inline constexpr auto AFBC_FORMAT_MOD_SC = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_SC;
inline constexpr auto AFBC_FORMAT_MOD_SPARSE = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_SPARSE;
inline constexpr auto AFBC_FORMAT_MOD_SPLIT = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_SPLIT;
inline constexpr auto AFBC_FORMAT_MOD_TILED = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_TILED;
inline constexpr auto AFBC_FORMAT_MOD_USM = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_USM;
inline constexpr auto AFBC_FORMAT_MOD_YTR = mwrap_libdrm_capture::value_AFBC_FORMAT_MOD_YTR;
inline constexpr auto AFRC_FORMAT_MOD_CU_SIZE_16 = mwrap_libdrm_capture::value_AFRC_FORMAT_MOD_CU_SIZE_16;
inline constexpr auto AFRC_FORMAT_MOD_CU_SIZE_24 = mwrap_libdrm_capture::value_AFRC_FORMAT_MOD_CU_SIZE_24;
inline constexpr auto AFRC_FORMAT_MOD_CU_SIZE_32 = mwrap_libdrm_capture::value_AFRC_FORMAT_MOD_CU_SIZE_32;
inline constexpr auto AFRC_FORMAT_MOD_CU_SIZE_MASK = mwrap_libdrm_capture::value_AFRC_FORMAT_MOD_CU_SIZE_MASK;
inline constexpr auto AFRC_FORMAT_MOD_LAYOUT_SCAN = mwrap_libdrm_capture::value_AFRC_FORMAT_MOD_LAYOUT_SCAN;
inline constexpr auto AMDGPU_BO_LIST_OP_CREATE = mwrap_libdrm_capture::value_AMDGPU_BO_LIST_OP_CREATE;
inline constexpr auto AMDGPU_BO_LIST_OP_DESTROY = mwrap_libdrm_capture::value_AMDGPU_BO_LIST_OP_DESTROY;
inline constexpr auto AMDGPU_BO_LIST_OP_UPDATE = mwrap_libdrm_capture::value_AMDGPU_BO_LIST_OP_UPDATE;
inline constexpr auto AMDGPU_CHUNK_ID_BO_HANDLES = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_BO_HANDLES;
inline constexpr auto AMDGPU_CHUNK_ID_CP_GFX_SHADOW = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_CP_GFX_SHADOW;
inline constexpr auto AMDGPU_CHUNK_ID_DEPENDENCIES = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_DEPENDENCIES;
inline constexpr auto AMDGPU_CHUNK_ID_FENCE = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_FENCE;
inline constexpr auto AMDGPU_CHUNK_ID_IB = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_IB;
inline constexpr auto AMDGPU_CHUNK_ID_SCHEDULED_DEPENDENCIES = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_SCHEDULED_DEPENDENCIES;
inline constexpr auto AMDGPU_CHUNK_ID_SYNCOBJ_IN = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_SYNCOBJ_IN;
inline constexpr auto AMDGPU_CHUNK_ID_SYNCOBJ_OUT = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_SYNCOBJ_OUT;
inline constexpr auto AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_SIGNAL = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_SIGNAL;
inline constexpr auto AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_WAIT = mwrap_libdrm_capture::value_AMDGPU_CHUNK_ID_SYNCOBJ_TIMELINE_WAIT;
inline constexpr auto AMDGPU_CS_CHUNK_CP_GFX_SHADOW_FLAGS_INIT_SHADOW = mwrap_libdrm_capture::value_AMDGPU_CS_CHUNK_CP_GFX_SHADOW_FLAGS_INIT_SHADOW;
inline constexpr auto AMDGPU_CTX_GUILTY_RESET = mwrap_libdrm_capture::value_AMDGPU_CTX_GUILTY_RESET;
inline constexpr auto AMDGPU_CTX_INNOCENT_RESET = mwrap_libdrm_capture::value_AMDGPU_CTX_INNOCENT_RESET;
inline constexpr auto AMDGPU_CTX_NO_RESET = mwrap_libdrm_capture::value_AMDGPU_CTX_NO_RESET;
inline constexpr auto AMDGPU_CTX_OP_ALLOC_CTX = mwrap_libdrm_capture::value_AMDGPU_CTX_OP_ALLOC_CTX;
inline constexpr auto AMDGPU_CTX_OP_FREE_CTX = mwrap_libdrm_capture::value_AMDGPU_CTX_OP_FREE_CTX;
inline constexpr auto AMDGPU_CTX_OP_GET_STABLE_PSTATE = mwrap_libdrm_capture::value_AMDGPU_CTX_OP_GET_STABLE_PSTATE;
inline constexpr auto AMDGPU_CTX_OP_QUERY_STATE = mwrap_libdrm_capture::value_AMDGPU_CTX_OP_QUERY_STATE;
inline constexpr auto AMDGPU_CTX_OP_QUERY_STATE2 = mwrap_libdrm_capture::value_AMDGPU_CTX_OP_QUERY_STATE2;
inline constexpr auto AMDGPU_CTX_OP_SET_STABLE_PSTATE = mwrap_libdrm_capture::value_AMDGPU_CTX_OP_SET_STABLE_PSTATE;
inline constexpr auto AMDGPU_CTX_PRIORITY_HIGH = mwrap_libdrm_capture::value_AMDGPU_CTX_PRIORITY_HIGH;
inline constexpr auto AMDGPU_CTX_PRIORITY_LOW = mwrap_libdrm_capture::value_AMDGPU_CTX_PRIORITY_LOW;
inline constexpr auto AMDGPU_CTX_PRIORITY_NORMAL = mwrap_libdrm_capture::value_AMDGPU_CTX_PRIORITY_NORMAL;
inline constexpr auto AMDGPU_CTX_PRIORITY_UNSET = mwrap_libdrm_capture::value_AMDGPU_CTX_PRIORITY_UNSET;
inline constexpr auto AMDGPU_CTX_PRIORITY_VERY_HIGH = mwrap_libdrm_capture::value_AMDGPU_CTX_PRIORITY_VERY_HIGH;
inline constexpr auto AMDGPU_CTX_PRIORITY_VERY_LOW = mwrap_libdrm_capture::value_AMDGPU_CTX_PRIORITY_VERY_LOW;
inline constexpr auto AMDGPU_CTX_QUERY2_FLAGS_GUILTY = mwrap_libdrm_capture::value_AMDGPU_CTX_QUERY2_FLAGS_GUILTY;
inline constexpr auto AMDGPU_CTX_QUERY2_FLAGS_RAS_CE = mwrap_libdrm_capture::value_AMDGPU_CTX_QUERY2_FLAGS_RAS_CE;
inline constexpr auto AMDGPU_CTX_QUERY2_FLAGS_RAS_UE = mwrap_libdrm_capture::value_AMDGPU_CTX_QUERY2_FLAGS_RAS_UE;
inline constexpr auto AMDGPU_CTX_QUERY2_FLAGS_RESET = mwrap_libdrm_capture::value_AMDGPU_CTX_QUERY2_FLAGS_RESET;
inline constexpr auto AMDGPU_CTX_QUERY2_FLAGS_RESET_IN_PROGRESS = mwrap_libdrm_capture::value_AMDGPU_CTX_QUERY2_FLAGS_RESET_IN_PROGRESS;
inline constexpr auto AMDGPU_CTX_QUERY2_FLAGS_VRAMLOST = mwrap_libdrm_capture::value_AMDGPU_CTX_QUERY2_FLAGS_VRAMLOST;
inline constexpr auto AMDGPU_CTX_STABLE_PSTATE_FLAGS_MASK = mwrap_libdrm_capture::value_AMDGPU_CTX_STABLE_PSTATE_FLAGS_MASK;
inline constexpr auto AMDGPU_CTX_STABLE_PSTATE_MIN_MCLK = mwrap_libdrm_capture::value_AMDGPU_CTX_STABLE_PSTATE_MIN_MCLK;
inline constexpr auto AMDGPU_CTX_STABLE_PSTATE_MIN_SCLK = mwrap_libdrm_capture::value_AMDGPU_CTX_STABLE_PSTATE_MIN_SCLK;
inline constexpr auto AMDGPU_CTX_STABLE_PSTATE_NONE = mwrap_libdrm_capture::value_AMDGPU_CTX_STABLE_PSTATE_NONE;
inline constexpr auto AMDGPU_CTX_STABLE_PSTATE_PEAK = mwrap_libdrm_capture::value_AMDGPU_CTX_STABLE_PSTATE_PEAK;
inline constexpr auto AMDGPU_CTX_STABLE_PSTATE_STANDARD = mwrap_libdrm_capture::value_AMDGPU_CTX_STABLE_PSTATE_STANDARD;
inline constexpr auto AMDGPU_CTX_UNKNOWN_RESET = mwrap_libdrm_capture::value_AMDGPU_CTX_UNKNOWN_RESET;
inline constexpr auto AMDGPU_FAMILY_AI = mwrap_libdrm_capture::value_AMDGPU_FAMILY_AI;
inline constexpr auto AMDGPU_FAMILY_CI = mwrap_libdrm_capture::value_AMDGPU_FAMILY_CI;
inline constexpr auto AMDGPU_FAMILY_CZ = mwrap_libdrm_capture::value_AMDGPU_FAMILY_CZ;
inline constexpr auto AMDGPU_FAMILY_GC_10_3_6 = mwrap_libdrm_capture::value_AMDGPU_FAMILY_GC_10_3_6;
inline constexpr auto AMDGPU_FAMILY_GC_10_3_7 = mwrap_libdrm_capture::value_AMDGPU_FAMILY_GC_10_3_7;
inline constexpr auto AMDGPU_FAMILY_GC_11_0_0 = mwrap_libdrm_capture::value_AMDGPU_FAMILY_GC_11_0_0;
inline constexpr auto AMDGPU_FAMILY_GC_11_0_1 = mwrap_libdrm_capture::value_AMDGPU_FAMILY_GC_11_0_1;
inline constexpr auto AMDGPU_FAMILY_GC_11_5_0 = mwrap_libdrm_capture::value_AMDGPU_FAMILY_GC_11_5_0;
inline constexpr auto AMDGPU_FAMILY_GC_12_0_0 = mwrap_libdrm_capture::value_AMDGPU_FAMILY_GC_12_0_0;
inline constexpr auto AMDGPU_FAMILY_KV = mwrap_libdrm_capture::value_AMDGPU_FAMILY_KV;
inline constexpr auto AMDGPU_FAMILY_NV = mwrap_libdrm_capture::value_AMDGPU_FAMILY_NV;
inline constexpr auto AMDGPU_FAMILY_RV = mwrap_libdrm_capture::value_AMDGPU_FAMILY_RV;
inline constexpr auto AMDGPU_FAMILY_SI = mwrap_libdrm_capture::value_AMDGPU_FAMILY_SI;
inline constexpr auto AMDGPU_FAMILY_UNKNOWN = mwrap_libdrm_capture::value_AMDGPU_FAMILY_UNKNOWN;
inline constexpr auto AMDGPU_FAMILY_VGH = mwrap_libdrm_capture::value_AMDGPU_FAMILY_VGH;
inline constexpr auto AMDGPU_FAMILY_VI = mwrap_libdrm_capture::value_AMDGPU_FAMILY_VI;
inline constexpr auto AMDGPU_FAMILY_YC = mwrap_libdrm_capture::value_AMDGPU_FAMILY_YC;
inline constexpr auto AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ = mwrap_libdrm_capture::value_AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ;
inline constexpr auto AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ_FD = mwrap_libdrm_capture::value_AMDGPU_FENCE_TO_HANDLE_GET_SYNCOBJ_FD;
inline constexpr auto AMDGPU_FENCE_TO_HANDLE_GET_SYNC_FILE_FD = mwrap_libdrm_capture::value_AMDGPU_FENCE_TO_HANDLE_GET_SYNC_FILE_FD;
inline constexpr auto AMDGPU_GEM_CREATE_COHERENT = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_COHERENT;
inline constexpr auto AMDGPU_GEM_CREATE_CPU_ACCESS_REQUIRED = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_CPU_ACCESS_REQUIRED;
inline constexpr auto AMDGPU_GEM_CREATE_CPU_GTT_USWC = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_CPU_GTT_USWC;
inline constexpr auto AMDGPU_GEM_CREATE_CP_MQD_GFX9 = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_CP_MQD_GFX9;
inline constexpr auto AMDGPU_GEM_CREATE_DISCARDABLE = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_DISCARDABLE;
inline constexpr auto AMDGPU_GEM_CREATE_ENCRYPTED = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_ENCRYPTED;
inline constexpr auto AMDGPU_GEM_CREATE_EXPLICIT_SYNC = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_EXPLICIT_SYNC;
inline constexpr auto AMDGPU_GEM_CREATE_EXT_COHERENT = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_EXT_COHERENT;
inline constexpr auto AMDGPU_GEM_CREATE_NO_CPU_ACCESS = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_NO_CPU_ACCESS;
inline constexpr auto AMDGPU_GEM_CREATE_PREEMPTIBLE = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_PREEMPTIBLE;
inline constexpr auto AMDGPU_GEM_CREATE_UNCACHED = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_UNCACHED;
inline constexpr auto AMDGPU_GEM_CREATE_VM_ALWAYS_VALID = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_VM_ALWAYS_VALID;
inline constexpr auto AMDGPU_GEM_CREATE_VRAM_CLEARED = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_VRAM_CLEARED;
inline constexpr auto AMDGPU_GEM_CREATE_VRAM_CONTIGUOUS = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_VRAM_CONTIGUOUS;
inline constexpr auto AMDGPU_GEM_CREATE_VRAM_WIPE_ON_RELEASE = mwrap_libdrm_capture::value_AMDGPU_GEM_CREATE_VRAM_WIPE_ON_RELEASE;
inline constexpr auto AMDGPU_GEM_DOMAIN_CPU = mwrap_libdrm_capture::value_AMDGPU_GEM_DOMAIN_CPU;
inline constexpr auto AMDGPU_GEM_DOMAIN_DOORBELL = mwrap_libdrm_capture::value_AMDGPU_GEM_DOMAIN_DOORBELL;
inline constexpr auto AMDGPU_GEM_DOMAIN_GDS = mwrap_libdrm_capture::value_AMDGPU_GEM_DOMAIN_GDS;
inline constexpr auto AMDGPU_GEM_DOMAIN_GTT = mwrap_libdrm_capture::value_AMDGPU_GEM_DOMAIN_GTT;
inline constexpr auto AMDGPU_GEM_DOMAIN_GWS = mwrap_libdrm_capture::value_AMDGPU_GEM_DOMAIN_GWS;
inline constexpr auto AMDGPU_GEM_DOMAIN_MASK = mwrap_libdrm_capture::value_AMDGPU_GEM_DOMAIN_MASK;
inline constexpr auto AMDGPU_GEM_DOMAIN_OA = mwrap_libdrm_capture::value_AMDGPU_GEM_DOMAIN_OA;
inline constexpr auto AMDGPU_GEM_DOMAIN_VRAM = mwrap_libdrm_capture::value_AMDGPU_GEM_DOMAIN_VRAM;
inline constexpr auto AMDGPU_GEM_METADATA_OP_GET_METADATA = mwrap_libdrm_capture::value_AMDGPU_GEM_METADATA_OP_GET_METADATA;
inline constexpr auto AMDGPU_GEM_METADATA_OP_SET_METADATA = mwrap_libdrm_capture::value_AMDGPU_GEM_METADATA_OP_SET_METADATA;
inline constexpr auto AMDGPU_GEM_OP_GET_GEM_CREATE_INFO = mwrap_libdrm_capture::value_AMDGPU_GEM_OP_GET_GEM_CREATE_INFO;
inline constexpr auto AMDGPU_GEM_OP_SET_PLACEMENT = mwrap_libdrm_capture::value_AMDGPU_GEM_OP_SET_PLACEMENT;
inline constexpr auto AMDGPU_GEM_USERPTR_ANONONLY = mwrap_libdrm_capture::value_AMDGPU_GEM_USERPTR_ANONONLY;
inline constexpr auto AMDGPU_GEM_USERPTR_READONLY = mwrap_libdrm_capture::value_AMDGPU_GEM_USERPTR_READONLY;
inline constexpr auto AMDGPU_GEM_USERPTR_REGISTER = mwrap_libdrm_capture::value_AMDGPU_GEM_USERPTR_REGISTER;
inline constexpr auto AMDGPU_GEM_USERPTR_VALIDATE = mwrap_libdrm_capture::value_AMDGPU_GEM_USERPTR_VALIDATE;
inline constexpr auto AMDGPU_HW_IP_COMPUTE = mwrap_libdrm_capture::value_AMDGPU_HW_IP_COMPUTE;
inline constexpr auto AMDGPU_HW_IP_DMA = mwrap_libdrm_capture::value_AMDGPU_HW_IP_DMA;
inline constexpr auto AMDGPU_HW_IP_GFX = mwrap_libdrm_capture::value_AMDGPU_HW_IP_GFX;
inline constexpr auto AMDGPU_HW_IP_INSTANCE_MAX_COUNT = mwrap_libdrm_capture::value_AMDGPU_HW_IP_INSTANCE_MAX_COUNT;
inline constexpr auto AMDGPU_HW_IP_NUM = mwrap_libdrm_capture::value_AMDGPU_HW_IP_NUM;
inline constexpr auto AMDGPU_HW_IP_UVD = mwrap_libdrm_capture::value_AMDGPU_HW_IP_UVD;
inline constexpr auto AMDGPU_HW_IP_UVD_ENC = mwrap_libdrm_capture::value_AMDGPU_HW_IP_UVD_ENC;
inline constexpr auto AMDGPU_HW_IP_VCE = mwrap_libdrm_capture::value_AMDGPU_HW_IP_VCE;
inline constexpr auto AMDGPU_HW_IP_VCN_DEC = mwrap_libdrm_capture::value_AMDGPU_HW_IP_VCN_DEC;
inline constexpr auto AMDGPU_HW_IP_VCN_ENC = mwrap_libdrm_capture::value_AMDGPU_HW_IP_VCN_ENC;
inline constexpr auto AMDGPU_HW_IP_VCN_JPEG = mwrap_libdrm_capture::value_AMDGPU_HW_IP_VCN_JPEG;
inline constexpr auto AMDGPU_HW_IP_VPE = mwrap_libdrm_capture::value_AMDGPU_HW_IP_VPE;
inline constexpr auto AMDGPU_IB_FLAGS_SECURE = mwrap_libdrm_capture::value_AMDGPU_IB_FLAGS_SECURE;
inline constexpr auto AMDGPU_IB_FLAG_CE = mwrap_libdrm_capture::value_AMDGPU_IB_FLAG_CE;
inline constexpr auto AMDGPU_IB_FLAG_EMIT_MEM_SYNC = mwrap_libdrm_capture::value_AMDGPU_IB_FLAG_EMIT_MEM_SYNC;
inline constexpr auto AMDGPU_IB_FLAG_PREAMBLE = mwrap_libdrm_capture::value_AMDGPU_IB_FLAG_PREAMBLE;
inline constexpr auto AMDGPU_IB_FLAG_PREEMPT = mwrap_libdrm_capture::value_AMDGPU_IB_FLAG_PREEMPT;
inline constexpr auto AMDGPU_IB_FLAG_RESET_GDS_MAX_WAVE_ID = mwrap_libdrm_capture::value_AMDGPU_IB_FLAG_RESET_GDS_MAX_WAVE_ID;
inline constexpr auto AMDGPU_IB_FLAG_TC_WB_NOT_INVALIDATE = mwrap_libdrm_capture::value_AMDGPU_IB_FLAG_TC_WB_NOT_INVALIDATE;
inline constexpr auto AMDGPU_IDS_FLAGS_CONFORMANT_TRUNC_COORD = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_CONFORMANT_TRUNC_COORD;
inline constexpr auto AMDGPU_IDS_FLAGS_FUSION = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_FUSION;
inline constexpr auto AMDGPU_IDS_FLAGS_MODE_MASK = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_MODE_MASK;
inline constexpr auto AMDGPU_IDS_FLAGS_MODE_PF = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_MODE_PF;
inline constexpr auto AMDGPU_IDS_FLAGS_MODE_PT = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_MODE_PT;
inline constexpr auto AMDGPU_IDS_FLAGS_MODE_SHIFT = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_MODE_SHIFT;
inline constexpr auto AMDGPU_IDS_FLAGS_MODE_VF = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_MODE_VF;
inline constexpr auto AMDGPU_IDS_FLAGS_PREEMPTION = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_PREEMPTION;
inline constexpr auto AMDGPU_IDS_FLAGS_TMZ = mwrap_libdrm_capture::value_AMDGPU_IDS_FLAGS_TMZ;
inline constexpr auto AMDGPU_INFO_ACCEL_WORKING = mwrap_libdrm_capture::value_AMDGPU_INFO_ACCEL_WORKING;
inline constexpr auto AMDGPU_INFO_CRTC_FROM_ID = mwrap_libdrm_capture::value_AMDGPU_INFO_CRTC_FROM_ID;
inline constexpr auto AMDGPU_INFO_DEV_INFO = mwrap_libdrm_capture::value_AMDGPU_INFO_DEV_INFO;
inline constexpr auto AMDGPU_INFO_FW_ASD = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_ASD;
inline constexpr auto AMDGPU_INFO_FW_CAP = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_CAP;
inline constexpr auto AMDGPU_INFO_FW_DMCU = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_DMCU;
inline constexpr auto AMDGPU_INFO_FW_DMCUB = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_DMCUB;
inline constexpr auto AMDGPU_INFO_FW_GFX_CE = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_CE;
inline constexpr auto AMDGPU_INFO_FW_GFX_ME = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_ME;
inline constexpr auto AMDGPU_INFO_FW_GFX_MEC = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_MEC;
inline constexpr auto AMDGPU_INFO_FW_GFX_PFP = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_PFP;
inline constexpr auto AMDGPU_INFO_FW_GFX_RLC = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_RLC;
inline constexpr auto AMDGPU_INFO_FW_GFX_RLCP = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_RLCP;
inline constexpr auto AMDGPU_INFO_FW_GFX_RLCV = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_RLCV;
inline constexpr auto AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_CNTL = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_CNTL;
inline constexpr auto AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_GPM_MEM = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_GPM_MEM;
inline constexpr auto AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_SRM_MEM = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GFX_RLC_RESTORE_LIST_SRM_MEM;
inline constexpr auto AMDGPU_INFO_FW_GMC = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_GMC;
inline constexpr auto AMDGPU_INFO_FW_IMU = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_IMU;
inline constexpr auto AMDGPU_INFO_FW_MES = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_MES;
inline constexpr auto AMDGPU_INFO_FW_MES_KIQ = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_MES_KIQ;
inline constexpr auto AMDGPU_INFO_FW_SDMA = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_SDMA;
inline constexpr auto AMDGPU_INFO_FW_SMC = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_SMC;
inline constexpr auto AMDGPU_INFO_FW_SOS = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_SOS;
inline constexpr auto AMDGPU_INFO_FW_TA = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_TA;
inline constexpr auto AMDGPU_INFO_FW_TOC = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_TOC;
inline constexpr auto AMDGPU_INFO_FW_UVD = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_UVD;
inline constexpr auto AMDGPU_INFO_FW_VCE = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_VCE;
inline constexpr auto AMDGPU_INFO_FW_VCN = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_VCN;
inline constexpr auto AMDGPU_INFO_FW_VERSION = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_VERSION;
inline constexpr auto AMDGPU_INFO_FW_VPE = mwrap_libdrm_capture::value_AMDGPU_INFO_FW_VPE;
inline constexpr auto AMDGPU_INFO_GDS_CONFIG = mwrap_libdrm_capture::value_AMDGPU_INFO_GDS_CONFIG;
inline constexpr auto AMDGPU_INFO_GPUVM_FAULT = mwrap_libdrm_capture::value_AMDGPU_INFO_GPUVM_FAULT;
inline constexpr auto AMDGPU_INFO_GTT_USAGE = mwrap_libdrm_capture::value_AMDGPU_INFO_GTT_USAGE;
inline constexpr auto AMDGPU_INFO_HW_IP_COUNT = mwrap_libdrm_capture::value_AMDGPU_INFO_HW_IP_COUNT;
inline constexpr auto AMDGPU_INFO_HW_IP_INFO = mwrap_libdrm_capture::value_AMDGPU_INFO_HW_IP_INFO;
inline constexpr auto AMDGPU_INFO_MAX_IBS = mwrap_libdrm_capture::value_AMDGPU_INFO_MAX_IBS;
inline constexpr auto AMDGPU_INFO_MEMORY = mwrap_libdrm_capture::value_AMDGPU_INFO_MEMORY;
inline constexpr auto AMDGPU_INFO_MMR_SE_INDEX_MASK = mwrap_libdrm_capture::value_AMDGPU_INFO_MMR_SE_INDEX_MASK;
inline constexpr auto AMDGPU_INFO_MMR_SE_INDEX_SHIFT = mwrap_libdrm_capture::value_AMDGPU_INFO_MMR_SE_INDEX_SHIFT;
inline constexpr auto AMDGPU_INFO_MMR_SH_INDEX_MASK = mwrap_libdrm_capture::value_AMDGPU_INFO_MMR_SH_INDEX_MASK;
inline constexpr auto AMDGPU_INFO_MMR_SH_INDEX_SHIFT = mwrap_libdrm_capture::value_AMDGPU_INFO_MMR_SH_INDEX_SHIFT;
inline constexpr auto AMDGPU_INFO_NUM_BYTES_MOVED = mwrap_libdrm_capture::value_AMDGPU_INFO_NUM_BYTES_MOVED;
inline constexpr auto AMDGPU_INFO_NUM_EVICTIONS = mwrap_libdrm_capture::value_AMDGPU_INFO_NUM_EVICTIONS;
inline constexpr auto AMDGPU_INFO_NUM_HANDLES = mwrap_libdrm_capture::value_AMDGPU_INFO_NUM_HANDLES;
inline constexpr auto AMDGPU_INFO_NUM_VRAM_CPU_PAGE_FAULTS = mwrap_libdrm_capture::value_AMDGPU_INFO_NUM_VRAM_CPU_PAGE_FAULTS;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_ATHUB = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_ATHUB;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_DF = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_DF;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_FEATURES = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_FEATURES;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_FUSE = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_FUSE;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_GFX = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_GFX;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_HDP = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_HDP;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_MMHUB = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_MMHUB;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_MP0 = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_MP0;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_MP1 = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_MP1;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_PCIE = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_PCIE;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_SDMA = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_SDMA;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_SEM = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_SEM;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_SMN = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_SMN;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_UMC = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_UMC;
inline constexpr auto AMDGPU_INFO_RAS_ENABLED_XGMI = mwrap_libdrm_capture::value_AMDGPU_INFO_RAS_ENABLED_XGMI;
inline constexpr auto AMDGPU_INFO_READ_MMR_REG = mwrap_libdrm_capture::value_AMDGPU_INFO_READ_MMR_REG;
inline constexpr auto AMDGPU_INFO_SENSOR = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR;
inline constexpr auto AMDGPU_INFO_SENSOR_GFX_MCLK = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_GFX_MCLK;
inline constexpr auto AMDGPU_INFO_SENSOR_GFX_SCLK = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_GFX_SCLK;
inline constexpr auto AMDGPU_INFO_SENSOR_GPU_AVG_POWER = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_GPU_AVG_POWER;
inline constexpr auto AMDGPU_INFO_SENSOR_GPU_INPUT_POWER = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_GPU_INPUT_POWER;
inline constexpr auto AMDGPU_INFO_SENSOR_GPU_LOAD = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_GPU_LOAD;
inline constexpr auto AMDGPU_INFO_SENSOR_GPU_TEMP = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_GPU_TEMP;
inline constexpr auto AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_MCLK = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_MCLK;
inline constexpr auto AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_SCLK = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_PEAK_PSTATE_GFX_SCLK;
inline constexpr auto AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_MCLK = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_MCLK;
inline constexpr auto AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_SCLK = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_STABLE_PSTATE_GFX_SCLK;
inline constexpr auto AMDGPU_INFO_SENSOR_VDDGFX = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_VDDGFX;
inline constexpr auto AMDGPU_INFO_SENSOR_VDDNB = mwrap_libdrm_capture::value_AMDGPU_INFO_SENSOR_VDDNB;
inline constexpr auto AMDGPU_INFO_TIMESTAMP = mwrap_libdrm_capture::value_AMDGPU_INFO_TIMESTAMP;
inline constexpr auto AMDGPU_INFO_UQ_FW_AREAS = mwrap_libdrm_capture::value_AMDGPU_INFO_UQ_FW_AREAS;
inline constexpr auto AMDGPU_INFO_VBIOS = mwrap_libdrm_capture::value_AMDGPU_INFO_VBIOS;
inline constexpr auto AMDGPU_INFO_VBIOS_IMAGE = mwrap_libdrm_capture::value_AMDGPU_INFO_VBIOS_IMAGE;
inline constexpr auto AMDGPU_INFO_VBIOS_INFO = mwrap_libdrm_capture::value_AMDGPU_INFO_VBIOS_INFO;
inline constexpr auto AMDGPU_INFO_VBIOS_SIZE = mwrap_libdrm_capture::value_AMDGPU_INFO_VBIOS_SIZE;
inline constexpr auto AMDGPU_INFO_VCE_CLOCK_TABLE = mwrap_libdrm_capture::value_AMDGPU_INFO_VCE_CLOCK_TABLE;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_AV1 = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_AV1;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_COUNT = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_COUNT;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_HEVC = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_HEVC;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_JPEG = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_JPEG;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG2 = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG2;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4 = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4_AVC = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_MPEG4_AVC;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VC1 = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VC1;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VP9 = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_CODEC_IDX_VP9;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_DECODE = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_DECODE;
inline constexpr auto AMDGPU_INFO_VIDEO_CAPS_ENCODE = mwrap_libdrm_capture::value_AMDGPU_INFO_VIDEO_CAPS_ENCODE;
inline constexpr auto AMDGPU_INFO_VIS_VRAM_USAGE = mwrap_libdrm_capture::value_AMDGPU_INFO_VIS_VRAM_USAGE;
inline constexpr auto AMDGPU_INFO_VRAM_GTT = mwrap_libdrm_capture::value_AMDGPU_INFO_VRAM_GTT;
inline constexpr auto AMDGPU_INFO_VRAM_LOST_COUNTER = mwrap_libdrm_capture::value_AMDGPU_INFO_VRAM_LOST_COUNTER;
inline constexpr auto AMDGPU_INFO_VRAM_USAGE = mwrap_libdrm_capture::value_AMDGPU_INFO_VRAM_USAGE;
inline constexpr auto AMDGPU_SCHED_OP_CONTEXT_PRIORITY_OVERRIDE = mwrap_libdrm_capture::value_AMDGPU_SCHED_OP_CONTEXT_PRIORITY_OVERRIDE;
inline constexpr auto AMDGPU_SCHED_OP_PROCESS_PRIORITY_OVERRIDE = mwrap_libdrm_capture::value_AMDGPU_SCHED_OP_PROCESS_PRIORITY_OVERRIDE;
inline constexpr auto AMDGPU_TILING_ARRAY_MODE_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_ARRAY_MODE_MASK;
inline constexpr auto AMDGPU_TILING_ARRAY_MODE_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_ARRAY_MODE_SHIFT;
inline constexpr auto AMDGPU_TILING_BANK_HEIGHT_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_BANK_HEIGHT_MASK;
inline constexpr auto AMDGPU_TILING_BANK_HEIGHT_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_BANK_HEIGHT_SHIFT;
inline constexpr auto AMDGPU_TILING_BANK_WIDTH_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_BANK_WIDTH_MASK;
inline constexpr auto AMDGPU_TILING_BANK_WIDTH_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_BANK_WIDTH_SHIFT;
inline constexpr auto AMDGPU_TILING_DCC_INDEPENDENT_128B_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_DCC_INDEPENDENT_128B_MASK;
inline constexpr auto AMDGPU_TILING_DCC_INDEPENDENT_128B_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_DCC_INDEPENDENT_128B_SHIFT;
inline constexpr auto AMDGPU_TILING_DCC_INDEPENDENT_64B_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_DCC_INDEPENDENT_64B_MASK;
inline constexpr auto AMDGPU_TILING_DCC_INDEPENDENT_64B_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_DCC_INDEPENDENT_64B_SHIFT;
inline constexpr auto AMDGPU_TILING_DCC_OFFSET_256B_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_DCC_OFFSET_256B_MASK;
inline constexpr auto AMDGPU_TILING_DCC_OFFSET_256B_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_DCC_OFFSET_256B_SHIFT;
inline constexpr auto AMDGPU_TILING_DCC_PITCH_MAX_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_DCC_PITCH_MAX_MASK;
inline constexpr auto AMDGPU_TILING_DCC_PITCH_MAX_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_DCC_PITCH_MAX_SHIFT;
inline constexpr auto AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_MASK;
inline constexpr auto AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_GFX12_DCC_DATA_FORMAT_SHIFT;
inline constexpr auto AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_MASK;
inline constexpr auto AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_GFX12_DCC_MAX_COMPRESSED_BLOCK_SHIFT;
inline constexpr auto AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_MASK;
inline constexpr auto AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_GFX12_DCC_NUMBER_TYPE_SHIFT;
inline constexpr auto AMDGPU_TILING_GFX12_SWIZZLE_MODE_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_GFX12_SWIZZLE_MODE_MASK;
inline constexpr auto AMDGPU_TILING_GFX12_SWIZZLE_MODE_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_GFX12_SWIZZLE_MODE_SHIFT;
inline constexpr auto AMDGPU_TILING_MACRO_TILE_ASPECT_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_MACRO_TILE_ASPECT_MASK;
inline constexpr auto AMDGPU_TILING_MACRO_TILE_ASPECT_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_MACRO_TILE_ASPECT_SHIFT;
inline constexpr auto AMDGPU_TILING_MICRO_TILE_MODE_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_MICRO_TILE_MODE_MASK;
inline constexpr auto AMDGPU_TILING_MICRO_TILE_MODE_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_MICRO_TILE_MODE_SHIFT;
inline constexpr auto AMDGPU_TILING_NUM_BANKS_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_NUM_BANKS_MASK;
inline constexpr auto AMDGPU_TILING_NUM_BANKS_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_NUM_BANKS_SHIFT;
inline constexpr auto AMDGPU_TILING_PIPE_CONFIG_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_PIPE_CONFIG_MASK;
inline constexpr auto AMDGPU_TILING_PIPE_CONFIG_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_PIPE_CONFIG_SHIFT;
inline constexpr auto AMDGPU_TILING_SCANOUT_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_SCANOUT_MASK;
inline constexpr auto AMDGPU_TILING_SCANOUT_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_SCANOUT_SHIFT;
inline constexpr auto AMDGPU_TILING_SWIZZLE_MODE_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_SWIZZLE_MODE_MASK;
inline constexpr auto AMDGPU_TILING_SWIZZLE_MODE_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_SWIZZLE_MODE_SHIFT;
inline constexpr auto AMDGPU_TILING_TILE_SPLIT_MASK = mwrap_libdrm_capture::value_AMDGPU_TILING_TILE_SPLIT_MASK;
inline constexpr auto AMDGPU_TILING_TILE_SPLIT_SHIFT = mwrap_libdrm_capture::value_AMDGPU_TILING_TILE_SPLIT_SHIFT;
inline constexpr auto AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_HIGH = mwrap_libdrm_capture::value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_HIGH;
inline constexpr auto AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_LOW = mwrap_libdrm_capture::value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_LOW;
inline constexpr auto AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_MASK = mwrap_libdrm_capture::value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_MASK;
inline constexpr auto AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_HIGH = mwrap_libdrm_capture::value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_HIGH;
inline constexpr auto AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_LOW = mwrap_libdrm_capture::value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_NORMAL_LOW;
inline constexpr auto AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_SHIFT = mwrap_libdrm_capture::value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_PRIORITY_SHIFT;
inline constexpr auto AMDGPU_USERQ_CREATE_FLAGS_QUEUE_SECURE = mwrap_libdrm_capture::value_AMDGPU_USERQ_CREATE_FLAGS_QUEUE_SECURE;
inline constexpr auto AMDGPU_USERQ_OP_CREATE = mwrap_libdrm_capture::value_AMDGPU_USERQ_OP_CREATE;
inline constexpr auto AMDGPU_USERQ_OP_FREE = mwrap_libdrm_capture::value_AMDGPU_USERQ_OP_FREE;
inline constexpr auto AMDGPU_VA_OP_CLEAR = mwrap_libdrm_capture::value_AMDGPU_VA_OP_CLEAR;
inline constexpr auto AMDGPU_VA_OP_MAP = mwrap_libdrm_capture::value_AMDGPU_VA_OP_MAP;
inline constexpr auto AMDGPU_VA_OP_REPLACE = mwrap_libdrm_capture::value_AMDGPU_VA_OP_REPLACE;
inline constexpr auto AMDGPU_VA_OP_UNMAP = mwrap_libdrm_capture::value_AMDGPU_VA_OP_UNMAP;
inline constexpr auto AMDGPU_VCE_CLOCK_TABLE_ENTRIES = mwrap_libdrm_capture::value_AMDGPU_VCE_CLOCK_TABLE_ENTRIES;
inline constexpr auto AMDGPU_VMHUB_IDX_MASK = mwrap_libdrm_capture::value_AMDGPU_VMHUB_IDX_MASK;
inline constexpr auto AMDGPU_VMHUB_IDX_SHIFT = mwrap_libdrm_capture::value_AMDGPU_VMHUB_IDX_SHIFT;
inline constexpr auto AMDGPU_VMHUB_TYPE_GFX = mwrap_libdrm_capture::value_AMDGPU_VMHUB_TYPE_GFX;
inline constexpr auto AMDGPU_VMHUB_TYPE_MASK = mwrap_libdrm_capture::value_AMDGPU_VMHUB_TYPE_MASK;
inline constexpr auto AMDGPU_VMHUB_TYPE_MM0 = mwrap_libdrm_capture::value_AMDGPU_VMHUB_TYPE_MM0;
inline constexpr auto AMDGPU_VMHUB_TYPE_MM1 = mwrap_libdrm_capture::value_AMDGPU_VMHUB_TYPE_MM1;
inline constexpr auto AMDGPU_VMHUB_TYPE_SHIFT = mwrap_libdrm_capture::value_AMDGPU_VMHUB_TYPE_SHIFT;
inline constexpr auto AMDGPU_VM_DELAY_UPDATE = mwrap_libdrm_capture::value_AMDGPU_VM_DELAY_UPDATE;
inline constexpr auto AMDGPU_VM_MTYPE_CC = mwrap_libdrm_capture::value_AMDGPU_VM_MTYPE_CC;
inline constexpr auto AMDGPU_VM_MTYPE_DEFAULT = mwrap_libdrm_capture::value_AMDGPU_VM_MTYPE_DEFAULT;
inline constexpr auto AMDGPU_VM_MTYPE_MASK = mwrap_libdrm_capture::value_AMDGPU_VM_MTYPE_MASK;
inline constexpr auto AMDGPU_VM_MTYPE_NC = mwrap_libdrm_capture::value_AMDGPU_VM_MTYPE_NC;
inline constexpr auto AMDGPU_VM_MTYPE_RW = mwrap_libdrm_capture::value_AMDGPU_VM_MTYPE_RW;
inline constexpr auto AMDGPU_VM_MTYPE_UC = mwrap_libdrm_capture::value_AMDGPU_VM_MTYPE_UC;
inline constexpr auto AMDGPU_VM_MTYPE_WC = mwrap_libdrm_capture::value_AMDGPU_VM_MTYPE_WC;
inline constexpr auto AMDGPU_VM_OP_RESERVE_VMID = mwrap_libdrm_capture::value_AMDGPU_VM_OP_RESERVE_VMID;
inline constexpr auto AMDGPU_VM_OP_UNRESERVE_VMID = mwrap_libdrm_capture::value_AMDGPU_VM_OP_UNRESERVE_VMID;
inline constexpr auto AMDGPU_VM_PAGE_EXECUTABLE = mwrap_libdrm_capture::value_AMDGPU_VM_PAGE_EXECUTABLE;
inline constexpr auto AMDGPU_VM_PAGE_NOALLOC = mwrap_libdrm_capture::value_AMDGPU_VM_PAGE_NOALLOC;
inline constexpr auto AMDGPU_VM_PAGE_PRT = mwrap_libdrm_capture::value_AMDGPU_VM_PAGE_PRT;
inline constexpr auto AMDGPU_VM_PAGE_READABLE = mwrap_libdrm_capture::value_AMDGPU_VM_PAGE_READABLE;
inline constexpr auto AMDGPU_VM_PAGE_WRITEABLE = mwrap_libdrm_capture::value_AMDGPU_VM_PAGE_WRITEABLE;
inline constexpr auto AMDGPU_VRAM_TYPE_DDR2 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_DDR2;
inline constexpr auto AMDGPU_VRAM_TYPE_DDR3 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_DDR3;
inline constexpr auto AMDGPU_VRAM_TYPE_DDR4 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_DDR4;
inline constexpr auto AMDGPU_VRAM_TYPE_DDR5 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_DDR5;
inline constexpr auto AMDGPU_VRAM_TYPE_GDDR1 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_GDDR1;
inline constexpr auto AMDGPU_VRAM_TYPE_GDDR3 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_GDDR3;
inline constexpr auto AMDGPU_VRAM_TYPE_GDDR4 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_GDDR4;
inline constexpr auto AMDGPU_VRAM_TYPE_GDDR5 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_GDDR5;
inline constexpr auto AMDGPU_VRAM_TYPE_GDDR6 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_GDDR6;
inline constexpr auto AMDGPU_VRAM_TYPE_HBM = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_HBM;
inline constexpr auto AMDGPU_VRAM_TYPE_LPDDR4 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_LPDDR4;
inline constexpr auto AMDGPU_VRAM_TYPE_LPDDR5 = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_LPDDR5;
inline constexpr auto AMDGPU_VRAM_TYPE_UNKNOWN = mwrap_libdrm_capture::value_AMDGPU_VRAM_TYPE_UNKNOWN;
inline constexpr auto AMD_FMT_MOD = mwrap_libdrm_capture::value_AMD_FMT_MOD;
inline constexpr auto AMD_FMT_MOD_BANK_XOR_BITS_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_BANK_XOR_BITS_MASK;
inline constexpr auto AMD_FMT_MOD_BANK_XOR_BITS_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_BANK_XOR_BITS_SHIFT;
inline constexpr auto AMD_FMT_MOD_DCC_BLOCK_128B = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_BLOCK_128B;
inline constexpr auto AMD_FMT_MOD_DCC_BLOCK_256B = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_BLOCK_256B;
inline constexpr auto AMD_FMT_MOD_DCC_BLOCK_64B = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_BLOCK_64B;
inline constexpr auto AMD_FMT_MOD_DCC_CONSTANT_ENCODE_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_CONSTANT_ENCODE_MASK;
inline constexpr auto AMD_FMT_MOD_DCC_CONSTANT_ENCODE_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_CONSTANT_ENCODE_SHIFT;
inline constexpr auto AMD_FMT_MOD_DCC_INDEPENDENT_128B_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_INDEPENDENT_128B_MASK;
inline constexpr auto AMD_FMT_MOD_DCC_INDEPENDENT_128B_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_INDEPENDENT_128B_SHIFT;
inline constexpr auto AMD_FMT_MOD_DCC_INDEPENDENT_64B_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_INDEPENDENT_64B_MASK;
inline constexpr auto AMD_FMT_MOD_DCC_INDEPENDENT_64B_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_INDEPENDENT_64B_SHIFT;
inline constexpr auto AMD_FMT_MOD_DCC_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_MASK;
inline constexpr auto AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_MASK;
inline constexpr auto AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_MAX_COMPRESSED_BLOCK_SHIFT;
inline constexpr auto AMD_FMT_MOD_DCC_PIPE_ALIGN_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_PIPE_ALIGN_MASK;
inline constexpr auto AMD_FMT_MOD_DCC_PIPE_ALIGN_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_PIPE_ALIGN_SHIFT;
inline constexpr auto AMD_FMT_MOD_DCC_RETILE_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_RETILE_MASK;
inline constexpr auto AMD_FMT_MOD_DCC_RETILE_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_RETILE_SHIFT;
inline constexpr auto AMD_FMT_MOD_DCC_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_DCC_SHIFT;
inline constexpr auto AMD_FMT_MOD_PACKERS_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_PACKERS_MASK;
inline constexpr auto AMD_FMT_MOD_PACKERS_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_PACKERS_SHIFT;
inline constexpr auto AMD_FMT_MOD_PIPE_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_PIPE_MASK;
inline constexpr auto AMD_FMT_MOD_PIPE_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_PIPE_SHIFT;
inline constexpr auto AMD_FMT_MOD_PIPE_XOR_BITS_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_PIPE_XOR_BITS_MASK;
inline constexpr auto AMD_FMT_MOD_PIPE_XOR_BITS_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_PIPE_XOR_BITS_SHIFT;
inline constexpr auto AMD_FMT_MOD_RB_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_RB_MASK;
inline constexpr auto AMD_FMT_MOD_RB_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_RB_SHIFT;
inline constexpr auto AMD_FMT_MOD_TILE_GFX11_256K_R_X = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX11_256K_R_X;
inline constexpr auto AMD_FMT_MOD_TILE_GFX12_256B_2D = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX12_256B_2D;
inline constexpr auto AMD_FMT_MOD_TILE_GFX12_256K_2D = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX12_256K_2D;
inline constexpr auto AMD_FMT_MOD_TILE_GFX12_4K_2D = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX12_4K_2D;
inline constexpr auto AMD_FMT_MOD_TILE_GFX12_64K_2D = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX12_64K_2D;
inline constexpr auto AMD_FMT_MOD_TILE_GFX9_4K_D_X = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX9_4K_D_X;
inline constexpr auto AMD_FMT_MOD_TILE_GFX9_64K_D = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX9_64K_D;
inline constexpr auto AMD_FMT_MOD_TILE_GFX9_64K_D_X = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX9_64K_D_X;
inline constexpr auto AMD_FMT_MOD_TILE_GFX9_64K_R_X = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX9_64K_R_X;
inline constexpr auto AMD_FMT_MOD_TILE_GFX9_64K_S = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX9_64K_S;
inline constexpr auto AMD_FMT_MOD_TILE_GFX9_64K_S_X = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_GFX9_64K_S_X;
inline constexpr auto AMD_FMT_MOD_TILE_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_MASK;
inline constexpr auto AMD_FMT_MOD_TILE_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_SHIFT;
inline constexpr auto AMD_FMT_MOD_TILE_VERSION_MASK = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_VERSION_MASK;
inline constexpr auto AMD_FMT_MOD_TILE_VERSION_SHIFT = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_VERSION_SHIFT;
inline constexpr auto AMD_FMT_MOD_TILE_VER_GFX10 = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_VER_GFX10;
inline constexpr auto AMD_FMT_MOD_TILE_VER_GFX10_RBPLUS = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_VER_GFX10_RBPLUS;
inline constexpr auto AMD_FMT_MOD_TILE_VER_GFX11 = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_VER_GFX11;
inline constexpr auto AMD_FMT_MOD_TILE_VER_GFX12 = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_VER_GFX12;
inline constexpr auto AMD_FMT_MOD_TILE_VER_GFX9 = mwrap_libdrm_capture::value_AMD_FMT_MOD_TILE_VER_GFX9;
inline constexpr auto AMLOGIC_FBC_LAYOUT_BASIC = mwrap_libdrm_capture::value_AMLOGIC_FBC_LAYOUT_BASIC;
inline constexpr auto AMLOGIC_FBC_LAYOUT_SCATTER = mwrap_libdrm_capture::value_AMLOGIC_FBC_LAYOUT_SCATTER;
inline constexpr auto AMLOGIC_FBC_OPTION_MEM_SAVING = mwrap_libdrm_capture::value_AMLOGIC_FBC_OPTION_MEM_SAVING;
inline constexpr auto CIK_TILE_MODE_DEPTH_STENCIL_1D = mwrap_libdrm_capture::value_CIK_TILE_MODE_DEPTH_STENCIL_1D;
inline constexpr auto CLEAR_DEPTH = mwrap_libdrm_capture::value_CLEAR_DEPTH;
inline constexpr auto CLEAR_X1 = mwrap_libdrm_capture::value_CLEAR_X1;
inline constexpr auto CLEAR_X2 = mwrap_libdrm_capture::value_CLEAR_X2;
inline constexpr auto CLEAR_Y1 = mwrap_libdrm_capture::value_CLEAR_Y1;
inline constexpr auto CLEAR_Y2 = mwrap_libdrm_capture::value_CLEAR_Y2;
inline constexpr auto DRM_AGP_NO_HANDLE = mwrap_libdrm_capture::value_DRM_AGP_NO_HANDLE;
inline constexpr auto DRM_AMDGPU_BO_LIST = mwrap_libdrm_capture::value_DRM_AMDGPU_BO_LIST;
inline constexpr auto DRM_AMDGPU_CS = mwrap_libdrm_capture::value_DRM_AMDGPU_CS;
inline constexpr auto DRM_AMDGPU_CTX = mwrap_libdrm_capture::value_DRM_AMDGPU_CTX;
inline constexpr auto DRM_AMDGPU_FENCE_TO_HANDLE = mwrap_libdrm_capture::value_DRM_AMDGPU_FENCE_TO_HANDLE;
inline constexpr auto DRM_AMDGPU_GEM_CREATE = mwrap_libdrm_capture::value_DRM_AMDGPU_GEM_CREATE;
inline constexpr auto DRM_AMDGPU_GEM_METADATA = mwrap_libdrm_capture::value_DRM_AMDGPU_GEM_METADATA;
inline constexpr auto DRM_AMDGPU_GEM_MMAP = mwrap_libdrm_capture::value_DRM_AMDGPU_GEM_MMAP;
inline constexpr auto DRM_AMDGPU_GEM_OP = mwrap_libdrm_capture::value_DRM_AMDGPU_GEM_OP;
inline constexpr auto DRM_AMDGPU_GEM_USERPTR = mwrap_libdrm_capture::value_DRM_AMDGPU_GEM_USERPTR;
inline constexpr auto DRM_AMDGPU_GEM_VA = mwrap_libdrm_capture::value_DRM_AMDGPU_GEM_VA;
inline constexpr auto DRM_AMDGPU_GEM_WAIT_IDLE = mwrap_libdrm_capture::value_DRM_AMDGPU_GEM_WAIT_IDLE;
inline constexpr auto DRM_AMDGPU_INFO = mwrap_libdrm_capture::value_DRM_AMDGPU_INFO;
inline constexpr auto DRM_AMDGPU_SCHED = mwrap_libdrm_capture::value_DRM_AMDGPU_SCHED;
inline constexpr auto DRM_AMDGPU_USERQ = mwrap_libdrm_capture::value_DRM_AMDGPU_USERQ;
inline constexpr auto DRM_AMDGPU_USERQ_SIGNAL = mwrap_libdrm_capture::value_DRM_AMDGPU_USERQ_SIGNAL;
inline constexpr auto DRM_AMDGPU_USERQ_WAIT = mwrap_libdrm_capture::value_DRM_AMDGPU_USERQ_WAIT;
inline constexpr auto DRM_AMDGPU_VM = mwrap_libdrm_capture::value_DRM_AMDGPU_VM;
inline constexpr auto DRM_AMDGPU_WAIT_CS = mwrap_libdrm_capture::value_DRM_AMDGPU_WAIT_CS;
inline constexpr auto DRM_AMDGPU_WAIT_FENCES = mwrap_libdrm_capture::value_DRM_AMDGPU_WAIT_FENCES;
inline constexpr auto DRM_BUS_FAUX = mwrap_libdrm_capture::value_DRM_BUS_FAUX;
inline constexpr auto DRM_BUS_HOST1X = mwrap_libdrm_capture::value_DRM_BUS_HOST1X;
inline constexpr auto DRM_BUS_PCI = mwrap_libdrm_capture::value_DRM_BUS_PCI;
inline constexpr auto DRM_BUS_PLATFORM = mwrap_libdrm_capture::value_DRM_BUS_PLATFORM;
inline constexpr auto DRM_BUS_USB = mwrap_libdrm_capture::value_DRM_BUS_USB;
inline constexpr auto DRM_CAP_ADDFB2_MODIFIERS = mwrap_libdrm_capture::value_DRM_CAP_ADDFB2_MODIFIERS;
inline constexpr auto DRM_CAP_ASYNC_PAGE_FLIP = mwrap_libdrm_capture::value_DRM_CAP_ASYNC_PAGE_FLIP;
inline constexpr auto DRM_CAP_ATOMIC_ASYNC_PAGE_FLIP = mwrap_libdrm_capture::value_DRM_CAP_ATOMIC_ASYNC_PAGE_FLIP;
inline constexpr auto DRM_CAP_CRTC_IN_VBLANK_EVENT = mwrap_libdrm_capture::value_DRM_CAP_CRTC_IN_VBLANK_EVENT;
inline constexpr auto DRM_CAP_CURSOR_HEIGHT = mwrap_libdrm_capture::value_DRM_CAP_CURSOR_HEIGHT;
inline constexpr auto DRM_CAP_CURSOR_WIDTH = mwrap_libdrm_capture::value_DRM_CAP_CURSOR_WIDTH;
inline constexpr auto DRM_CAP_DUMB_BUFFER = mwrap_libdrm_capture::value_DRM_CAP_DUMB_BUFFER;
inline constexpr auto DRM_CAP_DUMB_PREFERRED_DEPTH = mwrap_libdrm_capture::value_DRM_CAP_DUMB_PREFERRED_DEPTH;
inline constexpr auto DRM_CAP_DUMB_PREFER_SHADOW = mwrap_libdrm_capture::value_DRM_CAP_DUMB_PREFER_SHADOW;
inline constexpr auto DRM_CAP_PAGE_FLIP_TARGET = mwrap_libdrm_capture::value_DRM_CAP_PAGE_FLIP_TARGET;
inline constexpr auto DRM_CAP_PRIME = mwrap_libdrm_capture::value_DRM_CAP_PRIME;
inline constexpr auto DRM_CAP_SYNCOBJ = mwrap_libdrm_capture::value_DRM_CAP_SYNCOBJ;
inline constexpr auto DRM_CAP_SYNCOBJ_TIMELINE = mwrap_libdrm_capture::value_DRM_CAP_SYNCOBJ_TIMELINE;
inline constexpr auto DRM_CAP_TIMESTAMP_MONOTONIC = mwrap_libdrm_capture::value_DRM_CAP_TIMESTAMP_MONOTONIC;
inline constexpr auto DRM_CAP_VBLANK_HIGH_CRTC = mwrap_libdrm_capture::value_DRM_CAP_VBLANK_HIGH_CRTC;
inline constexpr auto DRM_CLIENT_CAP_ASPECT_RATIO = mwrap_libdrm_capture::value_DRM_CLIENT_CAP_ASPECT_RATIO;
inline constexpr auto DRM_CLIENT_CAP_ATOMIC = mwrap_libdrm_capture::value_DRM_CLIENT_CAP_ATOMIC;
inline constexpr auto DRM_CLIENT_CAP_CURSOR_PLANE_HOTSPOT = mwrap_libdrm_capture::value_DRM_CLIENT_CAP_CURSOR_PLANE_HOTSPOT;
inline constexpr auto DRM_CLIENT_CAP_PLANE_COLOR_PIPELINE = mwrap_libdrm_capture::value_DRM_CLIENT_CAP_PLANE_COLOR_PIPELINE;
inline constexpr auto DRM_CLIENT_CAP_STEREO_3D = mwrap_libdrm_capture::value_DRM_CLIENT_CAP_STEREO_3D;
inline constexpr auto DRM_CLIENT_CAP_UNIVERSAL_PLANES = mwrap_libdrm_capture::value_DRM_CLIENT_CAP_UNIVERSAL_PLANES;
inline constexpr auto DRM_CLIENT_CAP_WRITEBACK_CONNECTORS = mwrap_libdrm_capture::value_DRM_CLIENT_CAP_WRITEBACK_CONNECTORS;
inline constexpr auto DRM_CLIENT_NAME_MAX_LEN = mwrap_libdrm_capture::value_DRM_CLIENT_NAME_MAX_LEN;
inline constexpr auto DRM_CLOEXEC = mwrap_libdrm_capture::value_DRM_CLOEXEC;
inline constexpr auto DRM_COMMAND_BASE = mwrap_libdrm_capture::value_DRM_COMMAND_BASE;
inline constexpr auto DRM_COMMAND_END = mwrap_libdrm_capture::value_DRM_COMMAND_END;
inline constexpr auto DRM_CONNECTOR_NAME_LEN = mwrap_libdrm_capture::value_DRM_CONNECTOR_NAME_LEN;
inline constexpr auto DRM_CONTROL_DEV_NAME = mwrap_libdrm_capture::value_DRM_CONTROL_DEV_NAME;
inline constexpr auto DRM_CONTROL_MINOR_NAME = mwrap_libdrm_capture::value_DRM_CONTROL_MINOR_NAME;
inline constexpr auto DRM_CRTC_SEQUENCE_NEXT_ON_MISS = mwrap_libdrm_capture::value_DRM_CRTC_SEQUENCE_NEXT_ON_MISS;
inline constexpr auto DRM_CRTC_SEQUENCE_RELATIVE = mwrap_libdrm_capture::value_DRM_CRTC_SEQUENCE_RELATIVE;
inline constexpr auto DRM_DEVICE_GET_PCI_REVISION = mwrap_libdrm_capture::value_DRM_DEVICE_GET_PCI_REVISION;
inline constexpr auto DRM_DEV_DIRMODE = mwrap_libdrm_capture::value_DRM_DEV_DIRMODE;
inline constexpr auto DRM_DEV_GID = mwrap_libdrm_capture::value_DRM_DEV_GID;
inline constexpr auto DRM_DEV_MODE = mwrap_libdrm_capture::value_DRM_DEV_MODE;
inline constexpr auto DRM_DEV_NAME = mwrap_libdrm_capture::value_DRM_DEV_NAME;
inline constexpr auto DRM_DEV_UID = mwrap_libdrm_capture::value_DRM_DEV_UID;
inline constexpr auto DRM_DIR_NAME = mwrap_libdrm_capture::value_DRM_DIR_NAME;
inline constexpr auto DRM_DISPLAY_MODE_LEN = mwrap_libdrm_capture::value_DRM_DISPLAY_MODE_LEN;
inline constexpr auto DRM_ERR_INVALID = mwrap_libdrm_capture::value_DRM_ERR_INVALID;
inline constexpr auto DRM_ERR_NOT_ROOT = mwrap_libdrm_capture::value_DRM_ERR_NOT_ROOT;
inline constexpr auto DRM_ERR_NO_ACCESS = mwrap_libdrm_capture::value_DRM_ERR_NO_ACCESS;
inline constexpr auto DRM_ERR_NO_DEVICE = mwrap_libdrm_capture::value_DRM_ERR_NO_DEVICE;
inline constexpr auto DRM_ERR_NO_FD = mwrap_libdrm_capture::value_DRM_ERR_NO_FD;
inline constexpr auto DRM_EVENT_CONTEXT_VERSION = mwrap_libdrm_capture::value_DRM_EVENT_CONTEXT_VERSION;
inline constexpr auto DRM_EVENT_CRTC_SEQUENCE = mwrap_libdrm_capture::value_DRM_EVENT_CRTC_SEQUENCE;
inline constexpr auto DRM_EVENT_FLIP_COMPLETE = mwrap_libdrm_capture::value_DRM_EVENT_FLIP_COMPLETE;
inline constexpr auto DRM_EVENT_VBLANK = mwrap_libdrm_capture::value_DRM_EVENT_VBLANK;
inline constexpr auto DRM_FAUX_DEVICE_NAME_LEN = mwrap_libdrm_capture::value_DRM_FAUX_DEVICE_NAME_LEN;
inline constexpr auto DRM_FORMAT_ABGR1555 = mwrap_libdrm_capture::value_DRM_FORMAT_ABGR1555;
inline constexpr auto DRM_FORMAT_ABGR16161616 = mwrap_libdrm_capture::value_DRM_FORMAT_ABGR16161616;
inline constexpr auto DRM_FORMAT_ABGR16161616F = mwrap_libdrm_capture::value_DRM_FORMAT_ABGR16161616F;
inline constexpr auto DRM_FORMAT_ABGR2101010 = mwrap_libdrm_capture::value_DRM_FORMAT_ABGR2101010;
inline constexpr auto DRM_FORMAT_ABGR32323232F = mwrap_libdrm_capture::value_DRM_FORMAT_ABGR32323232F;
inline constexpr auto DRM_FORMAT_ABGR4444 = mwrap_libdrm_capture::value_DRM_FORMAT_ABGR4444;
inline constexpr auto DRM_FORMAT_ABGR8888 = mwrap_libdrm_capture::value_DRM_FORMAT_ABGR8888;
inline constexpr auto DRM_FORMAT_ARGB1555 = mwrap_libdrm_capture::value_DRM_FORMAT_ARGB1555;
inline constexpr auto DRM_FORMAT_ARGB16161616 = mwrap_libdrm_capture::value_DRM_FORMAT_ARGB16161616;
inline constexpr auto DRM_FORMAT_ARGB16161616F = mwrap_libdrm_capture::value_DRM_FORMAT_ARGB16161616F;
inline constexpr auto DRM_FORMAT_ARGB2101010 = mwrap_libdrm_capture::value_DRM_FORMAT_ARGB2101010;
inline constexpr auto DRM_FORMAT_ARGB4444 = mwrap_libdrm_capture::value_DRM_FORMAT_ARGB4444;
inline constexpr auto DRM_FORMAT_ARGB8888 = mwrap_libdrm_capture::value_DRM_FORMAT_ARGB8888;
inline constexpr auto DRM_FORMAT_AVUY8888 = mwrap_libdrm_capture::value_DRM_FORMAT_AVUY8888;
inline constexpr auto DRM_FORMAT_AXBXGXRX106106106106 = mwrap_libdrm_capture::value_DRM_FORMAT_AXBXGXRX106106106106;
inline constexpr auto DRM_FORMAT_AYUV = mwrap_libdrm_capture::value_DRM_FORMAT_AYUV;
inline constexpr auto DRM_FORMAT_BGR161616 = mwrap_libdrm_capture::value_DRM_FORMAT_BGR161616;
inline constexpr auto DRM_FORMAT_BGR161616F = mwrap_libdrm_capture::value_DRM_FORMAT_BGR161616F;
inline constexpr auto DRM_FORMAT_BGR233 = mwrap_libdrm_capture::value_DRM_FORMAT_BGR233;
inline constexpr auto DRM_FORMAT_BGR323232F = mwrap_libdrm_capture::value_DRM_FORMAT_BGR323232F;
inline constexpr auto DRM_FORMAT_BGR565 = mwrap_libdrm_capture::value_DRM_FORMAT_BGR565;
inline constexpr auto DRM_FORMAT_BGR565_A8 = mwrap_libdrm_capture::value_DRM_FORMAT_BGR565_A8;
inline constexpr auto DRM_FORMAT_BGR888 = mwrap_libdrm_capture::value_DRM_FORMAT_BGR888;
inline constexpr auto DRM_FORMAT_BGR888_A8 = mwrap_libdrm_capture::value_DRM_FORMAT_BGR888_A8;
inline constexpr auto DRM_FORMAT_BGRA1010102 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRA1010102;
inline constexpr auto DRM_FORMAT_BGRA4444 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRA4444;
inline constexpr auto DRM_FORMAT_BGRA5551 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRA5551;
inline constexpr auto DRM_FORMAT_BGRA8888 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRA8888;
inline constexpr auto DRM_FORMAT_BGRX1010102 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRX1010102;
inline constexpr auto DRM_FORMAT_BGRX4444 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRX4444;
inline constexpr auto DRM_FORMAT_BGRX5551 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRX5551;
inline constexpr auto DRM_FORMAT_BGRX8888 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRX8888;
inline constexpr auto DRM_FORMAT_BGRX8888_A8 = mwrap_libdrm_capture::value_DRM_FORMAT_BGRX8888_A8;
inline constexpr auto DRM_FORMAT_BIG_ENDIAN = mwrap_libdrm_capture::value_DRM_FORMAT_BIG_ENDIAN;
inline constexpr auto DRM_FORMAT_C1 = mwrap_libdrm_capture::value_DRM_FORMAT_C1;
inline constexpr auto DRM_FORMAT_C2 = mwrap_libdrm_capture::value_DRM_FORMAT_C2;
inline constexpr auto DRM_FORMAT_C4 = mwrap_libdrm_capture::value_DRM_FORMAT_C4;
inline constexpr auto DRM_FORMAT_C8 = mwrap_libdrm_capture::value_DRM_FORMAT_C8;
inline constexpr auto DRM_FORMAT_D1 = mwrap_libdrm_capture::value_DRM_FORMAT_D1;
inline constexpr auto DRM_FORMAT_D2 = mwrap_libdrm_capture::value_DRM_FORMAT_D2;
inline constexpr auto DRM_FORMAT_D4 = mwrap_libdrm_capture::value_DRM_FORMAT_D4;
inline constexpr auto DRM_FORMAT_D8 = mwrap_libdrm_capture::value_DRM_FORMAT_D8;
inline constexpr auto DRM_FORMAT_GR1616 = mwrap_libdrm_capture::value_DRM_FORMAT_GR1616;
inline constexpr auto DRM_FORMAT_GR1616F = mwrap_libdrm_capture::value_DRM_FORMAT_GR1616F;
inline constexpr auto DRM_FORMAT_GR3232F = mwrap_libdrm_capture::value_DRM_FORMAT_GR3232F;
inline constexpr auto DRM_FORMAT_GR88 = mwrap_libdrm_capture::value_DRM_FORMAT_GR88;
inline constexpr auto DRM_FORMAT_INVALID = mwrap_libdrm_capture::value_DRM_FORMAT_INVALID;
inline constexpr auto DRM_FORMAT_MOD_ALLWINNER_TILED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_ALLWINNER_TILED;
inline constexpr auto DRM_FORMAT_MOD_APPLE_GPU_TILED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_APPLE_GPU_TILED;
inline constexpr auto DRM_FORMAT_MOD_APPLE_GPU_TILED_COMPRESSED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_APPLE_GPU_TILED_COMPRESSED;
inline constexpr auto DRM_FORMAT_MOD_ARM_16X16_BLOCK_U_INTERLEAVED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_ARM_16X16_BLOCK_U_INTERLEAVED;
inline constexpr auto DRM_FORMAT_MOD_ARM_INTERLEAVED_64K = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_ARM_INTERLEAVED_64K;
inline constexpr auto DRM_FORMAT_MOD_ARM_TYPE_AFBC = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_ARM_TYPE_AFBC;
inline constexpr auto DRM_FORMAT_MOD_ARM_TYPE_AFRC = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_ARM_TYPE_AFRC;
inline constexpr auto DRM_FORMAT_MOD_ARM_TYPE_MISC = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_ARM_TYPE_MISC;
inline constexpr auto DRM_FORMAT_MOD_BROADCOM_SAND128 = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_BROADCOM_SAND128;
inline constexpr auto DRM_FORMAT_MOD_BROADCOM_SAND256 = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_BROADCOM_SAND256;
inline constexpr auto DRM_FORMAT_MOD_BROADCOM_SAND32 = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_BROADCOM_SAND32;
inline constexpr auto DRM_FORMAT_MOD_BROADCOM_SAND64 = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_BROADCOM_SAND64;
inline constexpr auto DRM_FORMAT_MOD_BROADCOM_UIF = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_BROADCOM_UIF;
inline constexpr auto DRM_FORMAT_MOD_BROADCOM_VC4_T_TILED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_BROADCOM_VC4_T_TILED;
inline constexpr auto DRM_FORMAT_MOD_GENERIC_16_16_TILE = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_GENERIC_16_16_TILE;
inline constexpr auto DRM_FORMAT_MOD_INVALID = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_INVALID;
inline constexpr auto DRM_FORMAT_MOD_LINEAR = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_LINEAR;
inline constexpr auto DRM_FORMAT_MOD_MTK_16L_32S_TILE = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_MTK_16L_32S_TILE;
inline constexpr auto DRM_FORMAT_MOD_NONE = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_NONE;
inline constexpr auto DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_EIGHT_GOB = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_EIGHT_GOB;
inline constexpr auto DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_FOUR_GOB = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_FOUR_GOB;
inline constexpr auto DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_ONE_GOB = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_ONE_GOB;
inline constexpr auto DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_SIXTEEN_GOB = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_SIXTEEN_GOB;
inline constexpr auto DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_THIRTYTWO_GOB = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_THIRTYTWO_GOB;
inline constexpr auto DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_TWO_GOB = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_TWO_GOB;
inline constexpr auto DRM_FORMAT_MOD_NVIDIA_TEGRA_TILED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_NVIDIA_TEGRA_TILED;
inline constexpr auto DRM_FORMAT_MOD_QCOM_COMPRESSED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_QCOM_COMPRESSED;
inline constexpr auto DRM_FORMAT_MOD_QCOM_TILED2 = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_QCOM_TILED2;
inline constexpr auto DRM_FORMAT_MOD_QCOM_TILED3 = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_QCOM_TILED3;
inline constexpr auto DRM_FORMAT_MOD_SAMSUNG_16_16_TILE = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_SAMSUNG_16_16_TILE;
inline constexpr auto DRM_FORMAT_MOD_SAMSUNG_64_32_TILE = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_SAMSUNG_64_32_TILE;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_ALLWINNER = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_ALLWINNER;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_AMD = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_AMD;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_AMLOGIC = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_AMLOGIC;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_APPLE = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_APPLE;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_ARM = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_ARM;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_BROADCOM = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_BROADCOM;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_INTEL = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_INTEL;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_MTK = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_MTK;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_NONE = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_NONE;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_NVIDIA = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_NVIDIA;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_QCOM = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_QCOM;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_SAMSUNG = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_SAMSUNG;
inline constexpr auto DRM_FORMAT_MOD_VENDOR_VIVANTE = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VENDOR_VIVANTE;
inline constexpr auto DRM_FORMAT_MOD_VIVANTE_SPLIT_SUPER_TILED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VIVANTE_SPLIT_SUPER_TILED;
inline constexpr auto DRM_FORMAT_MOD_VIVANTE_SPLIT_TILED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VIVANTE_SPLIT_TILED;
inline constexpr auto DRM_FORMAT_MOD_VIVANTE_SUPER_TILED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VIVANTE_SUPER_TILED;
inline constexpr auto DRM_FORMAT_MOD_VIVANTE_TILED = mwrap_libdrm_capture::value_DRM_FORMAT_MOD_VIVANTE_TILED;
inline constexpr auto DRM_FORMAT_NV12 = mwrap_libdrm_capture::value_DRM_FORMAT_NV12;
inline constexpr auto DRM_FORMAT_NV15 = mwrap_libdrm_capture::value_DRM_FORMAT_NV15;
inline constexpr auto DRM_FORMAT_NV16 = mwrap_libdrm_capture::value_DRM_FORMAT_NV16;
inline constexpr auto DRM_FORMAT_NV20 = mwrap_libdrm_capture::value_DRM_FORMAT_NV20;
inline constexpr auto DRM_FORMAT_NV21 = mwrap_libdrm_capture::value_DRM_FORMAT_NV21;
inline constexpr auto DRM_FORMAT_NV24 = mwrap_libdrm_capture::value_DRM_FORMAT_NV24;
inline constexpr auto DRM_FORMAT_NV30 = mwrap_libdrm_capture::value_DRM_FORMAT_NV30;
inline constexpr auto DRM_FORMAT_NV42 = mwrap_libdrm_capture::value_DRM_FORMAT_NV42;
inline constexpr auto DRM_FORMAT_NV61 = mwrap_libdrm_capture::value_DRM_FORMAT_NV61;
inline constexpr auto DRM_FORMAT_P010 = mwrap_libdrm_capture::value_DRM_FORMAT_P010;
inline constexpr auto DRM_FORMAT_P012 = mwrap_libdrm_capture::value_DRM_FORMAT_P012;
inline constexpr auto DRM_FORMAT_P016 = mwrap_libdrm_capture::value_DRM_FORMAT_P016;
inline constexpr auto DRM_FORMAT_P030 = mwrap_libdrm_capture::value_DRM_FORMAT_P030;
inline constexpr auto DRM_FORMAT_P210 = mwrap_libdrm_capture::value_DRM_FORMAT_P210;
inline constexpr auto DRM_FORMAT_P230 = mwrap_libdrm_capture::value_DRM_FORMAT_P230;
inline constexpr auto DRM_FORMAT_Q401 = mwrap_libdrm_capture::value_DRM_FORMAT_Q401;
inline constexpr auto DRM_FORMAT_Q410 = mwrap_libdrm_capture::value_DRM_FORMAT_Q410;
inline constexpr auto DRM_FORMAT_R1 = mwrap_libdrm_capture::value_DRM_FORMAT_R1;
inline constexpr auto DRM_FORMAT_R10 = mwrap_libdrm_capture::value_DRM_FORMAT_R10;
inline constexpr auto DRM_FORMAT_R12 = mwrap_libdrm_capture::value_DRM_FORMAT_R12;
inline constexpr auto DRM_FORMAT_R16 = mwrap_libdrm_capture::value_DRM_FORMAT_R16;
inline constexpr auto DRM_FORMAT_R16F = mwrap_libdrm_capture::value_DRM_FORMAT_R16F;
inline constexpr auto DRM_FORMAT_R2 = mwrap_libdrm_capture::value_DRM_FORMAT_R2;
inline constexpr auto DRM_FORMAT_R32F = mwrap_libdrm_capture::value_DRM_FORMAT_R32F;
inline constexpr auto DRM_FORMAT_R4 = mwrap_libdrm_capture::value_DRM_FORMAT_R4;
inline constexpr auto DRM_FORMAT_R8 = mwrap_libdrm_capture::value_DRM_FORMAT_R8;
inline constexpr auto DRM_FORMAT_RESERVED = mwrap_libdrm_capture::value_DRM_FORMAT_RESERVED;
inline constexpr auto DRM_FORMAT_RG1616 = mwrap_libdrm_capture::value_DRM_FORMAT_RG1616;
inline constexpr auto DRM_FORMAT_RG88 = mwrap_libdrm_capture::value_DRM_FORMAT_RG88;
inline constexpr auto DRM_FORMAT_RGB161616 = mwrap_libdrm_capture::value_DRM_FORMAT_RGB161616;
inline constexpr auto DRM_FORMAT_RGB332 = mwrap_libdrm_capture::value_DRM_FORMAT_RGB332;
inline constexpr auto DRM_FORMAT_RGB565 = mwrap_libdrm_capture::value_DRM_FORMAT_RGB565;
inline constexpr auto DRM_FORMAT_RGB565_A8 = mwrap_libdrm_capture::value_DRM_FORMAT_RGB565_A8;
inline constexpr auto DRM_FORMAT_RGB888 = mwrap_libdrm_capture::value_DRM_FORMAT_RGB888;
inline constexpr auto DRM_FORMAT_RGB888_A8 = mwrap_libdrm_capture::value_DRM_FORMAT_RGB888_A8;
inline constexpr auto DRM_FORMAT_RGBA1010102 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBA1010102;
inline constexpr auto DRM_FORMAT_RGBA4444 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBA4444;
inline constexpr auto DRM_FORMAT_RGBA5551 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBA5551;
inline constexpr auto DRM_FORMAT_RGBA8888 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBA8888;
inline constexpr auto DRM_FORMAT_RGBX1010102 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBX1010102;
inline constexpr auto DRM_FORMAT_RGBX4444 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBX4444;
inline constexpr auto DRM_FORMAT_RGBX5551 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBX5551;
inline constexpr auto DRM_FORMAT_RGBX8888 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBX8888;
inline constexpr auto DRM_FORMAT_RGBX8888_A8 = mwrap_libdrm_capture::value_DRM_FORMAT_RGBX8888_A8;
inline constexpr auto DRM_FORMAT_S010 = mwrap_libdrm_capture::value_DRM_FORMAT_S010;
inline constexpr auto DRM_FORMAT_S012 = mwrap_libdrm_capture::value_DRM_FORMAT_S012;
inline constexpr auto DRM_FORMAT_S016 = mwrap_libdrm_capture::value_DRM_FORMAT_S016;
inline constexpr auto DRM_FORMAT_S210 = mwrap_libdrm_capture::value_DRM_FORMAT_S210;
inline constexpr auto DRM_FORMAT_S212 = mwrap_libdrm_capture::value_DRM_FORMAT_S212;
inline constexpr auto DRM_FORMAT_S216 = mwrap_libdrm_capture::value_DRM_FORMAT_S216;
inline constexpr auto DRM_FORMAT_S410 = mwrap_libdrm_capture::value_DRM_FORMAT_S410;
inline constexpr auto DRM_FORMAT_S412 = mwrap_libdrm_capture::value_DRM_FORMAT_S412;
inline constexpr auto DRM_FORMAT_S416 = mwrap_libdrm_capture::value_DRM_FORMAT_S416;
inline constexpr auto DRM_FORMAT_T430 = mwrap_libdrm_capture::value_DRM_FORMAT_T430;
inline constexpr auto DRM_FORMAT_UYVY = mwrap_libdrm_capture::value_DRM_FORMAT_UYVY;
inline constexpr auto DRM_FORMAT_VUY101010 = mwrap_libdrm_capture::value_DRM_FORMAT_VUY101010;
inline constexpr auto DRM_FORMAT_VUY888 = mwrap_libdrm_capture::value_DRM_FORMAT_VUY888;
inline constexpr auto DRM_FORMAT_VYUY = mwrap_libdrm_capture::value_DRM_FORMAT_VYUY;
inline constexpr auto DRM_FORMAT_X0L0 = mwrap_libdrm_capture::value_DRM_FORMAT_X0L0;
inline constexpr auto DRM_FORMAT_X0L2 = mwrap_libdrm_capture::value_DRM_FORMAT_X0L2;
inline constexpr auto DRM_FORMAT_XBGR1555 = mwrap_libdrm_capture::value_DRM_FORMAT_XBGR1555;
inline constexpr auto DRM_FORMAT_XBGR16161616 = mwrap_libdrm_capture::value_DRM_FORMAT_XBGR16161616;
inline constexpr auto DRM_FORMAT_XBGR16161616F = mwrap_libdrm_capture::value_DRM_FORMAT_XBGR16161616F;
inline constexpr auto DRM_FORMAT_XBGR2101010 = mwrap_libdrm_capture::value_DRM_FORMAT_XBGR2101010;
inline constexpr auto DRM_FORMAT_XBGR4444 = mwrap_libdrm_capture::value_DRM_FORMAT_XBGR4444;
inline constexpr auto DRM_FORMAT_XBGR8888 = mwrap_libdrm_capture::value_DRM_FORMAT_XBGR8888;
inline constexpr auto DRM_FORMAT_XBGR8888_A8 = mwrap_libdrm_capture::value_DRM_FORMAT_XBGR8888_A8;
inline constexpr auto DRM_FORMAT_XRGB1555 = mwrap_libdrm_capture::value_DRM_FORMAT_XRGB1555;
inline constexpr auto DRM_FORMAT_XRGB16161616 = mwrap_libdrm_capture::value_DRM_FORMAT_XRGB16161616;
inline constexpr auto DRM_FORMAT_XRGB16161616F = mwrap_libdrm_capture::value_DRM_FORMAT_XRGB16161616F;
inline constexpr auto DRM_FORMAT_XRGB2101010 = mwrap_libdrm_capture::value_DRM_FORMAT_XRGB2101010;
inline constexpr auto DRM_FORMAT_XRGB4444 = mwrap_libdrm_capture::value_DRM_FORMAT_XRGB4444;
inline constexpr auto DRM_FORMAT_XRGB8888 = mwrap_libdrm_capture::value_DRM_FORMAT_XRGB8888;
inline constexpr auto DRM_FORMAT_XRGB8888_A8 = mwrap_libdrm_capture::value_DRM_FORMAT_XRGB8888_A8;
inline constexpr auto DRM_FORMAT_XVUY2101010 = mwrap_libdrm_capture::value_DRM_FORMAT_XVUY2101010;
inline constexpr auto DRM_FORMAT_XVUY8888 = mwrap_libdrm_capture::value_DRM_FORMAT_XVUY8888;
inline constexpr auto DRM_FORMAT_XVYU12_16161616 = mwrap_libdrm_capture::value_DRM_FORMAT_XVYU12_16161616;
inline constexpr auto DRM_FORMAT_XVYU16161616 = mwrap_libdrm_capture::value_DRM_FORMAT_XVYU16161616;
inline constexpr auto DRM_FORMAT_XVYU2101010 = mwrap_libdrm_capture::value_DRM_FORMAT_XVYU2101010;
inline constexpr auto DRM_FORMAT_XYUV8888 = mwrap_libdrm_capture::value_DRM_FORMAT_XYUV8888;
inline constexpr auto DRM_FORMAT_XYYY2101010 = mwrap_libdrm_capture::value_DRM_FORMAT_XYYY2101010;
inline constexpr auto DRM_FORMAT_Y0L0 = mwrap_libdrm_capture::value_DRM_FORMAT_Y0L0;
inline constexpr auto DRM_FORMAT_Y0L2 = mwrap_libdrm_capture::value_DRM_FORMAT_Y0L2;
inline constexpr auto DRM_FORMAT_Y210 = mwrap_libdrm_capture::value_DRM_FORMAT_Y210;
inline constexpr auto DRM_FORMAT_Y212 = mwrap_libdrm_capture::value_DRM_FORMAT_Y212;
inline constexpr auto DRM_FORMAT_Y216 = mwrap_libdrm_capture::value_DRM_FORMAT_Y216;
inline constexpr auto DRM_FORMAT_Y410 = mwrap_libdrm_capture::value_DRM_FORMAT_Y410;
inline constexpr auto DRM_FORMAT_Y412 = mwrap_libdrm_capture::value_DRM_FORMAT_Y412;
inline constexpr auto DRM_FORMAT_Y416 = mwrap_libdrm_capture::value_DRM_FORMAT_Y416;
inline constexpr auto DRM_FORMAT_Y8 = mwrap_libdrm_capture::value_DRM_FORMAT_Y8;
inline constexpr auto DRM_FORMAT_YUV410 = mwrap_libdrm_capture::value_DRM_FORMAT_YUV410;
inline constexpr auto DRM_FORMAT_YUV411 = mwrap_libdrm_capture::value_DRM_FORMAT_YUV411;
inline constexpr auto DRM_FORMAT_YUV420 = mwrap_libdrm_capture::value_DRM_FORMAT_YUV420;
inline constexpr auto DRM_FORMAT_YUV420_10BIT = mwrap_libdrm_capture::value_DRM_FORMAT_YUV420_10BIT;
inline constexpr auto DRM_FORMAT_YUV420_8BIT = mwrap_libdrm_capture::value_DRM_FORMAT_YUV420_8BIT;
inline constexpr auto DRM_FORMAT_YUV422 = mwrap_libdrm_capture::value_DRM_FORMAT_YUV422;
inline constexpr auto DRM_FORMAT_YUV444 = mwrap_libdrm_capture::value_DRM_FORMAT_YUV444;
inline constexpr auto DRM_FORMAT_YUYV = mwrap_libdrm_capture::value_DRM_FORMAT_YUYV;
inline constexpr auto DRM_FORMAT_YVU410 = mwrap_libdrm_capture::value_DRM_FORMAT_YVU410;
inline constexpr auto DRM_FORMAT_YVU411 = mwrap_libdrm_capture::value_DRM_FORMAT_YVU411;
inline constexpr auto DRM_FORMAT_YVU420 = mwrap_libdrm_capture::value_DRM_FORMAT_YVU420;
inline constexpr auto DRM_FORMAT_YVU422 = mwrap_libdrm_capture::value_DRM_FORMAT_YVU422;
inline constexpr auto DRM_FORMAT_YVU444 = mwrap_libdrm_capture::value_DRM_FORMAT_YVU444;
inline constexpr auto DRM_FORMAT_YVYU = mwrap_libdrm_capture::value_DRM_FORMAT_YVYU;
inline constexpr auto DRM_HOST1X_DEVICE_NAME_LEN = mwrap_libdrm_capture::value_DRM_HOST1X_DEVICE_NAME_LEN;
inline constexpr auto DRM_I915_ALLOC = mwrap_libdrm_capture::value_DRM_I915_ALLOC;
inline constexpr auto DRM_I915_BATCHBUFFER = mwrap_libdrm_capture::value_DRM_I915_BATCHBUFFER;
inline constexpr auto DRM_I915_CMDBUFFER = mwrap_libdrm_capture::value_DRM_I915_CMDBUFFER;
inline constexpr auto DRM_I915_DESTROY_HEAP = mwrap_libdrm_capture::value_DRM_I915_DESTROY_HEAP;
inline constexpr auto DRM_I915_FLIP = mwrap_libdrm_capture::value_DRM_I915_FLIP;
inline constexpr auto DRM_I915_FLUSH = mwrap_libdrm_capture::value_DRM_I915_FLUSH;
inline constexpr auto DRM_I915_FREE = mwrap_libdrm_capture::value_DRM_I915_FREE;
inline constexpr auto DRM_I915_GEM_BUSY = mwrap_libdrm_capture::value_DRM_I915_GEM_BUSY;
inline constexpr auto DRM_I915_GEM_CONTEXT_CREATE = mwrap_libdrm_capture::value_DRM_I915_GEM_CONTEXT_CREATE;
inline constexpr auto DRM_I915_GEM_CONTEXT_DESTROY = mwrap_libdrm_capture::value_DRM_I915_GEM_CONTEXT_DESTROY;
inline constexpr auto DRM_I915_GEM_CONTEXT_GETPARAM = mwrap_libdrm_capture::value_DRM_I915_GEM_CONTEXT_GETPARAM;
inline constexpr auto DRM_I915_GEM_CONTEXT_SETPARAM = mwrap_libdrm_capture::value_DRM_I915_GEM_CONTEXT_SETPARAM;
inline constexpr auto DRM_I915_GEM_CREATE = mwrap_libdrm_capture::value_DRM_I915_GEM_CREATE;
inline constexpr auto DRM_I915_GEM_CREATE_EXT = mwrap_libdrm_capture::value_DRM_I915_GEM_CREATE_EXT;
inline constexpr auto DRM_I915_GEM_ENTERVT = mwrap_libdrm_capture::value_DRM_I915_GEM_ENTERVT;
inline constexpr auto DRM_I915_GEM_EXECBUFFER = mwrap_libdrm_capture::value_DRM_I915_GEM_EXECBUFFER;
inline constexpr auto DRM_I915_GEM_EXECBUFFER2 = mwrap_libdrm_capture::value_DRM_I915_GEM_EXECBUFFER2;
inline constexpr auto DRM_I915_GEM_EXECBUFFER2_WR = mwrap_libdrm_capture::value_DRM_I915_GEM_EXECBUFFER2_WR;
inline constexpr auto DRM_I915_GEM_EXECBUFFER_EXT_TIMELINE_FENCES = mwrap_libdrm_capture::value_DRM_I915_GEM_EXECBUFFER_EXT_TIMELINE_FENCES;
inline constexpr auto DRM_I915_GEM_GET_APERTURE = mwrap_libdrm_capture::value_DRM_I915_GEM_GET_APERTURE;
inline constexpr auto DRM_I915_GEM_GET_CACHING = mwrap_libdrm_capture::value_DRM_I915_GEM_GET_CACHING;
inline constexpr auto DRM_I915_GEM_GET_TILING = mwrap_libdrm_capture::value_DRM_I915_GEM_GET_TILING;
inline constexpr auto DRM_I915_GEM_INIT = mwrap_libdrm_capture::value_DRM_I915_GEM_INIT;
inline constexpr auto DRM_I915_GEM_LEAVEVT = mwrap_libdrm_capture::value_DRM_I915_GEM_LEAVEVT;
inline constexpr auto DRM_I915_GEM_MADVISE = mwrap_libdrm_capture::value_DRM_I915_GEM_MADVISE;
inline constexpr auto DRM_I915_GEM_MMAP = mwrap_libdrm_capture::value_DRM_I915_GEM_MMAP;
inline constexpr auto DRM_I915_GEM_MMAP_GTT = mwrap_libdrm_capture::value_DRM_I915_GEM_MMAP_GTT;
inline constexpr auto DRM_I915_GEM_PIN = mwrap_libdrm_capture::value_DRM_I915_GEM_PIN;
inline constexpr auto DRM_I915_GEM_PREAD = mwrap_libdrm_capture::value_DRM_I915_GEM_PREAD;
inline constexpr auto DRM_I915_GEM_PWRITE = mwrap_libdrm_capture::value_DRM_I915_GEM_PWRITE;
inline constexpr auto DRM_I915_GEM_SET_CACHING = mwrap_libdrm_capture::value_DRM_I915_GEM_SET_CACHING;
inline constexpr auto DRM_I915_GEM_SET_DOMAIN = mwrap_libdrm_capture::value_DRM_I915_GEM_SET_DOMAIN;
inline constexpr auto DRM_I915_GEM_SET_TILING = mwrap_libdrm_capture::value_DRM_I915_GEM_SET_TILING;
inline constexpr auto DRM_I915_GEM_SW_FINISH = mwrap_libdrm_capture::value_DRM_I915_GEM_SW_FINISH;
inline constexpr auto DRM_I915_GEM_THROTTLE = mwrap_libdrm_capture::value_DRM_I915_GEM_THROTTLE;
inline constexpr auto DRM_I915_GEM_UNPIN = mwrap_libdrm_capture::value_DRM_I915_GEM_UNPIN;
inline constexpr auto DRM_I915_GEM_USERPTR = mwrap_libdrm_capture::value_DRM_I915_GEM_USERPTR;
inline constexpr auto DRM_I915_GEM_VM_CREATE = mwrap_libdrm_capture::value_DRM_I915_GEM_VM_CREATE;
inline constexpr auto DRM_I915_GEM_VM_DESTROY = mwrap_libdrm_capture::value_DRM_I915_GEM_VM_DESTROY;
inline constexpr auto DRM_I915_GEM_WAIT = mwrap_libdrm_capture::value_DRM_I915_GEM_WAIT;
inline constexpr auto DRM_I915_GETPARAM = mwrap_libdrm_capture::value_DRM_I915_GETPARAM;
inline constexpr auto DRM_I915_GET_PIPE_FROM_CRTC_ID = mwrap_libdrm_capture::value_DRM_I915_GET_PIPE_FROM_CRTC_ID;
inline constexpr auto DRM_I915_GET_RESET_STATS = mwrap_libdrm_capture::value_DRM_I915_GET_RESET_STATS;
inline constexpr auto DRM_I915_GET_SPRITE_COLORKEY = mwrap_libdrm_capture::value_DRM_I915_GET_SPRITE_COLORKEY;
inline constexpr auto DRM_I915_GET_VBLANK_PIPE = mwrap_libdrm_capture::value_DRM_I915_GET_VBLANK_PIPE;
inline constexpr auto DRM_I915_HWS_ADDR = mwrap_libdrm_capture::value_DRM_I915_HWS_ADDR;
inline constexpr auto DRM_I915_INIT = mwrap_libdrm_capture::value_DRM_I915_INIT;
inline constexpr auto DRM_I915_INIT_HEAP = mwrap_libdrm_capture::value_DRM_I915_INIT_HEAP;
inline constexpr auto DRM_I915_IRQ_EMIT = mwrap_libdrm_capture::value_DRM_I915_IRQ_EMIT;
inline constexpr auto DRM_I915_IRQ_WAIT = mwrap_libdrm_capture::value_DRM_I915_IRQ_WAIT;
inline constexpr auto DRM_I915_OVERLAY_ATTRS = mwrap_libdrm_capture::value_DRM_I915_OVERLAY_ATTRS;
inline constexpr auto DRM_I915_OVERLAY_PUT_IMAGE = mwrap_libdrm_capture::value_DRM_I915_OVERLAY_PUT_IMAGE;
inline constexpr auto DRM_I915_PERF_ADD_CONFIG = mwrap_libdrm_capture::value_DRM_I915_PERF_ADD_CONFIG;
inline constexpr auto DRM_I915_PERF_OPEN = mwrap_libdrm_capture::value_DRM_I915_PERF_OPEN;
inline constexpr auto DRM_I915_PERF_REMOVE_CONFIG = mwrap_libdrm_capture::value_DRM_I915_PERF_REMOVE_CONFIG;
inline constexpr auto DRM_I915_QUERY = mwrap_libdrm_capture::value_DRM_I915_QUERY;
inline constexpr auto DRM_I915_QUERY_ENGINE_INFO = mwrap_libdrm_capture::value_DRM_I915_QUERY_ENGINE_INFO;
inline constexpr auto DRM_I915_QUERY_GEOMETRY_SUBSLICES = mwrap_libdrm_capture::value_DRM_I915_QUERY_GEOMETRY_SUBSLICES;
inline constexpr auto DRM_I915_QUERY_HWCONFIG_BLOB = mwrap_libdrm_capture::value_DRM_I915_QUERY_HWCONFIG_BLOB;
inline constexpr auto DRM_I915_QUERY_MEMORY_REGIONS = mwrap_libdrm_capture::value_DRM_I915_QUERY_MEMORY_REGIONS;
inline constexpr auto DRM_I915_QUERY_PERF_CONFIG = mwrap_libdrm_capture::value_DRM_I915_QUERY_PERF_CONFIG;
inline constexpr auto DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_ID = mwrap_libdrm_capture::value_DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_ID;
inline constexpr auto DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_UUID = mwrap_libdrm_capture::value_DRM_I915_QUERY_PERF_CONFIG_DATA_FOR_UUID;
inline constexpr auto DRM_I915_QUERY_PERF_CONFIG_LIST = mwrap_libdrm_capture::value_DRM_I915_QUERY_PERF_CONFIG_LIST;
inline constexpr auto DRM_I915_QUERY_TOPOLOGY_INFO = mwrap_libdrm_capture::value_DRM_I915_QUERY_TOPOLOGY_INFO;
inline constexpr auto DRM_I915_REG_READ = mwrap_libdrm_capture::value_DRM_I915_REG_READ;
inline constexpr auto DRM_I915_SETPARAM = mwrap_libdrm_capture::value_DRM_I915_SETPARAM;
inline constexpr auto DRM_I915_SET_SPRITE_COLORKEY = mwrap_libdrm_capture::value_DRM_I915_SET_SPRITE_COLORKEY;
inline constexpr auto DRM_I915_SET_VBLANK_PIPE = mwrap_libdrm_capture::value_DRM_I915_SET_VBLANK_PIPE;
inline constexpr auto DRM_I915_VBLANK_PIPE_A = mwrap_libdrm_capture::value_DRM_I915_VBLANK_PIPE_A;
inline constexpr auto DRM_I915_VBLANK_PIPE_B = mwrap_libdrm_capture::value_DRM_I915_VBLANK_PIPE_B;
inline constexpr auto DRM_I915_VBLANK_SWAP = mwrap_libdrm_capture::value_DRM_I915_VBLANK_SWAP;
inline constexpr auto DRM_IOCTL_ADD_BUFS = mwrap_libdrm_capture::value_DRM_IOCTL_ADD_BUFS;
inline constexpr auto DRM_IOCTL_ADD_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_ADD_CTX;
inline constexpr auto DRM_IOCTL_ADD_DRAW = mwrap_libdrm_capture::value_DRM_IOCTL_ADD_DRAW;
inline constexpr auto DRM_IOCTL_ADD_MAP = mwrap_libdrm_capture::value_DRM_IOCTL_ADD_MAP;
inline constexpr auto DRM_IOCTL_AGP_ACQUIRE = mwrap_libdrm_capture::value_DRM_IOCTL_AGP_ACQUIRE;
inline constexpr auto DRM_IOCTL_AGP_ALLOC = mwrap_libdrm_capture::value_DRM_IOCTL_AGP_ALLOC;
inline constexpr auto DRM_IOCTL_AGP_BIND = mwrap_libdrm_capture::value_DRM_IOCTL_AGP_BIND;
inline constexpr auto DRM_IOCTL_AGP_ENABLE = mwrap_libdrm_capture::value_DRM_IOCTL_AGP_ENABLE;
inline constexpr auto DRM_IOCTL_AGP_FREE = mwrap_libdrm_capture::value_DRM_IOCTL_AGP_FREE;
inline constexpr auto DRM_IOCTL_AGP_INFO = mwrap_libdrm_capture::value_DRM_IOCTL_AGP_INFO;
inline constexpr auto DRM_IOCTL_AGP_RELEASE = mwrap_libdrm_capture::value_DRM_IOCTL_AGP_RELEASE;
inline constexpr auto DRM_IOCTL_AGP_UNBIND = mwrap_libdrm_capture::value_DRM_IOCTL_AGP_UNBIND;
inline constexpr auto DRM_IOCTL_AMDGPU_BO_LIST = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_BO_LIST;
inline constexpr auto DRM_IOCTL_AMDGPU_CS = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_CS;
inline constexpr auto DRM_IOCTL_AMDGPU_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_CTX;
inline constexpr auto DRM_IOCTL_AMDGPU_FENCE_TO_HANDLE = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_FENCE_TO_HANDLE;
inline constexpr auto DRM_IOCTL_AMDGPU_GEM_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_GEM_CREATE;
inline constexpr auto DRM_IOCTL_AMDGPU_GEM_METADATA = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_GEM_METADATA;
inline constexpr auto DRM_IOCTL_AMDGPU_GEM_MMAP = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_GEM_MMAP;
inline constexpr auto DRM_IOCTL_AMDGPU_GEM_OP = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_GEM_OP;
inline constexpr auto DRM_IOCTL_AMDGPU_GEM_USERPTR = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_GEM_USERPTR;
inline constexpr auto DRM_IOCTL_AMDGPU_GEM_VA = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_GEM_VA;
inline constexpr auto DRM_IOCTL_AMDGPU_GEM_WAIT_IDLE = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_GEM_WAIT_IDLE;
inline constexpr auto DRM_IOCTL_AMDGPU_INFO = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_INFO;
inline constexpr auto DRM_IOCTL_AMDGPU_SCHED = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_SCHED;
inline constexpr auto DRM_IOCTL_AMDGPU_USERQ = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_USERQ;
inline constexpr auto DRM_IOCTL_AMDGPU_USERQ_SIGNAL = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_USERQ_SIGNAL;
inline constexpr auto DRM_IOCTL_AMDGPU_USERQ_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_USERQ_WAIT;
inline constexpr auto DRM_IOCTL_AMDGPU_VM = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_VM;
inline constexpr auto DRM_IOCTL_AMDGPU_WAIT_CS = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_WAIT_CS;
inline constexpr auto DRM_IOCTL_AMDGPU_WAIT_FENCES = mwrap_libdrm_capture::value_DRM_IOCTL_AMDGPU_WAIT_FENCES;
inline constexpr auto DRM_IOCTL_AUTH_MAGIC = mwrap_libdrm_capture::value_DRM_IOCTL_AUTH_MAGIC;
inline constexpr auto DRM_IOCTL_BASE = mwrap_libdrm_capture::value_DRM_IOCTL_BASE;
inline constexpr auto DRM_IOCTL_BLOCK = mwrap_libdrm_capture::value_DRM_IOCTL_BLOCK;
inline constexpr auto DRM_IOCTL_CONTROL = mwrap_libdrm_capture::value_DRM_IOCTL_CONTROL;
inline constexpr auto DRM_IOCTL_CRTC_GET_SEQUENCE = mwrap_libdrm_capture::value_DRM_IOCTL_CRTC_GET_SEQUENCE;
inline constexpr auto DRM_IOCTL_CRTC_QUEUE_SEQUENCE = mwrap_libdrm_capture::value_DRM_IOCTL_CRTC_QUEUE_SEQUENCE;
inline constexpr auto DRM_IOCTL_DMA = mwrap_libdrm_capture::value_DRM_IOCTL_DMA;
inline constexpr auto DRM_IOCTL_DROP_MASTER = mwrap_libdrm_capture::value_DRM_IOCTL_DROP_MASTER;
inline constexpr auto DRM_IOCTL_FINISH = mwrap_libdrm_capture::value_DRM_IOCTL_FINISH;
inline constexpr auto DRM_IOCTL_FREE_BUFS = mwrap_libdrm_capture::value_DRM_IOCTL_FREE_BUFS;
inline constexpr auto DRM_IOCTL_GEM_CHANGE_HANDLE = mwrap_libdrm_capture::value_DRM_IOCTL_GEM_CHANGE_HANDLE;
inline constexpr auto DRM_IOCTL_GEM_CLOSE = mwrap_libdrm_capture::value_DRM_IOCTL_GEM_CLOSE;
inline constexpr auto DRM_IOCTL_GEM_FLINK = mwrap_libdrm_capture::value_DRM_IOCTL_GEM_FLINK;
inline constexpr auto DRM_IOCTL_GEM_OPEN = mwrap_libdrm_capture::value_DRM_IOCTL_GEM_OPEN;
inline constexpr auto DRM_IOCTL_GET_CAP = mwrap_libdrm_capture::value_DRM_IOCTL_GET_CAP;
inline constexpr auto DRM_IOCTL_GET_CLIENT = mwrap_libdrm_capture::value_DRM_IOCTL_GET_CLIENT;
inline constexpr auto DRM_IOCTL_GET_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_GET_CTX;
inline constexpr auto DRM_IOCTL_GET_MAGIC = mwrap_libdrm_capture::value_DRM_IOCTL_GET_MAGIC;
inline constexpr auto DRM_IOCTL_GET_MAP = mwrap_libdrm_capture::value_DRM_IOCTL_GET_MAP;
inline constexpr auto DRM_IOCTL_GET_SAREA_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_GET_SAREA_CTX;
inline constexpr auto DRM_IOCTL_GET_STATS = mwrap_libdrm_capture::value_DRM_IOCTL_GET_STATS;
inline constexpr auto DRM_IOCTL_GET_UNIQUE = mwrap_libdrm_capture::value_DRM_IOCTL_GET_UNIQUE;
inline constexpr auto DRM_IOCTL_I915_ALLOC = mwrap_libdrm_capture::value_DRM_IOCTL_I915_ALLOC;
inline constexpr auto DRM_IOCTL_I915_BATCHBUFFER = mwrap_libdrm_capture::value_DRM_IOCTL_I915_BATCHBUFFER;
inline constexpr auto DRM_IOCTL_I915_CMDBUFFER = mwrap_libdrm_capture::value_DRM_IOCTL_I915_CMDBUFFER;
inline constexpr auto DRM_IOCTL_I915_DESTROY_HEAP = mwrap_libdrm_capture::value_DRM_IOCTL_I915_DESTROY_HEAP;
inline constexpr auto DRM_IOCTL_I915_FLIP = mwrap_libdrm_capture::value_DRM_IOCTL_I915_FLIP;
inline constexpr auto DRM_IOCTL_I915_FLUSH = mwrap_libdrm_capture::value_DRM_IOCTL_I915_FLUSH;
inline constexpr auto DRM_IOCTL_I915_FREE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_FREE;
inline constexpr auto DRM_IOCTL_I915_GEM_BUSY = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_BUSY;
inline constexpr auto DRM_IOCTL_I915_GEM_CONTEXT_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_CONTEXT_CREATE;
inline constexpr auto DRM_IOCTL_I915_GEM_CONTEXT_CREATE_EXT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_CONTEXT_CREATE_EXT;
inline constexpr auto DRM_IOCTL_I915_GEM_CONTEXT_DESTROY = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_CONTEXT_DESTROY;
inline constexpr auto DRM_IOCTL_I915_GEM_CONTEXT_GETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_CONTEXT_GETPARAM;
inline constexpr auto DRM_IOCTL_I915_GEM_CONTEXT_SETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_CONTEXT_SETPARAM;
inline constexpr auto DRM_IOCTL_I915_GEM_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_CREATE;
inline constexpr auto DRM_IOCTL_I915_GEM_CREATE_EXT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_CREATE_EXT;
inline constexpr auto DRM_IOCTL_I915_GEM_ENTERVT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_ENTERVT;
inline constexpr auto DRM_IOCTL_I915_GEM_EXECBUFFER = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_EXECBUFFER;
inline constexpr auto DRM_IOCTL_I915_GEM_EXECBUFFER2 = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_EXECBUFFER2;
inline constexpr auto DRM_IOCTL_I915_GEM_EXECBUFFER2_WR = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_EXECBUFFER2_WR;
inline constexpr auto DRM_IOCTL_I915_GEM_GET_APERTURE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_GET_APERTURE;
inline constexpr auto DRM_IOCTL_I915_GEM_GET_CACHING = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_GET_CACHING;
inline constexpr auto DRM_IOCTL_I915_GEM_GET_TILING = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_GET_TILING;
inline constexpr auto DRM_IOCTL_I915_GEM_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_INIT;
inline constexpr auto DRM_IOCTL_I915_GEM_LEAVEVT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_LEAVEVT;
inline constexpr auto DRM_IOCTL_I915_GEM_MADVISE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_MADVISE;
inline constexpr auto DRM_IOCTL_I915_GEM_MMAP = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_MMAP;
inline constexpr auto DRM_IOCTL_I915_GEM_MMAP_GTT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_MMAP_GTT;
inline constexpr auto DRM_IOCTL_I915_GEM_MMAP_OFFSET = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_MMAP_OFFSET;
inline constexpr auto DRM_IOCTL_I915_GEM_PIN = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_PIN;
inline constexpr auto DRM_IOCTL_I915_GEM_PREAD = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_PREAD;
inline constexpr auto DRM_IOCTL_I915_GEM_PWRITE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_PWRITE;
inline constexpr auto DRM_IOCTL_I915_GEM_SET_CACHING = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_SET_CACHING;
inline constexpr auto DRM_IOCTL_I915_GEM_SET_DOMAIN = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_SET_DOMAIN;
inline constexpr auto DRM_IOCTL_I915_GEM_SET_TILING = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_SET_TILING;
inline constexpr auto DRM_IOCTL_I915_GEM_SW_FINISH = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_SW_FINISH;
inline constexpr auto DRM_IOCTL_I915_GEM_THROTTLE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_THROTTLE;
inline constexpr auto DRM_IOCTL_I915_GEM_UNPIN = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_UNPIN;
inline constexpr auto DRM_IOCTL_I915_GEM_USERPTR = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_USERPTR;
inline constexpr auto DRM_IOCTL_I915_GEM_VM_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_VM_CREATE;
inline constexpr auto DRM_IOCTL_I915_GEM_VM_DESTROY = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_VM_DESTROY;
inline constexpr auto DRM_IOCTL_I915_GEM_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GEM_WAIT;
inline constexpr auto DRM_IOCTL_I915_GETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GETPARAM;
inline constexpr auto DRM_IOCTL_I915_GET_PIPE_FROM_CRTC_ID = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GET_PIPE_FROM_CRTC_ID;
inline constexpr auto DRM_IOCTL_I915_GET_RESET_STATS = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GET_RESET_STATS;
inline constexpr auto DRM_IOCTL_I915_GET_SPRITE_COLORKEY = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GET_SPRITE_COLORKEY;
inline constexpr auto DRM_IOCTL_I915_GET_VBLANK_PIPE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_GET_VBLANK_PIPE;
inline constexpr auto DRM_IOCTL_I915_HWS_ADDR = mwrap_libdrm_capture::value_DRM_IOCTL_I915_HWS_ADDR;
inline constexpr auto DRM_IOCTL_I915_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_INIT;
inline constexpr auto DRM_IOCTL_I915_INIT_HEAP = mwrap_libdrm_capture::value_DRM_IOCTL_I915_INIT_HEAP;
inline constexpr auto DRM_IOCTL_I915_IRQ_EMIT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_IRQ_EMIT;
inline constexpr auto DRM_IOCTL_I915_IRQ_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_I915_IRQ_WAIT;
inline constexpr auto DRM_IOCTL_I915_OVERLAY_ATTRS = mwrap_libdrm_capture::value_DRM_IOCTL_I915_OVERLAY_ATTRS;
inline constexpr auto DRM_IOCTL_I915_OVERLAY_PUT_IMAGE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_OVERLAY_PUT_IMAGE;
inline constexpr auto DRM_IOCTL_I915_PERF_ADD_CONFIG = mwrap_libdrm_capture::value_DRM_IOCTL_I915_PERF_ADD_CONFIG;
inline constexpr auto DRM_IOCTL_I915_PERF_OPEN = mwrap_libdrm_capture::value_DRM_IOCTL_I915_PERF_OPEN;
inline constexpr auto DRM_IOCTL_I915_PERF_REMOVE_CONFIG = mwrap_libdrm_capture::value_DRM_IOCTL_I915_PERF_REMOVE_CONFIG;
inline constexpr auto DRM_IOCTL_I915_QUERY = mwrap_libdrm_capture::value_DRM_IOCTL_I915_QUERY;
inline constexpr auto DRM_IOCTL_I915_REG_READ = mwrap_libdrm_capture::value_DRM_IOCTL_I915_REG_READ;
inline constexpr auto DRM_IOCTL_I915_SETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_I915_SETPARAM;
inline constexpr auto DRM_IOCTL_I915_SET_SPRITE_COLORKEY = mwrap_libdrm_capture::value_DRM_IOCTL_I915_SET_SPRITE_COLORKEY;
inline constexpr auto DRM_IOCTL_I915_SET_VBLANK_PIPE = mwrap_libdrm_capture::value_DRM_IOCTL_I915_SET_VBLANK_PIPE;
inline constexpr auto DRM_IOCTL_I915_VBLANK_SWAP = mwrap_libdrm_capture::value_DRM_IOCTL_I915_VBLANK_SWAP;
inline constexpr auto DRM_IOCTL_INFO_BUFS = mwrap_libdrm_capture::value_DRM_IOCTL_INFO_BUFS;
inline constexpr auto DRM_IOCTL_IRQ_BUSID = mwrap_libdrm_capture::value_DRM_IOCTL_IRQ_BUSID;
inline constexpr auto DRM_IOCTL_LOCK = mwrap_libdrm_capture::value_DRM_IOCTL_LOCK;
inline constexpr auto DRM_IOCTL_MACH64_BLIT = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_BLIT;
inline constexpr auto DRM_IOCTL_MACH64_CLEAR = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_CLEAR;
inline constexpr auto DRM_IOCTL_MACH64_FLUSH = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_FLUSH;
inline constexpr auto DRM_IOCTL_MACH64_GETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_GETPARAM;
inline constexpr auto DRM_IOCTL_MACH64_IDLE = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_IDLE;
inline constexpr auto DRM_IOCTL_MACH64_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_INIT;
inline constexpr auto DRM_IOCTL_MACH64_RESET = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_RESET;
inline constexpr auto DRM_IOCTL_MACH64_SWAP = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_SWAP;
inline constexpr auto DRM_IOCTL_MACH64_VERTEX = mwrap_libdrm_capture::value_DRM_IOCTL_MACH64_VERTEX;
inline constexpr auto DRM_IOCTL_MAP_BUFS = mwrap_libdrm_capture::value_DRM_IOCTL_MAP_BUFS;
inline constexpr auto DRM_IOCTL_MARK_BUFS = mwrap_libdrm_capture::value_DRM_IOCTL_MARK_BUFS;
inline constexpr auto DRM_IOCTL_MGA_BLIT = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_BLIT;
inline constexpr auto DRM_IOCTL_MGA_CLEAR = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_CLEAR;
inline constexpr auto DRM_IOCTL_MGA_DMA_BOOTSTRAP = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_DMA_BOOTSTRAP;
inline constexpr auto DRM_IOCTL_MGA_FLUSH = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_FLUSH;
inline constexpr auto DRM_IOCTL_MGA_GETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_GETPARAM;
inline constexpr auto DRM_IOCTL_MGA_ILOAD = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_ILOAD;
inline constexpr auto DRM_IOCTL_MGA_INDICES = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_INDICES;
inline constexpr auto DRM_IOCTL_MGA_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_INIT;
inline constexpr auto DRM_IOCTL_MGA_RESET = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_RESET;
inline constexpr auto DRM_IOCTL_MGA_SET_FENCE = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_SET_FENCE;
inline constexpr auto DRM_IOCTL_MGA_SWAP = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_SWAP;
inline constexpr auto DRM_IOCTL_MGA_VERTEX = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_VERTEX;
inline constexpr auto DRM_IOCTL_MGA_WAIT_FENCE = mwrap_libdrm_capture::value_DRM_IOCTL_MGA_WAIT_FENCE;
inline constexpr auto DRM_IOCTL_MODESET_CTL = mwrap_libdrm_capture::value_DRM_IOCTL_MODESET_CTL;
inline constexpr auto DRM_IOCTL_MODE_ADDFB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_ADDFB;
inline constexpr auto DRM_IOCTL_MODE_ADDFB2 = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_ADDFB2;
inline constexpr auto DRM_IOCTL_MODE_ATOMIC = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_ATOMIC;
inline constexpr auto DRM_IOCTL_MODE_ATTACHMODE = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_ATTACHMODE;
inline constexpr auto DRM_IOCTL_MODE_CLOSEFB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_CLOSEFB;
inline constexpr auto DRM_IOCTL_MODE_CREATEPROPBLOB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_CREATEPROPBLOB;
inline constexpr auto DRM_IOCTL_MODE_CREATE_DUMB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_CREATE_DUMB;
inline constexpr auto DRM_IOCTL_MODE_CREATE_LEASE = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_CREATE_LEASE;
inline constexpr auto DRM_IOCTL_MODE_CURSOR = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_CURSOR;
inline constexpr auto DRM_IOCTL_MODE_CURSOR2 = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_CURSOR2;
inline constexpr auto DRM_IOCTL_MODE_DESTROYPROPBLOB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_DESTROYPROPBLOB;
inline constexpr auto DRM_IOCTL_MODE_DESTROY_DUMB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_DESTROY_DUMB;
inline constexpr auto DRM_IOCTL_MODE_DETACHMODE = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_DETACHMODE;
inline constexpr auto DRM_IOCTL_MODE_DIRTYFB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_DIRTYFB;
inline constexpr auto DRM_IOCTL_MODE_GETCONNECTOR = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETCONNECTOR;
inline constexpr auto DRM_IOCTL_MODE_GETCRTC = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETCRTC;
inline constexpr auto DRM_IOCTL_MODE_GETENCODER = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETENCODER;
inline constexpr auto DRM_IOCTL_MODE_GETFB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETFB;
inline constexpr auto DRM_IOCTL_MODE_GETFB2 = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETFB2;
inline constexpr auto DRM_IOCTL_MODE_GETGAMMA = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETGAMMA;
inline constexpr auto DRM_IOCTL_MODE_GETPLANE = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETPLANE;
inline constexpr auto DRM_IOCTL_MODE_GETPLANERESOURCES = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETPLANERESOURCES;
inline constexpr auto DRM_IOCTL_MODE_GETPROPBLOB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETPROPBLOB;
inline constexpr auto DRM_IOCTL_MODE_GETPROPERTY = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETPROPERTY;
inline constexpr auto DRM_IOCTL_MODE_GETRESOURCES = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GETRESOURCES;
inline constexpr auto DRM_IOCTL_MODE_GET_LEASE = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_GET_LEASE;
inline constexpr auto DRM_IOCTL_MODE_LIST_LESSEES = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_LIST_LESSEES;
inline constexpr auto DRM_IOCTL_MODE_MAP_DUMB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_MAP_DUMB;
inline constexpr auto DRM_IOCTL_MODE_OBJ_GETPROPERTIES = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_OBJ_GETPROPERTIES;
inline constexpr auto DRM_IOCTL_MODE_OBJ_SETPROPERTY = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_OBJ_SETPROPERTY;
inline constexpr auto DRM_IOCTL_MODE_PAGE_FLIP = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_PAGE_FLIP;
inline constexpr auto DRM_IOCTL_MODE_REVOKE_LEASE = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_REVOKE_LEASE;
inline constexpr auto DRM_IOCTL_MODE_RMFB = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_RMFB;
inline constexpr auto DRM_IOCTL_MODE_SETCRTC = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_SETCRTC;
inline constexpr auto DRM_IOCTL_MODE_SETGAMMA = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_SETGAMMA;
inline constexpr auto DRM_IOCTL_MODE_SETPLANE = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_SETPLANE;
inline constexpr auto DRM_IOCTL_MODE_SETPROPERTY = mwrap_libdrm_capture::value_DRM_IOCTL_MODE_SETPROPERTY;
inline constexpr auto DRM_IOCTL_MOD_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_MOD_CTX;
inline constexpr auto DRM_IOCTL_NEW_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_NEW_CTX;
inline constexpr auto DRM_IOCTL_PRIME_FD_TO_HANDLE = mwrap_libdrm_capture::value_DRM_IOCTL_PRIME_FD_TO_HANDLE;
inline constexpr auto DRM_IOCTL_PRIME_HANDLE_TO_FD = mwrap_libdrm_capture::value_DRM_IOCTL_PRIME_HANDLE_TO_FD;
inline constexpr auto DRM_IOCTL_QXL_ALLOC = mwrap_libdrm_capture::value_DRM_IOCTL_QXL_ALLOC;
inline constexpr auto DRM_IOCTL_QXL_ALLOC_SURF = mwrap_libdrm_capture::value_DRM_IOCTL_QXL_ALLOC_SURF;
inline constexpr auto DRM_IOCTL_QXL_CLIENTCAP = mwrap_libdrm_capture::value_DRM_IOCTL_QXL_CLIENTCAP;
inline constexpr auto DRM_IOCTL_QXL_EXECBUFFER = mwrap_libdrm_capture::value_DRM_IOCTL_QXL_EXECBUFFER;
inline constexpr auto DRM_IOCTL_QXL_GETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_QXL_GETPARAM;
inline constexpr auto DRM_IOCTL_QXL_MAP = mwrap_libdrm_capture::value_DRM_IOCTL_QXL_MAP;
inline constexpr auto DRM_IOCTL_QXL_UPDATE_AREA = mwrap_libdrm_capture::value_DRM_IOCTL_QXL_UPDATE_AREA;
inline constexpr auto DRM_IOCTL_R128_BLIT = mwrap_libdrm_capture::value_DRM_IOCTL_R128_BLIT;
inline constexpr auto DRM_IOCTL_R128_CCE_IDLE = mwrap_libdrm_capture::value_DRM_IOCTL_R128_CCE_IDLE;
inline constexpr auto DRM_IOCTL_R128_CCE_RESET = mwrap_libdrm_capture::value_DRM_IOCTL_R128_CCE_RESET;
inline constexpr auto DRM_IOCTL_R128_CCE_START = mwrap_libdrm_capture::value_DRM_IOCTL_R128_CCE_START;
inline constexpr auto DRM_IOCTL_R128_CCE_STOP = mwrap_libdrm_capture::value_DRM_IOCTL_R128_CCE_STOP;
inline constexpr auto DRM_IOCTL_R128_CLEAR = mwrap_libdrm_capture::value_DRM_IOCTL_R128_CLEAR;
inline constexpr auto DRM_IOCTL_R128_DEPTH = mwrap_libdrm_capture::value_DRM_IOCTL_R128_DEPTH;
inline constexpr auto DRM_IOCTL_R128_FLIP = mwrap_libdrm_capture::value_DRM_IOCTL_R128_FLIP;
inline constexpr auto DRM_IOCTL_R128_FULLSCREEN = mwrap_libdrm_capture::value_DRM_IOCTL_R128_FULLSCREEN;
inline constexpr auto DRM_IOCTL_R128_GETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_R128_GETPARAM;
inline constexpr auto DRM_IOCTL_R128_INDICES = mwrap_libdrm_capture::value_DRM_IOCTL_R128_INDICES;
inline constexpr auto DRM_IOCTL_R128_INDIRECT = mwrap_libdrm_capture::value_DRM_IOCTL_R128_INDIRECT;
inline constexpr auto DRM_IOCTL_R128_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_R128_INIT;
inline constexpr auto DRM_IOCTL_R128_RESET = mwrap_libdrm_capture::value_DRM_IOCTL_R128_RESET;
inline constexpr auto DRM_IOCTL_R128_STIPPLE = mwrap_libdrm_capture::value_DRM_IOCTL_R128_STIPPLE;
inline constexpr auto DRM_IOCTL_R128_SWAP = mwrap_libdrm_capture::value_DRM_IOCTL_R128_SWAP;
inline constexpr auto DRM_IOCTL_R128_VERTEX = mwrap_libdrm_capture::value_DRM_IOCTL_R128_VERTEX;
inline constexpr auto DRM_IOCTL_RADEON_ALLOC = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_ALLOC;
inline constexpr auto DRM_IOCTL_RADEON_CLEAR = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CLEAR;
inline constexpr auto DRM_IOCTL_RADEON_CMDBUF = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CMDBUF;
inline constexpr auto DRM_IOCTL_RADEON_CP_IDLE = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CP_IDLE;
inline constexpr auto DRM_IOCTL_RADEON_CP_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CP_INIT;
inline constexpr auto DRM_IOCTL_RADEON_CP_RESET = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CP_RESET;
inline constexpr auto DRM_IOCTL_RADEON_CP_RESUME = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CP_RESUME;
inline constexpr auto DRM_IOCTL_RADEON_CP_START = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CP_START;
inline constexpr auto DRM_IOCTL_RADEON_CP_STOP = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CP_STOP;
inline constexpr auto DRM_IOCTL_RADEON_CS = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_CS;
inline constexpr auto DRM_IOCTL_RADEON_FLIP = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_FLIP;
inline constexpr auto DRM_IOCTL_RADEON_FREE = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_FREE;
inline constexpr auto DRM_IOCTL_RADEON_FULLSCREEN = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_FULLSCREEN;
inline constexpr auto DRM_IOCTL_RADEON_GEM_BUSY = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_BUSY;
inline constexpr auto DRM_IOCTL_RADEON_GEM_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_CREATE;
inline constexpr auto DRM_IOCTL_RADEON_GEM_GET_TILING = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_GET_TILING;
inline constexpr auto DRM_IOCTL_RADEON_GEM_INFO = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_INFO;
inline constexpr auto DRM_IOCTL_RADEON_GEM_MMAP = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_MMAP;
inline constexpr auto DRM_IOCTL_RADEON_GEM_OP = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_OP;
inline constexpr auto DRM_IOCTL_RADEON_GEM_PREAD = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_PREAD;
inline constexpr auto DRM_IOCTL_RADEON_GEM_PWRITE = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_PWRITE;
inline constexpr auto DRM_IOCTL_RADEON_GEM_SET_DOMAIN = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_SET_DOMAIN;
inline constexpr auto DRM_IOCTL_RADEON_GEM_SET_TILING = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_SET_TILING;
inline constexpr auto DRM_IOCTL_RADEON_GEM_USERPTR = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_USERPTR;
inline constexpr auto DRM_IOCTL_RADEON_GEM_VA = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_VA;
inline constexpr auto DRM_IOCTL_RADEON_GEM_WAIT_IDLE = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GEM_WAIT_IDLE;
inline constexpr auto DRM_IOCTL_RADEON_GETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_GETPARAM;
inline constexpr auto DRM_IOCTL_RADEON_INDICES = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_INDICES;
inline constexpr auto DRM_IOCTL_RADEON_INDIRECT = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_INDIRECT;
inline constexpr auto DRM_IOCTL_RADEON_INFO = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_INFO;
inline constexpr auto DRM_IOCTL_RADEON_INIT_HEAP = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_INIT_HEAP;
inline constexpr auto DRM_IOCTL_RADEON_IRQ_EMIT = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_IRQ_EMIT;
inline constexpr auto DRM_IOCTL_RADEON_IRQ_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_IRQ_WAIT;
inline constexpr auto DRM_IOCTL_RADEON_RESET = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_RESET;
inline constexpr auto DRM_IOCTL_RADEON_SETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_SETPARAM;
inline constexpr auto DRM_IOCTL_RADEON_STIPPLE = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_STIPPLE;
inline constexpr auto DRM_IOCTL_RADEON_SURF_ALLOC = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_SURF_ALLOC;
inline constexpr auto DRM_IOCTL_RADEON_SURF_FREE = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_SURF_FREE;
inline constexpr auto DRM_IOCTL_RADEON_SWAP = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_SWAP;
inline constexpr auto DRM_IOCTL_RADEON_TEXTURE = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_TEXTURE;
inline constexpr auto DRM_IOCTL_RADEON_VERTEX = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_VERTEX;
inline constexpr auto DRM_IOCTL_RADEON_VERTEX2 = mwrap_libdrm_capture::value_DRM_IOCTL_RADEON_VERTEX2;
inline constexpr auto DRM_IOCTL_RES_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_RES_CTX;
inline constexpr auto DRM_IOCTL_RM_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_RM_CTX;
inline constexpr auto DRM_IOCTL_RM_DRAW = mwrap_libdrm_capture::value_DRM_IOCTL_RM_DRAW;
inline constexpr auto DRM_IOCTL_RM_MAP = mwrap_libdrm_capture::value_DRM_IOCTL_RM_MAP;
inline constexpr auto DRM_IOCTL_SAVAGE_BCI_CMDBUF = mwrap_libdrm_capture::value_DRM_IOCTL_SAVAGE_BCI_CMDBUF;
inline constexpr auto DRM_IOCTL_SAVAGE_BCI_EVENT_EMIT = mwrap_libdrm_capture::value_DRM_IOCTL_SAVAGE_BCI_EVENT_EMIT;
inline constexpr auto DRM_IOCTL_SAVAGE_BCI_EVENT_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_SAVAGE_BCI_EVENT_WAIT;
inline constexpr auto DRM_IOCTL_SAVAGE_BCI_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_SAVAGE_BCI_INIT;
inline constexpr auto DRM_IOCTL_SET_CLIENT_CAP = mwrap_libdrm_capture::value_DRM_IOCTL_SET_CLIENT_CAP;
inline constexpr auto DRM_IOCTL_SET_CLIENT_NAME = mwrap_libdrm_capture::value_DRM_IOCTL_SET_CLIENT_NAME;
inline constexpr auto DRM_IOCTL_SET_MASTER = mwrap_libdrm_capture::value_DRM_IOCTL_SET_MASTER;
inline constexpr auto DRM_IOCTL_SET_SAREA_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_SET_SAREA_CTX;
inline constexpr auto DRM_IOCTL_SET_UNIQUE = mwrap_libdrm_capture::value_DRM_IOCTL_SET_UNIQUE;
inline constexpr auto DRM_IOCTL_SET_VERSION = mwrap_libdrm_capture::value_DRM_IOCTL_SET_VERSION;
inline constexpr auto DRM_IOCTL_SG_ALLOC = mwrap_libdrm_capture::value_DRM_IOCTL_SG_ALLOC;
inline constexpr auto DRM_IOCTL_SG_FREE = mwrap_libdrm_capture::value_DRM_IOCTL_SG_FREE;
inline constexpr auto DRM_IOCTL_SIS_AGP_ALLOC = mwrap_libdrm_capture::value_DRM_IOCTL_SIS_AGP_ALLOC;
inline constexpr auto DRM_IOCTL_SIS_AGP_FREE = mwrap_libdrm_capture::value_DRM_IOCTL_SIS_AGP_FREE;
inline constexpr auto DRM_IOCTL_SIS_AGP_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_SIS_AGP_INIT;
inline constexpr auto DRM_IOCTL_SIS_FB_ALLOC = mwrap_libdrm_capture::value_DRM_IOCTL_SIS_FB_ALLOC;
inline constexpr auto DRM_IOCTL_SIS_FB_FREE = mwrap_libdrm_capture::value_DRM_IOCTL_SIS_FB_FREE;
inline constexpr auto DRM_IOCTL_SIS_FB_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_SIS_FB_INIT;
inline constexpr auto DRM_IOCTL_SWITCH_CTX = mwrap_libdrm_capture::value_DRM_IOCTL_SWITCH_CTX;
inline constexpr auto DRM_IOCTL_SYNCOBJ_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_CREATE;
inline constexpr auto DRM_IOCTL_SYNCOBJ_DESTROY = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_DESTROY;
inline constexpr auto DRM_IOCTL_SYNCOBJ_EVENTFD = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_EVENTFD;
inline constexpr auto DRM_IOCTL_SYNCOBJ_FD_TO_HANDLE = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_FD_TO_HANDLE;
inline constexpr auto DRM_IOCTL_SYNCOBJ_HANDLE_TO_FD = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_HANDLE_TO_FD;
inline constexpr auto DRM_IOCTL_SYNCOBJ_QUERY = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_QUERY;
inline constexpr auto DRM_IOCTL_SYNCOBJ_RESET = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_RESET;
inline constexpr auto DRM_IOCTL_SYNCOBJ_SIGNAL = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_SIGNAL;
inline constexpr auto DRM_IOCTL_SYNCOBJ_TIMELINE_SIGNAL = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_TIMELINE_SIGNAL;
inline constexpr auto DRM_IOCTL_SYNCOBJ_TIMELINE_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_TIMELINE_WAIT;
inline constexpr auto DRM_IOCTL_SYNCOBJ_TRANSFER = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_TRANSFER;
inline constexpr auto DRM_IOCTL_SYNCOBJ_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_SYNCOBJ_WAIT;
inline constexpr auto DRM_IOCTL_TEGRA_CHANNEL_CLOSE = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_CHANNEL_CLOSE;
inline constexpr auto DRM_IOCTL_TEGRA_CHANNEL_MAP = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_CHANNEL_MAP;
inline constexpr auto DRM_IOCTL_TEGRA_CHANNEL_OPEN = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_CHANNEL_OPEN;
inline constexpr auto DRM_IOCTL_TEGRA_CHANNEL_SUBMIT = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_CHANNEL_SUBMIT;
inline constexpr auto DRM_IOCTL_TEGRA_CHANNEL_UNMAP = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_CHANNEL_UNMAP;
inline constexpr auto DRM_IOCTL_TEGRA_CLOSE_CHANNEL = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_CLOSE_CHANNEL;
inline constexpr auto DRM_IOCTL_TEGRA_GEM_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_GEM_CREATE;
inline constexpr auto DRM_IOCTL_TEGRA_GEM_GET_FLAGS = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_GEM_GET_FLAGS;
inline constexpr auto DRM_IOCTL_TEGRA_GEM_GET_TILING = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_GEM_GET_TILING;
inline constexpr auto DRM_IOCTL_TEGRA_GEM_MMAP = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_GEM_MMAP;
inline constexpr auto DRM_IOCTL_TEGRA_GEM_SET_FLAGS = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_GEM_SET_FLAGS;
inline constexpr auto DRM_IOCTL_TEGRA_GEM_SET_TILING = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_GEM_SET_TILING;
inline constexpr auto DRM_IOCTL_TEGRA_GET_SYNCPT = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_GET_SYNCPT;
inline constexpr auto DRM_IOCTL_TEGRA_GET_SYNCPT_BASE = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_GET_SYNCPT_BASE;
inline constexpr auto DRM_IOCTL_TEGRA_OPEN_CHANNEL = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_OPEN_CHANNEL;
inline constexpr auto DRM_IOCTL_TEGRA_SUBMIT = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_SUBMIT;
inline constexpr auto DRM_IOCTL_TEGRA_SYNCPOINT_ALLOCATE = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_SYNCPOINT_ALLOCATE;
inline constexpr auto DRM_IOCTL_TEGRA_SYNCPOINT_FREE = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_SYNCPOINT_FREE;
inline constexpr auto DRM_IOCTL_TEGRA_SYNCPOINT_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_SYNCPOINT_WAIT;
inline constexpr auto DRM_IOCTL_TEGRA_SYNCPT_INCR = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_SYNCPT_INCR;
inline constexpr auto DRM_IOCTL_TEGRA_SYNCPT_READ = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_SYNCPT_READ;
inline constexpr auto DRM_IOCTL_TEGRA_SYNCPT_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_TEGRA_SYNCPT_WAIT;
inline constexpr auto DRM_IOCTL_UNBLOCK = mwrap_libdrm_capture::value_DRM_IOCTL_UNBLOCK;
inline constexpr auto DRM_IOCTL_UNLOCK = mwrap_libdrm_capture::value_DRM_IOCTL_UNLOCK;
inline constexpr auto DRM_IOCTL_UPDATE_DRAW = mwrap_libdrm_capture::value_DRM_IOCTL_UPDATE_DRAW;
inline constexpr auto DRM_IOCTL_VC4_CREATE_BO = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_CREATE_BO;
inline constexpr auto DRM_IOCTL_VC4_CREATE_SHADER_BO = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_CREATE_SHADER_BO;
inline constexpr auto DRM_IOCTL_VC4_GEM_MADVISE = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_GEM_MADVISE;
inline constexpr auto DRM_IOCTL_VC4_GET_HANG_STATE = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_GET_HANG_STATE;
inline constexpr auto DRM_IOCTL_VC4_GET_PARAM = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_GET_PARAM;
inline constexpr auto DRM_IOCTL_VC4_GET_TILING = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_GET_TILING;
inline constexpr auto DRM_IOCTL_VC4_LABEL_BO = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_LABEL_BO;
inline constexpr auto DRM_IOCTL_VC4_MMAP_BO = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_MMAP_BO;
inline constexpr auto DRM_IOCTL_VC4_PERFMON_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_PERFMON_CREATE;
inline constexpr auto DRM_IOCTL_VC4_PERFMON_DESTROY = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_PERFMON_DESTROY;
inline constexpr auto DRM_IOCTL_VC4_PERFMON_GET_VALUES = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_PERFMON_GET_VALUES;
inline constexpr auto DRM_IOCTL_VC4_SET_TILING = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_SET_TILING;
inline constexpr auto DRM_IOCTL_VC4_SUBMIT_CL = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_SUBMIT_CL;
inline constexpr auto DRM_IOCTL_VC4_WAIT_BO = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_WAIT_BO;
inline constexpr auto DRM_IOCTL_VC4_WAIT_SEQNO = mwrap_libdrm_capture::value_DRM_IOCTL_VC4_WAIT_SEQNO;
inline constexpr auto DRM_IOCTL_VERSION = mwrap_libdrm_capture::value_DRM_IOCTL_VERSION;
inline constexpr auto DRM_IOCTL_VIRTGPU_CONTEXT_INIT = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_CONTEXT_INIT;
inline constexpr auto DRM_IOCTL_VIRTGPU_EXECBUFFER = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_EXECBUFFER;
inline constexpr auto DRM_IOCTL_VIRTGPU_GETPARAM = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_GETPARAM;
inline constexpr auto DRM_IOCTL_VIRTGPU_GET_CAPS = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_GET_CAPS;
inline constexpr auto DRM_IOCTL_VIRTGPU_MAP = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_MAP;
inline constexpr auto DRM_IOCTL_VIRTGPU_RESOURCE_CREATE = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_RESOURCE_CREATE;
inline constexpr auto DRM_IOCTL_VIRTGPU_RESOURCE_CREATE_BLOB = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_RESOURCE_CREATE_BLOB;
inline constexpr auto DRM_IOCTL_VIRTGPU_RESOURCE_INFO = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_RESOURCE_INFO;
inline constexpr auto DRM_IOCTL_VIRTGPU_TRANSFER_FROM_HOST = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_TRANSFER_FROM_HOST;
inline constexpr auto DRM_IOCTL_VIRTGPU_TRANSFER_TO_HOST = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_TRANSFER_TO_HOST;
inline constexpr auto DRM_IOCTL_VIRTGPU_WAIT = mwrap_libdrm_capture::value_DRM_IOCTL_VIRTGPU_WAIT;
inline constexpr auto DRM_IOCTL_WAIT_VBLANK = mwrap_libdrm_capture::value_DRM_IOCTL_WAIT_VBLANK;
inline constexpr auto DRM_IOC_READ = mwrap_libdrm_capture::value_DRM_IOC_READ;
inline constexpr auto DRM_IOC_READWRITE = mwrap_libdrm_capture::value_DRM_IOC_READWRITE;
inline constexpr auto DRM_IOC_VOID = mwrap_libdrm_capture::value_DRM_IOC_VOID;
inline constexpr auto DRM_IOC_WRITE = mwrap_libdrm_capture::value_DRM_IOC_WRITE;
inline constexpr auto DRM_LOCK_CONT = mwrap_libdrm_capture::value_DRM_LOCK_CONT;
inline constexpr auto DRM_LOCK_HELD = mwrap_libdrm_capture::value_DRM_LOCK_HELD;
inline constexpr auto DRM_MACH64_BLIT = mwrap_libdrm_capture::value_DRM_MACH64_BLIT;
inline constexpr auto DRM_MACH64_CLEAR = mwrap_libdrm_capture::value_DRM_MACH64_CLEAR;
inline constexpr auto DRM_MACH64_FLUSH = mwrap_libdrm_capture::value_DRM_MACH64_FLUSH;
inline constexpr auto DRM_MACH64_GETPARAM = mwrap_libdrm_capture::value_DRM_MACH64_GETPARAM;
inline constexpr auto DRM_MACH64_IDLE = mwrap_libdrm_capture::value_DRM_MACH64_IDLE;
inline constexpr auto DRM_MACH64_INIT = mwrap_libdrm_capture::value_DRM_MACH64_INIT;
inline constexpr auto DRM_MACH64_RESET = mwrap_libdrm_capture::value_DRM_MACH64_RESET;
inline constexpr auto DRM_MACH64_SWAP = mwrap_libdrm_capture::value_DRM_MACH64_SWAP;
inline constexpr auto DRM_MACH64_VERTEX = mwrap_libdrm_capture::value_DRM_MACH64_VERTEX;
inline constexpr auto DRM_MAX_MINOR = mwrap_libdrm_capture::value_DRM_MAX_MINOR;
inline constexpr auto DRM_MAX_ORDER = mwrap_libdrm_capture::value_DRM_MAX_ORDER;
inline constexpr auto DRM_MGA_BLIT = mwrap_libdrm_capture::value_DRM_MGA_BLIT;
inline constexpr auto DRM_MGA_CLEAR = mwrap_libdrm_capture::value_DRM_MGA_CLEAR;
inline constexpr auto DRM_MGA_DMA_BOOTSTRAP = mwrap_libdrm_capture::value_DRM_MGA_DMA_BOOTSTRAP;
inline constexpr auto DRM_MGA_FLUSH = mwrap_libdrm_capture::value_DRM_MGA_FLUSH;
inline constexpr auto DRM_MGA_GETPARAM = mwrap_libdrm_capture::value_DRM_MGA_GETPARAM;
inline constexpr auto DRM_MGA_IDLE_RETRY = mwrap_libdrm_capture::value_DRM_MGA_IDLE_RETRY;
inline constexpr auto DRM_MGA_ILOAD = mwrap_libdrm_capture::value_DRM_MGA_ILOAD;
inline constexpr auto DRM_MGA_INDICES = mwrap_libdrm_capture::value_DRM_MGA_INDICES;
inline constexpr auto DRM_MGA_INIT = mwrap_libdrm_capture::value_DRM_MGA_INIT;
inline constexpr auto DRM_MGA_RESET = mwrap_libdrm_capture::value_DRM_MGA_RESET;
inline constexpr auto DRM_MGA_SET_FENCE = mwrap_libdrm_capture::value_DRM_MGA_SET_FENCE;
inline constexpr auto DRM_MGA_SWAP = mwrap_libdrm_capture::value_DRM_MGA_SWAP;
inline constexpr auto DRM_MGA_VERTEX = mwrap_libdrm_capture::value_DRM_MGA_VERTEX;
inline constexpr auto DRM_MGA_WAIT_FENCE = mwrap_libdrm_capture::value_DRM_MGA_WAIT_FENCE;
inline constexpr auto DRM_MIN_ORDER = mwrap_libdrm_capture::value_DRM_MIN_ORDER;
inline constexpr auto DRM_MODE_ATOMIC_ALLOW_MODESET = mwrap_libdrm_capture::value_DRM_MODE_ATOMIC_ALLOW_MODESET;
inline constexpr auto DRM_MODE_ATOMIC_FLAGS = mwrap_libdrm_capture::value_DRM_MODE_ATOMIC_FLAGS;
inline constexpr auto DRM_MODE_ATOMIC_NONBLOCK = mwrap_libdrm_capture::value_DRM_MODE_ATOMIC_NONBLOCK;
inline constexpr auto DRM_MODE_ATOMIC_TEST_ONLY = mwrap_libdrm_capture::value_DRM_MODE_ATOMIC_TEST_ONLY;
inline constexpr auto DRM_MODE_CONNECTOR_9PinDIN = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_9PinDIN;
inline constexpr auto DRM_MODE_CONNECTOR_Component = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_Component;
inline constexpr auto DRM_MODE_CONNECTOR_Composite = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_Composite;
inline constexpr auto DRM_MODE_CONNECTOR_DPI = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_DPI;
inline constexpr auto DRM_MODE_CONNECTOR_DSI = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_DSI;
inline constexpr auto DRM_MODE_CONNECTOR_DVIA = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_DVIA;
inline constexpr auto DRM_MODE_CONNECTOR_DVID = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_DVID;
inline constexpr auto DRM_MODE_CONNECTOR_DVII = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_DVII;
inline constexpr auto DRM_MODE_CONNECTOR_DisplayPort = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_DisplayPort;
inline constexpr auto DRM_MODE_CONNECTOR_HDMIA = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_HDMIA;
inline constexpr auto DRM_MODE_CONNECTOR_HDMIB = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_HDMIB;
inline constexpr auto DRM_MODE_CONNECTOR_LVDS = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_LVDS;
inline constexpr auto DRM_MODE_CONNECTOR_SPI = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_SPI;
inline constexpr auto DRM_MODE_CONNECTOR_SVIDEO = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_SVIDEO;
inline constexpr auto DRM_MODE_CONNECTOR_TV = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_TV;
inline constexpr auto DRM_MODE_CONNECTOR_USB = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_USB;
inline constexpr auto DRM_MODE_CONNECTOR_Unknown = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_Unknown;
inline constexpr auto DRM_MODE_CONNECTOR_VGA = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_VGA;
inline constexpr auto DRM_MODE_CONNECTOR_VIRTUAL = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_VIRTUAL;
inline constexpr auto DRM_MODE_CONNECTOR_WRITEBACK = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_WRITEBACK;
inline constexpr auto DRM_MODE_CONNECTOR_eDP = mwrap_libdrm_capture::value_DRM_MODE_CONNECTOR_eDP;
inline constexpr auto DRM_MODE_CONTENT_PROTECTION_DESIRED = mwrap_libdrm_capture::value_DRM_MODE_CONTENT_PROTECTION_DESIRED;
inline constexpr auto DRM_MODE_CONTENT_PROTECTION_ENABLED = mwrap_libdrm_capture::value_DRM_MODE_CONTENT_PROTECTION_ENABLED;
inline constexpr auto DRM_MODE_CONTENT_PROTECTION_UNDESIRED = mwrap_libdrm_capture::value_DRM_MODE_CONTENT_PROTECTION_UNDESIRED;
inline constexpr auto DRM_MODE_CONTENT_TYPE_CINEMA = mwrap_libdrm_capture::value_DRM_MODE_CONTENT_TYPE_CINEMA;
inline constexpr auto DRM_MODE_CONTENT_TYPE_GAME = mwrap_libdrm_capture::value_DRM_MODE_CONTENT_TYPE_GAME;
inline constexpr auto DRM_MODE_CONTENT_TYPE_GRAPHICS = mwrap_libdrm_capture::value_DRM_MODE_CONTENT_TYPE_GRAPHICS;
inline constexpr auto DRM_MODE_CONTENT_TYPE_NO_DATA = mwrap_libdrm_capture::value_DRM_MODE_CONTENT_TYPE_NO_DATA;
inline constexpr auto DRM_MODE_CONTENT_TYPE_PHOTO = mwrap_libdrm_capture::value_DRM_MODE_CONTENT_TYPE_PHOTO;
inline constexpr auto DRM_MODE_CURSOR_BO = mwrap_libdrm_capture::value_DRM_MODE_CURSOR_BO;
inline constexpr auto DRM_MODE_CURSOR_FLAGS = mwrap_libdrm_capture::value_DRM_MODE_CURSOR_FLAGS;
inline constexpr auto DRM_MODE_CURSOR_MOVE = mwrap_libdrm_capture::value_DRM_MODE_CURSOR_MOVE;
inline constexpr auto DRM_MODE_DIRTY_ANNOTATE = mwrap_libdrm_capture::value_DRM_MODE_DIRTY_ANNOTATE;
inline constexpr auto DRM_MODE_DIRTY_OFF = mwrap_libdrm_capture::value_DRM_MODE_DIRTY_OFF;
inline constexpr auto DRM_MODE_DIRTY_ON = mwrap_libdrm_capture::value_DRM_MODE_DIRTY_ON;
inline constexpr auto DRM_MODE_DITHERING_AUTO = mwrap_libdrm_capture::value_DRM_MODE_DITHERING_AUTO;
inline constexpr auto DRM_MODE_DITHERING_OFF = mwrap_libdrm_capture::value_DRM_MODE_DITHERING_OFF;
inline constexpr auto DRM_MODE_DITHERING_ON = mwrap_libdrm_capture::value_DRM_MODE_DITHERING_ON;
inline constexpr auto DRM_MODE_DPMS_OFF = mwrap_libdrm_capture::value_DRM_MODE_DPMS_OFF;
inline constexpr auto DRM_MODE_DPMS_ON = mwrap_libdrm_capture::value_DRM_MODE_DPMS_ON;
inline constexpr auto DRM_MODE_DPMS_STANDBY = mwrap_libdrm_capture::value_DRM_MODE_DPMS_STANDBY;
inline constexpr auto DRM_MODE_DPMS_SUSPEND = mwrap_libdrm_capture::value_DRM_MODE_DPMS_SUSPEND;
inline constexpr auto DRM_MODE_ENCODER_DAC = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_DAC;
inline constexpr auto DRM_MODE_ENCODER_DPI = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_DPI;
inline constexpr auto DRM_MODE_ENCODER_DPMST = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_DPMST;
inline constexpr auto DRM_MODE_ENCODER_DSI = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_DSI;
inline constexpr auto DRM_MODE_ENCODER_LVDS = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_LVDS;
inline constexpr auto DRM_MODE_ENCODER_NONE = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_NONE;
inline constexpr auto DRM_MODE_ENCODER_TMDS = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_TMDS;
inline constexpr auto DRM_MODE_ENCODER_TVDAC = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_TVDAC;
inline constexpr auto DRM_MODE_ENCODER_VIRTUAL = mwrap_libdrm_capture::value_DRM_MODE_ENCODER_VIRTUAL;
inline constexpr auto DRM_MODE_FB_DIRTY_ANNOTATE_COPY = mwrap_libdrm_capture::value_DRM_MODE_FB_DIRTY_ANNOTATE_COPY;
inline constexpr auto DRM_MODE_FB_DIRTY_ANNOTATE_FILL = mwrap_libdrm_capture::value_DRM_MODE_FB_DIRTY_ANNOTATE_FILL;
inline constexpr auto DRM_MODE_FB_DIRTY_FLAGS = mwrap_libdrm_capture::value_DRM_MODE_FB_DIRTY_FLAGS;
inline constexpr auto DRM_MODE_FB_DIRTY_MAX_CLIPS = mwrap_libdrm_capture::value_DRM_MODE_FB_DIRTY_MAX_CLIPS;
inline constexpr auto DRM_MODE_FB_INTERLACED = mwrap_libdrm_capture::value_DRM_MODE_FB_INTERLACED;
inline constexpr auto DRM_MODE_FB_MODIFIERS = mwrap_libdrm_capture::value_DRM_MODE_FB_MODIFIERS;
inline constexpr auto DRM_MODE_FEATURE_DIRTYFB = mwrap_libdrm_capture::value_DRM_MODE_FEATURE_DIRTYFB;
inline constexpr auto DRM_MODE_FEATURE_KMS = mwrap_libdrm_capture::value_DRM_MODE_FEATURE_KMS;
inline constexpr auto DRM_MODE_FLAG_3D_FIELD_ALTERNATIVE = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_FIELD_ALTERNATIVE;
inline constexpr auto DRM_MODE_FLAG_3D_FRAME_PACKING = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_FRAME_PACKING;
inline constexpr auto DRM_MODE_FLAG_3D_LINE_ALTERNATIVE = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_LINE_ALTERNATIVE;
inline constexpr auto DRM_MODE_FLAG_3D_L_DEPTH = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_L_DEPTH;
inline constexpr auto DRM_MODE_FLAG_3D_L_DEPTH_GFX_GFX_DEPTH = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_L_DEPTH_GFX_GFX_DEPTH;
inline constexpr auto DRM_MODE_FLAG_3D_MASK = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_MASK;
inline constexpr auto DRM_MODE_FLAG_3D_NONE = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_NONE;
inline constexpr auto DRM_MODE_FLAG_3D_SIDE_BY_SIDE_FULL = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_SIDE_BY_SIDE_FULL;
inline constexpr auto DRM_MODE_FLAG_3D_SIDE_BY_SIDE_HALF = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_SIDE_BY_SIDE_HALF;
inline constexpr auto DRM_MODE_FLAG_3D_TOP_AND_BOTTOM = mwrap_libdrm_capture::value_DRM_MODE_FLAG_3D_TOP_AND_BOTTOM;
inline constexpr auto DRM_MODE_FLAG_ALL = mwrap_libdrm_capture::value_DRM_MODE_FLAG_ALL;
inline constexpr auto DRM_MODE_FLAG_BCAST = mwrap_libdrm_capture::value_DRM_MODE_FLAG_BCAST;
inline constexpr auto DRM_MODE_FLAG_CLKDIV2 = mwrap_libdrm_capture::value_DRM_MODE_FLAG_CLKDIV2;
inline constexpr auto DRM_MODE_FLAG_CSYNC = mwrap_libdrm_capture::value_DRM_MODE_FLAG_CSYNC;
inline constexpr auto DRM_MODE_FLAG_DBLCLK = mwrap_libdrm_capture::value_DRM_MODE_FLAG_DBLCLK;
inline constexpr auto DRM_MODE_FLAG_DBLSCAN = mwrap_libdrm_capture::value_DRM_MODE_FLAG_DBLSCAN;
inline constexpr auto DRM_MODE_FLAG_HSKEW = mwrap_libdrm_capture::value_DRM_MODE_FLAG_HSKEW;
inline constexpr auto DRM_MODE_FLAG_INTERLACE = mwrap_libdrm_capture::value_DRM_MODE_FLAG_INTERLACE;
inline constexpr auto DRM_MODE_FLAG_NCSYNC = mwrap_libdrm_capture::value_DRM_MODE_FLAG_NCSYNC;
inline constexpr auto DRM_MODE_FLAG_NHSYNC = mwrap_libdrm_capture::value_DRM_MODE_FLAG_NHSYNC;
inline constexpr auto DRM_MODE_FLAG_NVSYNC = mwrap_libdrm_capture::value_DRM_MODE_FLAG_NVSYNC;
inline constexpr auto DRM_MODE_FLAG_PCSYNC = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PCSYNC;
inline constexpr auto DRM_MODE_FLAG_PHSYNC = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PHSYNC;
inline constexpr auto DRM_MODE_FLAG_PIC_AR_16_9 = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PIC_AR_16_9;
inline constexpr auto DRM_MODE_FLAG_PIC_AR_256_135 = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PIC_AR_256_135;
inline constexpr auto DRM_MODE_FLAG_PIC_AR_4_3 = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PIC_AR_4_3;
inline constexpr auto DRM_MODE_FLAG_PIC_AR_64_27 = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PIC_AR_64_27;
inline constexpr auto DRM_MODE_FLAG_PIC_AR_MASK = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PIC_AR_MASK;
inline constexpr auto DRM_MODE_FLAG_PIC_AR_NONE = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PIC_AR_NONE;
inline constexpr auto DRM_MODE_FLAG_PIXMUX = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PIXMUX;
inline constexpr auto DRM_MODE_FLAG_PVSYNC = mwrap_libdrm_capture::value_DRM_MODE_FLAG_PVSYNC;
inline constexpr auto DRM_MODE_LINK_STATUS_BAD = mwrap_libdrm_capture::value_DRM_MODE_LINK_STATUS_BAD;
inline constexpr auto DRM_MODE_LINK_STATUS_GOOD = mwrap_libdrm_capture::value_DRM_MODE_LINK_STATUS_GOOD;
inline constexpr auto DRM_MODE_OBJECT_ANY = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_ANY;
inline constexpr auto DRM_MODE_OBJECT_BLOB = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_BLOB;
inline constexpr auto DRM_MODE_OBJECT_COLOROP = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_COLOROP;
inline constexpr auto DRM_MODE_OBJECT_CONNECTOR = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_CONNECTOR;
inline constexpr auto DRM_MODE_OBJECT_CRTC = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_CRTC;
inline constexpr auto DRM_MODE_OBJECT_ENCODER = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_ENCODER;
inline constexpr auto DRM_MODE_OBJECT_FB = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_FB;
inline constexpr auto DRM_MODE_OBJECT_MODE = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_MODE;
inline constexpr auto DRM_MODE_OBJECT_PLANE = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_PLANE;
inline constexpr auto DRM_MODE_OBJECT_PROPERTY = mwrap_libdrm_capture::value_DRM_MODE_OBJECT_PROPERTY;
inline constexpr auto DRM_MODE_PAGE_FLIP_ASYNC = mwrap_libdrm_capture::value_DRM_MODE_PAGE_FLIP_ASYNC;
inline constexpr auto DRM_MODE_PAGE_FLIP_EVENT = mwrap_libdrm_capture::value_DRM_MODE_PAGE_FLIP_EVENT;
inline constexpr auto DRM_MODE_PAGE_FLIP_FLAGS = mwrap_libdrm_capture::value_DRM_MODE_PAGE_FLIP_FLAGS;
inline constexpr auto DRM_MODE_PAGE_FLIP_TARGET = mwrap_libdrm_capture::value_DRM_MODE_PAGE_FLIP_TARGET;
inline constexpr auto DRM_MODE_PAGE_FLIP_TARGET_ABSOLUTE = mwrap_libdrm_capture::value_DRM_MODE_PAGE_FLIP_TARGET_ABSOLUTE;
inline constexpr auto DRM_MODE_PAGE_FLIP_TARGET_RELATIVE = mwrap_libdrm_capture::value_DRM_MODE_PAGE_FLIP_TARGET_RELATIVE;
inline constexpr auto DRM_MODE_PICTURE_ASPECT_16_9 = mwrap_libdrm_capture::value_DRM_MODE_PICTURE_ASPECT_16_9;
inline constexpr auto DRM_MODE_PICTURE_ASPECT_256_135 = mwrap_libdrm_capture::value_DRM_MODE_PICTURE_ASPECT_256_135;
inline constexpr auto DRM_MODE_PICTURE_ASPECT_4_3 = mwrap_libdrm_capture::value_DRM_MODE_PICTURE_ASPECT_4_3;
inline constexpr auto DRM_MODE_PICTURE_ASPECT_64_27 = mwrap_libdrm_capture::value_DRM_MODE_PICTURE_ASPECT_64_27;
inline constexpr auto DRM_MODE_PICTURE_ASPECT_NONE = mwrap_libdrm_capture::value_DRM_MODE_PICTURE_ASPECT_NONE;
inline constexpr auto DRM_MODE_PRESENT_BOTTOM_FIELD = mwrap_libdrm_capture::value_DRM_MODE_PRESENT_BOTTOM_FIELD;
inline constexpr auto DRM_MODE_PRESENT_TOP_FIELD = mwrap_libdrm_capture::value_DRM_MODE_PRESENT_TOP_FIELD;
inline constexpr auto DRM_MODE_PROP_ATOMIC = mwrap_libdrm_capture::value_DRM_MODE_PROP_ATOMIC;
inline constexpr auto DRM_MODE_PROP_BITMASK = mwrap_libdrm_capture::value_DRM_MODE_PROP_BITMASK;
inline constexpr auto DRM_MODE_PROP_BLOB = mwrap_libdrm_capture::value_DRM_MODE_PROP_BLOB;
inline constexpr auto DRM_MODE_PROP_ENUM = mwrap_libdrm_capture::value_DRM_MODE_PROP_ENUM;
inline constexpr auto DRM_MODE_PROP_EXTENDED_TYPE = mwrap_libdrm_capture::value_DRM_MODE_PROP_EXTENDED_TYPE;
inline constexpr auto DRM_MODE_PROP_IMMUTABLE = mwrap_libdrm_capture::value_DRM_MODE_PROP_IMMUTABLE;
inline constexpr auto DRM_MODE_PROP_LEGACY_TYPE = mwrap_libdrm_capture::value_DRM_MODE_PROP_LEGACY_TYPE;
inline constexpr auto DRM_MODE_PROP_OBJECT = mwrap_libdrm_capture::value_DRM_MODE_PROP_OBJECT;
inline constexpr auto DRM_MODE_PROP_PENDING = mwrap_libdrm_capture::value_DRM_MODE_PROP_PENDING;
inline constexpr auto DRM_MODE_PROP_RANGE = mwrap_libdrm_capture::value_DRM_MODE_PROP_RANGE;
inline constexpr auto DRM_MODE_PROP_SIGNED_RANGE = mwrap_libdrm_capture::value_DRM_MODE_PROP_SIGNED_RANGE;
inline constexpr auto DRM_MODE_REFLECT_MASK = mwrap_libdrm_capture::value_DRM_MODE_REFLECT_MASK;
inline constexpr auto DRM_MODE_REFLECT_X = mwrap_libdrm_capture::value_DRM_MODE_REFLECT_X;
inline constexpr auto DRM_MODE_REFLECT_Y = mwrap_libdrm_capture::value_DRM_MODE_REFLECT_Y;
inline constexpr auto DRM_MODE_ROTATE_0 = mwrap_libdrm_capture::value_DRM_MODE_ROTATE_0;
inline constexpr auto DRM_MODE_ROTATE_180 = mwrap_libdrm_capture::value_DRM_MODE_ROTATE_180;
inline constexpr auto DRM_MODE_ROTATE_270 = mwrap_libdrm_capture::value_DRM_MODE_ROTATE_270;
inline constexpr auto DRM_MODE_ROTATE_90 = mwrap_libdrm_capture::value_DRM_MODE_ROTATE_90;
inline constexpr auto DRM_MODE_ROTATE_MASK = mwrap_libdrm_capture::value_DRM_MODE_ROTATE_MASK;
inline constexpr auto DRM_MODE_SCALE_ASPECT = mwrap_libdrm_capture::value_DRM_MODE_SCALE_ASPECT;
inline constexpr auto DRM_MODE_SCALE_CENTER = mwrap_libdrm_capture::value_DRM_MODE_SCALE_CENTER;
inline constexpr auto DRM_MODE_SCALE_FULLSCREEN = mwrap_libdrm_capture::value_DRM_MODE_SCALE_FULLSCREEN;
inline constexpr auto DRM_MODE_SCALE_NONE = mwrap_libdrm_capture::value_DRM_MODE_SCALE_NONE;
inline constexpr auto DRM_MODE_TYPE_ALL = mwrap_libdrm_capture::value_DRM_MODE_TYPE_ALL;
inline constexpr auto DRM_MODE_TYPE_BUILTIN = mwrap_libdrm_capture::value_DRM_MODE_TYPE_BUILTIN;
inline constexpr auto DRM_MODE_TYPE_CLOCK_C = mwrap_libdrm_capture::value_DRM_MODE_TYPE_CLOCK_C;
inline constexpr auto DRM_MODE_TYPE_CRTC_C = mwrap_libdrm_capture::value_DRM_MODE_TYPE_CRTC_C;
inline constexpr auto DRM_MODE_TYPE_DEFAULT = mwrap_libdrm_capture::value_DRM_MODE_TYPE_DEFAULT;
inline constexpr auto DRM_MODE_TYPE_DRIVER = mwrap_libdrm_capture::value_DRM_MODE_TYPE_DRIVER;
inline constexpr auto DRM_MODE_TYPE_PREFERRED = mwrap_libdrm_capture::value_DRM_MODE_TYPE_PREFERRED;
inline constexpr auto DRM_MODE_TYPE_USERDEF = mwrap_libdrm_capture::value_DRM_MODE_TYPE_USERDEF;
inline constexpr auto DRM_NAME = mwrap_libdrm_capture::value_DRM_NAME;
inline constexpr auto DRM_NODE_CONTROL = mwrap_libdrm_capture::value_DRM_NODE_CONTROL;
inline constexpr auto DRM_NODE_MAX = mwrap_libdrm_capture::value_DRM_NODE_MAX;
inline constexpr auto DRM_NODE_PRIMARY = mwrap_libdrm_capture::value_DRM_NODE_PRIMARY;
inline constexpr auto DRM_NODE_RENDER = mwrap_libdrm_capture::value_DRM_NODE_RENDER;
inline constexpr auto DRM_NOUVEAU_CHANNEL_ALLOC = mwrap_libdrm_capture::value_DRM_NOUVEAU_CHANNEL_ALLOC;
inline constexpr auto DRM_NOUVEAU_CHANNEL_FREE = mwrap_libdrm_capture::value_DRM_NOUVEAU_CHANNEL_FREE;
inline constexpr auto DRM_NOUVEAU_GEM_CPU_FINI = mwrap_libdrm_capture::value_DRM_NOUVEAU_GEM_CPU_FINI;
inline constexpr auto DRM_NOUVEAU_GEM_CPU_PREP = mwrap_libdrm_capture::value_DRM_NOUVEAU_GEM_CPU_PREP;
inline constexpr auto DRM_NOUVEAU_GEM_INFO = mwrap_libdrm_capture::value_DRM_NOUVEAU_GEM_INFO;
inline constexpr auto DRM_NOUVEAU_GEM_NEW = mwrap_libdrm_capture::value_DRM_NOUVEAU_GEM_NEW;
inline constexpr auto DRM_NOUVEAU_GEM_PUSHBUF = mwrap_libdrm_capture::value_DRM_NOUVEAU_GEM_PUSHBUF;
inline constexpr auto DRM_NOUVEAU_GETPARAM = mwrap_libdrm_capture::value_DRM_NOUVEAU_GETPARAM;
inline constexpr auto DRM_NOUVEAU_GPUOBJ_FREE = mwrap_libdrm_capture::value_DRM_NOUVEAU_GPUOBJ_FREE;
inline constexpr auto DRM_NOUVEAU_GROBJ_ALLOC = mwrap_libdrm_capture::value_DRM_NOUVEAU_GROBJ_ALLOC;
inline constexpr auto DRM_NOUVEAU_NOTIFIEROBJ_ALLOC = mwrap_libdrm_capture::value_DRM_NOUVEAU_NOTIFIEROBJ_ALLOC;
inline constexpr auto DRM_NOUVEAU_NVIF = mwrap_libdrm_capture::value_DRM_NOUVEAU_NVIF;
inline constexpr auto DRM_NOUVEAU_SETPARAM = mwrap_libdrm_capture::value_DRM_NOUVEAU_SETPARAM;
inline constexpr auto DRM_NOUVEAU_SVM_BIND = mwrap_libdrm_capture::value_DRM_NOUVEAU_SVM_BIND;
inline constexpr auto DRM_NOUVEAU_SVM_INIT = mwrap_libdrm_capture::value_DRM_NOUVEAU_SVM_INIT;
inline constexpr auto DRM_PLANE_TYPE_CURSOR = mwrap_libdrm_capture::value_DRM_PLANE_TYPE_CURSOR;
inline constexpr auto DRM_PLANE_TYPE_OVERLAY = mwrap_libdrm_capture::value_DRM_PLANE_TYPE_OVERLAY;
inline constexpr auto DRM_PLANE_TYPE_PRIMARY = mwrap_libdrm_capture::value_DRM_PLANE_TYPE_PRIMARY;
inline constexpr auto DRM_PLATFORM_DEVICE_NAME_LEN = mwrap_libdrm_capture::value_DRM_PLATFORM_DEVICE_NAME_LEN;
inline constexpr auto DRM_PRIMARY_MINOR_NAME = mwrap_libdrm_capture::value_DRM_PRIMARY_MINOR_NAME;
inline constexpr auto DRM_PRIME_CAP_EXPORT = mwrap_libdrm_capture::value_DRM_PRIME_CAP_EXPORT;
inline constexpr auto DRM_PRIME_CAP_IMPORT = mwrap_libdrm_capture::value_DRM_PRIME_CAP_IMPORT;
inline constexpr auto DRM_PROC_NAME = mwrap_libdrm_capture::value_DRM_PROC_NAME;
inline constexpr auto DRM_PROP_NAME_LEN = mwrap_libdrm_capture::value_DRM_PROP_NAME_LEN;
inline constexpr auto DRM_QXL_ALLOC = mwrap_libdrm_capture::value_DRM_QXL_ALLOC;
inline constexpr auto DRM_QXL_ALLOC_SURF = mwrap_libdrm_capture::value_DRM_QXL_ALLOC_SURF;
inline constexpr auto DRM_QXL_CLIENTCAP = mwrap_libdrm_capture::value_DRM_QXL_CLIENTCAP;
inline constexpr auto DRM_QXL_EXECBUFFER = mwrap_libdrm_capture::value_DRM_QXL_EXECBUFFER;
inline constexpr auto DRM_QXL_GETPARAM = mwrap_libdrm_capture::value_DRM_QXL_GETPARAM;
inline constexpr auto DRM_QXL_MAP = mwrap_libdrm_capture::value_DRM_QXL_MAP;
inline constexpr auto DRM_QXL_UPDATE_AREA = mwrap_libdrm_capture::value_DRM_QXL_UPDATE_AREA;
inline constexpr auto DRM_R128_BLIT = mwrap_libdrm_capture::value_DRM_R128_BLIT;
inline constexpr auto DRM_R128_CCE_IDLE = mwrap_libdrm_capture::value_DRM_R128_CCE_IDLE;
inline constexpr auto DRM_R128_CCE_RESET = mwrap_libdrm_capture::value_DRM_R128_CCE_RESET;
inline constexpr auto DRM_R128_CCE_START = mwrap_libdrm_capture::value_DRM_R128_CCE_START;
inline constexpr auto DRM_R128_CCE_STOP = mwrap_libdrm_capture::value_DRM_R128_CCE_STOP;
inline constexpr auto DRM_R128_CLEAR = mwrap_libdrm_capture::value_DRM_R128_CLEAR;
inline constexpr auto DRM_R128_CLEAR2 = mwrap_libdrm_capture::value_DRM_R128_CLEAR2;
inline constexpr auto DRM_R128_DEPTH = mwrap_libdrm_capture::value_DRM_R128_DEPTH;
inline constexpr auto DRM_R128_FLIP = mwrap_libdrm_capture::value_DRM_R128_FLIP;
inline constexpr auto DRM_R128_FULLSCREEN = mwrap_libdrm_capture::value_DRM_R128_FULLSCREEN;
inline constexpr auto DRM_R128_GETPARAM = mwrap_libdrm_capture::value_DRM_R128_GETPARAM;
inline constexpr auto DRM_R128_INDICES = mwrap_libdrm_capture::value_DRM_R128_INDICES;
inline constexpr auto DRM_R128_INDIRECT = mwrap_libdrm_capture::value_DRM_R128_INDIRECT;
inline constexpr auto DRM_R128_INIT = mwrap_libdrm_capture::value_DRM_R128_INIT;
inline constexpr auto DRM_R128_RESET = mwrap_libdrm_capture::value_DRM_R128_RESET;
inline constexpr auto DRM_R128_STIPPLE = mwrap_libdrm_capture::value_DRM_R128_STIPPLE;
inline constexpr auto DRM_R128_SWAP = mwrap_libdrm_capture::value_DRM_R128_SWAP;
inline constexpr auto DRM_R128_VERTEX = mwrap_libdrm_capture::value_DRM_R128_VERTEX;
inline constexpr auto DRM_RADEON_ALLOC = mwrap_libdrm_capture::value_DRM_RADEON_ALLOC;
inline constexpr auto DRM_RADEON_CLEAR = mwrap_libdrm_capture::value_DRM_RADEON_CLEAR;
inline constexpr auto DRM_RADEON_CMDBUF = mwrap_libdrm_capture::value_DRM_RADEON_CMDBUF;
inline constexpr auto DRM_RADEON_CP_IDLE = mwrap_libdrm_capture::value_DRM_RADEON_CP_IDLE;
inline constexpr auto DRM_RADEON_CP_INIT = mwrap_libdrm_capture::value_DRM_RADEON_CP_INIT;
inline constexpr auto DRM_RADEON_CP_RESET = mwrap_libdrm_capture::value_DRM_RADEON_CP_RESET;
inline constexpr auto DRM_RADEON_CP_RESUME = mwrap_libdrm_capture::value_DRM_RADEON_CP_RESUME;
inline constexpr auto DRM_RADEON_CP_START = mwrap_libdrm_capture::value_DRM_RADEON_CP_START;
inline constexpr auto DRM_RADEON_CP_STOP = mwrap_libdrm_capture::value_DRM_RADEON_CP_STOP;
inline constexpr auto DRM_RADEON_CS = mwrap_libdrm_capture::value_DRM_RADEON_CS;
inline constexpr auto DRM_RADEON_FLIP = mwrap_libdrm_capture::value_DRM_RADEON_FLIP;
inline constexpr auto DRM_RADEON_FREE = mwrap_libdrm_capture::value_DRM_RADEON_FREE;
inline constexpr auto DRM_RADEON_FULLSCREEN = mwrap_libdrm_capture::value_DRM_RADEON_FULLSCREEN;
inline constexpr auto DRM_RADEON_GEM_BUSY = mwrap_libdrm_capture::value_DRM_RADEON_GEM_BUSY;
inline constexpr auto DRM_RADEON_GEM_CREATE = mwrap_libdrm_capture::value_DRM_RADEON_GEM_CREATE;
inline constexpr auto DRM_RADEON_GEM_GET_TILING = mwrap_libdrm_capture::value_DRM_RADEON_GEM_GET_TILING;
inline constexpr auto DRM_RADEON_GEM_INFO = mwrap_libdrm_capture::value_DRM_RADEON_GEM_INFO;
inline constexpr auto DRM_RADEON_GEM_MMAP = mwrap_libdrm_capture::value_DRM_RADEON_GEM_MMAP;
inline constexpr auto DRM_RADEON_GEM_OP = mwrap_libdrm_capture::value_DRM_RADEON_GEM_OP;
inline constexpr auto DRM_RADEON_GEM_PREAD = mwrap_libdrm_capture::value_DRM_RADEON_GEM_PREAD;
inline constexpr auto DRM_RADEON_GEM_PWRITE = mwrap_libdrm_capture::value_DRM_RADEON_GEM_PWRITE;
inline constexpr auto DRM_RADEON_GEM_SET_DOMAIN = mwrap_libdrm_capture::value_DRM_RADEON_GEM_SET_DOMAIN;
inline constexpr auto DRM_RADEON_GEM_SET_TILING = mwrap_libdrm_capture::value_DRM_RADEON_GEM_SET_TILING;
inline constexpr auto DRM_RADEON_GEM_USERPTR = mwrap_libdrm_capture::value_DRM_RADEON_GEM_USERPTR;
inline constexpr auto DRM_RADEON_GEM_VA = mwrap_libdrm_capture::value_DRM_RADEON_GEM_VA;
inline constexpr auto DRM_RADEON_GEM_WAIT_IDLE = mwrap_libdrm_capture::value_DRM_RADEON_GEM_WAIT_IDLE;
inline constexpr auto DRM_RADEON_GETPARAM = mwrap_libdrm_capture::value_DRM_RADEON_GETPARAM;
inline constexpr auto DRM_RADEON_INDICES = mwrap_libdrm_capture::value_DRM_RADEON_INDICES;
inline constexpr auto DRM_RADEON_INDIRECT = mwrap_libdrm_capture::value_DRM_RADEON_INDIRECT;
inline constexpr auto DRM_RADEON_INFO = mwrap_libdrm_capture::value_DRM_RADEON_INFO;
inline constexpr auto DRM_RADEON_INIT_HEAP = mwrap_libdrm_capture::value_DRM_RADEON_INIT_HEAP;
inline constexpr auto DRM_RADEON_IRQ_EMIT = mwrap_libdrm_capture::value_DRM_RADEON_IRQ_EMIT;
inline constexpr auto DRM_RADEON_IRQ_WAIT = mwrap_libdrm_capture::value_DRM_RADEON_IRQ_WAIT;
inline constexpr auto DRM_RADEON_RESET = mwrap_libdrm_capture::value_DRM_RADEON_RESET;
inline constexpr auto DRM_RADEON_SETPARAM = mwrap_libdrm_capture::value_DRM_RADEON_SETPARAM;
inline constexpr auto DRM_RADEON_STIPPLE = mwrap_libdrm_capture::value_DRM_RADEON_STIPPLE;
inline constexpr auto DRM_RADEON_SURF_ALLOC = mwrap_libdrm_capture::value_DRM_RADEON_SURF_ALLOC;
inline constexpr auto DRM_RADEON_SURF_FREE = mwrap_libdrm_capture::value_DRM_RADEON_SURF_FREE;
inline constexpr auto DRM_RADEON_SWAP = mwrap_libdrm_capture::value_DRM_RADEON_SWAP;
inline constexpr auto DRM_RADEON_TEXTURE = mwrap_libdrm_capture::value_DRM_RADEON_TEXTURE;
inline constexpr auto DRM_RADEON_VBLANK_CRTC1 = mwrap_libdrm_capture::value_DRM_RADEON_VBLANK_CRTC1;
inline constexpr auto DRM_RADEON_VBLANK_CRTC2 = mwrap_libdrm_capture::value_DRM_RADEON_VBLANK_CRTC2;
inline constexpr auto DRM_RADEON_VERTEX = mwrap_libdrm_capture::value_DRM_RADEON_VERTEX;
inline constexpr auto DRM_RADEON_VERTEX2 = mwrap_libdrm_capture::value_DRM_RADEON_VERTEX2;
inline constexpr auto DRM_RAM_PERCENT = mwrap_libdrm_capture::value_DRM_RAM_PERCENT;
inline constexpr auto DRM_RDWR = mwrap_libdrm_capture::value_DRM_RDWR;
inline constexpr auto DRM_RENDER_DEV_NAME = mwrap_libdrm_capture::value_DRM_RENDER_DEV_NAME;
inline constexpr auto DRM_RENDER_MINOR_NAME = mwrap_libdrm_capture::value_DRM_RENDER_MINOR_NAME;
inline constexpr auto DRM_SAVAGE_BCI_CMDBUF = mwrap_libdrm_capture::value_DRM_SAVAGE_BCI_CMDBUF;
inline constexpr auto DRM_SAVAGE_BCI_EVENT_EMIT = mwrap_libdrm_capture::value_DRM_SAVAGE_BCI_EVENT_EMIT;
inline constexpr auto DRM_SAVAGE_BCI_EVENT_WAIT = mwrap_libdrm_capture::value_DRM_SAVAGE_BCI_EVENT_WAIT;
inline constexpr auto DRM_SAVAGE_BCI_INIT = mwrap_libdrm_capture::value_DRM_SAVAGE_BCI_INIT;
inline constexpr auto DRM_SIS_AGP_ALLOC = mwrap_libdrm_capture::value_DRM_SIS_AGP_ALLOC;
inline constexpr auto DRM_SIS_AGP_FREE = mwrap_libdrm_capture::value_DRM_SIS_AGP_FREE;
inline constexpr auto DRM_SIS_AGP_INIT = mwrap_libdrm_capture::value_DRM_SIS_AGP_INIT;
inline constexpr auto DRM_SIS_FB_ALLOC = mwrap_libdrm_capture::value_DRM_SIS_FB_ALLOC;
inline constexpr auto DRM_SIS_FB_FREE = mwrap_libdrm_capture::value_DRM_SIS_FB_FREE;
inline constexpr auto DRM_SIS_FB_INIT = mwrap_libdrm_capture::value_DRM_SIS_FB_INIT;
inline constexpr auto DRM_SYNCOBJ_CREATE_SIGNALED = mwrap_libdrm_capture::value_DRM_SYNCOBJ_CREATE_SIGNALED;
inline constexpr auto DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_IMPORT_SYNC_FILE = mwrap_libdrm_capture::value_DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_IMPORT_SYNC_FILE;
inline constexpr auto DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_TIMELINE = mwrap_libdrm_capture::value_DRM_SYNCOBJ_FD_TO_HANDLE_FLAGS_TIMELINE;
inline constexpr auto DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_EXPORT_SYNC_FILE = mwrap_libdrm_capture::value_DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_EXPORT_SYNC_FILE;
inline constexpr auto DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_TIMELINE = mwrap_libdrm_capture::value_DRM_SYNCOBJ_HANDLE_TO_FD_FLAGS_TIMELINE;
inline constexpr auto DRM_SYNCOBJ_QUERY_FLAGS_LAST_SUBMITTED = mwrap_libdrm_capture::value_DRM_SYNCOBJ_QUERY_FLAGS_LAST_SUBMITTED;
inline constexpr auto DRM_SYNCOBJ_WAIT_FLAGS_WAIT_ALL = mwrap_libdrm_capture::value_DRM_SYNCOBJ_WAIT_FLAGS_WAIT_ALL;
inline constexpr auto DRM_SYNCOBJ_WAIT_FLAGS_WAIT_AVAILABLE = mwrap_libdrm_capture::value_DRM_SYNCOBJ_WAIT_FLAGS_WAIT_AVAILABLE;
inline constexpr auto DRM_SYNCOBJ_WAIT_FLAGS_WAIT_DEADLINE = mwrap_libdrm_capture::value_DRM_SYNCOBJ_WAIT_FLAGS_WAIT_DEADLINE;
inline constexpr auto DRM_SYNCOBJ_WAIT_FLAGS_WAIT_FOR_SUBMIT = mwrap_libdrm_capture::value_DRM_SYNCOBJ_WAIT_FLAGS_WAIT_FOR_SUBMIT;
inline constexpr auto DRM_TEGRA_CHANNEL_CAP_CACHE_COHERENT = mwrap_libdrm_capture::value_DRM_TEGRA_CHANNEL_CAP_CACHE_COHERENT;
inline constexpr auto DRM_TEGRA_CHANNEL_MAP_READ = mwrap_libdrm_capture::value_DRM_TEGRA_CHANNEL_MAP_READ;
inline constexpr auto DRM_TEGRA_CHANNEL_MAP_READ_WRITE = mwrap_libdrm_capture::value_DRM_TEGRA_CHANNEL_MAP_READ_WRITE;
inline constexpr auto DRM_TEGRA_CHANNEL_MAP_WRITE = mwrap_libdrm_capture::value_DRM_TEGRA_CHANNEL_MAP_WRITE;
inline constexpr auto DRM_TEGRA_CLOSE_CHANNEL = mwrap_libdrm_capture::value_DRM_TEGRA_CLOSE_CHANNEL;
inline constexpr auto DRM_TEGRA_GEM_BOTTOM_UP = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_BOTTOM_UP;
inline constexpr auto DRM_TEGRA_GEM_CREATE = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_CREATE;
inline constexpr auto DRM_TEGRA_GEM_CREATE_BOTTOM_UP = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_CREATE_BOTTOM_UP;
inline constexpr auto DRM_TEGRA_GEM_CREATE_TILED = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_CREATE_TILED;
inline constexpr auto DRM_TEGRA_GEM_FLAGS = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_FLAGS;
inline constexpr auto DRM_TEGRA_GEM_GET_FLAGS = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_GET_FLAGS;
inline constexpr auto DRM_TEGRA_GEM_GET_TILING = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_GET_TILING;
inline constexpr auto DRM_TEGRA_GEM_MMAP = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_MMAP;
inline constexpr auto DRM_TEGRA_GEM_SET_FLAGS = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_SET_FLAGS;
inline constexpr auto DRM_TEGRA_GEM_SET_TILING = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_SET_TILING;
inline constexpr auto DRM_TEGRA_GEM_TILING_MODE_BLOCK = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_TILING_MODE_BLOCK;
inline constexpr auto DRM_TEGRA_GEM_TILING_MODE_PITCH = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_TILING_MODE_PITCH;
inline constexpr auto DRM_TEGRA_GEM_TILING_MODE_TILED = mwrap_libdrm_capture::value_DRM_TEGRA_GEM_TILING_MODE_TILED;
inline constexpr auto DRM_TEGRA_GET_SYNCPT = mwrap_libdrm_capture::value_DRM_TEGRA_GET_SYNCPT;
inline constexpr auto DRM_TEGRA_GET_SYNCPT_BASE = mwrap_libdrm_capture::value_DRM_TEGRA_GET_SYNCPT_BASE;
inline constexpr auto DRM_TEGRA_NO_TIMEOUT = mwrap_libdrm_capture::value_DRM_TEGRA_NO_TIMEOUT;
inline constexpr auto DRM_TEGRA_OPEN_CHANNEL = mwrap_libdrm_capture::value_DRM_TEGRA_OPEN_CHANNEL;
inline constexpr auto DRM_TEGRA_SUBMIT = mwrap_libdrm_capture::value_DRM_TEGRA_SUBMIT;
inline constexpr auto DRM_TEGRA_SUBMIT_CMD_GATHER_UPTR = mwrap_libdrm_capture::value_DRM_TEGRA_SUBMIT_CMD_GATHER_UPTR;
inline constexpr auto DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT = mwrap_libdrm_capture::value_DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT;
inline constexpr auto DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT_RELATIVE = mwrap_libdrm_capture::value_DRM_TEGRA_SUBMIT_CMD_WAIT_SYNCPT_RELATIVE;
inline constexpr auto DRM_TEGRA_SUBMIT_RELOC_SECTOR_LAYOUT = mwrap_libdrm_capture::value_DRM_TEGRA_SUBMIT_RELOC_SECTOR_LAYOUT;
inline constexpr auto DRM_TEGRA_SYNCPT_INCR = mwrap_libdrm_capture::value_DRM_TEGRA_SYNCPT_INCR;
inline constexpr auto DRM_TEGRA_SYNCPT_READ = mwrap_libdrm_capture::value_DRM_TEGRA_SYNCPT_READ;
inline constexpr auto DRM_TEGRA_SYNCPT_WAIT = mwrap_libdrm_capture::value_DRM_TEGRA_SYNCPT_WAIT;
inline constexpr auto DRM_VBLANK_HIGH_CRTC_SHIFT = mwrap_libdrm_capture::value_DRM_VBLANK_HIGH_CRTC_SHIFT;
inline constexpr auto DRM_VC4_CREATE_BO = mwrap_libdrm_capture::value_DRM_VC4_CREATE_BO;
inline constexpr auto DRM_VC4_CREATE_SHADER_BO = mwrap_libdrm_capture::value_DRM_VC4_CREATE_SHADER_BO;
inline constexpr auto DRM_VC4_GEM_MADVISE = mwrap_libdrm_capture::value_DRM_VC4_GEM_MADVISE;
inline constexpr auto DRM_VC4_GET_HANG_STATE = mwrap_libdrm_capture::value_DRM_VC4_GET_HANG_STATE;
inline constexpr auto DRM_VC4_GET_PARAM = mwrap_libdrm_capture::value_DRM_VC4_GET_PARAM;
inline constexpr auto DRM_VC4_GET_TILING = mwrap_libdrm_capture::value_DRM_VC4_GET_TILING;
inline constexpr auto DRM_VC4_LABEL_BO = mwrap_libdrm_capture::value_DRM_VC4_LABEL_BO;
inline constexpr auto DRM_VC4_MAX_PERF_COUNTERS = mwrap_libdrm_capture::value_DRM_VC4_MAX_PERF_COUNTERS;
inline constexpr auto DRM_VC4_MMAP_BO = mwrap_libdrm_capture::value_DRM_VC4_MMAP_BO;
inline constexpr auto DRM_VC4_PARAM_SUPPORTS_BRANCHES = mwrap_libdrm_capture::value_DRM_VC4_PARAM_SUPPORTS_BRANCHES;
inline constexpr auto DRM_VC4_PARAM_SUPPORTS_ETC1 = mwrap_libdrm_capture::value_DRM_VC4_PARAM_SUPPORTS_ETC1;
inline constexpr auto DRM_VC4_PARAM_SUPPORTS_FIXED_RCL_ORDER = mwrap_libdrm_capture::value_DRM_VC4_PARAM_SUPPORTS_FIXED_RCL_ORDER;
inline constexpr auto DRM_VC4_PARAM_SUPPORTS_MADVISE = mwrap_libdrm_capture::value_DRM_VC4_PARAM_SUPPORTS_MADVISE;
inline constexpr auto DRM_VC4_PARAM_SUPPORTS_PERFMON = mwrap_libdrm_capture::value_DRM_VC4_PARAM_SUPPORTS_PERFMON;
inline constexpr auto DRM_VC4_PARAM_SUPPORTS_THREADED_FS = mwrap_libdrm_capture::value_DRM_VC4_PARAM_SUPPORTS_THREADED_FS;
inline constexpr auto DRM_VC4_PARAM_V3D_IDENT0 = mwrap_libdrm_capture::value_DRM_VC4_PARAM_V3D_IDENT0;
inline constexpr auto DRM_VC4_PARAM_V3D_IDENT1 = mwrap_libdrm_capture::value_DRM_VC4_PARAM_V3D_IDENT1;
inline constexpr auto DRM_VC4_PARAM_V3D_IDENT2 = mwrap_libdrm_capture::value_DRM_VC4_PARAM_V3D_IDENT2;
inline constexpr auto DRM_VC4_PERFMON_CREATE = mwrap_libdrm_capture::value_DRM_VC4_PERFMON_CREATE;
inline constexpr auto DRM_VC4_PERFMON_DESTROY = mwrap_libdrm_capture::value_DRM_VC4_PERFMON_DESTROY;
inline constexpr auto DRM_VC4_PERFMON_GET_VALUES = mwrap_libdrm_capture::value_DRM_VC4_PERFMON_GET_VALUES;
inline constexpr auto DRM_VC4_SET_TILING = mwrap_libdrm_capture::value_DRM_VC4_SET_TILING;
inline constexpr auto DRM_VC4_SUBMIT_CL = mwrap_libdrm_capture::value_DRM_VC4_SUBMIT_CL;
inline constexpr auto DRM_VC4_WAIT_BO = mwrap_libdrm_capture::value_DRM_VC4_WAIT_BO;
inline constexpr auto DRM_VC4_WAIT_SEQNO = mwrap_libdrm_capture::value_DRM_VC4_WAIT_SEQNO;
inline constexpr auto DRM_VIRTGPU_CONTEXT_INIT = mwrap_libdrm_capture::value_DRM_VIRTGPU_CONTEXT_INIT;
inline constexpr auto DRM_VIRTGPU_EXECBUFFER = mwrap_libdrm_capture::value_DRM_VIRTGPU_EXECBUFFER;
inline constexpr auto DRM_VIRTGPU_GETPARAM = mwrap_libdrm_capture::value_DRM_VIRTGPU_GETPARAM;
inline constexpr auto DRM_VIRTGPU_GET_CAPS = mwrap_libdrm_capture::value_DRM_VIRTGPU_GET_CAPS;
inline constexpr auto DRM_VIRTGPU_MAP = mwrap_libdrm_capture::value_DRM_VIRTGPU_MAP;
inline constexpr auto DRM_VIRTGPU_RESOURCE_CREATE = mwrap_libdrm_capture::value_DRM_VIRTGPU_RESOURCE_CREATE;
inline constexpr auto DRM_VIRTGPU_RESOURCE_CREATE_BLOB = mwrap_libdrm_capture::value_DRM_VIRTGPU_RESOURCE_CREATE_BLOB;
inline constexpr auto DRM_VIRTGPU_RESOURCE_INFO = mwrap_libdrm_capture::value_DRM_VIRTGPU_RESOURCE_INFO;
inline constexpr auto DRM_VIRTGPU_TRANSFER_FROM_HOST = mwrap_libdrm_capture::value_DRM_VIRTGPU_TRANSFER_FROM_HOST;
inline constexpr auto DRM_VIRTGPU_TRANSFER_TO_HOST = mwrap_libdrm_capture::value_DRM_VIRTGPU_TRANSFER_TO_HOST;
inline constexpr auto DRM_VIRTGPU_WAIT = mwrap_libdrm_capture::value_DRM_VIRTGPU_WAIT;
inline constexpr auto DRM_VMW_ALLOC_DMABUF = mwrap_libdrm_capture::value_DRM_VMW_ALLOC_DMABUF;
inline constexpr auto DRM_VMW_CLAIM_STREAM = mwrap_libdrm_capture::value_DRM_VMW_CLAIM_STREAM;
inline constexpr auto DRM_VMW_CONTROL_STREAM = mwrap_libdrm_capture::value_DRM_VMW_CONTROL_STREAM;
inline constexpr auto DRM_VMW_CREATE_CONTEXT = mwrap_libdrm_capture::value_DRM_VMW_CREATE_CONTEXT;
inline constexpr auto DRM_VMW_CREATE_EXTENDED_CONTEXT = mwrap_libdrm_capture::value_DRM_VMW_CREATE_EXTENDED_CONTEXT;
inline constexpr auto DRM_VMW_CREATE_SHADER = mwrap_libdrm_capture::value_DRM_VMW_CREATE_SHADER;
inline constexpr auto DRM_VMW_CREATE_SURFACE = mwrap_libdrm_capture::value_DRM_VMW_CREATE_SURFACE;
inline constexpr auto DRM_VMW_CURSOR_BYPASS = mwrap_libdrm_capture::value_DRM_VMW_CURSOR_BYPASS;
inline constexpr auto DRM_VMW_CURSOR_BYPASS_ALL = mwrap_libdrm_capture::value_DRM_VMW_CURSOR_BYPASS_ALL;
inline constexpr auto DRM_VMW_CURSOR_BYPASS_FLAGS = mwrap_libdrm_capture::value_DRM_VMW_CURSOR_BYPASS_FLAGS;
inline constexpr auto DRM_VMW_EVENT_FENCE_SIGNALED = mwrap_libdrm_capture::value_DRM_VMW_EVENT_FENCE_SIGNALED;
inline constexpr auto DRM_VMW_EXECBUF = mwrap_libdrm_capture::value_DRM_VMW_EXECBUF;
inline constexpr auto DRM_VMW_EXECBUF_FLAG_EXPORT_FENCE_FD = mwrap_libdrm_capture::value_DRM_VMW_EXECBUF_FLAG_EXPORT_FENCE_FD;
inline constexpr auto DRM_VMW_EXECBUF_FLAG_IMPORT_FENCE_FD = mwrap_libdrm_capture::value_DRM_VMW_EXECBUF_FLAG_IMPORT_FENCE_FD;
inline constexpr auto DRM_VMW_EXECBUF_VERSION = mwrap_libdrm_capture::value_DRM_VMW_EXECBUF_VERSION;
inline constexpr auto DRM_VMW_FENCE_EVENT = mwrap_libdrm_capture::value_DRM_VMW_FENCE_EVENT;
inline constexpr auto DRM_VMW_FENCE_FLAG_EXEC = mwrap_libdrm_capture::value_DRM_VMW_FENCE_FLAG_EXEC;
inline constexpr auto DRM_VMW_FENCE_FLAG_QUERY = mwrap_libdrm_capture::value_DRM_VMW_FENCE_FLAG_QUERY;
inline constexpr auto DRM_VMW_FENCE_SIGNALED = mwrap_libdrm_capture::value_DRM_VMW_FENCE_SIGNALED;
inline constexpr auto DRM_VMW_FENCE_UNREF = mwrap_libdrm_capture::value_DRM_VMW_FENCE_UNREF;
inline constexpr auto DRM_VMW_FENCE_WAIT = mwrap_libdrm_capture::value_DRM_VMW_FENCE_WAIT;
inline constexpr auto DRM_VMW_FE_FLAG_REQ_TIME = mwrap_libdrm_capture::value_DRM_VMW_FE_FLAG_REQ_TIME;
inline constexpr auto DRM_VMW_GB_SURFACE_CREATE = mwrap_libdrm_capture::value_DRM_VMW_GB_SURFACE_CREATE;
inline constexpr auto DRM_VMW_GB_SURFACE_REF = mwrap_libdrm_capture::value_DRM_VMW_GB_SURFACE_REF;
inline constexpr auto DRM_VMW_GET_3D_CAP = mwrap_libdrm_capture::value_DRM_VMW_GET_3D_CAP;
inline constexpr auto DRM_VMW_GET_PARAM = mwrap_libdrm_capture::value_DRM_VMW_GET_PARAM;
inline constexpr auto DRM_VMW_HANDLE_CLOSE = mwrap_libdrm_capture::value_DRM_VMW_HANDLE_CLOSE;
inline constexpr auto DRM_VMW_MAX_MIP_LEVELS = mwrap_libdrm_capture::value_DRM_VMW_MAX_MIP_LEVELS;
inline constexpr auto DRM_VMW_MAX_SURFACE_FACES = mwrap_libdrm_capture::value_DRM_VMW_MAX_SURFACE_FACES;
inline constexpr auto DRM_VMW_PARAM_3D = mwrap_libdrm_capture::value_DRM_VMW_PARAM_3D;
inline constexpr auto DRM_VMW_PARAM_3D_CAPS_SIZE = mwrap_libdrm_capture::value_DRM_VMW_PARAM_3D_CAPS_SIZE;
inline constexpr auto DRM_VMW_PARAM_DX = mwrap_libdrm_capture::value_DRM_VMW_PARAM_DX;
inline constexpr auto DRM_VMW_PARAM_FIFO_CAPS = mwrap_libdrm_capture::value_DRM_VMW_PARAM_FIFO_CAPS;
inline constexpr auto DRM_VMW_PARAM_FIFO_HW_VERSION = mwrap_libdrm_capture::value_DRM_VMW_PARAM_FIFO_HW_VERSION;
inline constexpr auto DRM_VMW_PARAM_HW_CAPS = mwrap_libdrm_capture::value_DRM_VMW_PARAM_HW_CAPS;
inline constexpr auto DRM_VMW_PARAM_MAX_FB_SIZE = mwrap_libdrm_capture::value_DRM_VMW_PARAM_MAX_FB_SIZE;
inline constexpr auto DRM_VMW_PARAM_MAX_MOB_MEMORY = mwrap_libdrm_capture::value_DRM_VMW_PARAM_MAX_MOB_MEMORY;
inline constexpr auto DRM_VMW_PARAM_MAX_MOB_SIZE = mwrap_libdrm_capture::value_DRM_VMW_PARAM_MAX_MOB_SIZE;
inline constexpr auto DRM_VMW_PARAM_MAX_SURF_MEMORY = mwrap_libdrm_capture::value_DRM_VMW_PARAM_MAX_SURF_MEMORY;
inline constexpr auto DRM_VMW_PARAM_NUM_FREE_STREAMS = mwrap_libdrm_capture::value_DRM_VMW_PARAM_NUM_FREE_STREAMS;
inline constexpr auto DRM_VMW_PARAM_NUM_STREAMS = mwrap_libdrm_capture::value_DRM_VMW_PARAM_NUM_STREAMS;
inline constexpr auto DRM_VMW_PARAM_SCREEN_TARGET = mwrap_libdrm_capture::value_DRM_VMW_PARAM_SCREEN_TARGET;
inline constexpr auto DRM_VMW_PRESENT = mwrap_libdrm_capture::value_DRM_VMW_PRESENT;
inline constexpr auto DRM_VMW_PRESENT_READBACK = mwrap_libdrm_capture::value_DRM_VMW_PRESENT_READBACK;
inline constexpr auto DRM_VMW_REF_SURFACE = mwrap_libdrm_capture::value_DRM_VMW_REF_SURFACE;
inline constexpr auto DRM_VMW_SYNCCPU = mwrap_libdrm_capture::value_DRM_VMW_SYNCCPU;
inline constexpr auto DRM_VMW_UNREF_CONTEXT = mwrap_libdrm_capture::value_DRM_VMW_UNREF_CONTEXT;
inline constexpr auto DRM_VMW_UNREF_DMABUF = mwrap_libdrm_capture::value_DRM_VMW_UNREF_DMABUF;
inline constexpr auto DRM_VMW_UNREF_SHADER = mwrap_libdrm_capture::value_DRM_VMW_UNREF_SHADER;
inline constexpr auto DRM_VMW_UNREF_STREAM = mwrap_libdrm_capture::value_DRM_VMW_UNREF_STREAM;
inline constexpr auto DRM_VMW_UNREF_SURFACE = mwrap_libdrm_capture::value_DRM_VMW_UNREF_SURFACE;
inline constexpr auto DRM_VMW_UPDATE_LAYOUT = mwrap_libdrm_capture::value_DRM_VMW_UPDATE_LAYOUT;
inline constexpr auto DRM_VMW_WAIT_OPTION_UNREF = mwrap_libdrm_capture::value_DRM_VMW_WAIT_OPTION_UNREF;
inline constexpr auto EXEC_OBJECT_ASYNC = mwrap_libdrm_capture::value_EXEC_OBJECT_ASYNC;
inline constexpr auto EXEC_OBJECT_CAPTURE = mwrap_libdrm_capture::value_EXEC_OBJECT_CAPTURE;
inline constexpr auto EXEC_OBJECT_NEEDS_FENCE = mwrap_libdrm_capture::value_EXEC_OBJECT_NEEDS_FENCE;
inline constexpr auto EXEC_OBJECT_NEEDS_GTT = mwrap_libdrm_capture::value_EXEC_OBJECT_NEEDS_GTT;
inline constexpr auto EXEC_OBJECT_PAD_TO_SIZE = mwrap_libdrm_capture::value_EXEC_OBJECT_PAD_TO_SIZE;
inline constexpr auto EXEC_OBJECT_PINNED = mwrap_libdrm_capture::value_EXEC_OBJECT_PINNED;
inline constexpr auto EXEC_OBJECT_SUPPORTS_48B_ADDRESS = mwrap_libdrm_capture::value_EXEC_OBJECT_SUPPORTS_48B_ADDRESS;
inline constexpr auto EXEC_OBJECT_WRITE = mwrap_libdrm_capture::value_EXEC_OBJECT_WRITE;
inline constexpr auto FORMAT_BLOB_CURRENT = mwrap_libdrm_capture::value_FORMAT_BLOB_CURRENT;
inline constexpr auto I915_BIT_6_SWIZZLE_9 = mwrap_libdrm_capture::value_I915_BIT_6_SWIZZLE_9;
inline constexpr auto I915_BIT_6_SWIZZLE_9_10 = mwrap_libdrm_capture::value_I915_BIT_6_SWIZZLE_9_10;
inline constexpr auto I915_BIT_6_SWIZZLE_9_10_11 = mwrap_libdrm_capture::value_I915_BIT_6_SWIZZLE_9_10_11;
inline constexpr auto I915_BIT_6_SWIZZLE_9_10_17 = mwrap_libdrm_capture::value_I915_BIT_6_SWIZZLE_9_10_17;
inline constexpr auto I915_BIT_6_SWIZZLE_9_11 = mwrap_libdrm_capture::value_I915_BIT_6_SWIZZLE_9_11;
inline constexpr auto I915_BIT_6_SWIZZLE_9_17 = mwrap_libdrm_capture::value_I915_BIT_6_SWIZZLE_9_17;
inline constexpr auto I915_BIT_6_SWIZZLE_NONE = mwrap_libdrm_capture::value_I915_BIT_6_SWIZZLE_NONE;
inline constexpr auto I915_BIT_6_SWIZZLE_UNKNOWN = mwrap_libdrm_capture::value_I915_BIT_6_SWIZZLE_UNKNOWN;
inline constexpr auto I915_BOX_FLIP = mwrap_libdrm_capture::value_I915_BOX_FLIP;
inline constexpr auto I915_BOX_LOST_CONTEXT = mwrap_libdrm_capture::value_I915_BOX_LOST_CONTEXT;
inline constexpr auto I915_BOX_RING_EMPTY = mwrap_libdrm_capture::value_I915_BOX_RING_EMPTY;
inline constexpr auto I915_BOX_TEXTURE_LOAD = mwrap_libdrm_capture::value_I915_BOX_TEXTURE_LOAD;
inline constexpr auto I915_BOX_WAIT = mwrap_libdrm_capture::value_I915_BOX_WAIT;
inline constexpr auto I915_CACHING_CACHED = mwrap_libdrm_capture::value_I915_CACHING_CACHED;
inline constexpr auto I915_CACHING_DISPLAY = mwrap_libdrm_capture::value_I915_CACHING_DISPLAY;
inline constexpr auto I915_CACHING_NONE = mwrap_libdrm_capture::value_I915_CACHING_NONE;
inline constexpr auto I915_CONTEXT_CREATE_EXT_CLONE = mwrap_libdrm_capture::value_I915_CONTEXT_CREATE_EXT_CLONE;
inline constexpr auto I915_CONTEXT_CREATE_EXT_SETPARAM = mwrap_libdrm_capture::value_I915_CONTEXT_CREATE_EXT_SETPARAM;
inline constexpr auto I915_CONTEXT_CREATE_FLAGS_SINGLE_TIMELINE = mwrap_libdrm_capture::value_I915_CONTEXT_CREATE_FLAGS_SINGLE_TIMELINE;
inline constexpr auto I915_CONTEXT_CREATE_FLAGS_UNKNOWN = mwrap_libdrm_capture::value_I915_CONTEXT_CREATE_FLAGS_UNKNOWN;
inline constexpr auto I915_CONTEXT_CREATE_FLAGS_USE_EXTENSIONS = mwrap_libdrm_capture::value_I915_CONTEXT_CREATE_FLAGS_USE_EXTENSIONS;
inline constexpr auto I915_CONTEXT_DEFAULT_PRIORITY = mwrap_libdrm_capture::value_I915_CONTEXT_DEFAULT_PRIORITY;
inline constexpr auto I915_CONTEXT_ENGINES_EXT_BOND = mwrap_libdrm_capture::value_I915_CONTEXT_ENGINES_EXT_BOND;
inline constexpr auto I915_CONTEXT_ENGINES_EXT_LOAD_BALANCE = mwrap_libdrm_capture::value_I915_CONTEXT_ENGINES_EXT_LOAD_BALANCE;
inline constexpr auto I915_CONTEXT_ENGINES_EXT_PARALLEL_SUBMIT = mwrap_libdrm_capture::value_I915_CONTEXT_ENGINES_EXT_PARALLEL_SUBMIT;
inline constexpr auto I915_CONTEXT_MAX_USER_PRIORITY = mwrap_libdrm_capture::value_I915_CONTEXT_MAX_USER_PRIORITY;
inline constexpr auto I915_CONTEXT_MIN_USER_PRIORITY = mwrap_libdrm_capture::value_I915_CONTEXT_MIN_USER_PRIORITY;
inline constexpr auto I915_CONTEXT_PARAM_BANNABLE = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_BANNABLE;
inline constexpr auto I915_CONTEXT_PARAM_BAN_PERIOD = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_BAN_PERIOD;
inline constexpr auto I915_CONTEXT_PARAM_ENGINES = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_ENGINES;
inline constexpr auto I915_CONTEXT_PARAM_GTT_SIZE = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_GTT_SIZE;
inline constexpr auto I915_CONTEXT_PARAM_NO_ERROR_CAPTURE = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_NO_ERROR_CAPTURE;
inline constexpr auto I915_CONTEXT_PARAM_NO_ZEROMAP = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_NO_ZEROMAP;
inline constexpr auto I915_CONTEXT_PARAM_PERSISTENCE = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_PERSISTENCE;
inline constexpr auto I915_CONTEXT_PARAM_PRIORITY = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_PRIORITY;
inline constexpr auto I915_CONTEXT_PARAM_PROTECTED_CONTENT = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_PROTECTED_CONTENT;
inline constexpr auto I915_CONTEXT_PARAM_RECOVERABLE = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_RECOVERABLE;
inline constexpr auto I915_CONTEXT_PARAM_RINGSIZE = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_RINGSIZE;
inline constexpr auto I915_CONTEXT_PARAM_SSEU = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_SSEU;
inline constexpr auto I915_CONTEXT_PARAM_VM = mwrap_libdrm_capture::value_I915_CONTEXT_PARAM_VM;
inline constexpr auto I915_CONTEXT_SSEU_FLAG_ENGINE_INDEX = mwrap_libdrm_capture::value_I915_CONTEXT_SSEU_FLAG_ENGINE_INDEX;
inline constexpr auto I915_ENGINE_CLASS_INVALID_NONE = mwrap_libdrm_capture::value_I915_ENGINE_CLASS_INVALID_NONE;
inline constexpr auto I915_ENGINE_CLASS_INVALID_VIRTUAL = mwrap_libdrm_capture::value_I915_ENGINE_CLASS_INVALID_VIRTUAL;
inline constexpr auto I915_ENGINE_INFO_HAS_LOGICAL_INSTANCE = mwrap_libdrm_capture::value_I915_ENGINE_INFO_HAS_LOGICAL_INSTANCE;
inline constexpr auto I915_ERROR_UEVENT = mwrap_libdrm_capture::value_I915_ERROR_UEVENT;
inline constexpr auto I915_EXEC_BATCH_FIRST = mwrap_libdrm_capture::value_I915_EXEC_BATCH_FIRST;
inline constexpr auto I915_EXEC_BLT = mwrap_libdrm_capture::value_I915_EXEC_BLT;
inline constexpr auto I915_EXEC_BSD = mwrap_libdrm_capture::value_I915_EXEC_BSD;
inline constexpr auto I915_EXEC_BSD_DEFAULT = mwrap_libdrm_capture::value_I915_EXEC_BSD_DEFAULT;
inline constexpr auto I915_EXEC_BSD_MASK = mwrap_libdrm_capture::value_I915_EXEC_BSD_MASK;
inline constexpr auto I915_EXEC_BSD_RING1 = mwrap_libdrm_capture::value_I915_EXEC_BSD_RING1;
inline constexpr auto I915_EXEC_BSD_RING2 = mwrap_libdrm_capture::value_I915_EXEC_BSD_RING2;
inline constexpr auto I915_EXEC_BSD_SHIFT = mwrap_libdrm_capture::value_I915_EXEC_BSD_SHIFT;
inline constexpr auto I915_EXEC_CONSTANTS_ABSOLUTE = mwrap_libdrm_capture::value_I915_EXEC_CONSTANTS_ABSOLUTE;
inline constexpr auto I915_EXEC_CONSTANTS_MASK = mwrap_libdrm_capture::value_I915_EXEC_CONSTANTS_MASK;
inline constexpr auto I915_EXEC_CONSTANTS_REL_GENERAL = mwrap_libdrm_capture::value_I915_EXEC_CONSTANTS_REL_GENERAL;
inline constexpr auto I915_EXEC_CONSTANTS_REL_SURFACE = mwrap_libdrm_capture::value_I915_EXEC_CONSTANTS_REL_SURFACE;
inline constexpr auto I915_EXEC_CONTEXT_ID_MASK = mwrap_libdrm_capture::value_I915_EXEC_CONTEXT_ID_MASK;
inline constexpr auto I915_EXEC_DEFAULT = mwrap_libdrm_capture::value_I915_EXEC_DEFAULT;
inline constexpr auto I915_EXEC_FENCE_ARRAY = mwrap_libdrm_capture::value_I915_EXEC_FENCE_ARRAY;
inline constexpr auto I915_EXEC_FENCE_IN = mwrap_libdrm_capture::value_I915_EXEC_FENCE_IN;
inline constexpr auto I915_EXEC_FENCE_OUT = mwrap_libdrm_capture::value_I915_EXEC_FENCE_OUT;
inline constexpr auto I915_EXEC_FENCE_SIGNAL = mwrap_libdrm_capture::value_I915_EXEC_FENCE_SIGNAL;
inline constexpr auto I915_EXEC_FENCE_SUBMIT = mwrap_libdrm_capture::value_I915_EXEC_FENCE_SUBMIT;
inline constexpr auto I915_EXEC_FENCE_WAIT = mwrap_libdrm_capture::value_I915_EXEC_FENCE_WAIT;
inline constexpr auto I915_EXEC_GEN7_SOL_RESET = mwrap_libdrm_capture::value_I915_EXEC_GEN7_SOL_RESET;
inline constexpr auto I915_EXEC_HANDLE_LUT = mwrap_libdrm_capture::value_I915_EXEC_HANDLE_LUT;
inline constexpr auto I915_EXEC_IS_PINNED = mwrap_libdrm_capture::value_I915_EXEC_IS_PINNED;
inline constexpr auto I915_EXEC_NO_RELOC = mwrap_libdrm_capture::value_I915_EXEC_NO_RELOC;
inline constexpr auto I915_EXEC_RENDER = mwrap_libdrm_capture::value_I915_EXEC_RENDER;
inline constexpr auto I915_EXEC_RESOURCE_STREAMER = mwrap_libdrm_capture::value_I915_EXEC_RESOURCE_STREAMER;
inline constexpr auto I915_EXEC_RING_MASK = mwrap_libdrm_capture::value_I915_EXEC_RING_MASK;
inline constexpr auto I915_EXEC_SECURE = mwrap_libdrm_capture::value_I915_EXEC_SECURE;
inline constexpr auto I915_EXEC_USE_EXTENSIONS = mwrap_libdrm_capture::value_I915_EXEC_USE_EXTENSIONS;
inline constexpr auto I915_EXEC_VEBOX = mwrap_libdrm_capture::value_I915_EXEC_VEBOX;
inline constexpr auto I915_FORMAT_MOD_4_TILED = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED;
inline constexpr auto I915_FORMAT_MOD_4_TILED_BMG_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED_BMG_CCS;
inline constexpr auto I915_FORMAT_MOD_4_TILED_DG2_MC_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED_DG2_MC_CCS;
inline constexpr auto I915_FORMAT_MOD_4_TILED_DG2_RC_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED_DG2_RC_CCS;
inline constexpr auto I915_FORMAT_MOD_4_TILED_DG2_RC_CCS_CC = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED_DG2_RC_CCS_CC;
inline constexpr auto I915_FORMAT_MOD_4_TILED_LNL_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED_LNL_CCS;
inline constexpr auto I915_FORMAT_MOD_4_TILED_MTL_MC_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED_MTL_MC_CCS;
inline constexpr auto I915_FORMAT_MOD_4_TILED_MTL_RC_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED_MTL_RC_CCS;
inline constexpr auto I915_FORMAT_MOD_4_TILED_MTL_RC_CCS_CC = mwrap_libdrm_capture::value_I915_FORMAT_MOD_4_TILED_MTL_RC_CCS_CC;
inline constexpr auto I915_FORMAT_MOD_X_TILED = mwrap_libdrm_capture::value_I915_FORMAT_MOD_X_TILED;
inline constexpr auto I915_FORMAT_MOD_Y_TILED = mwrap_libdrm_capture::value_I915_FORMAT_MOD_Y_TILED;
inline constexpr auto I915_FORMAT_MOD_Y_TILED_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_Y_TILED_CCS;
inline constexpr auto I915_FORMAT_MOD_Y_TILED_GEN12_MC_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_Y_TILED_GEN12_MC_CCS;
inline constexpr auto I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS;
inline constexpr auto I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS_CC = mwrap_libdrm_capture::value_I915_FORMAT_MOD_Y_TILED_GEN12_RC_CCS_CC;
inline constexpr auto I915_FORMAT_MOD_Yf_TILED = mwrap_libdrm_capture::value_I915_FORMAT_MOD_Yf_TILED;
inline constexpr auto I915_FORMAT_MOD_Yf_TILED_CCS = mwrap_libdrm_capture::value_I915_FORMAT_MOD_Yf_TILED_CCS;
inline constexpr auto I915_GEM_CREATE_EXT_FLAG_NEEDS_CPU_ACCESS = mwrap_libdrm_capture::value_I915_GEM_CREATE_EXT_FLAG_NEEDS_CPU_ACCESS;
inline constexpr auto I915_GEM_CREATE_EXT_MEMORY_REGIONS = mwrap_libdrm_capture::value_I915_GEM_CREATE_EXT_MEMORY_REGIONS;
inline constexpr auto I915_GEM_CREATE_EXT_PROTECTED_CONTENT = mwrap_libdrm_capture::value_I915_GEM_CREATE_EXT_PROTECTED_CONTENT;
inline constexpr auto I915_GEM_DOMAIN_COMMAND = mwrap_libdrm_capture::value_I915_GEM_DOMAIN_COMMAND;
inline constexpr auto I915_GEM_DOMAIN_CPU = mwrap_libdrm_capture::value_I915_GEM_DOMAIN_CPU;
inline constexpr auto I915_GEM_DOMAIN_GTT = mwrap_libdrm_capture::value_I915_GEM_DOMAIN_GTT;
inline constexpr auto I915_GEM_DOMAIN_INSTRUCTION = mwrap_libdrm_capture::value_I915_GEM_DOMAIN_INSTRUCTION;
inline constexpr auto I915_GEM_DOMAIN_RENDER = mwrap_libdrm_capture::value_I915_GEM_DOMAIN_RENDER;
inline constexpr auto I915_GEM_DOMAIN_SAMPLER = mwrap_libdrm_capture::value_I915_GEM_DOMAIN_SAMPLER;
inline constexpr auto I915_GEM_DOMAIN_VERTEX = mwrap_libdrm_capture::value_I915_GEM_DOMAIN_VERTEX;
inline constexpr auto I915_GEM_DOMAIN_WC = mwrap_libdrm_capture::value_I915_GEM_DOMAIN_WC;
inline constexpr auto I915_GEM_PPGTT_ALIASING = mwrap_libdrm_capture::value_I915_GEM_PPGTT_ALIASING;
inline constexpr auto I915_GEM_PPGTT_FULL = mwrap_libdrm_capture::value_I915_GEM_PPGTT_FULL;
inline constexpr auto I915_GEM_PPGTT_NONE = mwrap_libdrm_capture::value_I915_GEM_PPGTT_NONE;
inline constexpr auto I915_L3_PARITY_UEVENT = mwrap_libdrm_capture::value_I915_L3_PARITY_UEVENT;
inline constexpr auto I915_LOG_MIN_TEX_REGION_SIZE = mwrap_libdrm_capture::value_I915_LOG_MIN_TEX_REGION_SIZE;
inline constexpr auto I915_MADV_DONTNEED = mwrap_libdrm_capture::value_I915_MADV_DONTNEED;
inline constexpr auto I915_MADV_WILLNEED = mwrap_libdrm_capture::value_I915_MADV_WILLNEED;
inline constexpr auto I915_MEM_REGION_AGP = mwrap_libdrm_capture::value_I915_MEM_REGION_AGP;
inline constexpr auto I915_MMAP_OFFSET_FIXED = mwrap_libdrm_capture::value_I915_MMAP_OFFSET_FIXED;
inline constexpr auto I915_MMAP_OFFSET_GTT = mwrap_libdrm_capture::value_I915_MMAP_OFFSET_GTT;
inline constexpr auto I915_MMAP_OFFSET_UC = mwrap_libdrm_capture::value_I915_MMAP_OFFSET_UC;
inline constexpr auto I915_MMAP_OFFSET_WB = mwrap_libdrm_capture::value_I915_MMAP_OFFSET_WB;
inline constexpr auto I915_MMAP_OFFSET_WC = mwrap_libdrm_capture::value_I915_MMAP_OFFSET_WC;
inline constexpr auto I915_MMAP_WC = mwrap_libdrm_capture::value_I915_MMAP_WC;
inline constexpr auto I915_NR_TEX_REGIONS = mwrap_libdrm_capture::value_I915_NR_TEX_REGIONS;
inline constexpr auto I915_OVERLAY_DEPTH_MASK = mwrap_libdrm_capture::value_I915_OVERLAY_DEPTH_MASK;
inline constexpr auto I915_OVERLAY_DISABLE_DEST_COLORKEY = mwrap_libdrm_capture::value_I915_OVERLAY_DISABLE_DEST_COLORKEY;
inline constexpr auto I915_OVERLAY_ENABLE = mwrap_libdrm_capture::value_I915_OVERLAY_ENABLE;
inline constexpr auto I915_OVERLAY_FLAGS_MASK = mwrap_libdrm_capture::value_I915_OVERLAY_FLAGS_MASK;
inline constexpr auto I915_OVERLAY_NO_SWAP = mwrap_libdrm_capture::value_I915_OVERLAY_NO_SWAP;
inline constexpr auto I915_OVERLAY_RGB = mwrap_libdrm_capture::value_I915_OVERLAY_RGB;
inline constexpr auto I915_OVERLAY_RGB15 = mwrap_libdrm_capture::value_I915_OVERLAY_RGB15;
inline constexpr auto I915_OVERLAY_RGB16 = mwrap_libdrm_capture::value_I915_OVERLAY_RGB16;
inline constexpr auto I915_OVERLAY_RGB24 = mwrap_libdrm_capture::value_I915_OVERLAY_RGB24;
inline constexpr auto I915_OVERLAY_SWAP_MASK = mwrap_libdrm_capture::value_I915_OVERLAY_SWAP_MASK;
inline constexpr auto I915_OVERLAY_TYPE_MASK = mwrap_libdrm_capture::value_I915_OVERLAY_TYPE_MASK;
inline constexpr auto I915_OVERLAY_UPDATE_ATTRS = mwrap_libdrm_capture::value_I915_OVERLAY_UPDATE_ATTRS;
inline constexpr auto I915_OVERLAY_UPDATE_GAMMA = mwrap_libdrm_capture::value_I915_OVERLAY_UPDATE_GAMMA;
inline constexpr auto I915_OVERLAY_UV_SWAP = mwrap_libdrm_capture::value_I915_OVERLAY_UV_SWAP;
inline constexpr auto I915_OVERLAY_YUV410 = mwrap_libdrm_capture::value_I915_OVERLAY_YUV410;
inline constexpr auto I915_OVERLAY_YUV411 = mwrap_libdrm_capture::value_I915_OVERLAY_YUV411;
inline constexpr auto I915_OVERLAY_YUV420 = mwrap_libdrm_capture::value_I915_OVERLAY_YUV420;
inline constexpr auto I915_OVERLAY_YUV422 = mwrap_libdrm_capture::value_I915_OVERLAY_YUV422;
inline constexpr auto I915_OVERLAY_YUV_PACKED = mwrap_libdrm_capture::value_I915_OVERLAY_YUV_PACKED;
inline constexpr auto I915_OVERLAY_YUV_PLANAR = mwrap_libdrm_capture::value_I915_OVERLAY_YUV_PLANAR;
inline constexpr auto I915_OVERLAY_Y_AND_UV_SWAP = mwrap_libdrm_capture::value_I915_OVERLAY_Y_AND_UV_SWAP;
inline constexpr auto I915_OVERLAY_Y_SWAP = mwrap_libdrm_capture::value_I915_OVERLAY_Y_SWAP;
inline constexpr auto I915_PARAM_ALLOW_BATCHBUFFER = mwrap_libdrm_capture::value_I915_PARAM_ALLOW_BATCHBUFFER;
inline constexpr auto I915_PARAM_CHIPSET_ID = mwrap_libdrm_capture::value_I915_PARAM_CHIPSET_ID;
inline constexpr auto I915_PARAM_CMD_PARSER_VERSION = mwrap_libdrm_capture::value_I915_PARAM_CMD_PARSER_VERSION;
inline constexpr auto I915_PARAM_CS_TIMESTAMP_FREQUENCY = mwrap_libdrm_capture::value_I915_PARAM_CS_TIMESTAMP_FREQUENCY;
inline constexpr auto I915_PARAM_EU_TOTAL = mwrap_libdrm_capture::value_I915_PARAM_EU_TOTAL;
inline constexpr auto I915_PARAM_HAS_ALIASING_PPGTT = mwrap_libdrm_capture::value_I915_PARAM_HAS_ALIASING_PPGTT;
inline constexpr auto I915_PARAM_HAS_BLT = mwrap_libdrm_capture::value_I915_PARAM_HAS_BLT;
inline constexpr auto I915_PARAM_HAS_BSD = mwrap_libdrm_capture::value_I915_PARAM_HAS_BSD;
inline constexpr auto I915_PARAM_HAS_BSD2 = mwrap_libdrm_capture::value_I915_PARAM_HAS_BSD2;
inline constexpr auto I915_PARAM_HAS_COHERENT_PHYS_GTT = mwrap_libdrm_capture::value_I915_PARAM_HAS_COHERENT_PHYS_GTT;
inline constexpr auto I915_PARAM_HAS_COHERENT_RINGS = mwrap_libdrm_capture::value_I915_PARAM_HAS_COHERENT_RINGS;
inline constexpr auto I915_PARAM_HAS_CONTEXT_ISOLATION = mwrap_libdrm_capture::value_I915_PARAM_HAS_CONTEXT_ISOLATION;
inline constexpr auto I915_PARAM_HAS_EXECBUF2 = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXECBUF2;
inline constexpr auto I915_PARAM_HAS_EXEC_ASYNC = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_ASYNC;
inline constexpr auto I915_PARAM_HAS_EXEC_BATCH_FIRST = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_BATCH_FIRST;
inline constexpr auto I915_PARAM_HAS_EXEC_CAPTURE = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_CAPTURE;
inline constexpr auto I915_PARAM_HAS_EXEC_CONSTANTS = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_CONSTANTS;
inline constexpr auto I915_PARAM_HAS_EXEC_FENCE = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_FENCE;
inline constexpr auto I915_PARAM_HAS_EXEC_FENCE_ARRAY = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_FENCE_ARRAY;
inline constexpr auto I915_PARAM_HAS_EXEC_HANDLE_LUT = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_HANDLE_LUT;
inline constexpr auto I915_PARAM_HAS_EXEC_NO_RELOC = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_NO_RELOC;
inline constexpr auto I915_PARAM_HAS_EXEC_SOFTPIN = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_SOFTPIN;
inline constexpr auto I915_PARAM_HAS_EXEC_SUBMIT_FENCE = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_SUBMIT_FENCE;
inline constexpr auto I915_PARAM_HAS_EXEC_TIMELINE_FENCES = mwrap_libdrm_capture::value_I915_PARAM_HAS_EXEC_TIMELINE_FENCES;
inline constexpr auto I915_PARAM_HAS_GEM = mwrap_libdrm_capture::value_I915_PARAM_HAS_GEM;
inline constexpr auto I915_PARAM_HAS_GEN7_SOL_RESET = mwrap_libdrm_capture::value_I915_PARAM_HAS_GEN7_SOL_RESET;
inline constexpr auto I915_PARAM_HAS_GPU_RESET = mwrap_libdrm_capture::value_I915_PARAM_HAS_GPU_RESET;
inline constexpr auto I915_PARAM_HAS_LLC = mwrap_libdrm_capture::value_I915_PARAM_HAS_LLC;
inline constexpr auto I915_PARAM_HAS_OVERLAY = mwrap_libdrm_capture::value_I915_PARAM_HAS_OVERLAY;
inline constexpr auto I915_PARAM_HAS_PAGEFLIPPING = mwrap_libdrm_capture::value_I915_PARAM_HAS_PAGEFLIPPING;
inline constexpr auto I915_PARAM_HAS_PINNED_BATCHES = mwrap_libdrm_capture::value_I915_PARAM_HAS_PINNED_BATCHES;
inline constexpr auto I915_PARAM_HAS_POOLED_EU = mwrap_libdrm_capture::value_I915_PARAM_HAS_POOLED_EU;
inline constexpr auto I915_PARAM_HAS_PRIME_VMAP_FLUSH = mwrap_libdrm_capture::value_I915_PARAM_HAS_PRIME_VMAP_FLUSH;
inline constexpr auto I915_PARAM_HAS_RELAXED_DELTA = mwrap_libdrm_capture::value_I915_PARAM_HAS_RELAXED_DELTA;
inline constexpr auto I915_PARAM_HAS_RELAXED_FENCING = mwrap_libdrm_capture::value_I915_PARAM_HAS_RELAXED_FENCING;
inline constexpr auto I915_PARAM_HAS_RESOURCE_STREAMER = mwrap_libdrm_capture::value_I915_PARAM_HAS_RESOURCE_STREAMER;
inline constexpr auto I915_PARAM_HAS_SCHEDULER = mwrap_libdrm_capture::value_I915_PARAM_HAS_SCHEDULER;
inline constexpr auto I915_PARAM_HAS_SECURE_BATCHES = mwrap_libdrm_capture::value_I915_PARAM_HAS_SECURE_BATCHES;
inline constexpr auto I915_PARAM_HAS_SEMAPHORES = mwrap_libdrm_capture::value_I915_PARAM_HAS_SEMAPHORES;
inline constexpr auto I915_PARAM_HAS_USERPTR_PROBE = mwrap_libdrm_capture::value_I915_PARAM_HAS_USERPTR_PROBE;
inline constexpr auto I915_PARAM_HAS_VEBOX = mwrap_libdrm_capture::value_I915_PARAM_HAS_VEBOX;
inline constexpr auto I915_PARAM_HAS_WAIT_TIMEOUT = mwrap_libdrm_capture::value_I915_PARAM_HAS_WAIT_TIMEOUT;
inline constexpr auto I915_PARAM_HAS_WT = mwrap_libdrm_capture::value_I915_PARAM_HAS_WT;
inline constexpr auto I915_PARAM_HUC_STATUS = mwrap_libdrm_capture::value_I915_PARAM_HUC_STATUS;
inline constexpr auto I915_PARAM_IRQ_ACTIVE = mwrap_libdrm_capture::value_I915_PARAM_IRQ_ACTIVE;
inline constexpr auto I915_PARAM_LAST_DISPATCH = mwrap_libdrm_capture::value_I915_PARAM_LAST_DISPATCH;
inline constexpr auto I915_PARAM_MIN_EU_IN_POOL = mwrap_libdrm_capture::value_I915_PARAM_MIN_EU_IN_POOL;
inline constexpr auto I915_PARAM_MMAP_GTT_COHERENT = mwrap_libdrm_capture::value_I915_PARAM_MMAP_GTT_COHERENT;
inline constexpr auto I915_PARAM_MMAP_GTT_VERSION = mwrap_libdrm_capture::value_I915_PARAM_MMAP_GTT_VERSION;
inline constexpr auto I915_PARAM_MMAP_VERSION = mwrap_libdrm_capture::value_I915_PARAM_MMAP_VERSION;
inline constexpr auto I915_PARAM_NUM_FENCES_AVAIL = mwrap_libdrm_capture::value_I915_PARAM_NUM_FENCES_AVAIL;
inline constexpr auto I915_PARAM_PERF_REVISION = mwrap_libdrm_capture::value_I915_PARAM_PERF_REVISION;
inline constexpr auto I915_PARAM_REVISION = mwrap_libdrm_capture::value_I915_PARAM_REVISION;
inline constexpr auto I915_PARAM_SLICE_MASK = mwrap_libdrm_capture::value_I915_PARAM_SLICE_MASK;
inline constexpr auto I915_PARAM_SUBSLICE_MASK = mwrap_libdrm_capture::value_I915_PARAM_SUBSLICE_MASK;
inline constexpr auto I915_PARAM_SUBSLICE_TOTAL = mwrap_libdrm_capture::value_I915_PARAM_SUBSLICE_TOTAL;
inline constexpr auto I915_PERF_FLAG_DISABLED = mwrap_libdrm_capture::value_I915_PERF_FLAG_DISABLED;
inline constexpr auto I915_PERF_FLAG_FD_CLOEXEC = mwrap_libdrm_capture::value_I915_PERF_FLAG_FD_CLOEXEC;
inline constexpr auto I915_PERF_FLAG_FD_NONBLOCK = mwrap_libdrm_capture::value_I915_PERF_FLAG_FD_NONBLOCK;
inline constexpr auto I915_PERF_IOCTL_CONFIG = mwrap_libdrm_capture::value_I915_PERF_IOCTL_CONFIG;
inline constexpr auto I915_PERF_IOCTL_DISABLE = mwrap_libdrm_capture::value_I915_PERF_IOCTL_DISABLE;
inline constexpr auto I915_PERF_IOCTL_ENABLE = mwrap_libdrm_capture::value_I915_PERF_IOCTL_ENABLE;
inline constexpr auto I915_PMU_ACTUAL_FREQUENCY = mwrap_libdrm_capture::value_I915_PMU_ACTUAL_FREQUENCY;
inline constexpr auto I915_PMU_CLASS_SHIFT = mwrap_libdrm_capture::value_I915_PMU_CLASS_SHIFT;
inline constexpr auto I915_PMU_INTERRUPTS = mwrap_libdrm_capture::value_I915_PMU_INTERRUPTS;
inline constexpr auto I915_PMU_LAST = mwrap_libdrm_capture::value_I915_PMU_LAST;
inline constexpr auto I915_PMU_RC6_RESIDENCY = mwrap_libdrm_capture::value_I915_PMU_RC6_RESIDENCY;
inline constexpr auto I915_PMU_REQUESTED_FREQUENCY = mwrap_libdrm_capture::value_I915_PMU_REQUESTED_FREQUENCY;
inline constexpr auto I915_PMU_SAMPLE_BITS = mwrap_libdrm_capture::value_I915_PMU_SAMPLE_BITS;
inline constexpr auto I915_PMU_SAMPLE_INSTANCE_BITS = mwrap_libdrm_capture::value_I915_PMU_SAMPLE_INSTANCE_BITS;
inline constexpr auto I915_PMU_SAMPLE_MASK = mwrap_libdrm_capture::value_I915_PMU_SAMPLE_MASK;
inline constexpr auto I915_PMU_SOFTWARE_GT_AWAKE_TIME = mwrap_libdrm_capture::value_I915_PMU_SOFTWARE_GT_AWAKE_TIME;
inline constexpr auto I915_PROTECTED_CONTENT_DEFAULT_SESSION = mwrap_libdrm_capture::value_I915_PROTECTED_CONTENT_DEFAULT_SESSION;
inline constexpr auto I915_REG_READ_8B_WA = mwrap_libdrm_capture::value_I915_REG_READ_8B_WA;
inline constexpr auto I915_RESET_UEVENT = mwrap_libdrm_capture::value_I915_RESET_UEVENT;
inline constexpr auto I915_SCHEDULER_CAP_ENABLED = mwrap_libdrm_capture::value_I915_SCHEDULER_CAP_ENABLED;
inline constexpr auto I915_SCHEDULER_CAP_ENGINE_BUSY_STATS = mwrap_libdrm_capture::value_I915_SCHEDULER_CAP_ENGINE_BUSY_STATS;
inline constexpr auto I915_SCHEDULER_CAP_PREEMPTION = mwrap_libdrm_capture::value_I915_SCHEDULER_CAP_PREEMPTION;
inline constexpr auto I915_SCHEDULER_CAP_PRIORITY = mwrap_libdrm_capture::value_I915_SCHEDULER_CAP_PRIORITY;
inline constexpr auto I915_SCHEDULER_CAP_SEMAPHORES = mwrap_libdrm_capture::value_I915_SCHEDULER_CAP_SEMAPHORES;
inline constexpr auto I915_SCHEDULER_CAP_STATIC_PRIORITY_MAP = mwrap_libdrm_capture::value_I915_SCHEDULER_CAP_STATIC_PRIORITY_MAP;
inline constexpr auto I915_SETPARAM_ALLOW_BATCHBUFFER = mwrap_libdrm_capture::value_I915_SETPARAM_ALLOW_BATCHBUFFER;
inline constexpr auto I915_SETPARAM_NUM_USED_FENCES = mwrap_libdrm_capture::value_I915_SETPARAM_NUM_USED_FENCES;
inline constexpr auto I915_SETPARAM_TEX_LRU_LOG_GRANULARITY = mwrap_libdrm_capture::value_I915_SETPARAM_TEX_LRU_LOG_GRANULARITY;
inline constexpr auto I915_SETPARAM_USE_MI_BATCHBUFFER_START = mwrap_libdrm_capture::value_I915_SETPARAM_USE_MI_BATCHBUFFER_START;
inline constexpr auto I915_SET_COLORKEY_DESTINATION = mwrap_libdrm_capture::value_I915_SET_COLORKEY_DESTINATION;
inline constexpr auto I915_SET_COLORKEY_NONE = mwrap_libdrm_capture::value_I915_SET_COLORKEY_NONE;
inline constexpr auto I915_SET_COLORKEY_SOURCE = mwrap_libdrm_capture::value_I915_SET_COLORKEY_SOURCE;
inline constexpr auto I915_TILING_LAST = mwrap_libdrm_capture::value_I915_TILING_LAST;
inline constexpr auto I915_TILING_NONE = mwrap_libdrm_capture::value_I915_TILING_NONE;
inline constexpr auto I915_TILING_X = mwrap_libdrm_capture::value_I915_TILING_X;
inline constexpr auto I915_TILING_Y = mwrap_libdrm_capture::value_I915_TILING_Y;
inline constexpr auto I915_USERPTR_PROBE = mwrap_libdrm_capture::value_I915_USERPTR_PROBE;
inline constexpr auto I915_USERPTR_READ_ONLY = mwrap_libdrm_capture::value_I915_USERPTR_READ_ONLY;
inline constexpr auto I915_USERPTR_UNSYNCHRONIZED = mwrap_libdrm_capture::value_I915_USERPTR_UNSYNCHRONIZED;
inline constexpr auto I915_VIDEO_AND_ENHANCE_CLASS_CAPABILITY_SFC = mwrap_libdrm_capture::value_I915_VIDEO_AND_ENHANCE_CLASS_CAPABILITY_SFC;
inline constexpr auto I915_VIDEO_CLASS_CAPABILITY_HEVC = mwrap_libdrm_capture::value_I915_VIDEO_CLASS_CAPABILITY_HEVC;
inline constexpr auto MACH64_AGP_HEAP = mwrap_libdrm_capture::value_MACH64_AGP_HEAP;
inline constexpr auto MACH64_BACK = mwrap_libdrm_capture::value_MACH64_BACK;
inline constexpr auto MACH64_BUFFER_SIZE = mwrap_libdrm_capture::value_MACH64_BUFFER_SIZE;
inline constexpr auto MACH64_CARD_HEAP = mwrap_libdrm_capture::value_MACH64_CARD_HEAP;
inline constexpr auto MACH64_DEPTH = mwrap_libdrm_capture::value_MACH64_DEPTH;
inline constexpr auto MACH64_FRONT = mwrap_libdrm_capture::value_MACH64_FRONT;
inline constexpr auto MACH64_HOSTDATA_BLIT_OFFSET = mwrap_libdrm_capture::value_MACH64_HOSTDATA_BLIT_OFFSET;
inline constexpr auto MACH64_LOG_TEX_GRANULARITY = mwrap_libdrm_capture::value_MACH64_LOG_TEX_GRANULARITY;
inline constexpr auto MACH64_MAX_QUEUED_FRAMES = mwrap_libdrm_capture::value_MACH64_MAX_QUEUED_FRAMES;
inline constexpr auto MACH64_NR_CONTEXT_REGS = mwrap_libdrm_capture::value_MACH64_NR_CONTEXT_REGS;
inline constexpr auto MACH64_NR_SAREA_CLIPRECTS = mwrap_libdrm_capture::value_MACH64_NR_SAREA_CLIPRECTS;
inline constexpr auto MACH64_NR_TEXTURE_REGS = mwrap_libdrm_capture::value_MACH64_NR_TEXTURE_REGS;
inline constexpr auto MACH64_NR_TEX_HEAPS = mwrap_libdrm_capture::value_MACH64_NR_TEX_HEAPS;
inline constexpr auto MACH64_NR_TEX_REGIONS = mwrap_libdrm_capture::value_MACH64_NR_TEX_REGIONS;
inline constexpr auto MACH64_PRIM_LINES = mwrap_libdrm_capture::value_MACH64_PRIM_LINES;
inline constexpr auto MACH64_PRIM_LINE_LOOP = mwrap_libdrm_capture::value_MACH64_PRIM_LINE_LOOP;
inline constexpr auto MACH64_PRIM_LINE_STRIP = mwrap_libdrm_capture::value_MACH64_PRIM_LINE_STRIP;
inline constexpr auto MACH64_PRIM_POINTS = mwrap_libdrm_capture::value_MACH64_PRIM_POINTS;
inline constexpr auto MACH64_PRIM_POLYGON = mwrap_libdrm_capture::value_MACH64_PRIM_POLYGON;
inline constexpr auto MACH64_PRIM_QUADS = mwrap_libdrm_capture::value_MACH64_PRIM_QUADS;
inline constexpr auto MACH64_PRIM_QUAD_STRIP = mwrap_libdrm_capture::value_MACH64_PRIM_QUAD_STRIP;
inline constexpr auto MACH64_PRIM_TRIANGLES = mwrap_libdrm_capture::value_MACH64_PRIM_TRIANGLES;
inline constexpr auto MACH64_PRIM_TRIANGLE_FAN = mwrap_libdrm_capture::value_MACH64_PRIM_TRIANGLE_FAN;
inline constexpr auto MACH64_PRIM_TRIANGLE_STRIP = mwrap_libdrm_capture::value_MACH64_PRIM_TRIANGLE_STRIP;
inline constexpr auto MACH64_TEX_MAXLEVELS = mwrap_libdrm_capture::value_MACH64_TEX_MAXLEVELS;
inline constexpr auto MACH64_UPLOAD_ALL = mwrap_libdrm_capture::value_MACH64_UPLOAD_ALL;
inline constexpr auto MACH64_UPLOAD_CLIPRECTS = mwrap_libdrm_capture::value_MACH64_UPLOAD_CLIPRECTS;
inline constexpr auto MACH64_UPLOAD_CONTEXT = mwrap_libdrm_capture::value_MACH64_UPLOAD_CONTEXT;
inline constexpr auto MACH64_UPLOAD_DP_FOG_CLR = mwrap_libdrm_capture::value_MACH64_UPLOAD_DP_FOG_CLR;
inline constexpr auto MACH64_UPLOAD_DP_PIX_WIDTH = mwrap_libdrm_capture::value_MACH64_UPLOAD_DP_PIX_WIDTH;
inline constexpr auto MACH64_UPLOAD_DP_WRITE_MASK = mwrap_libdrm_capture::value_MACH64_UPLOAD_DP_WRITE_MASK;
inline constexpr auto MACH64_UPLOAD_DST_OFF_PITCH = mwrap_libdrm_capture::value_MACH64_UPLOAD_DST_OFF_PITCH;
inline constexpr auto MACH64_UPLOAD_MISC = mwrap_libdrm_capture::value_MACH64_UPLOAD_MISC;
inline constexpr auto MACH64_UPLOAD_SCALE_3D_CNTL = mwrap_libdrm_capture::value_MACH64_UPLOAD_SCALE_3D_CNTL;
inline constexpr auto MACH64_UPLOAD_SETUP_CNTL = mwrap_libdrm_capture::value_MACH64_UPLOAD_SETUP_CNTL;
inline constexpr auto MACH64_UPLOAD_TEX0IMAGE = mwrap_libdrm_capture::value_MACH64_UPLOAD_TEX0IMAGE;
inline constexpr auto MACH64_UPLOAD_TEX1IMAGE = mwrap_libdrm_capture::value_MACH64_UPLOAD_TEX1IMAGE;
inline constexpr auto MACH64_UPLOAD_TEXTURE = mwrap_libdrm_capture::value_MACH64_UPLOAD_TEXTURE;
inline constexpr auto MACH64_UPLOAD_Z_ALPHA_CNTL = mwrap_libdrm_capture::value_MACH64_UPLOAD_Z_ALPHA_CNTL;
inline constexpr auto MACH64_UPLOAD_Z_OFF_PITCH = mwrap_libdrm_capture::value_MACH64_UPLOAD_Z_OFF_PITCH;
inline constexpr auto MGA_A = mwrap_libdrm_capture::value_MGA_A;
inline constexpr auto MGA_AGP_HEAP = mwrap_libdrm_capture::value_MGA_AGP_HEAP;
inline constexpr auto MGA_BACK = mwrap_libdrm_capture::value_MGA_BACK;
inline constexpr auto MGA_BUFFER_SIZE = mwrap_libdrm_capture::value_MGA_BUFFER_SIZE;
inline constexpr auto MGA_CARD_HEAP = mwrap_libdrm_capture::value_MGA_CARD_HEAP;
inline constexpr auto MGA_CARD_TYPE_G200 = mwrap_libdrm_capture::value_MGA_CARD_TYPE_G200;
inline constexpr auto MGA_CARD_TYPE_G400 = mwrap_libdrm_capture::value_MGA_CARD_TYPE_G400;
inline constexpr auto MGA_CARD_TYPE_G450 = mwrap_libdrm_capture::value_MGA_CARD_TYPE_G450;
inline constexpr auto MGA_CARD_TYPE_G550 = mwrap_libdrm_capture::value_MGA_CARD_TYPE_G550;
inline constexpr auto MGA_DEPTH = mwrap_libdrm_capture::value_MGA_DEPTH;
inline constexpr auto MGA_F = mwrap_libdrm_capture::value_MGA_F;
inline constexpr auto MGA_FRONT = mwrap_libdrm_capture::value_MGA_FRONT;
inline constexpr auto MGA_LOG_MIN_TEX_REGION_SIZE = mwrap_libdrm_capture::value_MGA_LOG_MIN_TEX_REGION_SIZE;
inline constexpr auto MGA_MAX_G200_PIPES = mwrap_libdrm_capture::value_MGA_MAX_G200_PIPES;
inline constexpr auto MGA_MAX_G400_PIPES = mwrap_libdrm_capture::value_MGA_MAX_G400_PIPES;
inline constexpr auto MGA_MAX_WARP_PIPES = mwrap_libdrm_capture::value_MGA_MAX_WARP_PIPES;
inline constexpr auto MGA_NR_SAREA_CLIPRECTS = mwrap_libdrm_capture::value_MGA_NR_SAREA_CLIPRECTS;
inline constexpr auto MGA_NR_TEX_HEAPS = mwrap_libdrm_capture::value_MGA_NR_TEX_HEAPS;
inline constexpr auto MGA_NR_TEX_REGIONS = mwrap_libdrm_capture::value_MGA_NR_TEX_REGIONS;
inline constexpr auto MGA_NUM_BUFFERS = mwrap_libdrm_capture::value_MGA_NUM_BUFFERS;
inline constexpr auto MGA_PARAM_CARD_TYPE = mwrap_libdrm_capture::value_MGA_PARAM_CARD_TYPE;
inline constexpr auto MGA_PARAM_IRQ_NR = mwrap_libdrm_capture::value_MGA_PARAM_IRQ_NR;
inline constexpr auto MGA_S = mwrap_libdrm_capture::value_MGA_S;
inline constexpr auto MGA_T2 = mwrap_libdrm_capture::value_MGA_T2;
inline constexpr auto MGA_UPLOAD_2D = mwrap_libdrm_capture::value_MGA_UPLOAD_2D;
inline constexpr auto MGA_UPLOAD_CLIPRECTS = mwrap_libdrm_capture::value_MGA_UPLOAD_CLIPRECTS;
inline constexpr auto MGA_UPLOAD_CONTEXT = mwrap_libdrm_capture::value_MGA_UPLOAD_CONTEXT;
inline constexpr auto MGA_UPLOAD_PIPE = mwrap_libdrm_capture::value_MGA_UPLOAD_PIPE;
inline constexpr auto MGA_UPLOAD_TEX0 = mwrap_libdrm_capture::value_MGA_UPLOAD_TEX0;
inline constexpr auto MGA_UPLOAD_TEX0IMAGE = mwrap_libdrm_capture::value_MGA_UPLOAD_TEX0IMAGE;
inline constexpr auto MGA_UPLOAD_TEX1 = mwrap_libdrm_capture::value_MGA_UPLOAD_TEX1;
inline constexpr auto MGA_UPLOAD_TEX1IMAGE = mwrap_libdrm_capture::value_MGA_UPLOAD_TEX1IMAGE;
inline constexpr auto MGA_WAIT_AGE = mwrap_libdrm_capture::value_MGA_WAIT_AGE;
inline constexpr auto MGA_WARP_T2GZ = mwrap_libdrm_capture::value_MGA_WARP_T2GZ;
inline constexpr auto MGA_WARP_T2GZA = mwrap_libdrm_capture::value_MGA_WARP_T2GZA;
inline constexpr auto MGA_WARP_T2GZAF = mwrap_libdrm_capture::value_MGA_WARP_T2GZAF;
inline constexpr auto MGA_WARP_T2GZF = mwrap_libdrm_capture::value_MGA_WARP_T2GZF;
inline constexpr auto MGA_WARP_T2GZS = mwrap_libdrm_capture::value_MGA_WARP_T2GZS;
inline constexpr auto MGA_WARP_T2GZSA = mwrap_libdrm_capture::value_MGA_WARP_T2GZSA;
inline constexpr auto MGA_WARP_T2GZSAF = mwrap_libdrm_capture::value_MGA_WARP_T2GZSAF;
inline constexpr auto MGA_WARP_T2GZSF = mwrap_libdrm_capture::value_MGA_WARP_T2GZSF;
inline constexpr auto MGA_WARP_TGZ = mwrap_libdrm_capture::value_MGA_WARP_TGZ;
inline constexpr auto MGA_WARP_TGZA = mwrap_libdrm_capture::value_MGA_WARP_TGZA;
inline constexpr auto MGA_WARP_TGZAF = mwrap_libdrm_capture::value_MGA_WARP_TGZAF;
inline constexpr auto MGA_WARP_TGZF = mwrap_libdrm_capture::value_MGA_WARP_TGZF;
inline constexpr auto MGA_WARP_TGZS = mwrap_libdrm_capture::value_MGA_WARP_TGZS;
inline constexpr auto MGA_WARP_TGZSA = mwrap_libdrm_capture::value_MGA_WARP_TGZSA;
inline constexpr auto MGA_WARP_TGZSAF = mwrap_libdrm_capture::value_MGA_WARP_TGZSAF;
inline constexpr auto MGA_WARP_TGZSF = mwrap_libdrm_capture::value_MGA_WARP_TGZSF;
inline constexpr auto MGA_WARP_UCODE_SIZE = mwrap_libdrm_capture::value_MGA_WARP_UCODE_SIZE;
inline constexpr auto MTK_FMT_MOD_10BIT_LAYOUT_LSBRASTER = mwrap_libdrm_capture::value_MTK_FMT_MOD_10BIT_LAYOUT_LSBRASTER;
inline constexpr auto MTK_FMT_MOD_10BIT_LAYOUT_LSBTILED = mwrap_libdrm_capture::value_MTK_FMT_MOD_10BIT_LAYOUT_LSBTILED;
inline constexpr auto MTK_FMT_MOD_10BIT_LAYOUT_MASK = mwrap_libdrm_capture::value_MTK_FMT_MOD_10BIT_LAYOUT_MASK;
inline constexpr auto MTK_FMT_MOD_10BIT_LAYOUT_PACKED = mwrap_libdrm_capture::value_MTK_FMT_MOD_10BIT_LAYOUT_PACKED;
inline constexpr auto MTK_FMT_MOD_COMPRESS_MASK = mwrap_libdrm_capture::value_MTK_FMT_MOD_COMPRESS_MASK;
inline constexpr auto MTK_FMT_MOD_COMPRESS_NONE = mwrap_libdrm_capture::value_MTK_FMT_MOD_COMPRESS_NONE;
inline constexpr auto MTK_FMT_MOD_COMPRESS_V1 = mwrap_libdrm_capture::value_MTK_FMT_MOD_COMPRESS_V1;
inline constexpr auto MTK_FMT_MOD_TILE_16L32S = mwrap_libdrm_capture::value_MTK_FMT_MOD_TILE_16L32S;
inline constexpr auto MTK_FMT_MOD_TILE_MASK = mwrap_libdrm_capture::value_MTK_FMT_MOD_TILE_MASK;
inline constexpr auto MTK_FMT_MOD_TILE_NONE = mwrap_libdrm_capture::value_MTK_FMT_MOD_TILE_NONE;
inline constexpr auto NOUVEAU_DRM_HEADER_PATCHLEVEL = mwrap_libdrm_capture::value_NOUVEAU_DRM_HEADER_PATCHLEVEL;
inline constexpr auto NOUVEAU_GEM_CPU_PREP_NOWAIT = mwrap_libdrm_capture::value_NOUVEAU_GEM_CPU_PREP_NOWAIT;
inline constexpr auto NOUVEAU_GEM_CPU_PREP_WRITE = mwrap_libdrm_capture::value_NOUVEAU_GEM_CPU_PREP_WRITE;
inline constexpr auto NOUVEAU_GEM_DOMAIN_COHERENT = mwrap_libdrm_capture::value_NOUVEAU_GEM_DOMAIN_COHERENT;
inline constexpr auto NOUVEAU_GEM_DOMAIN_CPU = mwrap_libdrm_capture::value_NOUVEAU_GEM_DOMAIN_CPU;
inline constexpr auto NOUVEAU_GEM_DOMAIN_GART = mwrap_libdrm_capture::value_NOUVEAU_GEM_DOMAIN_GART;
inline constexpr auto NOUVEAU_GEM_DOMAIN_MAPPABLE = mwrap_libdrm_capture::value_NOUVEAU_GEM_DOMAIN_MAPPABLE;
inline constexpr auto NOUVEAU_GEM_DOMAIN_VRAM = mwrap_libdrm_capture::value_NOUVEAU_GEM_DOMAIN_VRAM;
inline constexpr auto NOUVEAU_GEM_MAX_BUFFERS = mwrap_libdrm_capture::value_NOUVEAU_GEM_MAX_BUFFERS;
inline constexpr auto NOUVEAU_GEM_MAX_PUSH = mwrap_libdrm_capture::value_NOUVEAU_GEM_MAX_PUSH;
inline constexpr auto NOUVEAU_GEM_MAX_RELOCS = mwrap_libdrm_capture::value_NOUVEAU_GEM_MAX_RELOCS;
inline constexpr auto NOUVEAU_GEM_PUSHBUF_SYNC = mwrap_libdrm_capture::value_NOUVEAU_GEM_PUSHBUF_SYNC;
inline constexpr auto NOUVEAU_GEM_RELOC_HIGH = mwrap_libdrm_capture::value_NOUVEAU_GEM_RELOC_HIGH;
inline constexpr auto NOUVEAU_GEM_RELOC_LOW = mwrap_libdrm_capture::value_NOUVEAU_GEM_RELOC_LOW;
inline constexpr auto NOUVEAU_GEM_RELOC_OR = mwrap_libdrm_capture::value_NOUVEAU_GEM_RELOC_OR;
inline constexpr auto NOUVEAU_GEM_TILE_16BPP = mwrap_libdrm_capture::value_NOUVEAU_GEM_TILE_16BPP;
inline constexpr auto NOUVEAU_GEM_TILE_32BPP = mwrap_libdrm_capture::value_NOUVEAU_GEM_TILE_32BPP;
inline constexpr auto NOUVEAU_GEM_TILE_COMP = mwrap_libdrm_capture::value_NOUVEAU_GEM_TILE_COMP;
inline constexpr auto NOUVEAU_GEM_TILE_LAYOUT_MASK = mwrap_libdrm_capture::value_NOUVEAU_GEM_TILE_LAYOUT_MASK;
inline constexpr auto NOUVEAU_GEM_TILE_NONCONTIG = mwrap_libdrm_capture::value_NOUVEAU_GEM_TILE_NONCONTIG;
inline constexpr auto NOUVEAU_GEM_TILE_ZETA = mwrap_libdrm_capture::value_NOUVEAU_GEM_TILE_ZETA;
inline constexpr auto NOUVEAU_GETPARAM_AGP_SIZE = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_AGP_SIZE;
inline constexpr auto NOUVEAU_GETPARAM_BUS_TYPE = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_BUS_TYPE;
inline constexpr auto NOUVEAU_GETPARAM_CHIPSET_ID = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_CHIPSET_ID;
inline constexpr auto NOUVEAU_GETPARAM_FB_SIZE = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_FB_SIZE;
inline constexpr auto NOUVEAU_GETPARAM_GRAPH_UNITS = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_GRAPH_UNITS;
inline constexpr auto NOUVEAU_GETPARAM_HAS_BO_USAGE = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_HAS_BO_USAGE;
inline constexpr auto NOUVEAU_GETPARAM_HAS_PAGEFLIP = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_HAS_PAGEFLIP;
inline constexpr auto NOUVEAU_GETPARAM_PCI_DEVICE = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_PCI_DEVICE;
inline constexpr auto NOUVEAU_GETPARAM_PCI_VENDOR = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_PCI_VENDOR;
inline constexpr auto NOUVEAU_GETPARAM_PTIMER_TIME = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_PTIMER_TIME;
inline constexpr auto NOUVEAU_GETPARAM_VM_VRAM_BASE = mwrap_libdrm_capture::value_NOUVEAU_GETPARAM_VM_VRAM_BASE;
inline constexpr auto NOUVEAU_SVM_BIND_COMMAND_BITS = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_COMMAND_BITS;
inline constexpr auto NOUVEAU_SVM_BIND_COMMAND_MASK = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_COMMAND_MASK;
inline constexpr auto NOUVEAU_SVM_BIND_COMMAND_SHIFT = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_COMMAND_SHIFT;
inline constexpr auto NOUVEAU_SVM_BIND_COMMAND__MIGRATE = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_COMMAND__MIGRATE;
inline constexpr auto NOUVEAU_SVM_BIND_PRIORITY_BITS = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_PRIORITY_BITS;
inline constexpr auto NOUVEAU_SVM_BIND_PRIORITY_MASK = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_PRIORITY_MASK;
inline constexpr auto NOUVEAU_SVM_BIND_PRIORITY_SHIFT = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_PRIORITY_SHIFT;
inline constexpr auto NOUVEAU_SVM_BIND_TARGET_BITS = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_TARGET_BITS;
inline constexpr auto NOUVEAU_SVM_BIND_TARGET_MASK = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_TARGET_MASK;
inline constexpr auto NOUVEAU_SVM_BIND_TARGET_SHIFT = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_TARGET_SHIFT;
inline constexpr auto NOUVEAU_SVM_BIND_TARGET__GPU_VRAM = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_TARGET__GPU_VRAM;
inline constexpr auto NOUVEAU_SVM_BIND_VALID_BITS = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_VALID_BITS;
inline constexpr auto NOUVEAU_SVM_BIND_VALID_MASK = mwrap_libdrm_capture::value_NOUVEAU_SVM_BIND_VALID_MASK;
inline constexpr auto QXL_GEM_DOMAIN_CPU = mwrap_libdrm_capture::value_QXL_GEM_DOMAIN_CPU;
inline constexpr auto QXL_GEM_DOMAIN_SURFACE = mwrap_libdrm_capture::value_QXL_GEM_DOMAIN_SURFACE;
inline constexpr auto QXL_GEM_DOMAIN_VRAM = mwrap_libdrm_capture::value_QXL_GEM_DOMAIN_VRAM;
inline constexpr auto QXL_PARAM_MAX_RELOCS = mwrap_libdrm_capture::value_QXL_PARAM_MAX_RELOCS;
inline constexpr auto QXL_PARAM_NUM_SURFACES = mwrap_libdrm_capture::value_QXL_PARAM_NUM_SURFACES;
inline constexpr auto QXL_RELOC_TYPE_BO = mwrap_libdrm_capture::value_QXL_RELOC_TYPE_BO;
inline constexpr auto QXL_RELOC_TYPE_SURF = mwrap_libdrm_capture::value_QXL_RELOC_TYPE_SURF;
inline constexpr auto R128_AGP_TEX_HEAP = mwrap_libdrm_capture::value_R128_AGP_TEX_HEAP;
inline constexpr auto R128_BACK = mwrap_libdrm_capture::value_R128_BACK;
inline constexpr auto R128_BUFFER_SIZE = mwrap_libdrm_capture::value_R128_BUFFER_SIZE;
inline constexpr auto R128_DEPTH = mwrap_libdrm_capture::value_R128_DEPTH;
inline constexpr auto R128_FRONT = mwrap_libdrm_capture::value_R128_FRONT;
inline constexpr auto R128_HOSTDATA_BLIT_OFFSET = mwrap_libdrm_capture::value_R128_HOSTDATA_BLIT_OFFSET;
inline constexpr auto R128_INDEX_PRIM_OFFSET = mwrap_libdrm_capture::value_R128_INDEX_PRIM_OFFSET;
inline constexpr auto R128_LINES = mwrap_libdrm_capture::value_R128_LINES;
inline constexpr auto R128_LINE_STRIP = mwrap_libdrm_capture::value_R128_LINE_STRIP;
inline constexpr auto R128_LOCAL_TEX_HEAP = mwrap_libdrm_capture::value_R128_LOCAL_TEX_HEAP;
inline constexpr auto R128_LOG_TEX_GRANULARITY = mwrap_libdrm_capture::value_R128_LOG_TEX_GRANULARITY;
inline constexpr auto R128_MAX_TEXTURE_LEVELS = mwrap_libdrm_capture::value_R128_MAX_TEXTURE_LEVELS;
inline constexpr auto R128_MAX_TEXTURE_UNITS = mwrap_libdrm_capture::value_R128_MAX_TEXTURE_UNITS;
inline constexpr auto R128_NR_CONTEXT_REGS = mwrap_libdrm_capture::value_R128_NR_CONTEXT_REGS;
inline constexpr auto R128_NR_SAREA_CLIPRECTS = mwrap_libdrm_capture::value_R128_NR_SAREA_CLIPRECTS;
inline constexpr auto R128_NR_TEX_HEAPS = mwrap_libdrm_capture::value_R128_NR_TEX_HEAPS;
inline constexpr auto R128_NR_TEX_REGIONS = mwrap_libdrm_capture::value_R128_NR_TEX_REGIONS;
inline constexpr auto R128_PARAM_IRQ_NR = mwrap_libdrm_capture::value_R128_PARAM_IRQ_NR;
inline constexpr auto R128_POINTS = mwrap_libdrm_capture::value_R128_POINTS;
inline constexpr auto R128_REQUIRE_QUIESCENCE = mwrap_libdrm_capture::value_R128_REQUIRE_QUIESCENCE;
inline constexpr auto R128_TRIANGLES = mwrap_libdrm_capture::value_R128_TRIANGLES;
inline constexpr auto R128_TRIANGLE_FAN = mwrap_libdrm_capture::value_R128_TRIANGLE_FAN;
inline constexpr auto R128_TRIANGLE_STRIP = mwrap_libdrm_capture::value_R128_TRIANGLE_STRIP;
inline constexpr auto R128_UPLOAD_ALL = mwrap_libdrm_capture::value_R128_UPLOAD_ALL;
inline constexpr auto R128_UPLOAD_CLIPRECTS = mwrap_libdrm_capture::value_R128_UPLOAD_CLIPRECTS;
inline constexpr auto R128_UPLOAD_CONTEXT = mwrap_libdrm_capture::value_R128_UPLOAD_CONTEXT;
inline constexpr auto R128_UPLOAD_CORE = mwrap_libdrm_capture::value_R128_UPLOAD_CORE;
inline constexpr auto R128_UPLOAD_MASKS = mwrap_libdrm_capture::value_R128_UPLOAD_MASKS;
inline constexpr auto R128_UPLOAD_SETUP = mwrap_libdrm_capture::value_R128_UPLOAD_SETUP;
inline constexpr auto R128_UPLOAD_TEX0 = mwrap_libdrm_capture::value_R128_UPLOAD_TEX0;
inline constexpr auto R128_UPLOAD_TEX0IMAGES = mwrap_libdrm_capture::value_R128_UPLOAD_TEX0IMAGES;
inline constexpr auto R128_UPLOAD_TEX1 = mwrap_libdrm_capture::value_R128_UPLOAD_TEX1;
inline constexpr auto R128_UPLOAD_TEX1IMAGES = mwrap_libdrm_capture::value_R128_UPLOAD_TEX1IMAGES;
inline constexpr auto R128_UPLOAD_WINDOW = mwrap_libdrm_capture::value_R128_UPLOAD_WINDOW;
inline constexpr auto R200_EMIT_ATF_TFACTOR = mwrap_libdrm_capture::value_R200_EMIT_ATF_TFACTOR;
inline constexpr auto R200_EMIT_MATRIX_SELECT_0 = mwrap_libdrm_capture::value_R200_EMIT_MATRIX_SELECT_0;
inline constexpr auto R200_EMIT_OUTPUT_VTX_COMP_SEL = mwrap_libdrm_capture::value_R200_EMIT_OUTPUT_VTX_COMP_SEL;
inline constexpr auto R200_EMIT_PP_AFS_0 = mwrap_libdrm_capture::value_R200_EMIT_PP_AFS_0;
inline constexpr auto R200_EMIT_PP_AFS_1 = mwrap_libdrm_capture::value_R200_EMIT_PP_AFS_1;
inline constexpr auto R200_EMIT_PP_CNTL_X = mwrap_libdrm_capture::value_R200_EMIT_PP_CNTL_X;
inline constexpr auto R200_EMIT_PP_CUBIC_FACES_0 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_FACES_0;
inline constexpr auto R200_EMIT_PP_CUBIC_FACES_1 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_FACES_1;
inline constexpr auto R200_EMIT_PP_CUBIC_FACES_2 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_FACES_2;
inline constexpr auto R200_EMIT_PP_CUBIC_FACES_3 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_FACES_3;
inline constexpr auto R200_EMIT_PP_CUBIC_FACES_4 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_FACES_4;
inline constexpr auto R200_EMIT_PP_CUBIC_FACES_5 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_FACES_5;
inline constexpr auto R200_EMIT_PP_CUBIC_OFFSETS_0 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_OFFSETS_0;
inline constexpr auto R200_EMIT_PP_CUBIC_OFFSETS_1 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_OFFSETS_1;
inline constexpr auto R200_EMIT_PP_CUBIC_OFFSETS_2 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_OFFSETS_2;
inline constexpr auto R200_EMIT_PP_CUBIC_OFFSETS_3 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_OFFSETS_3;
inline constexpr auto R200_EMIT_PP_CUBIC_OFFSETS_4 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_OFFSETS_4;
inline constexpr auto R200_EMIT_PP_CUBIC_OFFSETS_5 = mwrap_libdrm_capture::value_R200_EMIT_PP_CUBIC_OFFSETS_5;
inline constexpr auto R200_EMIT_PP_TAM_DEBUG3 = mwrap_libdrm_capture::value_R200_EMIT_PP_TAM_DEBUG3;
inline constexpr auto R200_EMIT_PP_TRI_PERF_CNTL = mwrap_libdrm_capture::value_R200_EMIT_PP_TRI_PERF_CNTL;
inline constexpr auto R200_EMIT_PP_TXCBLEND_0 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCBLEND_0;
inline constexpr auto R200_EMIT_PP_TXCBLEND_1 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCBLEND_1;
inline constexpr auto R200_EMIT_PP_TXCBLEND_2 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCBLEND_2;
inline constexpr auto R200_EMIT_PP_TXCBLEND_3 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCBLEND_3;
inline constexpr auto R200_EMIT_PP_TXCBLEND_4 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCBLEND_4;
inline constexpr auto R200_EMIT_PP_TXCBLEND_5 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCBLEND_5;
inline constexpr auto R200_EMIT_PP_TXCBLEND_6 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCBLEND_6;
inline constexpr auto R200_EMIT_PP_TXCBLEND_7 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCBLEND_7;
inline constexpr auto R200_EMIT_PP_TXCTLALL_0 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCTLALL_0;
inline constexpr auto R200_EMIT_PP_TXCTLALL_1 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCTLALL_1;
inline constexpr auto R200_EMIT_PP_TXCTLALL_2 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCTLALL_2;
inline constexpr auto R200_EMIT_PP_TXCTLALL_3 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCTLALL_3;
inline constexpr auto R200_EMIT_PP_TXCTLALL_4 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCTLALL_4;
inline constexpr auto R200_EMIT_PP_TXCTLALL_5 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXCTLALL_5;
inline constexpr auto R200_EMIT_PP_TXFILTER_0 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXFILTER_0;
inline constexpr auto R200_EMIT_PP_TXFILTER_1 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXFILTER_1;
inline constexpr auto R200_EMIT_PP_TXFILTER_2 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXFILTER_2;
inline constexpr auto R200_EMIT_PP_TXFILTER_3 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXFILTER_3;
inline constexpr auto R200_EMIT_PP_TXFILTER_4 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXFILTER_4;
inline constexpr auto R200_EMIT_PP_TXFILTER_5 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXFILTER_5;
inline constexpr auto R200_EMIT_PP_TXOFFSET_0 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXOFFSET_0;
inline constexpr auto R200_EMIT_PP_TXOFFSET_1 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXOFFSET_1;
inline constexpr auto R200_EMIT_PP_TXOFFSET_2 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXOFFSET_2;
inline constexpr auto R200_EMIT_PP_TXOFFSET_3 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXOFFSET_3;
inline constexpr auto R200_EMIT_PP_TXOFFSET_4 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXOFFSET_4;
inline constexpr auto R200_EMIT_PP_TXOFFSET_5 = mwrap_libdrm_capture::value_R200_EMIT_PP_TXOFFSET_5;
inline constexpr auto R200_EMIT_RB3D_BLENDCOLOR = mwrap_libdrm_capture::value_R200_EMIT_RB3D_BLENDCOLOR;
inline constexpr auto R200_EMIT_RB3D_DEPTHXY_OFFSET = mwrap_libdrm_capture::value_R200_EMIT_RB3D_DEPTHXY_OFFSET;
inline constexpr auto R200_EMIT_RE_AUX_SCISSOR_CNTL = mwrap_libdrm_capture::value_R200_EMIT_RE_AUX_SCISSOR_CNTL;
inline constexpr auto R200_EMIT_RE_POINTSIZE = mwrap_libdrm_capture::value_R200_EMIT_RE_POINTSIZE;
inline constexpr auto R200_EMIT_RE_SCISSOR_TL_0 = mwrap_libdrm_capture::value_R200_EMIT_RE_SCISSOR_TL_0;
inline constexpr auto R200_EMIT_RE_SCISSOR_TL_1 = mwrap_libdrm_capture::value_R200_EMIT_RE_SCISSOR_TL_1;
inline constexpr auto R200_EMIT_RE_SCISSOR_TL_2 = mwrap_libdrm_capture::value_R200_EMIT_RE_SCISSOR_TL_2;
inline constexpr auto R200_EMIT_SE_VAP_CNTL_STATUS = mwrap_libdrm_capture::value_R200_EMIT_SE_VAP_CNTL_STATUS;
inline constexpr auto R200_EMIT_SE_VTX_STATE_CNTL = mwrap_libdrm_capture::value_R200_EMIT_SE_VTX_STATE_CNTL;
inline constexpr auto R200_EMIT_TCL_INPUT_VTX_VECTOR_ADDR_0 = mwrap_libdrm_capture::value_R200_EMIT_TCL_INPUT_VTX_VECTOR_ADDR_0;
inline constexpr auto R200_EMIT_TCL_LIGHT_MODEL_CTL_0 = mwrap_libdrm_capture::value_R200_EMIT_TCL_LIGHT_MODEL_CTL_0;
inline constexpr auto R200_EMIT_TCL_POINT_SPRITE_CNTL = mwrap_libdrm_capture::value_R200_EMIT_TCL_POINT_SPRITE_CNTL;
inline constexpr auto R200_EMIT_TCL_UCP_VERT_BLEND_CTL = mwrap_libdrm_capture::value_R200_EMIT_TCL_UCP_VERT_BLEND_CTL;
inline constexpr auto R200_EMIT_TEX_PROC_CTL_2 = mwrap_libdrm_capture::value_R200_EMIT_TEX_PROC_CTL_2;
inline constexpr auto R200_EMIT_TFACTOR_0 = mwrap_libdrm_capture::value_R200_EMIT_TFACTOR_0;
inline constexpr auto R200_EMIT_VAP_CTL = mwrap_libdrm_capture::value_R200_EMIT_VAP_CTL;
inline constexpr auto R200_EMIT_VAP_PVS_CNTL = mwrap_libdrm_capture::value_R200_EMIT_VAP_PVS_CNTL;
inline constexpr auto R200_EMIT_VTE_CNTL = mwrap_libdrm_capture::value_R200_EMIT_VTE_CNTL;
inline constexpr auto R200_EMIT_VTX_FMT_0 = mwrap_libdrm_capture::value_R200_EMIT_VTX_FMT_0;
inline constexpr auto R300_CMD_CP_DELAY = mwrap_libdrm_capture::value_R300_CMD_CP_DELAY;
inline constexpr auto R300_CMD_DMA_DISCARD = mwrap_libdrm_capture::value_R300_CMD_DMA_DISCARD;
inline constexpr auto R300_CMD_END3D = mwrap_libdrm_capture::value_R300_CMD_END3D;
inline constexpr auto R300_CMD_PACKET0 = mwrap_libdrm_capture::value_R300_CMD_PACKET0;
inline constexpr auto R300_CMD_PACKET3 = mwrap_libdrm_capture::value_R300_CMD_PACKET3;
inline constexpr auto R300_CMD_PACKET3_CLEAR = mwrap_libdrm_capture::value_R300_CMD_PACKET3_CLEAR;
inline constexpr auto R300_CMD_PACKET3_RAW = mwrap_libdrm_capture::value_R300_CMD_PACKET3_RAW;
inline constexpr auto R300_CMD_R500FP = mwrap_libdrm_capture::value_R300_CMD_R500FP;
inline constexpr auto R300_CMD_SCRATCH = mwrap_libdrm_capture::value_R300_CMD_SCRATCH;
inline constexpr auto R300_CMD_VPU = mwrap_libdrm_capture::value_R300_CMD_VPU;
inline constexpr auto R300_CMD_WAIT = mwrap_libdrm_capture::value_R300_CMD_WAIT;
inline constexpr auto R300_NEW_WAIT_2D_2D_CLEAN = mwrap_libdrm_capture::value_R300_NEW_WAIT_2D_2D_CLEAN;
inline constexpr auto R300_NEW_WAIT_2D_2D_CLEAN_3D_3D_CLEAN = mwrap_libdrm_capture::value_R300_NEW_WAIT_2D_2D_CLEAN_3D_3D_CLEAN;
inline constexpr auto R300_NEW_WAIT_2D_3D = mwrap_libdrm_capture::value_R300_NEW_WAIT_2D_3D;
inline constexpr auto R300_NEW_WAIT_3D_3D_CLEAN = mwrap_libdrm_capture::value_R300_NEW_WAIT_3D_3D_CLEAN;
inline constexpr auto R300_WAIT_2D = mwrap_libdrm_capture::value_R300_WAIT_2D;
inline constexpr auto R300_WAIT_2D_CLEAN = mwrap_libdrm_capture::value_R300_WAIT_2D_CLEAN;
inline constexpr auto R300_WAIT_3D = mwrap_libdrm_capture::value_R300_WAIT_3D;
inline constexpr auto R300_WAIT_3D_CLEAN = mwrap_libdrm_capture::value_R300_WAIT_3D_CLEAN;
inline constexpr auto R500FP_CONSTANT_CLAMP = mwrap_libdrm_capture::value_R500FP_CONSTANT_CLAMP;
inline constexpr auto R500FP_CONSTANT_TYPE = mwrap_libdrm_capture::value_R500FP_CONSTANT_TYPE;
inline constexpr auto R600_SCRATCH_REG_OFFSET = mwrap_libdrm_capture::value_R600_SCRATCH_REG_OFFSET;
inline constexpr auto RADEON_BACK = mwrap_libdrm_capture::value_RADEON_BACK;
inline constexpr auto RADEON_BUFFER_SIZE = mwrap_libdrm_capture::value_RADEON_BUFFER_SIZE;
inline constexpr auto RADEON_CARD_AGP = mwrap_libdrm_capture::value_RADEON_CARD_AGP;
inline constexpr auto RADEON_CARD_PCI = mwrap_libdrm_capture::value_RADEON_CARD_PCI;
inline constexpr auto RADEON_CARD_PCIE = mwrap_libdrm_capture::value_RADEON_CARD_PCIE;
inline constexpr auto RADEON_CHUNK_ID_CONST_IB = mwrap_libdrm_capture::value_RADEON_CHUNK_ID_CONST_IB;
inline constexpr auto RADEON_CHUNK_ID_FLAGS = mwrap_libdrm_capture::value_RADEON_CHUNK_ID_FLAGS;
inline constexpr auto RADEON_CHUNK_ID_IB = mwrap_libdrm_capture::value_RADEON_CHUNK_ID_IB;
inline constexpr auto RADEON_CHUNK_ID_RELOCS = mwrap_libdrm_capture::value_RADEON_CHUNK_ID_RELOCS;
inline constexpr auto RADEON_CLEAR_FASTZ = mwrap_libdrm_capture::value_RADEON_CLEAR_FASTZ;
inline constexpr auto RADEON_CMD_DMA_DISCARD = mwrap_libdrm_capture::value_RADEON_CMD_DMA_DISCARD;
inline constexpr auto RADEON_CMD_PACKET = mwrap_libdrm_capture::value_RADEON_CMD_PACKET;
inline constexpr auto RADEON_CMD_PACKET3 = mwrap_libdrm_capture::value_RADEON_CMD_PACKET3;
inline constexpr auto RADEON_CMD_PACKET3_CLIP = mwrap_libdrm_capture::value_RADEON_CMD_PACKET3_CLIP;
inline constexpr auto RADEON_CMD_SCALARS = mwrap_libdrm_capture::value_RADEON_CMD_SCALARS;
inline constexpr auto RADEON_CMD_SCALARS2 = mwrap_libdrm_capture::value_RADEON_CMD_SCALARS2;
inline constexpr auto RADEON_CMD_VECLINEAR = mwrap_libdrm_capture::value_RADEON_CMD_VECLINEAR;
inline constexpr auto RADEON_CMD_VECTORS = mwrap_libdrm_capture::value_RADEON_CMD_VECTORS;
inline constexpr auto RADEON_CMD_WAIT = mwrap_libdrm_capture::value_RADEON_CMD_WAIT;
inline constexpr auto RADEON_CS_END_OF_FRAME = mwrap_libdrm_capture::value_RADEON_CS_END_OF_FRAME;
inline constexpr auto RADEON_CS_KEEP_TILING_FLAGS = mwrap_libdrm_capture::value_RADEON_CS_KEEP_TILING_FLAGS;
inline constexpr auto RADEON_CS_RING_COMPUTE = mwrap_libdrm_capture::value_RADEON_CS_RING_COMPUTE;
inline constexpr auto RADEON_CS_RING_DMA = mwrap_libdrm_capture::value_RADEON_CS_RING_DMA;
inline constexpr auto RADEON_CS_RING_GFX = mwrap_libdrm_capture::value_RADEON_CS_RING_GFX;
inline constexpr auto RADEON_CS_RING_UVD = mwrap_libdrm_capture::value_RADEON_CS_RING_UVD;
inline constexpr auto RADEON_CS_RING_VCE = mwrap_libdrm_capture::value_RADEON_CS_RING_VCE;
inline constexpr auto RADEON_CS_USE_VM = mwrap_libdrm_capture::value_RADEON_CS_USE_VM;
inline constexpr auto RADEON_DEPTH = mwrap_libdrm_capture::value_RADEON_DEPTH;
inline constexpr auto RADEON_EMIT_PP_BORDER_COLOR_0 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_BORDER_COLOR_0;
inline constexpr auto RADEON_EMIT_PP_BORDER_COLOR_1 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_BORDER_COLOR_1;
inline constexpr auto RADEON_EMIT_PP_BORDER_COLOR_2 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_BORDER_COLOR_2;
inline constexpr auto RADEON_EMIT_PP_CNTL = mwrap_libdrm_capture::value_RADEON_EMIT_PP_CNTL;
inline constexpr auto RADEON_EMIT_PP_CUBIC_FACES_0 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_CUBIC_FACES_0;
inline constexpr auto RADEON_EMIT_PP_CUBIC_FACES_1 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_CUBIC_FACES_1;
inline constexpr auto RADEON_EMIT_PP_CUBIC_FACES_2 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_CUBIC_FACES_2;
inline constexpr auto RADEON_EMIT_PP_CUBIC_OFFSETS_T0 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_CUBIC_OFFSETS_T0;
inline constexpr auto RADEON_EMIT_PP_CUBIC_OFFSETS_T1 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_CUBIC_OFFSETS_T1;
inline constexpr auto RADEON_EMIT_PP_CUBIC_OFFSETS_T2 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_CUBIC_OFFSETS_T2;
inline constexpr auto RADEON_EMIT_PP_LUM_MATRIX = mwrap_libdrm_capture::value_RADEON_EMIT_PP_LUM_MATRIX;
inline constexpr auto RADEON_EMIT_PP_MISC = mwrap_libdrm_capture::value_RADEON_EMIT_PP_MISC;
inline constexpr auto RADEON_EMIT_PP_ROT_MATRIX_0 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_ROT_MATRIX_0;
inline constexpr auto RADEON_EMIT_PP_TEX_SIZE_0 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_TEX_SIZE_0;
inline constexpr auto RADEON_EMIT_PP_TEX_SIZE_1 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_TEX_SIZE_1;
inline constexpr auto RADEON_EMIT_PP_TEX_SIZE_2 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_TEX_SIZE_2;
inline constexpr auto RADEON_EMIT_PP_TXFILTER_0 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_TXFILTER_0;
inline constexpr auto RADEON_EMIT_PP_TXFILTER_1 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_TXFILTER_1;
inline constexpr auto RADEON_EMIT_PP_TXFILTER_2 = mwrap_libdrm_capture::value_RADEON_EMIT_PP_TXFILTER_2;
inline constexpr auto RADEON_EMIT_RB3D_COLORPITCH = mwrap_libdrm_capture::value_RADEON_EMIT_RB3D_COLORPITCH;
inline constexpr auto RADEON_EMIT_RB3D_STENCILREFMASK = mwrap_libdrm_capture::value_RADEON_EMIT_RB3D_STENCILREFMASK;
inline constexpr auto RADEON_EMIT_RE_LINE_PATTERN = mwrap_libdrm_capture::value_RADEON_EMIT_RE_LINE_PATTERN;
inline constexpr auto RADEON_EMIT_RE_MISC = mwrap_libdrm_capture::value_RADEON_EMIT_RE_MISC;
inline constexpr auto RADEON_EMIT_SE_CNTL = mwrap_libdrm_capture::value_RADEON_EMIT_SE_CNTL;
inline constexpr auto RADEON_EMIT_SE_CNTL_STATUS = mwrap_libdrm_capture::value_RADEON_EMIT_SE_CNTL_STATUS;
inline constexpr auto RADEON_EMIT_SE_LINE_WIDTH = mwrap_libdrm_capture::value_RADEON_EMIT_SE_LINE_WIDTH;
inline constexpr auto RADEON_EMIT_SE_TCL_MATERIAL_EMMISSIVE_RED = mwrap_libdrm_capture::value_RADEON_EMIT_SE_TCL_MATERIAL_EMMISSIVE_RED;
inline constexpr auto RADEON_EMIT_SE_TCL_OUTPUT_VTX_FMT = mwrap_libdrm_capture::value_RADEON_EMIT_SE_TCL_OUTPUT_VTX_FMT;
inline constexpr auto RADEON_EMIT_SE_VPORT_XSCALE = mwrap_libdrm_capture::value_RADEON_EMIT_SE_VPORT_XSCALE;
inline constexpr auto RADEON_EMIT_SE_ZBIAS_FACTOR = mwrap_libdrm_capture::value_RADEON_EMIT_SE_ZBIAS_FACTOR;
inline constexpr auto RADEON_FRONT = mwrap_libdrm_capture::value_RADEON_FRONT;
inline constexpr auto RADEON_GART_TEX_HEAP = mwrap_libdrm_capture::value_RADEON_GART_TEX_HEAP;
inline constexpr auto RADEON_GEM_CPU_ACCESS = mwrap_libdrm_capture::value_RADEON_GEM_CPU_ACCESS;
inline constexpr auto RADEON_GEM_DOMAIN_CPU = mwrap_libdrm_capture::value_RADEON_GEM_DOMAIN_CPU;
inline constexpr auto RADEON_GEM_DOMAIN_GTT = mwrap_libdrm_capture::value_RADEON_GEM_DOMAIN_GTT;
inline constexpr auto RADEON_GEM_DOMAIN_VRAM = mwrap_libdrm_capture::value_RADEON_GEM_DOMAIN_VRAM;
inline constexpr auto RADEON_GEM_GTT_UC = mwrap_libdrm_capture::value_RADEON_GEM_GTT_UC;
inline constexpr auto RADEON_GEM_GTT_WC = mwrap_libdrm_capture::value_RADEON_GEM_GTT_WC;
inline constexpr auto RADEON_GEM_NO_BACKING_STORE = mwrap_libdrm_capture::value_RADEON_GEM_NO_BACKING_STORE;
inline constexpr auto RADEON_GEM_NO_CPU_ACCESS = mwrap_libdrm_capture::value_RADEON_GEM_NO_CPU_ACCESS;
inline constexpr auto RADEON_GEM_OP_GET_INITIAL_DOMAIN = mwrap_libdrm_capture::value_RADEON_GEM_OP_GET_INITIAL_DOMAIN;
inline constexpr auto RADEON_GEM_OP_SET_INITIAL_DOMAIN = mwrap_libdrm_capture::value_RADEON_GEM_OP_SET_INITIAL_DOMAIN;
inline constexpr auto RADEON_GEM_USERPTR_ANONONLY = mwrap_libdrm_capture::value_RADEON_GEM_USERPTR_ANONONLY;
inline constexpr auto RADEON_GEM_USERPTR_READONLY = mwrap_libdrm_capture::value_RADEON_GEM_USERPTR_READONLY;
inline constexpr auto RADEON_GEM_USERPTR_REGISTER = mwrap_libdrm_capture::value_RADEON_GEM_USERPTR_REGISTER;
inline constexpr auto RADEON_GEM_USERPTR_VALIDATE = mwrap_libdrm_capture::value_RADEON_GEM_USERPTR_VALIDATE;
inline constexpr auto RADEON_INDEX_PRIM_OFFSET = mwrap_libdrm_capture::value_RADEON_INDEX_PRIM_OFFSET;
inline constexpr auto RADEON_INFO_ACCEL_WORKING = mwrap_libdrm_capture::value_RADEON_INFO_ACCEL_WORKING;
inline constexpr auto RADEON_INFO_ACCEL_WORKING2 = mwrap_libdrm_capture::value_RADEON_INFO_ACCEL_WORKING2;
inline constexpr auto RADEON_INFO_ACTIVE_CU_COUNT = mwrap_libdrm_capture::value_RADEON_INFO_ACTIVE_CU_COUNT;
inline constexpr auto RADEON_INFO_BACKEND_MAP = mwrap_libdrm_capture::value_RADEON_INFO_BACKEND_MAP;
inline constexpr auto RADEON_INFO_CIK_MACROTILE_MODE_ARRAY = mwrap_libdrm_capture::value_RADEON_INFO_CIK_MACROTILE_MODE_ARRAY;
inline constexpr auto RADEON_INFO_CLOCK_CRYSTAL_FREQ = mwrap_libdrm_capture::value_RADEON_INFO_CLOCK_CRYSTAL_FREQ;
inline constexpr auto RADEON_INFO_CRTC_FROM_ID = mwrap_libdrm_capture::value_RADEON_INFO_CRTC_FROM_ID;
inline constexpr auto RADEON_INFO_CURRENT_GPU_MCLK = mwrap_libdrm_capture::value_RADEON_INFO_CURRENT_GPU_MCLK;
inline constexpr auto RADEON_INFO_CURRENT_GPU_SCLK = mwrap_libdrm_capture::value_RADEON_INFO_CURRENT_GPU_SCLK;
inline constexpr auto RADEON_INFO_CURRENT_GPU_TEMP = mwrap_libdrm_capture::value_RADEON_INFO_CURRENT_GPU_TEMP;
inline constexpr auto RADEON_INFO_DEVICE_ID = mwrap_libdrm_capture::value_RADEON_INFO_DEVICE_ID;
inline constexpr auto RADEON_INFO_FASTFB_WORKING = mwrap_libdrm_capture::value_RADEON_INFO_FASTFB_WORKING;
inline constexpr auto RADEON_INFO_FUSION_GART_WORKING = mwrap_libdrm_capture::value_RADEON_INFO_FUSION_GART_WORKING;
inline constexpr auto RADEON_INFO_GPU_RESET_COUNTER = mwrap_libdrm_capture::value_RADEON_INFO_GPU_RESET_COUNTER;
inline constexpr auto RADEON_INFO_GTT_USAGE = mwrap_libdrm_capture::value_RADEON_INFO_GTT_USAGE;
inline constexpr auto RADEON_INFO_IB_VM_MAX_SIZE = mwrap_libdrm_capture::value_RADEON_INFO_IB_VM_MAX_SIZE;
inline constexpr auto RADEON_INFO_MAX_PIPES = mwrap_libdrm_capture::value_RADEON_INFO_MAX_PIPES;
inline constexpr auto RADEON_INFO_MAX_SCLK = mwrap_libdrm_capture::value_RADEON_INFO_MAX_SCLK;
inline constexpr auto RADEON_INFO_MAX_SE = mwrap_libdrm_capture::value_RADEON_INFO_MAX_SE;
inline constexpr auto RADEON_INFO_MAX_SH_PER_SE = mwrap_libdrm_capture::value_RADEON_INFO_MAX_SH_PER_SE;
inline constexpr auto RADEON_INFO_NUM_BACKENDS = mwrap_libdrm_capture::value_RADEON_INFO_NUM_BACKENDS;
inline constexpr auto RADEON_INFO_NUM_BYTES_MOVED = mwrap_libdrm_capture::value_RADEON_INFO_NUM_BYTES_MOVED;
inline constexpr auto RADEON_INFO_NUM_GB_PIPES = mwrap_libdrm_capture::value_RADEON_INFO_NUM_GB_PIPES;
inline constexpr auto RADEON_INFO_NUM_TILE_PIPES = mwrap_libdrm_capture::value_RADEON_INFO_NUM_TILE_PIPES;
inline constexpr auto RADEON_INFO_NUM_Z_PIPES = mwrap_libdrm_capture::value_RADEON_INFO_NUM_Z_PIPES;
inline constexpr auto RADEON_INFO_READ_REG = mwrap_libdrm_capture::value_RADEON_INFO_READ_REG;
inline constexpr auto RADEON_INFO_RING_WORKING = mwrap_libdrm_capture::value_RADEON_INFO_RING_WORKING;
inline constexpr auto RADEON_INFO_SI_BACKEND_ENABLED_MASK = mwrap_libdrm_capture::value_RADEON_INFO_SI_BACKEND_ENABLED_MASK;
inline constexpr auto RADEON_INFO_SI_CP_DMA_COMPUTE = mwrap_libdrm_capture::value_RADEON_INFO_SI_CP_DMA_COMPUTE;
inline constexpr auto RADEON_INFO_SI_TILE_MODE_ARRAY = mwrap_libdrm_capture::value_RADEON_INFO_SI_TILE_MODE_ARRAY;
inline constexpr auto RADEON_INFO_TILING_CONFIG = mwrap_libdrm_capture::value_RADEON_INFO_TILING_CONFIG;
inline constexpr auto RADEON_INFO_TIMESTAMP = mwrap_libdrm_capture::value_RADEON_INFO_TIMESTAMP;
inline constexpr auto RADEON_INFO_VA_START = mwrap_libdrm_capture::value_RADEON_INFO_VA_START;
inline constexpr auto RADEON_INFO_VA_UNMAP_WORKING = mwrap_libdrm_capture::value_RADEON_INFO_VA_UNMAP_WORKING;
inline constexpr auto RADEON_INFO_VCE_FB_VERSION = mwrap_libdrm_capture::value_RADEON_INFO_VCE_FB_VERSION;
inline constexpr auto RADEON_INFO_VCE_FW_VERSION = mwrap_libdrm_capture::value_RADEON_INFO_VCE_FW_VERSION;
inline constexpr auto RADEON_INFO_VRAM_USAGE = mwrap_libdrm_capture::value_RADEON_INFO_VRAM_USAGE;
inline constexpr auto RADEON_INFO_WANT_CMASK = mwrap_libdrm_capture::value_RADEON_INFO_WANT_CMASK;
inline constexpr auto RADEON_INFO_WANT_HYPERZ = mwrap_libdrm_capture::value_RADEON_INFO_WANT_HYPERZ;
inline constexpr auto RADEON_LINES = mwrap_libdrm_capture::value_RADEON_LINES;
inline constexpr auto RADEON_LINE_STRIP = mwrap_libdrm_capture::value_RADEON_LINE_STRIP;
inline constexpr auto RADEON_LOCAL_TEX_HEAP = mwrap_libdrm_capture::value_RADEON_LOCAL_TEX_HEAP;
inline constexpr auto RADEON_LOG_TEX_GRANULARITY = mwrap_libdrm_capture::value_RADEON_LOG_TEX_GRANULARITY;
inline constexpr auto RADEON_MAX_STATE_PACKETS = mwrap_libdrm_capture::value_RADEON_MAX_STATE_PACKETS;
inline constexpr auto RADEON_MAX_SURFACES = mwrap_libdrm_capture::value_RADEON_MAX_SURFACES;
inline constexpr auto RADEON_MAX_TEXTURE_LEVELS = mwrap_libdrm_capture::value_RADEON_MAX_TEXTURE_LEVELS;
inline constexpr auto RADEON_MAX_TEXTURE_UNITS = mwrap_libdrm_capture::value_RADEON_MAX_TEXTURE_UNITS;
inline constexpr auto RADEON_MEM_REGION_FB = mwrap_libdrm_capture::value_RADEON_MEM_REGION_FB;
inline constexpr auto RADEON_MEM_REGION_GART = mwrap_libdrm_capture::value_RADEON_MEM_REGION_GART;
inline constexpr auto RADEON_NR_SAREA_CLIPRECTS = mwrap_libdrm_capture::value_RADEON_NR_SAREA_CLIPRECTS;
inline constexpr auto RADEON_NR_TEX_HEAPS = mwrap_libdrm_capture::value_RADEON_NR_TEX_HEAPS;
inline constexpr auto RADEON_NR_TEX_REGIONS = mwrap_libdrm_capture::value_RADEON_NR_TEX_REGIONS;
inline constexpr auto RADEON_OFFSET_ALIGN = mwrap_libdrm_capture::value_RADEON_OFFSET_ALIGN;
inline constexpr auto RADEON_OFFSET_MASK = mwrap_libdrm_capture::value_RADEON_OFFSET_MASK;
inline constexpr auto RADEON_OFFSET_SHIFT = mwrap_libdrm_capture::value_RADEON_OFFSET_SHIFT;
inline constexpr auto RADEON_PARAM_CARD_TYPE = mwrap_libdrm_capture::value_RADEON_PARAM_CARD_TYPE;
inline constexpr auto RADEON_PARAM_DEVICE_ID = mwrap_libdrm_capture::value_RADEON_PARAM_DEVICE_ID;
inline constexpr auto RADEON_PARAM_FB_LOCATION = mwrap_libdrm_capture::value_RADEON_PARAM_FB_LOCATION;
inline constexpr auto RADEON_PARAM_GART_BASE = mwrap_libdrm_capture::value_RADEON_PARAM_GART_BASE;
inline constexpr auto RADEON_PARAM_GART_BUFFER_OFFSET = mwrap_libdrm_capture::value_RADEON_PARAM_GART_BUFFER_OFFSET;
inline constexpr auto RADEON_PARAM_GART_TEX_HANDLE = mwrap_libdrm_capture::value_RADEON_PARAM_GART_TEX_HANDLE;
inline constexpr auto RADEON_PARAM_IRQ_NR = mwrap_libdrm_capture::value_RADEON_PARAM_IRQ_NR;
inline constexpr auto RADEON_PARAM_LAST_CLEAR = mwrap_libdrm_capture::value_RADEON_PARAM_LAST_CLEAR;
inline constexpr auto RADEON_PARAM_LAST_DISPATCH = mwrap_libdrm_capture::value_RADEON_PARAM_LAST_DISPATCH;
inline constexpr auto RADEON_PARAM_LAST_FRAME = mwrap_libdrm_capture::value_RADEON_PARAM_LAST_FRAME;
inline constexpr auto RADEON_PARAM_NUM_GB_PIPES = mwrap_libdrm_capture::value_RADEON_PARAM_NUM_GB_PIPES;
inline constexpr auto RADEON_PARAM_NUM_Z_PIPES = mwrap_libdrm_capture::value_RADEON_PARAM_NUM_Z_PIPES;
inline constexpr auto RADEON_PARAM_REGISTER_HANDLE = mwrap_libdrm_capture::value_RADEON_PARAM_REGISTER_HANDLE;
inline constexpr auto RADEON_PARAM_SAREA_HANDLE = mwrap_libdrm_capture::value_RADEON_PARAM_SAREA_HANDLE;
inline constexpr auto RADEON_PARAM_SCRATCH_OFFSET = mwrap_libdrm_capture::value_RADEON_PARAM_SCRATCH_OFFSET;
inline constexpr auto RADEON_PARAM_STATUS_HANDLE = mwrap_libdrm_capture::value_RADEON_PARAM_STATUS_HANDLE;
inline constexpr auto RADEON_PARAM_VBLANK_CRTC = mwrap_libdrm_capture::value_RADEON_PARAM_VBLANK_CRTC;
inline constexpr auto RADEON_POINTS = mwrap_libdrm_capture::value_RADEON_POINTS;
inline constexpr auto RADEON_RELOC_PRIO_MASK = mwrap_libdrm_capture::value_RADEON_RELOC_PRIO_MASK;
inline constexpr auto RADEON_REQUIRE_QUIESCENCE = mwrap_libdrm_capture::value_RADEON_REQUIRE_QUIESCENCE;
inline constexpr auto RADEON_SCRATCH_REG_OFFSET = mwrap_libdrm_capture::value_RADEON_SCRATCH_REG_OFFSET;
inline constexpr auto RADEON_SETPARAM_FB_LOCATION = mwrap_libdrm_capture::value_RADEON_SETPARAM_FB_LOCATION;
inline constexpr auto RADEON_SETPARAM_NEW_MEMMAP = mwrap_libdrm_capture::value_RADEON_SETPARAM_NEW_MEMMAP;
inline constexpr auto RADEON_SETPARAM_PCIGART_LOCATION = mwrap_libdrm_capture::value_RADEON_SETPARAM_PCIGART_LOCATION;
inline constexpr auto RADEON_SETPARAM_PCIGART_TABLE_SIZE = mwrap_libdrm_capture::value_RADEON_SETPARAM_PCIGART_TABLE_SIZE;
inline constexpr auto RADEON_SETPARAM_SWITCH_TILING = mwrap_libdrm_capture::value_RADEON_SETPARAM_SWITCH_TILING;
inline constexpr auto RADEON_SETPARAM_VBLANK_CRTC = mwrap_libdrm_capture::value_RADEON_SETPARAM_VBLANK_CRTC;
inline constexpr auto RADEON_STENCIL = mwrap_libdrm_capture::value_RADEON_STENCIL;
inline constexpr auto RADEON_TILING_EG_BANKH_MASK = mwrap_libdrm_capture::value_RADEON_TILING_EG_BANKH_MASK;
inline constexpr auto RADEON_TILING_EG_BANKH_SHIFT = mwrap_libdrm_capture::value_RADEON_TILING_EG_BANKH_SHIFT;
inline constexpr auto RADEON_TILING_EG_BANKW_MASK = mwrap_libdrm_capture::value_RADEON_TILING_EG_BANKW_MASK;
inline constexpr auto RADEON_TILING_EG_BANKW_SHIFT = mwrap_libdrm_capture::value_RADEON_TILING_EG_BANKW_SHIFT;
inline constexpr auto RADEON_TILING_EG_MACRO_TILE_ASPECT_MASK = mwrap_libdrm_capture::value_RADEON_TILING_EG_MACRO_TILE_ASPECT_MASK;
inline constexpr auto RADEON_TILING_EG_MACRO_TILE_ASPECT_SHIFT = mwrap_libdrm_capture::value_RADEON_TILING_EG_MACRO_TILE_ASPECT_SHIFT;
inline constexpr auto RADEON_TILING_EG_STENCIL_TILE_SPLIT_MASK = mwrap_libdrm_capture::value_RADEON_TILING_EG_STENCIL_TILE_SPLIT_MASK;
inline constexpr auto RADEON_TILING_EG_STENCIL_TILE_SPLIT_SHIFT = mwrap_libdrm_capture::value_RADEON_TILING_EG_STENCIL_TILE_SPLIT_SHIFT;
inline constexpr auto RADEON_TILING_EG_TILE_SPLIT_MASK = mwrap_libdrm_capture::value_RADEON_TILING_EG_TILE_SPLIT_MASK;
inline constexpr auto RADEON_TILING_EG_TILE_SPLIT_SHIFT = mwrap_libdrm_capture::value_RADEON_TILING_EG_TILE_SPLIT_SHIFT;
inline constexpr auto RADEON_TILING_MACRO = mwrap_libdrm_capture::value_RADEON_TILING_MACRO;
inline constexpr auto RADEON_TILING_MICRO = mwrap_libdrm_capture::value_RADEON_TILING_MICRO;
inline constexpr auto RADEON_TILING_MICRO_SQUARE = mwrap_libdrm_capture::value_RADEON_TILING_MICRO_SQUARE;
inline constexpr auto RADEON_TILING_R600_NO_SCANOUT = mwrap_libdrm_capture::value_RADEON_TILING_R600_NO_SCANOUT;
inline constexpr auto RADEON_TILING_SURFACE = mwrap_libdrm_capture::value_RADEON_TILING_SURFACE;
inline constexpr auto RADEON_TILING_SWAP_16BIT = mwrap_libdrm_capture::value_RADEON_TILING_SWAP_16BIT;
inline constexpr auto RADEON_TILING_SWAP_32BIT = mwrap_libdrm_capture::value_RADEON_TILING_SWAP_32BIT;
inline constexpr auto RADEON_TRIANGLES = mwrap_libdrm_capture::value_RADEON_TRIANGLES;
inline constexpr auto RADEON_TRIANGLE_FAN = mwrap_libdrm_capture::value_RADEON_TRIANGLE_FAN;
inline constexpr auto RADEON_TRIANGLE_STRIP = mwrap_libdrm_capture::value_RADEON_TRIANGLE_STRIP;
inline constexpr auto RADEON_UPLOAD_ALL = mwrap_libdrm_capture::value_RADEON_UPLOAD_ALL;
inline constexpr auto RADEON_UPLOAD_BUMPMAP = mwrap_libdrm_capture::value_RADEON_UPLOAD_BUMPMAP;
inline constexpr auto RADEON_UPLOAD_CLIPRECTS = mwrap_libdrm_capture::value_RADEON_UPLOAD_CLIPRECTS;
inline constexpr auto RADEON_UPLOAD_CONTEXT = mwrap_libdrm_capture::value_RADEON_UPLOAD_CONTEXT;
inline constexpr auto RADEON_UPLOAD_CONTEXT_ALL = mwrap_libdrm_capture::value_RADEON_UPLOAD_CONTEXT_ALL;
inline constexpr auto RADEON_UPLOAD_LINE = mwrap_libdrm_capture::value_RADEON_UPLOAD_LINE;
inline constexpr auto RADEON_UPLOAD_MASKS = mwrap_libdrm_capture::value_RADEON_UPLOAD_MASKS;
inline constexpr auto RADEON_UPLOAD_MISC = mwrap_libdrm_capture::value_RADEON_UPLOAD_MISC;
inline constexpr auto RADEON_UPLOAD_SETUP = mwrap_libdrm_capture::value_RADEON_UPLOAD_SETUP;
inline constexpr auto RADEON_UPLOAD_TCL = mwrap_libdrm_capture::value_RADEON_UPLOAD_TCL;
inline constexpr auto RADEON_UPLOAD_TEX0 = mwrap_libdrm_capture::value_RADEON_UPLOAD_TEX0;
inline constexpr auto RADEON_UPLOAD_TEX0IMAGES = mwrap_libdrm_capture::value_RADEON_UPLOAD_TEX0IMAGES;
inline constexpr auto RADEON_UPLOAD_TEX1 = mwrap_libdrm_capture::value_RADEON_UPLOAD_TEX1;
inline constexpr auto RADEON_UPLOAD_TEX1IMAGES = mwrap_libdrm_capture::value_RADEON_UPLOAD_TEX1IMAGES;
inline constexpr auto RADEON_UPLOAD_TEX2 = mwrap_libdrm_capture::value_RADEON_UPLOAD_TEX2;
inline constexpr auto RADEON_UPLOAD_TEX2IMAGES = mwrap_libdrm_capture::value_RADEON_UPLOAD_TEX2IMAGES;
inline constexpr auto RADEON_UPLOAD_VERTFMT = mwrap_libdrm_capture::value_RADEON_UPLOAD_VERTFMT;
inline constexpr auto RADEON_UPLOAD_VIEWPORT = mwrap_libdrm_capture::value_RADEON_UPLOAD_VIEWPORT;
inline constexpr auto RADEON_UPLOAD_ZBIAS = mwrap_libdrm_capture::value_RADEON_UPLOAD_ZBIAS;
inline constexpr auto RADEON_USE_COMP_ZBUF = mwrap_libdrm_capture::value_RADEON_USE_COMP_ZBUF;
inline constexpr auto RADEON_USE_HIERZ = mwrap_libdrm_capture::value_RADEON_USE_HIERZ;
inline constexpr auto RADEON_VA_MAP = mwrap_libdrm_capture::value_RADEON_VA_MAP;
inline constexpr auto RADEON_VA_RESULT_ERROR = mwrap_libdrm_capture::value_RADEON_VA_RESULT_ERROR;
inline constexpr auto RADEON_VA_RESULT_OK = mwrap_libdrm_capture::value_RADEON_VA_RESULT_OK;
inline constexpr auto RADEON_VA_RESULT_VA_EXIST = mwrap_libdrm_capture::value_RADEON_VA_RESULT_VA_EXIST;
inline constexpr auto RADEON_VA_UNMAP = mwrap_libdrm_capture::value_RADEON_VA_UNMAP;
inline constexpr auto RADEON_VM_PAGE_READABLE = mwrap_libdrm_capture::value_RADEON_VM_PAGE_READABLE;
inline constexpr auto RADEON_VM_PAGE_SNOOPED = mwrap_libdrm_capture::value_RADEON_VM_PAGE_SNOOPED;
inline constexpr auto RADEON_VM_PAGE_SYSTEM = mwrap_libdrm_capture::value_RADEON_VM_PAGE_SYSTEM;
inline constexpr auto RADEON_VM_PAGE_VALID = mwrap_libdrm_capture::value_RADEON_VM_PAGE_VALID;
inline constexpr auto RADEON_VM_PAGE_WRITEABLE = mwrap_libdrm_capture::value_RADEON_VM_PAGE_WRITEABLE;
inline constexpr auto RADEON_WAIT_2D = mwrap_libdrm_capture::value_RADEON_WAIT_2D;
inline constexpr auto RADEON_WAIT_3D = mwrap_libdrm_capture::value_RADEON_WAIT_3D;
inline constexpr auto SAREA_DRAWABLE_CLAIMED_ENTRY = mwrap_libdrm_capture::value_SAREA_DRAWABLE_CLAIMED_ENTRY;
inline constexpr auto SAREA_MAX = mwrap_libdrm_capture::value_SAREA_MAX;
inline constexpr auto SAREA_MAX_DRAWABLES = mwrap_libdrm_capture::value_SAREA_MAX_DRAWABLES;
inline constexpr auto SAVAGE_AGP_HEAP = mwrap_libdrm_capture::value_SAVAGE_AGP_HEAP;
inline constexpr auto SAVAGE_BACK = mwrap_libdrm_capture::value_SAVAGE_BACK;
inline constexpr auto SAVAGE_CARD_HEAP = mwrap_libdrm_capture::value_SAVAGE_CARD_HEAP;
inline constexpr auto SAVAGE_CMD_CLEAR = mwrap_libdrm_capture::value_SAVAGE_CMD_CLEAR;
inline constexpr auto SAVAGE_CMD_DMA_IDX = mwrap_libdrm_capture::value_SAVAGE_CMD_DMA_IDX;
inline constexpr auto SAVAGE_CMD_DMA_PRIM = mwrap_libdrm_capture::value_SAVAGE_CMD_DMA_PRIM;
inline constexpr auto SAVAGE_CMD_STATE = mwrap_libdrm_capture::value_SAVAGE_CMD_STATE;
inline constexpr auto SAVAGE_CMD_SWAP = mwrap_libdrm_capture::value_SAVAGE_CMD_SWAP;
inline constexpr auto SAVAGE_CMD_VB_IDX = mwrap_libdrm_capture::value_SAVAGE_CMD_VB_IDX;
inline constexpr auto SAVAGE_CMD_VB_PRIM = mwrap_libdrm_capture::value_SAVAGE_CMD_VB_PRIM;
inline constexpr auto SAVAGE_DEPTH = mwrap_libdrm_capture::value_SAVAGE_DEPTH;
inline constexpr auto SAVAGE_DMA_AGP = mwrap_libdrm_capture::value_SAVAGE_DMA_AGP;
inline constexpr auto SAVAGE_DMA_PCI = mwrap_libdrm_capture::value_SAVAGE_DMA_PCI;
inline constexpr auto SAVAGE_FRONT = mwrap_libdrm_capture::value_SAVAGE_FRONT;
inline constexpr auto SAVAGE_LOG_MIN_TEX_REGION_SIZE = mwrap_libdrm_capture::value_SAVAGE_LOG_MIN_TEX_REGION_SIZE;
inline constexpr auto SAVAGE_NR_TEX_HEAPS = mwrap_libdrm_capture::value_SAVAGE_NR_TEX_HEAPS;
inline constexpr auto SAVAGE_NR_TEX_REGIONS = mwrap_libdrm_capture::value_SAVAGE_NR_TEX_REGIONS;
inline constexpr auto SAVAGE_PRIM_TRIFAN = mwrap_libdrm_capture::value_SAVAGE_PRIM_TRIFAN;
inline constexpr auto SAVAGE_PRIM_TRILIST = mwrap_libdrm_capture::value_SAVAGE_PRIM_TRILIST;
inline constexpr auto SAVAGE_PRIM_TRILIST_201 = mwrap_libdrm_capture::value_SAVAGE_PRIM_TRILIST_201;
inline constexpr auto SAVAGE_PRIM_TRISTRIP = mwrap_libdrm_capture::value_SAVAGE_PRIM_TRISTRIP;
inline constexpr auto SAVAGE_SKIP_ALL_S3D = mwrap_libdrm_capture::value_SAVAGE_SKIP_ALL_S3D;
inline constexpr auto SAVAGE_SKIP_ALL_S4 = mwrap_libdrm_capture::value_SAVAGE_SKIP_ALL_S4;
inline constexpr auto SAVAGE_SKIP_C0 = mwrap_libdrm_capture::value_SAVAGE_SKIP_C0;
inline constexpr auto SAVAGE_SKIP_C1 = mwrap_libdrm_capture::value_SAVAGE_SKIP_C1;
inline constexpr auto SAVAGE_SKIP_S0 = mwrap_libdrm_capture::value_SAVAGE_SKIP_S0;
inline constexpr auto SAVAGE_SKIP_S1 = mwrap_libdrm_capture::value_SAVAGE_SKIP_S1;
inline constexpr auto SAVAGE_SKIP_ST0 = mwrap_libdrm_capture::value_SAVAGE_SKIP_ST0;
inline constexpr auto SAVAGE_SKIP_ST1 = mwrap_libdrm_capture::value_SAVAGE_SKIP_ST1;
inline constexpr auto SAVAGE_SKIP_T0 = mwrap_libdrm_capture::value_SAVAGE_SKIP_T0;
inline constexpr auto SAVAGE_SKIP_T1 = mwrap_libdrm_capture::value_SAVAGE_SKIP_T1;
inline constexpr auto SAVAGE_SKIP_W = mwrap_libdrm_capture::value_SAVAGE_SKIP_W;
inline constexpr auto SAVAGE_SKIP_Z = mwrap_libdrm_capture::value_SAVAGE_SKIP_Z;
inline constexpr auto SAVAGE_WAIT_2D = mwrap_libdrm_capture::value_SAVAGE_WAIT_2D;
inline constexpr auto SAVAGE_WAIT_3D = mwrap_libdrm_capture::value_SAVAGE_WAIT_3D;
inline constexpr auto SAVAGE_WAIT_IRQ = mwrap_libdrm_capture::value_SAVAGE_WAIT_IRQ;
inline constexpr auto SI_TILE_MODE_COLOR_1D = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_1D;
inline constexpr auto SI_TILE_MODE_COLOR_1D_SCANOUT = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_1D_SCANOUT;
inline constexpr auto SI_TILE_MODE_COLOR_2D_16BPP = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_2D_16BPP;
inline constexpr auto SI_TILE_MODE_COLOR_2D_32BPP = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_2D_32BPP;
inline constexpr auto SI_TILE_MODE_COLOR_2D_64BPP = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_2D_64BPP;
inline constexpr auto SI_TILE_MODE_COLOR_2D_8BPP = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_2D_8BPP;
inline constexpr auto SI_TILE_MODE_COLOR_2D_SCANOUT_16BPP = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_2D_SCANOUT_16BPP;
inline constexpr auto SI_TILE_MODE_COLOR_2D_SCANOUT_32BPP = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_2D_SCANOUT_32BPP;
inline constexpr auto SI_TILE_MODE_COLOR_LINEAR_ALIGNED = mwrap_libdrm_capture::value_SI_TILE_MODE_COLOR_LINEAR_ALIGNED;
inline constexpr auto SI_TILE_MODE_DEPTH_STENCIL_1D = mwrap_libdrm_capture::value_SI_TILE_MODE_DEPTH_STENCIL_1D;
inline constexpr auto SI_TILE_MODE_DEPTH_STENCIL_2D = mwrap_libdrm_capture::value_SI_TILE_MODE_DEPTH_STENCIL_2D;
inline constexpr auto SI_TILE_MODE_DEPTH_STENCIL_2D_2AA = mwrap_libdrm_capture::value_SI_TILE_MODE_DEPTH_STENCIL_2D_2AA;
inline constexpr auto SI_TILE_MODE_DEPTH_STENCIL_2D_4AA = mwrap_libdrm_capture::value_SI_TILE_MODE_DEPTH_STENCIL_2D_4AA;
inline constexpr auto SI_TILE_MODE_DEPTH_STENCIL_2D_8AA = mwrap_libdrm_capture::value_SI_TILE_MODE_DEPTH_STENCIL_2D_8AA;
inline constexpr auto SYNC_IOC_MAGIC = mwrap_libdrm_capture::value_SYNC_IOC_MAGIC;
inline constexpr auto SYNC_IOC_MERGE = mwrap_libdrm_capture::value_SYNC_IOC_MERGE;
inline constexpr auto VC4_MADV_DONTNEED = mwrap_libdrm_capture::value_VC4_MADV_DONTNEED;
inline constexpr auto VC4_MADV_WILLNEED = mwrap_libdrm_capture::value_VC4_MADV_WILLNEED;
inline constexpr auto VC4_SUBMIT_CL_FIXED_RCL_ORDER = mwrap_libdrm_capture::value_VC4_SUBMIT_CL_FIXED_RCL_ORDER;
inline constexpr auto VC4_SUBMIT_CL_RCL_ORDER_INCREASING_X = mwrap_libdrm_capture::value_VC4_SUBMIT_CL_RCL_ORDER_INCREASING_X;
inline constexpr auto VC4_SUBMIT_CL_RCL_ORDER_INCREASING_Y = mwrap_libdrm_capture::value_VC4_SUBMIT_CL_RCL_ORDER_INCREASING_Y;
inline constexpr auto VC4_SUBMIT_CL_USE_CLEAR_COLOR = mwrap_libdrm_capture::value_VC4_SUBMIT_CL_USE_CLEAR_COLOR;
inline constexpr auto VC4_SUBMIT_RCL_SURFACE_READ_IS_FULL_RES = mwrap_libdrm_capture::value_VC4_SUBMIT_RCL_SURFACE_READ_IS_FULL_RES;
inline constexpr auto VIRTGPU_BLOB_FLAG_USE_CROSS_DEVICE = mwrap_libdrm_capture::value_VIRTGPU_BLOB_FLAG_USE_CROSS_DEVICE;
inline constexpr auto VIRTGPU_BLOB_FLAG_USE_MAPPABLE = mwrap_libdrm_capture::value_VIRTGPU_BLOB_FLAG_USE_MAPPABLE;
inline constexpr auto VIRTGPU_BLOB_FLAG_USE_SHAREABLE = mwrap_libdrm_capture::value_VIRTGPU_BLOB_FLAG_USE_SHAREABLE;
inline constexpr auto VIRTGPU_BLOB_MEM_GUEST = mwrap_libdrm_capture::value_VIRTGPU_BLOB_MEM_GUEST;
inline constexpr auto VIRTGPU_BLOB_MEM_HOST3D = mwrap_libdrm_capture::value_VIRTGPU_BLOB_MEM_HOST3D;
inline constexpr auto VIRTGPU_BLOB_MEM_HOST3D_GUEST = mwrap_libdrm_capture::value_VIRTGPU_BLOB_MEM_HOST3D_GUEST;
inline constexpr auto VIRTGPU_CONTEXT_PARAM_CAPSET_ID = mwrap_libdrm_capture::value_VIRTGPU_CONTEXT_PARAM_CAPSET_ID;
inline constexpr auto VIRTGPU_CONTEXT_PARAM_DEBUG_NAME = mwrap_libdrm_capture::value_VIRTGPU_CONTEXT_PARAM_DEBUG_NAME;
inline constexpr auto VIRTGPU_CONTEXT_PARAM_NUM_RINGS = mwrap_libdrm_capture::value_VIRTGPU_CONTEXT_PARAM_NUM_RINGS;
inline constexpr auto VIRTGPU_CONTEXT_PARAM_POLL_RINGS_MASK = mwrap_libdrm_capture::value_VIRTGPU_CONTEXT_PARAM_POLL_RINGS_MASK;
inline constexpr auto VIRTGPU_DRM_CAPSET_CROSS_DOMAIN = mwrap_libdrm_capture::value_VIRTGPU_DRM_CAPSET_CROSS_DOMAIN;
inline constexpr auto VIRTGPU_DRM_CAPSET_DRM = mwrap_libdrm_capture::value_VIRTGPU_DRM_CAPSET_DRM;
inline constexpr auto VIRTGPU_DRM_CAPSET_GFXSTREAM_VULKAN = mwrap_libdrm_capture::value_VIRTGPU_DRM_CAPSET_GFXSTREAM_VULKAN;
inline constexpr auto VIRTGPU_DRM_CAPSET_VENUS = mwrap_libdrm_capture::value_VIRTGPU_DRM_CAPSET_VENUS;
inline constexpr auto VIRTGPU_DRM_CAPSET_VIRGL = mwrap_libdrm_capture::value_VIRTGPU_DRM_CAPSET_VIRGL;
inline constexpr auto VIRTGPU_DRM_CAPSET_VIRGL2 = mwrap_libdrm_capture::value_VIRTGPU_DRM_CAPSET_VIRGL2;
inline constexpr auto VIRTGPU_EVENT_FENCE_SIGNALED = mwrap_libdrm_capture::value_VIRTGPU_EVENT_FENCE_SIGNALED;
inline constexpr auto VIRTGPU_EXECBUF_FENCE_FD_IN = mwrap_libdrm_capture::value_VIRTGPU_EXECBUF_FENCE_FD_IN;
inline constexpr auto VIRTGPU_EXECBUF_FENCE_FD_OUT = mwrap_libdrm_capture::value_VIRTGPU_EXECBUF_FENCE_FD_OUT;
inline constexpr auto VIRTGPU_EXECBUF_FLAGS = mwrap_libdrm_capture::value_VIRTGPU_EXECBUF_FLAGS;
inline constexpr auto VIRTGPU_EXECBUF_RING_IDX = mwrap_libdrm_capture::value_VIRTGPU_EXECBUF_RING_IDX;
inline constexpr auto VIRTGPU_EXECBUF_SYNCOBJ_FLAGS = mwrap_libdrm_capture::value_VIRTGPU_EXECBUF_SYNCOBJ_FLAGS;
inline constexpr auto VIRTGPU_EXECBUF_SYNCOBJ_RESET = mwrap_libdrm_capture::value_VIRTGPU_EXECBUF_SYNCOBJ_RESET;
inline constexpr auto VIRTGPU_PARAM_3D_FEATURES = mwrap_libdrm_capture::value_VIRTGPU_PARAM_3D_FEATURES;
inline constexpr auto VIRTGPU_PARAM_CAPSET_QUERY_FIX = mwrap_libdrm_capture::value_VIRTGPU_PARAM_CAPSET_QUERY_FIX;
inline constexpr auto VIRTGPU_PARAM_CONTEXT_INIT = mwrap_libdrm_capture::value_VIRTGPU_PARAM_CONTEXT_INIT;
inline constexpr auto VIRTGPU_PARAM_CROSS_DEVICE = mwrap_libdrm_capture::value_VIRTGPU_PARAM_CROSS_DEVICE;
inline constexpr auto VIRTGPU_PARAM_EXPLICIT_DEBUG_NAME = mwrap_libdrm_capture::value_VIRTGPU_PARAM_EXPLICIT_DEBUG_NAME;
inline constexpr auto VIRTGPU_PARAM_HOST_VISIBLE = mwrap_libdrm_capture::value_VIRTGPU_PARAM_HOST_VISIBLE;
inline constexpr auto VIRTGPU_PARAM_RESOURCE_BLOB = mwrap_libdrm_capture::value_VIRTGPU_PARAM_RESOURCE_BLOB;
inline constexpr auto VIRTGPU_PARAM_SUPPORTED_CAPSET_IDs = mwrap_libdrm_capture::value_VIRTGPU_PARAM_SUPPORTED_CAPSET_IDs;
inline constexpr auto VIRTGPU_WAIT_NOWAIT = mwrap_libdrm_capture::value_VIRTGPU_WAIT_NOWAIT;
inline constexpr auto VIVANTE_MOD_COMP_DEC400 = mwrap_libdrm_capture::value_VIVANTE_MOD_COMP_DEC400;
inline constexpr auto VIVANTE_MOD_COMP_MASK = mwrap_libdrm_capture::value_VIVANTE_MOD_COMP_MASK;
inline constexpr auto VIVANTE_MOD_EXT_MASK = mwrap_libdrm_capture::value_VIVANTE_MOD_EXT_MASK;
inline constexpr auto VIVANTE_MOD_TS_128_4 = mwrap_libdrm_capture::value_VIVANTE_MOD_TS_128_4;
inline constexpr auto VIVANTE_MOD_TS_256_4 = mwrap_libdrm_capture::value_VIVANTE_MOD_TS_256_4;
inline constexpr auto VIVANTE_MOD_TS_64_2 = mwrap_libdrm_capture::value_VIVANTE_MOD_TS_64_2;
inline constexpr auto VIVANTE_MOD_TS_64_4 = mwrap_libdrm_capture::value_VIVANTE_MOD_TS_64_4;
inline constexpr auto VIVANTE_MOD_TS_MASK = mwrap_libdrm_capture::value_VIVANTE_MOD_TS_MASK;
inline constexpr auto _DRM_LOCK_CONT = mwrap_libdrm_capture::value__DRM_LOCK_CONT;
inline constexpr auto _DRM_LOCK_HELD = mwrap_libdrm_capture::value__DRM_LOCK_HELD;
inline constexpr auto _DRM_POST_MODESET = mwrap_libdrm_capture::value__DRM_POST_MODESET;
inline constexpr auto _DRM_PRE_MODESET = mwrap_libdrm_capture::value__DRM_PRE_MODESET;
inline constexpr auto _DRM_VBLANK_FLAGS_MASK = mwrap_libdrm_capture::value__DRM_VBLANK_FLAGS_MASK;
inline constexpr auto _DRM_VBLANK_HIGH_CRTC_SHIFT = mwrap_libdrm_capture::value__DRM_VBLANK_HIGH_CRTC_SHIFT;
inline constexpr auto _DRM_VBLANK_TYPES_MASK = mwrap_libdrm_capture::value__DRM_VBLANK_TYPES_MASK;
inline constexpr auto __EXEC_OBJECT_UNKNOWN_FLAGS = mwrap_libdrm_capture::value___EXEC_OBJECT_UNKNOWN_FLAGS;
inline constexpr auto __I915_EXEC_FENCE_UNKNOWN_FLAGS = mwrap_libdrm_capture::value___I915_EXEC_FENCE_UNKNOWN_FLAGS;
inline constexpr auto __I915_EXEC_UNKNOWN_FLAGS = mwrap_libdrm_capture::value___I915_EXEC_UNKNOWN_FLAGS;
inline constexpr auto __I915_MADV_PURGED = mwrap_libdrm_capture::value___I915_MADV_PURGED;
inline constexpr auto __VC4_MADV_NOTSUPP = mwrap_libdrm_capture::value___VC4_MADV_NOTSUPP;
inline constexpr auto __VC4_MADV_PURGED = mwrap_libdrm_capture::value___VC4_MADV_PURGED;
inline constexpr auto __fourcc_mod_amlogic_layout_mask = mwrap_libdrm_capture::value___fourcc_mod_amlogic_layout_mask;
inline constexpr auto __fourcc_mod_amlogic_options_mask = mwrap_libdrm_capture::value___fourcc_mod_amlogic_options_mask;
inline constexpr auto __fourcc_mod_amlogic_options_shift = mwrap_libdrm_capture::value___fourcc_mod_amlogic_options_shift;
inline constexpr auto __fourcc_mod_broadcom_param_bits = mwrap_libdrm_capture::value___fourcc_mod_broadcom_param_bits;
inline constexpr auto __fourcc_mod_broadcom_param_shift = mwrap_libdrm_capture::value___fourcc_mod_broadcom_param_shift;

// ioctl numbers.
constexpr unsigned long DRM_IO(unsigned nr) { return _IO(DRM_IOCTL_BASE, nr); }
constexpr unsigned long DRM_IOC(unsigned dir, unsigned group, unsigned nr, unsigned size) {
    return _IOC(dir, group, nr, size);
}
constexpr unsigned DRM_IOCTL_NR(unsigned long n) { return static_cast<unsigned>(_IOC_NR(n)); }
constexpr int DRM_MODE_PROP_TYPE(int n) { return n << 6; }

// The legacy hardware lock word.
constexpr unsigned _DRM_LOCK_IS_HELD(unsigned lock) { return lock & _DRM_LOCK_HELD; }
constexpr unsigned _DRM_LOCK_IS_CONT(unsigned lock) { return lock & _DRM_LOCK_CONT; }
constexpr unsigned _DRM_LOCKING_CONTEXT(unsigned lock) { return lock & ~(_DRM_LOCK_HELD | _DRM_LOCK_CONT); }

// Format codes and modifiers.
constexpr ::__u32 fourcc_code(int a, int b, int c, int d) {
    return static_cast<::__u32>(a) | (static_cast<::__u32>(b) << 8) | (static_cast<::__u32>(c) << 16) |
           (static_cast<::__u32>(d) << 24);
}
constexpr ::__u64 fourcc_mod_get_vendor(::__u64 modifier) { return (modifier >> 56) & 0xff; }
constexpr bool IS_AMD_FMT_MOD(::__u64 value) { return (value >> 56) == DRM_FORMAT_MOD_VENDOR_AMD; }
constexpr ::__u64 fourcc_mod_broadcom_code(::__u64 value, ::__u64 params) {
    return (static_cast<::__u64>(DRM_FORMAT_MOD_VENDOR_BROADCOM) << 56) |
           (((params << __fourcc_mod_broadcom_param_shift) | value) & 0x00ffffffffffffffULL);
}
constexpr ::__u64 fourcc_mod_broadcom_mod(::__u64 m) {
    return m & ~(((1ULL << __fourcc_mod_broadcom_param_bits) - 1) << __fourcc_mod_broadcom_param_shift);
}
constexpr int fourcc_mod_broadcom_param(::__u64 m) {
    return static_cast<int>((m >> __fourcc_mod_broadcom_param_shift) & ((1ULL << __fourcc_mod_broadcom_param_bits) - 1));
}
constexpr ::__u64 DRM_FORMAT_MOD_BROADCOM_SAND32_COL_HEIGHT(::__u64 v) { return fourcc_mod_broadcom_code(2, v); }
constexpr ::__u64 DRM_FORMAT_MOD_BROADCOM_SAND64_COL_HEIGHT(::__u64 v) { return fourcc_mod_broadcom_code(3, v); }
constexpr ::__u64 DRM_FORMAT_MOD_BROADCOM_SAND128_COL_HEIGHT(::__u64 v) { return fourcc_mod_broadcom_code(4, v); }
constexpr ::__u64 DRM_FORMAT_MOD_BROADCOM_SAND256_COL_HEIGHT(::__u64 v) { return fourcc_mod_broadcom_code(5, v); }
constexpr ::__u64 DRM_FORMAT_MOD_NVIDIA_BLOCK_LINEAR_2D(::__u64 c, ::__u64 s, ::__u64 g, ::__u64 k, ::__u64 h) {
    const ::__u64 value = 0x10 | (h & 0xf) | ((k & 0xff) << 12) | ((g & 0x3) << 20) | ((s & 0x1) << 22) |
                          ((s & 0x6) << 25) | ((c & 0x7) << 23);
    return (static_cast<::__u64>(DRM_FORMAT_MOD_VENDOR_NVIDIA) << 56) | (value & 0x00ffffffffffffffULL);
}
constexpr ::__u64 DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK(::__u64 v) {
    return DRM_FORMAT_MOD_NVIDIA_BLOCK_LINEAR_2D(0, 0, 0, 0, v);
}
constexpr ::__u64 DRM_FORMAT_MOD_ARM_CODE(::__u64 type, ::__u64 value) {
    return (static_cast<::__u64>(DRM_FORMAT_MOD_VENDOR_ARM) << 56) |
           (((type << 52) | (value & 0x000fffffffffffffULL)) & 0x00ffffffffffffffULL);
}
constexpr ::__u64 DRM_FORMAT_MOD_ARM_AFBC(::__u64 mode) {
    return DRM_FORMAT_MOD_ARM_CODE(DRM_FORMAT_MOD_ARM_TYPE_AFBC, mode);
}
constexpr ::__u64 DRM_FORMAT_MOD_ARM_AFRC(::__u64 mode) {
    return DRM_FORMAT_MOD_ARM_CODE(DRM_FORMAT_MOD_ARM_TYPE_AFRC, mode);
}
constexpr ::__u64 AFRC_FORMAT_MOD_CU_SIZE_P0(::__u64 size) { return size; }
constexpr ::__u64 AFRC_FORMAT_MOD_CU_SIZE_P12(::__u64 size) { return size << 4; }
constexpr ::__u64 DRM_FORMAT_MOD_AMLOGIC_FBC(::__u64 layout, ::__u64 options) {
    return (static_cast<::__u64>(DRM_FORMAT_MOD_VENDOR_AMLOGIC) << 56) |
           (((layout & __fourcc_mod_amlogic_layout_mask) |
             ((options & __fourcc_mod_amlogic_options_mask) << __fourcc_mod_amlogic_options_shift)) &
            0x00ffffffffffffffULL);
}
constexpr ::__u64 DRM_FORMAT_MOD_MTK(::__u64 flags) {
    return (static_cast<::__u64>(DRM_FORMAT_MOD_VENDOR_MTK) << 56) | (flags & 0x00ffffffffffffffULL);
}

// i915.
constexpr ::__u64 __I915_PMU_ENGINE(::__u64 engine_class, ::__u64 instance, ::__u64 sample) {
    return (engine_class << I915_PMU_CLASS_SHIFT) | (instance << I915_PMU_SAMPLE_BITS) | sample;
}
constexpr ::__u64 I915_PMU_ENGINE_BUSY(::__u64 engine_class, ::__u64 instance) {
    return __I915_PMU_ENGINE(engine_class, instance, I915_SAMPLE_BUSY);
}
constexpr ::__u64 I915_PMU_ENGINE_WAIT(::__u64 engine_class, ::__u64 instance) {
    return __I915_PMU_ENGINE(engine_class, instance, I915_SAMPLE_WAIT);
}
constexpr ::__u64 I915_PMU_ENGINE_SEMA(::__u64 engine_class, ::__u64 instance) {
    return __I915_PMU_ENGINE(engine_class, instance, I915_SAMPLE_SEMA);
}
constexpr ::__u64 __I915_PMU_OTHER(::__u64 x) { return __I915_PMU_ENGINE(0xff, 0xff, 0xf) + 1 + x; }
constexpr void i915_execbuffer2_set_context_id(::drm_i915_gem_execbuffer2& eb2, ::__u64 context) {
    eb2.rsvd1 = context & I915_EXEC_CONTEXT_ID_MASK;
}
constexpr ::__u64 i915_execbuffer2_get_context_id(const ::drm_i915_gem_execbuffer2& eb2) {
    return eb2.rsvd1 & I915_EXEC_CONTEXT_ID_MASK;
}
}  // namespace mcpplibs::mwrap::libdrm::macros
