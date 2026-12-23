// mcpplibs.mwrap.libbpf.macros -- the macros of libbpf's and <linux/bpf.h>'s headers under their original names
// in mcpplibs::mwrap::libbpf::macros (a named module cannot export a macro): the constants, and BPF_CLASS,
// BTF_INFO_KIND, BPF_TC_PARENT and the like as functions.
module;
#include <bpf/bpf.h>
#include <bpf/libbpf.h>
#define btf_array(...) mwrap_static_btf_array(__VA_ARGS__)
#define btf_decl_tag(...) mwrap_static_btf_decl_tag(__VA_ARGS__)
#define btf_enum(...) mwrap_static_btf_enum(__VA_ARGS__)
#define btf_enum64(...) mwrap_static_btf_enum64(__VA_ARGS__)
#define btf_loc_param(...) mwrap_static_btf_loc_param(__VA_ARGS__)
#define btf_var(...) mwrap_static_btf_var(__VA_ARGS__)
#include <bpf/btf.h>
#undef btf_array
#undef btf_decl_tag
#undef btf_enum
#undef btf_enum64
#undef btf_loc_param
#undef btf_var
#include <bpf/libbpf_common.h>
#include <bpf/libbpf_legacy.h>
#include <bpf/libbpf_version.h>
#include <linux/bpf.h>
#include <linux/btf.h>
#include <linux/bpf_common.h>

namespace mwrap_libbpf_capture {
inline constexpr auto value_BPF_ABS = (BPF_ABS);
inline constexpr auto value_BPF_ADD = (BPF_ADD);
inline constexpr auto value_BPF_ALU = (BPF_ALU);
inline constexpr auto value_BPF_ALU64 = (BPF_ALU64);
inline constexpr auto value_BPF_AND = (BPF_AND);
inline constexpr auto value_BPF_ARSH = (BPF_ARSH);
inline constexpr auto value_BPF_ATOMIC = (BPF_ATOMIC);
inline constexpr auto value_BPF_B = (BPF_B);
inline constexpr auto value_BPF_BUILD_ID_SIZE = (BPF_BUILD_ID_SIZE);
inline constexpr auto value_BPF_CALL = (BPF_CALL);
inline constexpr auto value_BPF_CMPXCHG = (BPF_CMPXCHG);
inline constexpr auto value_BPF_DIV = (BPF_DIV);
inline constexpr auto value_BPF_DW = (BPF_DW);
inline constexpr auto value_BPF_END = (BPF_END);
inline constexpr auto value_BPF_EXIT = (BPF_EXIT);
inline constexpr auto value_BPF_FETCH = (BPF_FETCH);
inline constexpr auto value_BPF_FROM_BE = (BPF_FROM_BE);
inline constexpr auto value_BPF_FROM_LE = (BPF_FROM_LE);
inline constexpr auto value_BPF_F_AFTER = (BPF_F_AFTER);
inline constexpr auto value_BPF_F_ALLOW_MULTI = (BPF_F_ALLOW_MULTI);
inline constexpr auto value_BPF_F_ALLOW_OVERRIDE = (BPF_F_ALLOW_OVERRIDE);
inline constexpr auto value_BPF_F_ANY_ALIGNMENT = (BPF_F_ANY_ALIGNMENT);
inline constexpr auto value_BPF_F_BEFORE = (BPF_F_BEFORE);
inline constexpr auto value_BPF_F_ID = (BPF_F_ID);
inline constexpr auto value_BPF_F_NETFILTER_IP_DEFRAG = (BPF_F_NETFILTER_IP_DEFRAG);
inline constexpr auto value_BPF_F_PREORDER = (BPF_F_PREORDER);
inline constexpr auto value_BPF_F_QUERY_EFFECTIVE = (BPF_F_QUERY_EFFECTIVE);
inline constexpr auto value_BPF_F_REDIRECT_FLAGS = (BPF_F_REDIRECT_FLAGS);
inline constexpr auto value_BPF_F_REPLACE = (BPF_F_REPLACE);
inline constexpr auto value_BPF_F_SLEEPABLE = (BPF_F_SLEEPABLE);
inline constexpr auto value_BPF_F_STRICT_ALIGNMENT = (BPF_F_STRICT_ALIGNMENT);
inline constexpr auto value_BPF_F_TEST_REG_INVARIANTS = (BPF_F_TEST_REG_INVARIANTS);
inline constexpr auto value_BPF_F_TEST_RND_HI32 = (BPF_F_TEST_RND_HI32);
inline constexpr auto value_BPF_F_TEST_RUN_ON_CPU = (BPF_F_TEST_RUN_ON_CPU);
inline constexpr auto value_BPF_F_TEST_SKB_CHECKSUM_COMPLETE = (BPF_F_TEST_SKB_CHECKSUM_COMPLETE);
inline constexpr auto value_BPF_F_TEST_STATE_FREQ = (BPF_F_TEST_STATE_FREQ);
inline constexpr auto value_BPF_F_TEST_XDP_LIVE_FRAMES = (BPF_F_TEST_XDP_LIVE_FRAMES);
inline constexpr auto value_BPF_F_XDP_DEV_BOUND_ONLY = (BPF_F_XDP_DEV_BOUND_ONLY);
inline constexpr auto value_BPF_F_XDP_HAS_FRAGS = (BPF_F_XDP_HAS_FRAGS);
inline constexpr auto value_BPF_H = (BPF_H);
inline constexpr auto value_BPF_IMM = (BPF_IMM);
inline constexpr auto value_BPF_IND = (BPF_IND);
inline constexpr auto value_BPF_JA = (BPF_JA);
inline constexpr auto value_BPF_JCOND = (BPF_JCOND);
inline constexpr auto value_BPF_JEQ = (BPF_JEQ);
inline constexpr auto value_BPF_JGE = (BPF_JGE);
inline constexpr auto value_BPF_JGT = (BPF_JGT);
inline constexpr auto value_BPF_JLE = (BPF_JLE);
inline constexpr auto value_BPF_JLT = (BPF_JLT);
inline constexpr auto value_BPF_JMP = (BPF_JMP);
inline constexpr auto value_BPF_JMP32 = (BPF_JMP32);
inline constexpr auto value_BPF_JNE = (BPF_JNE);
inline constexpr auto value_BPF_JSET = (BPF_JSET);
inline constexpr auto value_BPF_JSGE = (BPF_JSGE);
inline constexpr auto value_BPF_JSGT = (BPF_JSGT);
inline constexpr auto value_BPF_JSLE = (BPF_JSLE);
inline constexpr auto value_BPF_JSLT = (BPF_JSLT);
inline constexpr auto value_BPF_K = (BPF_K);
inline constexpr auto value_BPF_LD = (BPF_LD);
inline constexpr auto value_BPF_LDX = (BPF_LDX);
inline constexpr auto value_BPF_LEN = (BPF_LEN);
inline constexpr auto value_BPF_LOAD_ACQ = (BPF_LOAD_ACQ);
inline constexpr auto value_BPF_LOG_BUF_SIZE = (BPF_LOG_BUF_SIZE);
inline constexpr auto value_BPF_LSH = (BPF_LSH);
inline constexpr auto value_BPF_MAXINSNS = (BPF_MAXINSNS);
inline constexpr auto value_BPF_MEM = (BPF_MEM);
inline constexpr auto value_BPF_MEMSX = (BPF_MEMSX);
inline constexpr auto value_BPF_MISC = (BPF_MISC);
inline constexpr auto value_BPF_MOD = (BPF_MOD);
inline constexpr auto value_BPF_MOV = (BPF_MOV);
inline constexpr auto value_BPF_MSH = (BPF_MSH);
inline constexpr auto value_BPF_MUL = (BPF_MUL);
inline constexpr auto value_BPF_NEG = (BPF_NEG);
inline constexpr auto value_BPF_OBJ_NAME_LEN = (BPF_OBJ_NAME_LEN);
inline constexpr auto value_BPF_OR = (BPF_OR);
inline constexpr auto value_BPF_PSEUDO_BTF_ID = (BPF_PSEUDO_BTF_ID);
inline constexpr auto value_BPF_PSEUDO_CALL = (BPF_PSEUDO_CALL);
inline constexpr auto value_BPF_PSEUDO_FUNC = (BPF_PSEUDO_FUNC);
inline constexpr auto value_BPF_PSEUDO_KFUNC_CALL = (BPF_PSEUDO_KFUNC_CALL);
inline constexpr auto value_BPF_PSEUDO_MAP_FD = (BPF_PSEUDO_MAP_FD);
inline constexpr auto value_BPF_PSEUDO_MAP_IDX = (BPF_PSEUDO_MAP_IDX);
inline constexpr auto value_BPF_PSEUDO_MAP_IDX_VALUE = (BPF_PSEUDO_MAP_IDX_VALUE);
inline constexpr auto value_BPF_PSEUDO_MAP_VALUE = (BPF_PSEUDO_MAP_VALUE);
inline constexpr auto value_BPF_RET = (BPF_RET);
inline constexpr auto value_BPF_RSH = (BPF_RSH);
inline constexpr auto value_BPF_ST = (BPF_ST);
inline constexpr auto value_BPF_STORE_REL = (BPF_STORE_REL);
inline constexpr auto value_BPF_STX = (BPF_STX);
inline constexpr auto value_BPF_SUB = (BPF_SUB);
inline constexpr auto value_BPF_TAG_SIZE = (BPF_TAG_SIZE);
inline constexpr auto value_BPF_TO_BE = (BPF_TO_BE);
inline constexpr auto value_BPF_TO_LE = (BPF_TO_LE);
inline constexpr auto value_BPF_W = (BPF_W);
inline constexpr auto value_BPF_X = (BPF_X);
inline constexpr auto value_BPF_XADD = (BPF_XADD);
inline constexpr auto value_BPF_XCHG = (BPF_XCHG);
inline constexpr auto value_BPF_XOR = (BPF_XOR);
inline constexpr auto value_BTF_BASE_ELF_SEC = (BTF_BASE_ELF_SEC);
inline constexpr auto value_BTF_ELF_SEC = (BTF_ELF_SEC);
inline constexpr auto value_BTF_EXT_ELF_SEC = (BTF_EXT_ELF_SEC);
inline constexpr auto value_BTF_INT_BOOL = (BTF_INT_BOOL);
inline constexpr auto value_BTF_INT_CHAR = (BTF_INT_CHAR);
inline constexpr auto value_BTF_INT_SIGNED = (BTF_INT_SIGNED);
inline constexpr auto value_BTF_MAGIC = (BTF_MAGIC);
inline constexpr auto value_BTF_VERSION = (BTF_VERSION);
inline constexpr auto value_LIBBPF_MAJOR_VERSION = (LIBBPF_MAJOR_VERSION);
inline constexpr auto value_LIBBPF_MINOR_VERSION = (LIBBPF_MINOR_VERSION);
inline constexpr auto value_MAPS_ELF_SEC = (MAPS_ELF_SEC);
inline constexpr auto value_MAPS_RELAX_COMPAT = (MAPS_RELAX_COMPAT);
inline constexpr auto value_MAX_BPF_ATTACH_TYPE = (MAX_BPF_ATTACH_TYPE);
inline constexpr auto value_MAX_BPF_LINK_TYPE = (MAX_BPF_LINK_TYPE);
inline constexpr auto value_MAX_BPF_REG = (MAX_BPF_REG);
inline constexpr auto value_XDP_PACKET_HEADROOM = (XDP_PACKET_HEADROOM);
}  // namespace mwrap_libbpf_capture

#undef BPF_ABS
#undef BPF_ADD
#undef BPF_ALU
#undef BPF_ALU64
#undef BPF_AND
#undef BPF_ARSH
#undef BPF_ATOMIC
#undef BPF_B
#undef BPF_BUILD_ID_SIZE
#undef BPF_CALL
#undef BPF_CMPXCHG
#undef BPF_DIV
#undef BPF_DW
#undef BPF_END
#undef BPF_EXIT
#undef BPF_FETCH
#undef BPF_FROM_BE
#undef BPF_FROM_LE
#undef BPF_F_AFTER
#undef BPF_F_ALLOW_MULTI
#undef BPF_F_ALLOW_OVERRIDE
#undef BPF_F_ANY_ALIGNMENT
#undef BPF_F_BEFORE
#undef BPF_F_ID
#undef BPF_F_NETFILTER_IP_DEFRAG
#undef BPF_F_PREORDER
#undef BPF_F_QUERY_EFFECTIVE
#undef BPF_F_REDIRECT_FLAGS
#undef BPF_F_REPLACE
#undef BPF_F_SLEEPABLE
#undef BPF_F_STRICT_ALIGNMENT
#undef BPF_F_TEST_REG_INVARIANTS
#undef BPF_F_TEST_RND_HI32
#undef BPF_F_TEST_RUN_ON_CPU
#undef BPF_F_TEST_SKB_CHECKSUM_COMPLETE
#undef BPF_F_TEST_STATE_FREQ
#undef BPF_F_TEST_XDP_LIVE_FRAMES
#undef BPF_F_XDP_DEV_BOUND_ONLY
#undef BPF_F_XDP_HAS_FRAGS
#undef BPF_H
#undef BPF_IMM
#undef BPF_IND
#undef BPF_JA
#undef BPF_JCOND
#undef BPF_JEQ
#undef BPF_JGE
#undef BPF_JGT
#undef BPF_JLE
#undef BPF_JLT
#undef BPF_JMP
#undef BPF_JMP32
#undef BPF_JNE
#undef BPF_JSET
#undef BPF_JSGE
#undef BPF_JSGT
#undef BPF_JSLE
#undef BPF_JSLT
#undef BPF_K
#undef BPF_LD
#undef BPF_LDX
#undef BPF_LEN
#undef BPF_LOAD_ACQ
#undef BPF_LOG_BUF_SIZE
#undef BPF_LSH
#undef BPF_MAXINSNS
#undef BPF_MEM
#undef BPF_MEMSX
#undef BPF_MISC
#undef BPF_MOD
#undef BPF_MOV
#undef BPF_MSH
#undef BPF_MUL
#undef BPF_NEG
#undef BPF_OBJ_NAME_LEN
#undef BPF_OR
#undef BPF_PSEUDO_BTF_ID
#undef BPF_PSEUDO_CALL
#undef BPF_PSEUDO_FUNC
#undef BPF_PSEUDO_KFUNC_CALL
#undef BPF_PSEUDO_MAP_FD
#undef BPF_PSEUDO_MAP_IDX
#undef BPF_PSEUDO_MAP_IDX_VALUE
#undef BPF_PSEUDO_MAP_VALUE
#undef BPF_RET
#undef BPF_RSH
#undef BPF_ST
#undef BPF_STORE_REL
#undef BPF_STX
#undef BPF_SUB
#undef BPF_TAG_SIZE
#undef BPF_TO_BE
#undef BPF_TO_LE
#undef BPF_W
#undef BPF_X
#undef BPF_XADD
#undef BPF_XCHG
#undef BPF_XOR
#undef BTF_BASE_ELF_SEC
#undef BTF_ELF_SEC
#undef BTF_EXT_ELF_SEC
#undef BTF_INT_BOOL
#undef BTF_INT_CHAR
#undef BTF_INT_SIGNED
#undef BTF_MAGIC
#undef BTF_VERSION
#undef LIBBPF_MAJOR_VERSION
#undef LIBBPF_MINOR_VERSION
#undef MAPS_ELF_SEC
#undef MAPS_RELAX_COMPAT
#undef MAX_BPF_ATTACH_TYPE
#undef MAX_BPF_LINK_TYPE
#undef MAX_BPF_REG
#undef XDP_PACKET_HEADROOM

#undef BPF_CLASS
#undef BPF_F_ADJ_ROOM_ENCAP_L2
#undef BPF_LINE_INFO_LINE_COL
#undef BPF_LINE_INFO_LINE_NUM
#undef BPF_MODE
#undef BPF_OP
#undef BPF_SIZE
#undef BPF_SRC
#undef BPF_TC_PARENT
#undef BTF_INFO_KFLAG
#undef BTF_INFO_KIND
#undef BTF_INFO_VLEN
#undef BTF_INT_BITS
#undef BTF_INT_ENCODING
#undef BTF_INT_OFFSET
#undef BTF_MEMBER_BITFIELD_SIZE
#undef BTF_MEMBER_BIT_OFFSET

export module mcpplibs.mwrap.libbpf.macros;

export namespace mcpplibs::mwrap::libbpf::macros {
inline constexpr auto BPF_ABS = mwrap_libbpf_capture::value_BPF_ABS;
inline constexpr auto BPF_ADD = mwrap_libbpf_capture::value_BPF_ADD;
inline constexpr auto BPF_ALU = mwrap_libbpf_capture::value_BPF_ALU;
inline constexpr auto BPF_ALU64 = mwrap_libbpf_capture::value_BPF_ALU64;
inline constexpr auto BPF_AND = mwrap_libbpf_capture::value_BPF_AND;
inline constexpr auto BPF_ARSH = mwrap_libbpf_capture::value_BPF_ARSH;
inline constexpr auto BPF_ATOMIC = mwrap_libbpf_capture::value_BPF_ATOMIC;
inline constexpr auto BPF_B = mwrap_libbpf_capture::value_BPF_B;
inline constexpr auto BPF_BUILD_ID_SIZE = mwrap_libbpf_capture::value_BPF_BUILD_ID_SIZE;
inline constexpr auto BPF_CALL = mwrap_libbpf_capture::value_BPF_CALL;
inline constexpr auto BPF_CMPXCHG = mwrap_libbpf_capture::value_BPF_CMPXCHG;
inline constexpr auto BPF_DIV = mwrap_libbpf_capture::value_BPF_DIV;
inline constexpr auto BPF_DW = mwrap_libbpf_capture::value_BPF_DW;
inline constexpr auto BPF_END = mwrap_libbpf_capture::value_BPF_END;
inline constexpr auto BPF_EXIT = mwrap_libbpf_capture::value_BPF_EXIT;
inline constexpr auto BPF_FETCH = mwrap_libbpf_capture::value_BPF_FETCH;
inline constexpr auto BPF_FROM_BE = mwrap_libbpf_capture::value_BPF_FROM_BE;
inline constexpr auto BPF_FROM_LE = mwrap_libbpf_capture::value_BPF_FROM_LE;
inline constexpr auto BPF_F_AFTER = mwrap_libbpf_capture::value_BPF_F_AFTER;
inline constexpr auto BPF_F_ALLOW_MULTI = mwrap_libbpf_capture::value_BPF_F_ALLOW_MULTI;
inline constexpr auto BPF_F_ALLOW_OVERRIDE = mwrap_libbpf_capture::value_BPF_F_ALLOW_OVERRIDE;
inline constexpr auto BPF_F_ANY_ALIGNMENT = mwrap_libbpf_capture::value_BPF_F_ANY_ALIGNMENT;
inline constexpr auto BPF_F_BEFORE = mwrap_libbpf_capture::value_BPF_F_BEFORE;
inline constexpr auto BPF_F_ID = mwrap_libbpf_capture::value_BPF_F_ID;
inline constexpr auto BPF_F_NETFILTER_IP_DEFRAG = mwrap_libbpf_capture::value_BPF_F_NETFILTER_IP_DEFRAG;
inline constexpr auto BPF_F_PREORDER = mwrap_libbpf_capture::value_BPF_F_PREORDER;
inline constexpr auto BPF_F_QUERY_EFFECTIVE = mwrap_libbpf_capture::value_BPF_F_QUERY_EFFECTIVE;
inline constexpr auto BPF_F_REDIRECT_FLAGS = mwrap_libbpf_capture::value_BPF_F_REDIRECT_FLAGS;
inline constexpr auto BPF_F_REPLACE = mwrap_libbpf_capture::value_BPF_F_REPLACE;
inline constexpr auto BPF_F_SLEEPABLE = mwrap_libbpf_capture::value_BPF_F_SLEEPABLE;
inline constexpr auto BPF_F_STRICT_ALIGNMENT = mwrap_libbpf_capture::value_BPF_F_STRICT_ALIGNMENT;
inline constexpr auto BPF_F_TEST_REG_INVARIANTS = mwrap_libbpf_capture::value_BPF_F_TEST_REG_INVARIANTS;
inline constexpr auto BPF_F_TEST_RND_HI32 = mwrap_libbpf_capture::value_BPF_F_TEST_RND_HI32;
inline constexpr auto BPF_F_TEST_RUN_ON_CPU = mwrap_libbpf_capture::value_BPF_F_TEST_RUN_ON_CPU;
inline constexpr auto BPF_F_TEST_SKB_CHECKSUM_COMPLETE = mwrap_libbpf_capture::value_BPF_F_TEST_SKB_CHECKSUM_COMPLETE;
inline constexpr auto BPF_F_TEST_STATE_FREQ = mwrap_libbpf_capture::value_BPF_F_TEST_STATE_FREQ;
inline constexpr auto BPF_F_TEST_XDP_LIVE_FRAMES = mwrap_libbpf_capture::value_BPF_F_TEST_XDP_LIVE_FRAMES;
inline constexpr auto BPF_F_XDP_DEV_BOUND_ONLY = mwrap_libbpf_capture::value_BPF_F_XDP_DEV_BOUND_ONLY;
inline constexpr auto BPF_F_XDP_HAS_FRAGS = mwrap_libbpf_capture::value_BPF_F_XDP_HAS_FRAGS;
inline constexpr auto BPF_H = mwrap_libbpf_capture::value_BPF_H;
inline constexpr auto BPF_IMM = mwrap_libbpf_capture::value_BPF_IMM;
inline constexpr auto BPF_IND = mwrap_libbpf_capture::value_BPF_IND;
inline constexpr auto BPF_JA = mwrap_libbpf_capture::value_BPF_JA;
inline constexpr auto BPF_JCOND = mwrap_libbpf_capture::value_BPF_JCOND;
inline constexpr auto BPF_JEQ = mwrap_libbpf_capture::value_BPF_JEQ;
inline constexpr auto BPF_JGE = mwrap_libbpf_capture::value_BPF_JGE;
inline constexpr auto BPF_JGT = mwrap_libbpf_capture::value_BPF_JGT;
inline constexpr auto BPF_JLE = mwrap_libbpf_capture::value_BPF_JLE;
inline constexpr auto BPF_JLT = mwrap_libbpf_capture::value_BPF_JLT;
inline constexpr auto BPF_JMP = mwrap_libbpf_capture::value_BPF_JMP;
inline constexpr auto BPF_JMP32 = mwrap_libbpf_capture::value_BPF_JMP32;
inline constexpr auto BPF_JNE = mwrap_libbpf_capture::value_BPF_JNE;
inline constexpr auto BPF_JSET = mwrap_libbpf_capture::value_BPF_JSET;
inline constexpr auto BPF_JSGE = mwrap_libbpf_capture::value_BPF_JSGE;
inline constexpr auto BPF_JSGT = mwrap_libbpf_capture::value_BPF_JSGT;
inline constexpr auto BPF_JSLE = mwrap_libbpf_capture::value_BPF_JSLE;
inline constexpr auto BPF_JSLT = mwrap_libbpf_capture::value_BPF_JSLT;
inline constexpr auto BPF_K = mwrap_libbpf_capture::value_BPF_K;
inline constexpr auto BPF_LD = mwrap_libbpf_capture::value_BPF_LD;
inline constexpr auto BPF_LDX = mwrap_libbpf_capture::value_BPF_LDX;
inline constexpr auto BPF_LEN = mwrap_libbpf_capture::value_BPF_LEN;
inline constexpr auto BPF_LOAD_ACQ = mwrap_libbpf_capture::value_BPF_LOAD_ACQ;
inline constexpr auto BPF_LOG_BUF_SIZE = mwrap_libbpf_capture::value_BPF_LOG_BUF_SIZE;
inline constexpr auto BPF_LSH = mwrap_libbpf_capture::value_BPF_LSH;
inline constexpr auto BPF_MAXINSNS = mwrap_libbpf_capture::value_BPF_MAXINSNS;
inline constexpr auto BPF_MEM = mwrap_libbpf_capture::value_BPF_MEM;
inline constexpr auto BPF_MEMSX = mwrap_libbpf_capture::value_BPF_MEMSX;
inline constexpr auto BPF_MISC = mwrap_libbpf_capture::value_BPF_MISC;
inline constexpr auto BPF_MOD = mwrap_libbpf_capture::value_BPF_MOD;
inline constexpr auto BPF_MOV = mwrap_libbpf_capture::value_BPF_MOV;
inline constexpr auto BPF_MSH = mwrap_libbpf_capture::value_BPF_MSH;
inline constexpr auto BPF_MUL = mwrap_libbpf_capture::value_BPF_MUL;
inline constexpr auto BPF_NEG = mwrap_libbpf_capture::value_BPF_NEG;
inline constexpr auto BPF_OBJ_NAME_LEN = mwrap_libbpf_capture::value_BPF_OBJ_NAME_LEN;
inline constexpr auto BPF_OR = mwrap_libbpf_capture::value_BPF_OR;
inline constexpr auto BPF_PSEUDO_BTF_ID = mwrap_libbpf_capture::value_BPF_PSEUDO_BTF_ID;
inline constexpr auto BPF_PSEUDO_CALL = mwrap_libbpf_capture::value_BPF_PSEUDO_CALL;
inline constexpr auto BPF_PSEUDO_FUNC = mwrap_libbpf_capture::value_BPF_PSEUDO_FUNC;
inline constexpr auto BPF_PSEUDO_KFUNC_CALL = mwrap_libbpf_capture::value_BPF_PSEUDO_KFUNC_CALL;
inline constexpr auto BPF_PSEUDO_MAP_FD = mwrap_libbpf_capture::value_BPF_PSEUDO_MAP_FD;
inline constexpr auto BPF_PSEUDO_MAP_IDX = mwrap_libbpf_capture::value_BPF_PSEUDO_MAP_IDX;
inline constexpr auto BPF_PSEUDO_MAP_IDX_VALUE = mwrap_libbpf_capture::value_BPF_PSEUDO_MAP_IDX_VALUE;
inline constexpr auto BPF_PSEUDO_MAP_VALUE = mwrap_libbpf_capture::value_BPF_PSEUDO_MAP_VALUE;
inline constexpr auto BPF_RET = mwrap_libbpf_capture::value_BPF_RET;
inline constexpr auto BPF_RSH = mwrap_libbpf_capture::value_BPF_RSH;
inline constexpr auto BPF_ST = mwrap_libbpf_capture::value_BPF_ST;
inline constexpr auto BPF_STORE_REL = mwrap_libbpf_capture::value_BPF_STORE_REL;
inline constexpr auto BPF_STX = mwrap_libbpf_capture::value_BPF_STX;
inline constexpr auto BPF_SUB = mwrap_libbpf_capture::value_BPF_SUB;
inline constexpr auto BPF_TAG_SIZE = mwrap_libbpf_capture::value_BPF_TAG_SIZE;
inline constexpr auto BPF_TO_BE = mwrap_libbpf_capture::value_BPF_TO_BE;
inline constexpr auto BPF_TO_LE = mwrap_libbpf_capture::value_BPF_TO_LE;
inline constexpr auto BPF_W = mwrap_libbpf_capture::value_BPF_W;
inline constexpr auto BPF_X = mwrap_libbpf_capture::value_BPF_X;
inline constexpr auto BPF_XADD = mwrap_libbpf_capture::value_BPF_XADD;
inline constexpr auto BPF_XCHG = mwrap_libbpf_capture::value_BPF_XCHG;
inline constexpr auto BPF_XOR = mwrap_libbpf_capture::value_BPF_XOR;
inline constexpr auto BTF_BASE_ELF_SEC = mwrap_libbpf_capture::value_BTF_BASE_ELF_SEC;
inline constexpr auto BTF_ELF_SEC = mwrap_libbpf_capture::value_BTF_ELF_SEC;
inline constexpr auto BTF_EXT_ELF_SEC = mwrap_libbpf_capture::value_BTF_EXT_ELF_SEC;
inline constexpr auto BTF_INT_BOOL = mwrap_libbpf_capture::value_BTF_INT_BOOL;
inline constexpr auto BTF_INT_CHAR = mwrap_libbpf_capture::value_BTF_INT_CHAR;
inline constexpr auto BTF_INT_SIGNED = mwrap_libbpf_capture::value_BTF_INT_SIGNED;
inline constexpr auto BTF_MAGIC = mwrap_libbpf_capture::value_BTF_MAGIC;
inline constexpr auto BTF_VERSION = mwrap_libbpf_capture::value_BTF_VERSION;
inline constexpr auto LIBBPF_MAJOR_VERSION = mwrap_libbpf_capture::value_LIBBPF_MAJOR_VERSION;
inline constexpr auto LIBBPF_MINOR_VERSION = mwrap_libbpf_capture::value_LIBBPF_MINOR_VERSION;
inline constexpr auto MAPS_ELF_SEC = mwrap_libbpf_capture::value_MAPS_ELF_SEC;
inline constexpr auto MAPS_RELAX_COMPAT = mwrap_libbpf_capture::value_MAPS_RELAX_COMPAT;
inline constexpr auto MAX_BPF_ATTACH_TYPE = mwrap_libbpf_capture::value_MAX_BPF_ATTACH_TYPE;
inline constexpr auto MAX_BPF_LINK_TYPE = mwrap_libbpf_capture::value_MAX_BPF_LINK_TYPE;
inline constexpr auto MAX_BPF_REG = mwrap_libbpf_capture::value_MAX_BPF_REG;
inline constexpr auto XDP_PACKET_HEADROOM = mwrap_libbpf_capture::value_XDP_PACKET_HEADROOM;

constexpr auto BPF_CLASS(auto code) { return code & 0x07; }
constexpr auto BPF_SIZE(auto code) { return code & 0x18; }
constexpr auto BPF_MODE(auto code) { return code & 0xe0; }
constexpr auto BPF_OP(auto code) { return code & 0xf0; }
constexpr auto BPF_SRC(auto code) { return code & 0x08; }
constexpr __u64 BPF_F_ADJ_ROOM_ENCAP_L2(auto len) {
    return (static_cast<__u64>(len) & ::BPF_ADJ_ROOM_ENCAP_L2_MASK) << ::BPF_ADJ_ROOM_ENCAP_L2_SHIFT;
}
constexpr auto BPF_LINE_INFO_LINE_NUM(auto line_col) { return line_col >> 10; }
constexpr auto BPF_LINE_INFO_LINE_COL(auto line_col) { return line_col & 0x3ff; }
constexpr __u32 BPF_TC_PARENT(__u32 a, __u32 b) { return ((a << 16) & 0xFFFF0000U) | (b & 0x0000FFFFU); }
constexpr auto BTF_INFO_KIND(auto info) { return (info >> 24) & 0x7f; }
constexpr auto BTF_INFO_VLEN(auto info) { return info & 0xffffff; }
constexpr auto BTF_INFO_KFLAG(auto info) { return info >> 31; }
constexpr auto BTF_INT_ENCODING(auto value) { return (value & 0x0f000000) >> 24; }
constexpr auto BTF_INT_OFFSET(auto value) { return (value & 0x00ff0000) >> 16; }
constexpr auto BTF_INT_BITS(auto value) { return value & 0x000000ff; }
constexpr auto BTF_MEMBER_BITFIELD_SIZE(auto value) { return value >> 24; }
constexpr auto BTF_MEMBER_BIT_OFFSET(auto value) { return value & 0xffffff; }
}  // namespace mcpplibs::mwrap::libbpf::macros
