#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: func_00267CD8
// Address: 0x267cd8 - 0x2682a8
void func_00267CD8_0x267cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00267CD8_0x267cd8");
#endif

    switch (ctx->pc) {
        case 0x267d68u: goto label_267d68;
        case 0x267da0u: goto label_267da0;
        case 0x267ee0u: goto label_267ee0;
        case 0x267f2cu: goto label_267f2c;
        case 0x267f88u: goto label_267f88;
        case 0x268070u: goto label_268070;
        case 0x2680e8u: goto label_2680e8;
        case 0x268140u: goto label_268140;
        case 0x268228u: goto label_268228;
        default: break;
    }

    ctx->pc = 0x267cd8u;

    // 0x267cd8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x267cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x267cdc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x267cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x267ce0: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x267ce0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x267ce4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x267ce4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ce8: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x267ce8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x267cec: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x267cecu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x267cf0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x267cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x267cf4: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x267cf4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x267cf8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x267cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x267cfc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x267cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x267d00: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x267d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x267d04: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x267d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x267d08: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x267d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x267d0c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x267d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x267d10: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x267d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x267d14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x267d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x267d18: 0xe7b900e8  swc1        $f25, 0xE8($sp)
    ctx->pc = 0x267d18u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x267d1c: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x267d1cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x267d20: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x267d20u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x267d24: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x267d24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x267d28: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x267d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x267d2c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x267d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x267d30: 0x8fc30064  lw          $v1, 0x64($fp)
    ctx->pc = 0x267d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x267d34: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x267d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x267d38: 0x8fc4006c  lw          $a0, 0x6C($fp)
    ctx->pc = 0x267d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x267d3c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x267d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x267d40: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x267d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x267d44: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x267d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x267d48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x267d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267d4c: 0x8fc30068  lw          $v1, 0x68($fp)
    ctx->pc = 0x267d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x267d50: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x267d50u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d54: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x267d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x267d58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x267d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x267d5c: 0x10600140  beqz        $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x267D5Cu;
    {
        const bool branch_taken_0x267d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x267D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267D5Cu;
        // 0x267d60: 0xc4540070  lwc1        $f20, 0x70($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x267d5c) {
            ctx->pc = 0x268260u;
            goto label_268260;
        }
    }
    ctx->pc = 0x267D64u;
    // 0x267d64: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x267d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_267d68:
    // 0x267d68: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x267d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x267d6c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x267d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x267d70: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x267d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x267d74: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x267d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267d78: 0x8fb60008  lw          $s6, 0x8($sp)
    ctx->pc = 0x267d78u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x267d7c: 0x600013  mtlo        $v1
    ctx->pc = 0x267d7cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x267d80: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x267d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267d84: 0x70621000  madd        $v0, $v1, $v0
    ctx->pc = 0x267d84u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x267d88: 0x94420066  lhu         $v0, 0x66($v0)
    ctx->pc = 0x267d88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x267d8c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x267d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x267d90: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x267d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x267d94: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x267D94u;
    {
        const bool branch_taken_0x267d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267D94u;
        // 0x267d98: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267d94) {
            ctx->pc = 0x268250u;
            goto label_268250;
        }
    }
    ctx->pc = 0x267D9Cu;
    // 0x267d9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x267d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_267da0:
    // 0x267da0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x267da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x267da4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x267da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x267da8: 0x4617c034  c.lt.s      $f24, $f23
    ctx->pc = 0x267da8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267dac: 0x800013  mtlo        $a0
    ctx->pc = 0x267dacu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x267db0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x267db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267db4: 0x70821000  madd        $v0, $a0, $v0
    ctx->pc = 0x267db4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x267db8: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x267db8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x267dbc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x267dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267dc0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x267dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x267dc4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267dc8: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x267dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267dcc: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x267DCCu;
    {
        const bool branch_taken_0x267dcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267DCCu;
        // 0x267dd0: 0x26230004  addiu       $v1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267dcc) {
            ctx->pc = 0x267E30u;
            goto label_267e30;
        }
    }
    ctx->pc = 0x267DD4u;
    // 0x267dd4: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x267dd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x267dd8: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x267dd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x267ddc: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x267ddcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x267de0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267de4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267de8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x267dec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267df0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267df4: 0x4602c040  add.s       $f1, $f24, $f2
    ctx->pc = 0x267df4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[24], ctx->f[2]);
    // 0x267df8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267df8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267dfc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267dfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267e00: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267e00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267e04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x267e04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267e08: 0x0  nop
    ctx->pc = 0x267e08u;
    // NOP
    // 0x267e0c: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x267E0Cu;
    {
        const bool branch_taken_0x267e0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E0Cu;
        // 0x267e10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267e0c) {
            ctx->pc = 0x267E90u;
            goto label_267e90;
        }
    }
    ctx->pc = 0x267E14u;
    // 0x267e14: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x267e14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267e18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267e18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267e1c: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x267e1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x267e20: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267e20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267e24: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x267e24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267e28: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x267E28u;
    {
        const bool branch_taken_0x267e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267e28) {
            ctx->pc = 0x267E88u;
            goto label_267e88;
        }
    }
    ctx->pc = 0x267E30u;
label_267e30:
    // 0x267e30: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x267e30u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x267e34: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267e38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x267e3c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x267e3cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267e40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267e40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267e44: 0x4602c041  sub.s       $f1, $f24, $f2
    ctx->pc = 0x267e44u;
    ctx->f[1] = FPU_SUB_S(ctx->f[24], ctx->f[2]);
    // 0x267e48: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267e48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267e4c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x267e4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267e50: 0x0  nop
    ctx->pc = 0x267e50u;
    // NOP
    // 0x267e54: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x267E54u;
    {
        const bool branch_taken_0x267e54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E54u;
        // 0x267e58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267e54) {
            ctx->pc = 0x267E90u;
            goto label_267e90;
        }
    }
    ctx->pc = 0x267E5Cu;
    // 0x267e5c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x267e5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x267e60: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x267e60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x267e64: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x267e64u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x267e68: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267e6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267e70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267e74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267e78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267e78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267e7c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267e7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267e80: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x267e80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267e84: 0x0  nop
    ctx->pc = 0x267e84u;
    // NOP
label_267e88:
    // 0x267e88: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x267E88u;
    {
        const bool branch_taken_0x267e88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267e88) {
            ctx->pc = 0x267E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267E88u;
            // 0x267e8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267E90u;
            goto label_267e90;
        }
    }
    ctx->pc = 0x267E90u;
label_267e90:
    // 0x267e90: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x267e90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267e94: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x267E94u;
    {
        const bool branch_taken_0x267e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267E94u;
        // 0x267e98: 0x171880  sll         $v1, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267e94) {
            ctx->pc = 0x268238u;
            goto label_268238;
        }
    }
    ctx->pc = 0x267E9Cu;
    // 0x267e9c: 0x4600c586  mov.s       $f22, $f24
    ctx->pc = 0x267e9cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[24]);
    // 0x267ea0: 0x8fc2005c  lw          $v0, 0x5C($fp)
    ctx->pc = 0x267ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x267ea4: 0x4616b801  sub.s       $f0, $f23, $f22
    ctx->pc = 0x267ea4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x267ea8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x267ea8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x267eac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x267eb0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x267eb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267eb4: 0x0  nop
    ctx->pc = 0x267eb4u;
    // NOP
    // 0x267eb8: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x267EB8u;
    {
        const bool branch_taken_0x267eb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EB8u;
        // 0x267ebc: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267eb8) {
            ctx->pc = 0x26809Cu;
            goto label_26809c;
        }
    }
    ctx->pc = 0x267EC0u;
    // 0x267ec0: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x267ec0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267ec4: 0x0  nop
    ctx->pc = 0x267ec4u;
    // NOP
    // 0x267ec8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x267EC8u;
    {
        const bool branch_taken_0x267ec8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x267ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EC8u;
        // 0x267ecc: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ec8) {
            ctx->pc = 0x267ED4u;
            goto label_267ed4;
        }
    }
    ctx->pc = 0x267ED0u;
    // 0x267ed0: 0x4600a647  neg.s       $f25, $f20
    ctx->pc = 0x267ed0u;
    ctx->f[25] = FPU_NEG_S(ctx->f[20]);
label_267ed4:
    // 0x267ed4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x267ED4u;
    {
        const bool branch_taken_0x267ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267ED4u;
        // 0x267ed8: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ed4) {
            ctx->pc = 0x268084u;
            goto label_268084;
        }
    }
    ctx->pc = 0x267EDCu;
    // 0x267edc: 0x0  nop
    ctx->pc = 0x267edcu;
    // NOP
label_267ee0:
    // 0x267ee0: 0x4619ad40  add.s       $f21, $f21, $f25
    ctx->pc = 0x267ee0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x267ee4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x267EE4u;
    {
        const bool branch_taken_0x267ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EE4u;
        // 0x267ee8: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ee4) {
            ctx->pc = 0x267F34u;
            goto label_267f34;
        }
    }
    ctx->pc = 0x267EECu;
    // 0x267eec: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x267eecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x267ef0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x267ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x267ef4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267EF4u;
    {
        const bool branch_taken_0x267ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EF4u;
        // 0x267ef8: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ef4) {
            ctx->pc = 0x267F14u;
            goto label_267f14;
        }
    }
    ctx->pc = 0x267EFCu;
    // 0x267efc: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x267efcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x267f00: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x267f00u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x267f04: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x267f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x267f08: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x267f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x267f0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x267F0Cu;
    {
        const bool branch_taken_0x267f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F0Cu;
        // 0x267f10: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f0c) {
            ctx->pc = 0x267F18u;
            goto label_267f18;
        }
    }
    ctx->pc = 0x267F14u;
label_267f14:
    // 0x267f14: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x267f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_267f18:
    // 0x267f18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x267f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f1c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x267f1cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x267f20: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x267f20u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x267f24: 0xc0988f6  jal         func_2623D8
    ctx->pc = 0x267F24u;
    SET_GPR_U32(ctx, 31, 0x267F2Cu);
    ctx->pc = 0x267F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267F24u;
    // 0x267f28: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2623D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2623D8u, 0x267F24u, 0x267F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F2Cu;
label_267f2c:
    // 0x267f2c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x267F2Cu;
    {
        const bool branch_taken_0x267f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F2Cu;
        // 0x267f30: 0x4600ad86  mov.s       $f22, $f21 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f2c) {
            ctx->pc = 0x268084u;
            goto label_268084;
        }
    }
    ctx->pc = 0x267F34u;
label_267f34:
    // 0x267f34: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x267f34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x267f38: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x267f38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x267f3c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x267f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x267f40: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x267f40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x267f44: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x267f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x267f48: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x267f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x267f4c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x267F4Cu;
    {
        const bool branch_taken_0x267f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x267F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F4Cu;
        // 0x267f50: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f4c) {
            ctx->pc = 0x267F68u;
            goto label_267f68;
        }
    }
    ctx->pc = 0x267F54u;
    // 0x267f54: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x267f54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x267f58: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x267f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x267f5c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x267f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x267f60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x267F60u;
    {
        const bool branch_taken_0x267f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F60u;
        // 0x267f64: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f60) {
            ctx->pc = 0x267F70u;
            goto label_267f70;
        }
    }
    ctx->pc = 0x267F68u;
label_267f68:
    // 0x267f68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x267f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x267f6c: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x267f6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_267f70:
    // 0x267f70: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x267f70u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x267f74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x267f74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f78: 0x12600041  beqz        $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x267F78u;
    {
        const bool branch_taken_0x267f78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x267F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F78u;
        // 0x267f7c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f78) {
            ctx->pc = 0x268080u;
            goto label_268080;
        }
    }
    ctx->pc = 0x267F80u;
    // 0x267f80: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x267f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f84: 0x0  nop
    ctx->pc = 0x267f84u;
    // NOP
label_267f88:
    // 0x267f88: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x267f88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267f8c: 0x0  nop
    ctx->pc = 0x267f8cu;
    // NOP
    // 0x267f90: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x267F90u;
    {
        const bool branch_taken_0x267f90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F90u;
        // 0x267f94: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f90) {
            ctx->pc = 0x267FF0u;
            goto label_267ff0;
        }
    }
    ctx->pc = 0x267F98u;
    // 0x267f98: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x267f98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x267f9c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x267f9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x267fa0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267fa4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267fa8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x267fac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267fb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267fb4: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x267fb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x267fb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267fbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267fbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267fc0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267fc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267fc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x267fc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267fc8: 0x0  nop
    ctx->pc = 0x267fc8u;
    // NOP
    // 0x267fcc: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x267FCCu;
    {
        const bool branch_taken_0x267fcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267FCCu;
        // 0x267fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267fcc) {
            ctx->pc = 0x26804Cu;
            goto label_26804c;
        }
    }
    ctx->pc = 0x267FD4u;
    // 0x267fd4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x267fd4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267fd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267fd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267fdc: 0x4602a840  add.s       $f1, $f21, $f2
    ctx->pc = 0x267fdcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x267fe0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267fe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267fe4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x267fe4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267fe8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x267FE8u;
    {
        const bool branch_taken_0x267fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267fe8) {
            ctx->pc = 0x268044u;
            goto label_268044;
        }
    }
    ctx->pc = 0x267FF0u;
label_267ff0:
    // 0x267ff0: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267ff4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267ff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x267ff8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x267ff8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267ffc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267ffcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268000: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x268000u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x268004: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268004u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268008: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x268008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26800c: 0x0  nop
    ctx->pc = 0x26800cu;
    // NOP
    // 0x268010: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x268010u;
    {
        const bool branch_taken_0x268010 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268010u;
        // 0x268014: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268010) {
            ctx->pc = 0x26804Cu;
            goto label_26804c;
        }
    }
    ctx->pc = 0x268018u;
    // 0x268018: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x268018u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26801c: 0x4602a841  sub.s       $f1, $f21, $f2
    ctx->pc = 0x26801cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x268020: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x268020u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x268024: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268028: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26802c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x26802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268030: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268034: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268034u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268038: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268038u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26803c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x26803cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268040: 0x0  nop
    ctx->pc = 0x268040u;
    // NOP
label_268044:
    // 0x268044: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x268044u;
    {
        const bool branch_taken_0x268044 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268044) {
            ctx->pc = 0x268048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268044u;
            // 0x268048: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26804Cu;
            goto label_26804c;
        }
    }
    ctx->pc = 0x26804Cu;
label_26804c:
    // 0x26804c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x26804cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268050: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268050u;
    {
        const bool branch_taken_0x268050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268050u;
        // 0x268054: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268050) {
            ctx->pc = 0x268070u;
            goto label_268070;
        }
    }
    ctx->pc = 0x268058u;
    // 0x268058: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x268058u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26805c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x26805cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x268060: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x268060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268064: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x268064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268068: 0xc0988f6  jal         func_2623D8
    ctx->pc = 0x268068u;
    SET_GPR_U32(ctx, 31, 0x268070u);
    ctx->pc = 0x26806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268068u;
    // 0x26806c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2623D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2623D8u, 0x268068u, 0x268070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268070u;
label_268070:
    // 0x268070: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x268070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x268074: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x268074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x268078: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x268078u;
    {
        const bool branch_taken_0x268078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268078u;
        // 0x26807c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268078) {
            ctx->pc = 0x267F88u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267f88;
        }
    }
    ctx->pc = 0x268080u;
label_268080:
    // 0x268080: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x268080u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_268084:
    // 0x268084: 0x4615b801  sub.s       $f0, $f23, $f21
    ctx->pc = 0x268084u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    // 0x268088: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x268088u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x26808c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x26808cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268090: 0x0  nop
    ctx->pc = 0x268090u;
    // NOP
    // 0x268094: 0x4503ff92  bc1tl       . + 4 + (-0x6E << 2)
    ctx->pc = 0x268094u;
    {
        const bool branch_taken_0x268094 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268094) {
            ctx->pc = 0x268098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268094u;
            // 0x268098: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267EE0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267ee0;
        }
    }
    ctx->pc = 0x26809Cu;
label_26809c:
    // 0x26809c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x26809cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2680a0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2680A0u;
    {
        const bool branch_taken_0x2680a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680A0u;
        // 0x2680a4: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680a0) {
            ctx->pc = 0x2680F0u;
            goto label_2680f0;
        }
    }
    ctx->pc = 0x2680A8u;
    // 0x2680a8: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x2680a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2680ac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2680acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2680b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2680B0u;
    {
        const bool branch_taken_0x2680b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680B0u;
        // 0x2680b4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680b0) {
            ctx->pc = 0x2680D0u;
            goto label_2680d0;
        }
    }
    ctx->pc = 0x2680B8u;
    // 0x2680b8: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2680b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2680bc: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x2680bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2680c0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2680c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2680c4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2680c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2680c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2680C8u;
    {
        const bool branch_taken_0x2680c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680C8u;
        // 0x2680cc: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680c8) {
            ctx->pc = 0x2680D4u;
            goto label_2680d4;
        }
    }
    ctx->pc = 0x2680D0u;
label_2680d0:
    // 0x2680d0: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x2680d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_2680d4:
    // 0x2680d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2680d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2680d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2680d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2680dc: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2680dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2680e0: 0xc0988f6  jal         func_2623D8
    ctx->pc = 0x2680E0u;
    SET_GPR_U32(ctx, 31, 0x2680E8u);
    ctx->pc = 0x2680E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2680E0u;
    // 0x2680e4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2623D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2623D8u, 0x2680E0u, 0x2680E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2680E8u;
label_2680e8:
    // 0x2680e8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2680E8u;
    {
        const bool branch_taken_0x2680e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2680ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2680E8u;
        // 0x2680ec: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2680e8) {
            ctx->pc = 0x26823Cu;
            goto label_26823c;
        }
    }
    ctx->pc = 0x2680F0u;
label_2680f0:
    // 0x2680f0: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2680f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2680f4: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x2680f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2680f8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2680f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2680fc: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x2680fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x268100: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x268100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x268104: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x268104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x268108: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x268108u;
    {
        const bool branch_taken_0x268108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268108u;
        // 0x26810c: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268108) {
            ctx->pc = 0x268124u;
            goto label_268124;
        }
    }
    ctx->pc = 0x268110u;
    // 0x268110: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x268110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268114: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x268114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x268118: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x268118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x26811c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26811Cu;
    {
        const bool branch_taken_0x26811c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26811Cu;
        // 0x268120: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26811c) {
            ctx->pc = 0x26812Cu;
            goto label_26812c;
        }
    }
    ctx->pc = 0x268124u;
label_268124:
    // 0x268124: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x268124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x268128: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x268128u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_26812c:
    // 0x26812c: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x26812cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268130: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x268130u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268134: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x268134u;
    {
        const bool branch_taken_0x268134 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x268138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268134u;
        // 0x268138: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268134) {
            ctx->pc = 0x268238u;
            goto label_268238;
        }
    }
    ctx->pc = 0x26813Cu;
    // 0x26813c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26813cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_268140:
    // 0x268140: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x268140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268144: 0x0  nop
    ctx->pc = 0x268144u;
    // NOP
    // 0x268148: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x268148u;
    {
        const bool branch_taken_0x268148 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268148u;
        // 0x26814c: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268148) {
            ctx->pc = 0x2681A8u;
            goto label_2681a8;
        }
    }
    ctx->pc = 0x268150u;
    // 0x268150: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x268150u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268154: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x268154u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x268158: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26815c: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x26815cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268160: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x268164: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268168: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x26816c: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x26816cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x268170: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268174: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268178: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268178u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26817c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26817cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268180: 0x0  nop
    ctx->pc = 0x268180u;
    // NOP
    // 0x268184: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x268184u;
    {
        const bool branch_taken_0x268184 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268184u;
        // 0x268188: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268184) {
            ctx->pc = 0x268204u;
            goto label_268204;
        }
    }
    ctx->pc = 0x26818Cu;
    // 0x26818c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26818cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268190: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268190u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268194: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x268194u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x268198: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268198u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26819c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26819cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2681a0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2681A0u;
    {
        const bool branch_taken_0x2681a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2681a0) {
            ctx->pc = 0x2681FCu;
            goto label_2681fc;
        }
    }
    ctx->pc = 0x2681A8u;
label_2681a8:
    // 0x2681a8: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x2681a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x2681ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2681acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2681b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2681b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2681b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2681b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2681b8: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x2681b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x2681bc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2681bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2681c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2681c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2681c4: 0x0  nop
    ctx->pc = 0x2681c4u;
    // NOP
    // 0x2681c8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2681C8u;
    {
        const bool branch_taken_0x2681c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2681CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2681C8u;
        // 0x2681cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2681c8) {
            ctx->pc = 0x268204u;
            goto label_268204;
        }
    }
    ctx->pc = 0x2681D0u;
    // 0x2681d0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2681d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2681d4: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x2681d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x2681d8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x2681d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2681dc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2681dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2681e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2681e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2681e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2681e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2681e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2681e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2681ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2681ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2681f0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2681f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2681f4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2681f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2681f8: 0x0  nop
    ctx->pc = 0x2681f8u;
    // NOP
label_2681fc:
    // 0x2681fc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2681FCu;
    {
        const bool branch_taken_0x2681fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2681fc) {
            ctx->pc = 0x268200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2681FCu;
            // 0x268200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268204u;
            goto label_268204;
        }
    }
    ctx->pc = 0x268204u;
label_268204:
    // 0x268204: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x268204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268208: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268208u;
    {
        const bool branch_taken_0x268208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268208u;
        // 0x26820c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268208) {
            ctx->pc = 0x268228u;
            goto label_268228;
        }
    }
    ctx->pc = 0x268210u;
    // 0x268210: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x268210u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x268214: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x268214u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x268218: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x268218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26821c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26821cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268220: 0xc0988f6  jal         func_2623D8
    ctx->pc = 0x268220u;
    SET_GPR_U32(ctx, 31, 0x268228u);
    ctx->pc = 0x268224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268220u;
    // 0x268224: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2623D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2623D8u, 0x268220u, 0x268228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268228u;
label_268228:
    // 0x268228: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x268228u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x26822c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x26822cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x268230: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x268230u;
    {
        const bool branch_taken_0x268230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x268234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268230u;
        // 0x268234: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268230) {
            ctx->pc = 0x268140u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268140;
        }
    }
    ctx->pc = 0x268238u;
label_268238:
    // 0x268238: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x268238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_26823c:
    // 0x26823c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x26823cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x268240: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x268240u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x268244: 0x1440fed6  bnez        $v0, . + 4 + (-0x12A << 2)
    ctx->pc = 0x268244u;
    {
        const bool branch_taken_0x268244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x268248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268244u;
        // 0x268248: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268244) {
            ctx->pc = 0x267DA0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267da0;
        }
    }
    ctx->pc = 0x26824Cu;
    // 0x26824c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x26824cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_268250:
    // 0x268250: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x268250u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x268254: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x268254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x268258: 0x1440fec3  bnez        $v0, . + 4 + (-0x13D << 2)
    ctx->pc = 0x268258u;
    {
        const bool branch_taken_0x268258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268258u;
        // 0x26825c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268258) {
            ctx->pc = 0x267D68u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267d68;
        }
    }
    ctx->pc = 0x268260u;
label_268260:
    // 0x268260: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x268260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x268264: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x268264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x268268: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x268268u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26826c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x26826cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x268270: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x268270u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x268274: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x268274u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x268278: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x268278u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26827c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x26827cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x268280: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x268280u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x268284: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x268284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268288: 0xc7b900e8  lwc1        $f25, 0xE8($sp)
    ctx->pc = 0x268288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x26828c: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x26828cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x268290: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x268290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x268294: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x268294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x268298: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x268298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26829c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x26829cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2682a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2682A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2682A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2682A0u;
        // 0x2682a4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2682A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2682A8u;
}
