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

// Function: func_00269988
// Address: 0x269988 - 0x269f58
void func_00269988_0x269988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00269988_0x269988");
#endif

    switch (ctx->pc) {
        case 0x269a18u: goto label_269a18;
        case 0x269a50u: goto label_269a50;
        case 0x269b90u: goto label_269b90;
        case 0x269bdcu: goto label_269bdc;
        case 0x269c38u: goto label_269c38;
        case 0x269d20u: goto label_269d20;
        case 0x269d98u: goto label_269d98;
        case 0x269df0u: goto label_269df0;
        case 0x269ed8u: goto label_269ed8;
        default: break;
    }

    ctx->pc = 0x269988u;

    // 0x269988: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x269988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x26998c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x26998cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x269990: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x269990u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x269994: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x269994u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269998: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x269998u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x26999c: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x26999cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x2699a0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2699a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2699a4: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x2699a4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x2699a8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2699a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2699ac: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2699acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2699b0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2699b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2699b4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2699b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2699b8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2699b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2699bc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2699bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2699c0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2699c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2699c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2699c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2699c8: 0xe7b900e8  swc1        $f25, 0xE8($sp)
    ctx->pc = 0x2699c8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x2699cc: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x2699ccu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2699d0: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x2699d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x2699d4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x2699d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x2699d8: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x2699d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x2699dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2699dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2699e0: 0x8fc30064  lw          $v1, 0x64($fp)
    ctx->pc = 0x2699e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x2699e4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2699e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x2699e8: 0x8fc4006c  lw          $a0, 0x6C($fp)
    ctx->pc = 0x2699e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x2699ec: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2699ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2699f0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2699f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2699f4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2699f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2699f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2699f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2699fc: 0x8fc30068  lw          $v1, 0x68($fp)
    ctx->pc = 0x2699fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x269a00: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x269a00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a04: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x269a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x269a08: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x269a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x269a0c: 0x10600140  beqz        $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x269A0Cu;
    {
        const bool branch_taken_0x269a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A0Cu;
        // 0x269a10: 0xc4540070  lwc1        $f20, 0x70($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a0c) {
            ctx->pc = 0x269F10u;
            goto label_269f10;
        }
    }
    ctx->pc = 0x269A14u;
    // 0x269a14: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x269a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_269a18:
    // 0x269a18: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x269a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x269a1c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x269a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x269a20: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x269a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x269a24: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x269a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269a28: 0x8fb60008  lw          $s6, 0x8($sp)
    ctx->pc = 0x269a28u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269a2c: 0x600013  mtlo        $v1
    ctx->pc = 0x269a2cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x269a30: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x269a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269a34: 0x70621000  madd        $v0, $v1, $v0
    ctx->pc = 0x269a34u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x269a38: 0x94420066  lhu         $v0, 0x66($v0)
    ctx->pc = 0x269a38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x269a3c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x269a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x269a40: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x269a40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x269a44: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x269A44u;
    {
        const bool branch_taken_0x269a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A44u;
        // 0x269a48: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a44) {
            ctx->pc = 0x269F00u;
            goto label_269f00;
        }
    }
    ctx->pc = 0x269A4Cu;
    // 0x269a4c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x269a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_269a50:
    // 0x269a50: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x269a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x269a54: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x269a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x269a58: 0x4617c034  c.lt.s      $f24, $f23
    ctx->pc = 0x269a58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269a5c: 0x800013  mtlo        $a0
    ctx->pc = 0x269a5cu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x269a60: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x269a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269a64: 0x70821000  madd        $v0, $a0, $v0
    ctx->pc = 0x269a64u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x269a68: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x269a68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x269a6c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x269a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269a70: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x269a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x269a74: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269a78: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x269a78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269a7c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x269A7Cu;
    {
        const bool branch_taken_0x269a7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A7Cu;
        // 0x269a80: 0x26230004  addiu       $v1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a7c) {
            ctx->pc = 0x269AE0u;
            goto label_269ae0;
        }
    }
    ctx->pc = 0x269A84u;
    // 0x269a84: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x269a84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x269a88: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x269a88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x269a8c: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x269a8cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x269a90: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269a94: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269a98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269a98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269aa0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269aa4: 0x4602c040  add.s       $f1, $f24, $f2
    ctx->pc = 0x269aa4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[24], ctx->f[2]);
    // 0x269aa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269aac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269aacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269ab0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269ab0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269ab4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x269ab4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269ab8: 0x0  nop
    ctx->pc = 0x269ab8u;
    // NOP
    // 0x269abc: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x269ABCu;
    {
        const bool branch_taken_0x269abc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269ABCu;
        // 0x269ac0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269abc) {
            ctx->pc = 0x269B40u;
            goto label_269b40;
        }
    }
    ctx->pc = 0x269AC4u;
    // 0x269ac4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269ac4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269ac8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269ac8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269acc: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x269accu;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x269ad0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269ad0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269ad4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x269ad4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269ad8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x269AD8u;
    {
        const bool branch_taken_0x269ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269ad8) {
            ctx->pc = 0x269B38u;
            goto label_269b38;
        }
    }
    ctx->pc = 0x269AE0u;
label_269ae0:
    // 0x269ae0: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x269ae0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x269ae4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269ae8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269aec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269aecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269af0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269af0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269af4: 0x4602c041  sub.s       $f1, $f24, $f2
    ctx->pc = 0x269af4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[24], ctx->f[2]);
    // 0x269af8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269af8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269afc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x269afcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269b00: 0x0  nop
    ctx->pc = 0x269b00u;
    // NOP
    // 0x269b04: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x269B04u;
    {
        const bool branch_taken_0x269b04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B04u;
        // 0x269b08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b04) {
            ctx->pc = 0x269B40u;
            goto label_269b40;
        }
    }
    ctx->pc = 0x269B0Cu;
    // 0x269b0c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x269b0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x269b10: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x269b10u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x269b14: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x269b14u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x269b18: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269b1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269b20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269b24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269b28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269b28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269b2c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269b2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269b30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x269b30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269b34: 0x0  nop
    ctx->pc = 0x269b34u;
    // NOP
label_269b38:
    // 0x269b38: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x269B38u;
    {
        const bool branch_taken_0x269b38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x269b38) {
            ctx->pc = 0x269B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269B38u;
            // 0x269b3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269B40u;
            goto label_269b40;
        }
    }
    ctx->pc = 0x269B40u;
label_269b40:
    // 0x269b40: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x269b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269b44: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x269B44u;
    {
        const bool branch_taken_0x269b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B44u;
        // 0x269b48: 0x171880  sll         $v1, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b44) {
            ctx->pc = 0x269EE8u;
            goto label_269ee8;
        }
    }
    ctx->pc = 0x269B4Cu;
    // 0x269b4c: 0x4600c586  mov.s       $f22, $f24
    ctx->pc = 0x269b4cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[24]);
    // 0x269b50: 0x8fc2005c  lw          $v0, 0x5C($fp)
    ctx->pc = 0x269b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x269b54: 0x4616b801  sub.s       $f0, $f23, $f22
    ctx->pc = 0x269b54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x269b58: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x269b58u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x269b5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x269b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x269b60: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x269b60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269b64: 0x0  nop
    ctx->pc = 0x269b64u;
    // NOP
    // 0x269b68: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x269B68u;
    {
        const bool branch_taken_0x269b68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B68u;
        // 0x269b6c: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b68) {
            ctx->pc = 0x269D4Cu;
            goto label_269d4c;
        }
    }
    ctx->pc = 0x269B70u;
    // 0x269b70: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x269b70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269b74: 0x0  nop
    ctx->pc = 0x269b74u;
    // NOP
    // 0x269b78: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x269B78u;
    {
        const bool branch_taken_0x269b78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x269B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B78u;
        // 0x269b7c: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b78) {
            ctx->pc = 0x269B84u;
            goto label_269b84;
        }
    }
    ctx->pc = 0x269B80u;
    // 0x269b80: 0x4600a647  neg.s       $f25, $f20
    ctx->pc = 0x269b80u;
    ctx->f[25] = FPU_NEG_S(ctx->f[20]);
label_269b84:
    // 0x269b84: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x269B84u;
    {
        const bool branch_taken_0x269b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B84u;
        // 0x269b88: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b84) {
            ctx->pc = 0x269D34u;
            goto label_269d34;
        }
    }
    ctx->pc = 0x269B8Cu;
    // 0x269b8c: 0x0  nop
    ctx->pc = 0x269b8cu;
    // NOP
label_269b90:
    // 0x269b90: 0x4619ad40  add.s       $f21, $f21, $f25
    ctx->pc = 0x269b90u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x269b94: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x269B94u;
    {
        const bool branch_taken_0x269b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B94u;
        // 0x269b98: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269b94) {
            ctx->pc = 0x269BE4u;
            goto label_269be4;
        }
    }
    ctx->pc = 0x269B9Cu;
    // 0x269b9c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x269b9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x269ba0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x269ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x269ba4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269BA4u;
    {
        const bool branch_taken_0x269ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BA4u;
        // 0x269ba8: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269ba4) {
            ctx->pc = 0x269BC4u;
            goto label_269bc4;
        }
    }
    ctx->pc = 0x269BACu;
    // 0x269bac: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x269bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x269bb0: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x269bb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x269bb4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x269bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x269bb8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x269bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x269bbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269BBCu;
    {
        const bool branch_taken_0x269bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BBCu;
        // 0x269bc0: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269bbc) {
            ctx->pc = 0x269BC8u;
            goto label_269bc8;
        }
    }
    ctx->pc = 0x269BC4u;
label_269bc4:
    // 0x269bc4: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x269bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_269bc8:
    // 0x269bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269bcc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x269bccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x269bd0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x269bd0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x269bd4: 0xc08c56a  jal         func_2315A8
    ctx->pc = 0x269BD4u;
    SET_GPR_U32(ctx, 31, 0x269BDCu);
    ctx->pc = 0x269BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269BD4u;
    // 0x269bd8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2315A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2315A8u, 0x269BD4u, 0x269BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269BDCu;
label_269bdc:
    // 0x269bdc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x269BDCu;
    {
        const bool branch_taken_0x269bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BDCu;
        // 0x269be0: 0x4600ad86  mov.s       $f22, $f21 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269bdc) {
            ctx->pc = 0x269D34u;
            goto label_269d34;
        }
    }
    ctx->pc = 0x269BE4u;
label_269be4:
    // 0x269be4: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x269be4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x269be8: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x269be8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x269bec: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x269becu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x269bf0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x269bf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x269bf4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x269bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x269bf8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x269bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x269bfc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x269BFCu;
    {
        const bool branch_taken_0x269bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269BFCu;
        // 0x269c00: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269bfc) {
            ctx->pc = 0x269C18u;
            goto label_269c18;
        }
    }
    ctx->pc = 0x269C04u;
    // 0x269c04: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x269c04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x269c08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x269c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x269c0c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x269c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x269c10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269C10u;
    {
        const bool branch_taken_0x269c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C10u;
        // 0x269c14: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c10) {
            ctx->pc = 0x269C20u;
            goto label_269c20;
        }
    }
    ctx->pc = 0x269C18u;
label_269c18:
    // 0x269c18: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x269c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x269c1c: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x269c1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_269c20:
    // 0x269c20: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x269c20u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x269c24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x269c24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269c28: 0x12600041  beqz        $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x269C28u;
    {
        const bool branch_taken_0x269c28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x269C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C28u;
        // 0x269c2c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c28) {
            ctx->pc = 0x269D30u;
            goto label_269d30;
        }
    }
    ctx->pc = 0x269C30u;
    // 0x269c30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x269c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269c34: 0x0  nop
    ctx->pc = 0x269c34u;
    // NOP
label_269c38:
    // 0x269c38: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x269c38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269c3c: 0x0  nop
    ctx->pc = 0x269c3cu;
    // NOP
    // 0x269c40: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x269C40u;
    {
        const bool branch_taken_0x269c40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C40u;
        // 0x269c44: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c40) {
            ctx->pc = 0x269CA0u;
            goto label_269ca0;
        }
    }
    ctx->pc = 0x269C48u;
    // 0x269c48: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x269c48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269c4c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x269c4cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x269c50: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269c54: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269c58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269c5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269c60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269c64: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x269c64u;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x269c68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269c68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269c6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269c6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269c70: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269c70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269c74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x269c74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269c78: 0x0  nop
    ctx->pc = 0x269c78u;
    // NOP
    // 0x269c7c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x269C7Cu;
    {
        const bool branch_taken_0x269c7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269C7Cu;
        // 0x269c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269c7c) {
            ctx->pc = 0x269CFCu;
            goto label_269cfc;
        }
    }
    ctx->pc = 0x269C84u;
    // 0x269c84: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269c84u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269c88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269c88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269c8c: 0x4602a840  add.s       $f1, $f21, $f2
    ctx->pc = 0x269c8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x269c90: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269c90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269c94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x269c94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269c98: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x269C98u;
    {
        const bool branch_taken_0x269c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269c98) {
            ctx->pc = 0x269CF4u;
            goto label_269cf4;
        }
    }
    ctx->pc = 0x269CA0u;
label_269ca0:
    // 0x269ca0: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269ca4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269ca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269ca8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269ca8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269cac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269cacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269cb0: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x269cb0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x269cb4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269cb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269cb8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x269cb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269cbc: 0x0  nop
    ctx->pc = 0x269cbcu;
    // NOP
    // 0x269cc0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x269CC0u;
    {
        const bool branch_taken_0x269cc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269CC0u;
        // 0x269cc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269cc0) {
            ctx->pc = 0x269CFCu;
            goto label_269cfc;
        }
    }
    ctx->pc = 0x269CC8u;
    // 0x269cc8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x269cc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269ccc: 0x4602a841  sub.s       $f1, $f21, $f2
    ctx->pc = 0x269cccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x269cd0: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x269cd0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x269cd4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269cd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269cdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269ce0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269ce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269ce4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269ce4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269ce8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269ce8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269cec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x269cecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269cf0: 0x0  nop
    ctx->pc = 0x269cf0u;
    // NOP
label_269cf4:
    // 0x269cf4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x269CF4u;
    {
        const bool branch_taken_0x269cf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x269cf4) {
            ctx->pc = 0x269CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269CF4u;
            // 0x269cf8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269CFCu;
            goto label_269cfc;
        }
    }
    ctx->pc = 0x269CFCu;
label_269cfc:
    // 0x269cfc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x269cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d00: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269D00u;
    {
        const bool branch_taken_0x269d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D00u;
        // 0x269d04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d00) {
            ctx->pc = 0x269D20u;
            goto label_269d20;
        }
    }
    ctx->pc = 0x269D08u;
    // 0x269d08: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x269d08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x269d0c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x269d0cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x269d10: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x269d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x269d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d18: 0xc08c56a  jal         func_2315A8
    ctx->pc = 0x269D18u;
    SET_GPR_U32(ctx, 31, 0x269D20u);
    ctx->pc = 0x269D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D18u;
    // 0x269d1c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2315A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2315A8u, 0x269D18u, 0x269D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D20u;
label_269d20:
    // 0x269d20: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x269d20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x269d24: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x269d24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x269d28: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x269D28u;
    {
        const bool branch_taken_0x269d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x269D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D28u;
        // 0x269d2c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d28) {
            ctx->pc = 0x269C38u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_269c38;
        }
    }
    ctx->pc = 0x269D30u;
label_269d30:
    // 0x269d30: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x269d30u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_269d34:
    // 0x269d34: 0x4615b801  sub.s       $f0, $f23, $f21
    ctx->pc = 0x269d34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    // 0x269d38: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x269d38u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x269d3c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x269d3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269d40: 0x0  nop
    ctx->pc = 0x269d40u;
    // NOP
    // 0x269d44: 0x4503ff92  bc1tl       . + 4 + (-0x6E << 2)
    ctx->pc = 0x269D44u;
    {
        const bool branch_taken_0x269d44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x269d44) {
            ctx->pc = 0x269D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269D44u;
            // 0x269d48: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269B90u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_269b90;
        }
    }
    ctx->pc = 0x269D4Cu;
label_269d4c:
    // 0x269d4c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x269d4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x269d50: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x269D50u;
    {
        const bool branch_taken_0x269d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D50u;
        // 0x269d54: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d50) {
            ctx->pc = 0x269DA0u;
            goto label_269da0;
        }
    }
    ctx->pc = 0x269D58u;
    // 0x269d58: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x269d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x269d5c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x269d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x269d60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269D60u;
    {
        const bool branch_taken_0x269d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D60u;
        // 0x269d64: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d60) {
            ctx->pc = 0x269D80u;
            goto label_269d80;
        }
    }
    ctx->pc = 0x269D68u;
    // 0x269d68: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x269d68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x269d6c: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x269d6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x269d70: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x269d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x269d74: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x269d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x269d78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269D78u;
    {
        const bool branch_taken_0x269d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D78u;
        // 0x269d7c: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d78) {
            ctx->pc = 0x269D84u;
            goto label_269d84;
        }
    }
    ctx->pc = 0x269D80u;
label_269d80:
    // 0x269d80: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x269d80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_269d84:
    // 0x269d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d88: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x269d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269d8c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x269d8cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x269d90: 0xc08c56a  jal         func_2315A8
    ctx->pc = 0x269D90u;
    SET_GPR_U32(ctx, 31, 0x269D98u);
    ctx->pc = 0x269D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269D90u;
    // 0x269d94: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2315A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2315A8u, 0x269D90u, 0x269D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269D98u;
label_269d98:
    // 0x269d98: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x269D98u;
    {
        const bool branch_taken_0x269d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269D98u;
        // 0x269d9c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269d98) {
            ctx->pc = 0x269EECu;
            goto label_269eec;
        }
    }
    ctx->pc = 0x269DA0u;
label_269da0:
    // 0x269da0: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x269da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x269da4: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x269da4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x269da8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x269da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x269dac: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x269dacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x269db0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x269db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x269db4: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x269db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x269db8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x269DB8u;
    {
        const bool branch_taken_0x269db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269DB8u;
        // 0x269dbc: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269db8) {
            ctx->pc = 0x269DD4u;
            goto label_269dd4;
        }
    }
    ctx->pc = 0x269DC0u;
    // 0x269dc0: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x269dc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x269dc4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x269dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x269dc8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x269dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x269dcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269DCCu;
    {
        const bool branch_taken_0x269dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269DCCu;
        // 0x269dd0: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269dcc) {
            ctx->pc = 0x269DDCu;
            goto label_269ddc;
        }
    }
    ctx->pc = 0x269DD4u;
label_269dd4:
    // 0x269dd4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x269dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x269dd8: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x269dd8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_269ddc:
    // 0x269ddc: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x269ddcu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x269de0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x269de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269de4: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x269DE4u;
    {
        const bool branch_taken_0x269de4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x269DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269DE4u;
        // 0x269de8: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269de4) {
            ctx->pc = 0x269EE8u;
            goto label_269ee8;
        }
    }
    ctx->pc = 0x269DECu;
    // 0x269dec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x269decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_269df0:
    // 0x269df0: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x269df0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269df4: 0x0  nop
    ctx->pc = 0x269df4u;
    // NOP
    // 0x269df8: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x269DF8u;
    {
        const bool branch_taken_0x269df8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269DF8u;
        // 0x269dfc: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269df8) {
            ctx->pc = 0x269E58u;
            goto label_269e58;
        }
    }
    ctx->pc = 0x269E00u;
    // 0x269e00: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x269e00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269e04: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x269e04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x269e08: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269e0c: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269e10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269e18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269e1c: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x269e1cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x269e20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269e20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269e24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269e24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269e28: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269e28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269e2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x269e2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269e30: 0x0  nop
    ctx->pc = 0x269e30u;
    // NOP
    // 0x269e34: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x269E34u;
    {
        const bool branch_taken_0x269e34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269E34u;
        // 0x269e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269e34) {
            ctx->pc = 0x269EB4u;
            goto label_269eb4;
        }
    }
    ctx->pc = 0x269E3Cu;
    // 0x269e3c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269e3cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269e40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269e40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269e44: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x269e44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x269e48: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269e48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269e4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x269e4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269e50: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x269E50u;
    {
        const bool branch_taken_0x269e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269e50) {
            ctx->pc = 0x269EACu;
            goto label_269eac;
        }
    }
    ctx->pc = 0x269E58u;
label_269e58:
    // 0x269e58: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269e5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269e5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269e60: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269e60u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269e64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269e64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269e68: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x269e68u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x269e6c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269e6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269e70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x269e70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269e74: 0x0  nop
    ctx->pc = 0x269e74u;
    // NOP
    // 0x269e78: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x269E78u;
    {
        const bool branch_taken_0x269e78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269E78u;
        // 0x269e7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269e78) {
            ctx->pc = 0x269EB4u;
            goto label_269eb4;
        }
    }
    ctx->pc = 0x269E80u;
    // 0x269e80: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x269e80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269e84: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x269e84u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x269e88: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x269e88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x269e8c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269e90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269e94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269e98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269e98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269e9c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269e9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269ea0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269ea0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269ea4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x269ea4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269ea8: 0x0  nop
    ctx->pc = 0x269ea8u;
    // NOP
label_269eac:
    // 0x269eac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x269EACu;
    {
        const bool branch_taken_0x269eac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x269eac) {
            ctx->pc = 0x269EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269EACu;
            // 0x269eb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269EB4u;
            goto label_269eb4;
        }
    }
    ctx->pc = 0x269EB4u;
label_269eb4:
    // 0x269eb4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x269eb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269eb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269EB8u;
    {
        const bool branch_taken_0x269eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269EB8u;
        // 0x269ebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269eb8) {
            ctx->pc = 0x269ED8u;
            goto label_269ed8;
        }
    }
    ctx->pc = 0x269EC0u;
    // 0x269ec0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x269ec0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x269ec4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x269ec4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x269ec8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x269ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ecc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x269eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ed0: 0xc08c56a  jal         func_2315A8
    ctx->pc = 0x269ED0u;
    SET_GPR_U32(ctx, 31, 0x269ED8u);
    ctx->pc = 0x269ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269ED0u;
    // 0x269ed4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2315A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2315A8u, 0x269ED0u, 0x269ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269ED8u;
label_269ed8:
    // 0x269ed8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x269ed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x269edc: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x269edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x269ee0: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x269EE0u;
    {
        const bool branch_taken_0x269ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x269EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269EE0u;
        // 0x269ee4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269ee0) {
            ctx->pc = 0x269DF0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_269df0;
        }
    }
    ctx->pc = 0x269EE8u;
label_269ee8:
    // 0x269ee8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x269ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_269eec:
    // 0x269eec: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x269eecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x269ef0: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x269ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x269ef4: 0x1440fed6  bnez        $v0, . + 4 + (-0x12A << 2)
    ctx->pc = 0x269EF4u;
    {
        const bool branch_taken_0x269ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x269EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269EF4u;
        // 0x269ef8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269ef4) {
            ctx->pc = 0x269A50u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_269a50;
        }
    }
    ctx->pc = 0x269EFCu;
    // 0x269efc: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x269efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_269f00:
    // 0x269f00: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x269f00u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x269f04: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x269f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x269f08: 0x1440fec3  bnez        $v0, . + 4 + (-0x13D << 2)
    ctx->pc = 0x269F08u;
    {
        const bool branch_taken_0x269f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x269F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269F08u;
        // 0x269f0c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269f08) {
            ctx->pc = 0x269A18u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_269a18;
        }
    }
    ctx->pc = 0x269F10u;
label_269f10:
    // 0x269f10: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x269f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x269f14: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x269f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x269f18: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x269f18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x269f1c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x269f1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x269f20: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x269f20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x269f24: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x269f24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x269f28: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x269f28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269f2c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x269f2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269f30: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x269f30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269f34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269f38: 0xc7b900e8  lwc1        $f25, 0xE8($sp)
    ctx->pc = 0x269f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x269f3c: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x269f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x269f40: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x269f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x269f44: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x269f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x269f48: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x269f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x269f4c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x269f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x269f50: 0x3e00008  jr          $ra
    ctx->pc = 0x269F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269F50u;
        // 0x269f54: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269F58u;
}
