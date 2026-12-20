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

// Function: func_00268B58
// Address: 0x268b58 - 0x269128
void func_00268B58_0x268b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00268B58_0x268b58");
#endif

    switch (ctx->pc) {
        case 0x268be8u: goto label_268be8;
        case 0x268c20u: goto label_268c20;
        case 0x268d60u: goto label_268d60;
        case 0x268dacu: goto label_268dac;
        case 0x268e08u: goto label_268e08;
        case 0x268ef0u: goto label_268ef0;
        case 0x268f68u: goto label_268f68;
        case 0x268fc0u: goto label_268fc0;
        case 0x2690a8u: goto label_2690a8;
        default: break;
    }

    ctx->pc = 0x268b58u;

    // 0x268b58: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x268b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x268b5c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x268b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x268b60: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x268b60u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x268b64: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x268b64u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268b68: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x268b68u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x268b6c: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x268b6cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x268b70: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x268b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x268b74: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x268b74u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x268b78: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x268b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x268b7c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x268b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x268b80: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x268b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x268b84: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x268b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x268b88: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x268b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x268b8c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x268b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x268b90: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x268b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x268b94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x268b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x268b98: 0xe7b900e8  swc1        $f25, 0xE8($sp)
    ctx->pc = 0x268b98u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x268b9c: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x268b9cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x268ba0: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x268ba0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x268ba4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x268ba4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x268ba8: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x268ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x268bac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x268bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x268bb0: 0x8fc30064  lw          $v1, 0x64($fp)
    ctx->pc = 0x268bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x268bb4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x268bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x268bb8: 0x8fc4006c  lw          $a0, 0x6C($fp)
    ctx->pc = 0x268bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x268bbc: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x268bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x268bc0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x268bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x268bc4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x268bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x268bc8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x268bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268bcc: 0x8fc30068  lw          $v1, 0x68($fp)
    ctx->pc = 0x268bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x268bd0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x268bd0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268bd4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x268bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x268bd8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x268bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x268bdc: 0x10600140  beqz        $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x268BDCu;
    {
        const bool branch_taken_0x268bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268BDCu;
        // 0x268be0: 0xc4540070  lwc1        $f20, 0x70($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x268bdc) {
            ctx->pc = 0x2690E0u;
            goto label_2690e0;
        }
    }
    ctx->pc = 0x268BE4u;
    // 0x268be4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x268be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_268be8:
    // 0x268be8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x268be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x268bec: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x268becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x268bf0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x268bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x268bf4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x268bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268bf8: 0x8fb60008  lw          $s6, 0x8($sp)
    ctx->pc = 0x268bf8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268bfc: 0x600013  mtlo        $v1
    ctx->pc = 0x268bfcu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x268c00: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x268c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268c04: 0x70621000  madd        $v0, $v1, $v0
    ctx->pc = 0x268c04u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x268c08: 0x94420066  lhu         $v0, 0x66($v0)
    ctx->pc = 0x268c08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x268c0c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x268c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x268c10: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x268c10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x268c14: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x268C14u;
    {
        const bool branch_taken_0x268c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C14u;
        // 0x268c18: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268c14) {
            ctx->pc = 0x2690D0u;
            goto label_2690d0;
        }
    }
    ctx->pc = 0x268C1Cu;
    // 0x268c1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x268c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_268c20:
    // 0x268c20: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x268c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x268c24: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x268c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x268c28: 0x4617c034  c.lt.s      $f24, $f23
    ctx->pc = 0x268c28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268c2c: 0x800013  mtlo        $a0
    ctx->pc = 0x268c2cu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x268c30: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x268c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268c34: 0x70821000  madd        $v0, $a0, $v0
    ctx->pc = 0x268c34u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x268c38: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x268c38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x268c3c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x268c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268c40: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x268c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x268c44: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268c48: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x268c48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268c4c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x268C4Cu;
    {
        const bool branch_taken_0x268c4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C4Cu;
        // 0x268c50: 0x26230004  addiu       $v1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268c4c) {
            ctx->pc = 0x268CB0u;
            goto label_268cb0;
        }
    }
    ctx->pc = 0x268C54u;
    // 0x268c54: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x268c54u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x268c58: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x268c58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x268c5c: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x268c5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x268c60: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268c64: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x268c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268c68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x268c6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268c70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268c74: 0x4602c040  add.s       $f1, $f24, $f2
    ctx->pc = 0x268c74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[24], ctx->f[2]);
    // 0x268c78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268c78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268c7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268c7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268c80: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268c80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268c84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x268c84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268c88: 0x0  nop
    ctx->pc = 0x268c88u;
    // NOP
    // 0x268c8c: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x268C8Cu;
    {
        const bool branch_taken_0x268c8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C8Cu;
        // 0x268c90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268c8c) {
            ctx->pc = 0x268D10u;
            goto label_268d10;
        }
    }
    ctx->pc = 0x268C94u;
    // 0x268c94: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268c94u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268c98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268c98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268c9c: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x268c9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x268ca0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268ca0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268ca4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268ca4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268ca8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x268CA8u;
    {
        const bool branch_taken_0x268ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268ca8) {
            ctx->pc = 0x268D08u;
            goto label_268d08;
        }
    }
    ctx->pc = 0x268CB0u;
label_268cb0:
    // 0x268cb0: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x268cb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x268cb4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x268cb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268cb8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268cb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x268cbc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268cbcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268cc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268cc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268cc4: 0x4602c041  sub.s       $f1, $f24, $f2
    ctx->pc = 0x268cc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[24], ctx->f[2]);
    // 0x268cc8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268cc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268ccc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x268cccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268cd0: 0x0  nop
    ctx->pc = 0x268cd0u;
    // NOP
    // 0x268cd4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x268CD4u;
    {
        const bool branch_taken_0x268cd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268CD4u;
        // 0x268cd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268cd4) {
            ctx->pc = 0x268D10u;
            goto label_268d10;
        }
    }
    ctx->pc = 0x268CDCu;
    // 0x268cdc: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x268cdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x268ce0: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x268ce0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x268ce4: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x268ce4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x268ce8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268cec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268cf0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268cf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268cf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268cf8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268cf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268cfc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268cfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268d00: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x268d00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268d04: 0x0  nop
    ctx->pc = 0x268d04u;
    // NOP
label_268d08:
    // 0x268d08: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x268D08u;
    {
        const bool branch_taken_0x268d08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268d08) {
            ctx->pc = 0x268D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268D08u;
            // 0x268d0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268D10u;
            goto label_268d10;
        }
    }
    ctx->pc = 0x268D10u;
label_268d10:
    // 0x268d10: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x268d10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268d14: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x268D14u;
    {
        const bool branch_taken_0x268d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D14u;
        // 0x268d18: 0x171880  sll         $v1, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d14) {
            ctx->pc = 0x2690B8u;
            goto label_2690b8;
        }
    }
    ctx->pc = 0x268D1Cu;
    // 0x268d1c: 0x4600c586  mov.s       $f22, $f24
    ctx->pc = 0x268d1cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[24]);
    // 0x268d20: 0x8fc2005c  lw          $v0, 0x5C($fp)
    ctx->pc = 0x268d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x268d24: 0x4616b801  sub.s       $f0, $f23, $f22
    ctx->pc = 0x268d24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x268d28: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x268d28u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x268d2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x268d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x268d30: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x268d30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268d34: 0x0  nop
    ctx->pc = 0x268d34u;
    // NOP
    // 0x268d38: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x268D38u;
    {
        const bool branch_taken_0x268d38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D38u;
        // 0x268d3c: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d38) {
            ctx->pc = 0x268F1Cu;
            goto label_268f1c;
        }
    }
    ctx->pc = 0x268D40u;
    // 0x268d40: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x268d40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268d44: 0x0  nop
    ctx->pc = 0x268d44u;
    // NOP
    // 0x268d48: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x268D48u;
    {
        const bool branch_taken_0x268d48 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x268D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D48u;
        // 0x268d4c: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d48) {
            ctx->pc = 0x268D54u;
            goto label_268d54;
        }
    }
    ctx->pc = 0x268D50u;
    // 0x268d50: 0x4600a647  neg.s       $f25, $f20
    ctx->pc = 0x268d50u;
    ctx->f[25] = FPU_NEG_S(ctx->f[20]);
label_268d54:
    // 0x268d54: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x268D54u;
    {
        const bool branch_taken_0x268d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D54u;
        // 0x268d58: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d54) {
            ctx->pc = 0x268F04u;
            goto label_268f04;
        }
    }
    ctx->pc = 0x268D5Cu;
    // 0x268d5c: 0x0  nop
    ctx->pc = 0x268d5cu;
    // NOP
label_268d60:
    // 0x268d60: 0x4619ad40  add.s       $f21, $f21, $f25
    ctx->pc = 0x268d60u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x268d64: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x268D64u;
    {
        const bool branch_taken_0x268d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D64u;
        // 0x268d68: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d64) {
            ctx->pc = 0x268DB4u;
            goto label_268db4;
        }
    }
    ctx->pc = 0x268D6Cu;
    // 0x268d6c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x268d6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x268d70: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x268d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x268d74: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268D74u;
    {
        const bool branch_taken_0x268d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D74u;
        // 0x268d78: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d74) {
            ctx->pc = 0x268D94u;
            goto label_268d94;
        }
    }
    ctx->pc = 0x268D7Cu;
    // 0x268d7c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x268d7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x268d80: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x268d80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x268d84: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x268d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x268d88: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x268d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x268d8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x268D8Cu;
    {
        const bool branch_taken_0x268d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268D8Cu;
        // 0x268d90: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268d8c) {
            ctx->pc = 0x268D98u;
            goto label_268d98;
        }
    }
    ctx->pc = 0x268D94u;
label_268d94:
    // 0x268d94: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x268d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_268d98:
    // 0x268d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x268d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268d9c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x268d9cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x268da0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x268da0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x268da4: 0xc098a3a  jal         func_2628E8
    ctx->pc = 0x268DA4u;
    SET_GPR_U32(ctx, 31, 0x268DACu);
    ctx->pc = 0x268DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268DA4u;
    // 0x268da8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2628E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2628E8u, 0x268DA4u, 0x268DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268DACu;
label_268dac:
    // 0x268dac: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x268DACu;
    {
        const bool branch_taken_0x268dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DACu;
        // 0x268db0: 0x4600ad86  mov.s       $f22, $f21 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x268dac) {
            ctx->pc = 0x268F04u;
            goto label_268f04;
        }
    }
    ctx->pc = 0x268DB4u;
label_268db4:
    // 0x268db4: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x268db4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x268db8: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x268db8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x268dbc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x268dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x268dc0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x268dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x268dc4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x268dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x268dc8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x268dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x268dcc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x268DCCu;
    {
        const bool branch_taken_0x268dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DCCu;
        // 0x268dd0: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268dcc) {
            ctx->pc = 0x268DE8u;
            goto label_268de8;
        }
    }
    ctx->pc = 0x268DD4u;
    // 0x268dd4: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x268dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268dd8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x268dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x268ddc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x268ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x268de0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x268DE0u;
    {
        const bool branch_taken_0x268de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DE0u;
        // 0x268de4: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268de0) {
            ctx->pc = 0x268DF0u;
            goto label_268df0;
        }
    }
    ctx->pc = 0x268DE8u;
label_268de8:
    // 0x268de8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x268de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x268dec: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x268decu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_268df0:
    // 0x268df0: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x268df0u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268df4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x268df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268df8: 0x12600041  beqz        $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x268DF8u;
    {
        const bool branch_taken_0x268df8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x268DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268DF8u;
        // 0x268dfc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268df8) {
            ctx->pc = 0x268F00u;
            goto label_268f00;
        }
    }
    ctx->pc = 0x268E00u;
    // 0x268e00: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x268e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268e04: 0x0  nop
    ctx->pc = 0x268e04u;
    // NOP
label_268e08:
    // 0x268e08: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x268e08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268e0c: 0x0  nop
    ctx->pc = 0x268e0cu;
    // NOP
    // 0x268e10: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x268E10u;
    {
        const bool branch_taken_0x268e10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E10u;
        // 0x268e14: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e10) {
            ctx->pc = 0x268E70u;
            goto label_268e70;
        }
    }
    ctx->pc = 0x268E18u;
    // 0x268e18: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x268e18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268e1c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x268e1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x268e20: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268e24: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x268e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268e28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x268e2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268e30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268e34: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x268e34u;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x268e38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268e38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268e3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268e3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268e40: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268e40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268e44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x268e44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268e48: 0x0  nop
    ctx->pc = 0x268e48u;
    // NOP
    // 0x268e4c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x268E4Cu;
    {
        const bool branch_taken_0x268e4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E4Cu;
        // 0x268e50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e4c) {
            ctx->pc = 0x268ECCu;
            goto label_268ecc;
        }
    }
    ctx->pc = 0x268E54u;
    // 0x268e54: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268e54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268e58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268e58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268e5c: 0x4602a840  add.s       $f1, $f21, $f2
    ctx->pc = 0x268e5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x268e60: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268e60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268e64: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268e64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268e68: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x268E68u;
    {
        const bool branch_taken_0x268e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268e68) {
            ctx->pc = 0x268EC4u;
            goto label_268ec4;
        }
    }
    ctx->pc = 0x268E70u;
label_268e70:
    // 0x268e70: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x268e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268e74: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x268e78: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268e78u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268e7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268e7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268e80: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x268e80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x268e84: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268e84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268e88: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x268e88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268e8c: 0x0  nop
    ctx->pc = 0x268e8cu;
    // NOP
    // 0x268e90: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x268E90u;
    {
        const bool branch_taken_0x268e90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268E90u;
        // 0x268e94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268e90) {
            ctx->pc = 0x268ECCu;
            goto label_268ecc;
        }
    }
    ctx->pc = 0x268E98u;
    // 0x268e98: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x268e98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268e9c: 0x4602a841  sub.s       $f1, $f21, $f2
    ctx->pc = 0x268e9cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x268ea0: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x268ea0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x268ea4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268ea8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268eac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268eb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268eb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268eb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268eb8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268eb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268ebc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x268ebcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268ec0: 0x0  nop
    ctx->pc = 0x268ec0u;
    // NOP
label_268ec4:
    // 0x268ec4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x268EC4u;
    {
        const bool branch_taken_0x268ec4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268ec4) {
            ctx->pc = 0x268EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268EC4u;
            // 0x268ec8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268ECCu;
            goto label_268ecc;
        }
    }
    ctx->pc = 0x268ECCu;
label_268ecc:
    // 0x268ecc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x268eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ed0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268ED0u;
    {
        const bool branch_taken_0x268ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268ED0u;
        // 0x268ed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ed0) {
            ctx->pc = 0x268EF0u;
            goto label_268ef0;
        }
    }
    ctx->pc = 0x268ED8u;
    // 0x268ed8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x268ed8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x268edc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x268edcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x268ee0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x268ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ee4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x268ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268ee8: 0xc098a3a  jal         func_2628E8
    ctx->pc = 0x268EE8u;
    SET_GPR_U32(ctx, 31, 0x268EF0u);
    ctx->pc = 0x268EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268EE8u;
    // 0x268eec: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2628E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2628E8u, 0x268EE8u, 0x268EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268EF0u;
label_268ef0:
    // 0x268ef0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x268ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x268ef4: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x268ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x268ef8: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x268EF8u;
    {
        const bool branch_taken_0x268ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x268EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268EF8u;
        // 0x268efc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ef8) {
            ctx->pc = 0x268E08u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268e08;
        }
    }
    ctx->pc = 0x268F00u;
label_268f00:
    // 0x268f00: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x268f00u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_268f04:
    // 0x268f04: 0x4615b801  sub.s       $f0, $f23, $f21
    ctx->pc = 0x268f04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    // 0x268f08: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x268f08u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x268f0c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x268f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268f10: 0x0  nop
    ctx->pc = 0x268f10u;
    // NOP
    // 0x268f14: 0x4503ff92  bc1tl       . + 4 + (-0x6E << 2)
    ctx->pc = 0x268F14u;
    {
        const bool branch_taken_0x268f14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268f14) {
            ctx->pc = 0x268F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268F14u;
            // 0x268f18: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268D60u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268d60;
        }
    }
    ctx->pc = 0x268F1Cu;
label_268f1c:
    // 0x268f1c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x268f1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x268f20: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x268F20u;
    {
        const bool branch_taken_0x268f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F20u;
        // 0x268f24: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f20) {
            ctx->pc = 0x268F70u;
            goto label_268f70;
        }
    }
    ctx->pc = 0x268F28u;
    // 0x268f28: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x268f28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x268f2c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x268f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x268f30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268F30u;
    {
        const bool branch_taken_0x268f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F30u;
        // 0x268f34: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f30) {
            ctx->pc = 0x268F50u;
            goto label_268f50;
        }
    }
    ctx->pc = 0x268F38u;
    // 0x268f38: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x268f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x268f3c: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x268f3cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x268f40: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x268f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x268f44: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x268f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x268f48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x268F48u;
    {
        const bool branch_taken_0x268f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F48u;
        // 0x268f4c: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f48) {
            ctx->pc = 0x268F54u;
            goto label_268f54;
        }
    }
    ctx->pc = 0x268F50u;
label_268f50:
    // 0x268f50: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x268f50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_268f54:
    // 0x268f54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x268f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x268f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f5c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x268f5cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x268f60: 0xc098a3a  jal         func_2628E8
    ctx->pc = 0x268F60u;
    SET_GPR_U32(ctx, 31, 0x268F68u);
    ctx->pc = 0x268F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F60u;
    // 0x268f64: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2628E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2628E8u, 0x268F60u, 0x268F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268F68u;
label_268f68:
    // 0x268f68: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x268F68u;
    {
        const bool branch_taken_0x268f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F68u;
        // 0x268f6c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f68) {
            ctx->pc = 0x2690BCu;
            goto label_2690bc;
        }
    }
    ctx->pc = 0x268F70u;
label_268f70:
    // 0x268f70: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x268f70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x268f74: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x268f74u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x268f78: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x268f78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x268f7c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x268f7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x268f80: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x268f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x268f84: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x268f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x268f88: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x268F88u;
    {
        const bool branch_taken_0x268f88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F88u;
        // 0x268f8c: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f88) {
            ctx->pc = 0x268FA4u;
            goto label_268fa4;
        }
    }
    ctx->pc = 0x268F90u;
    // 0x268f90: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x268f90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268f94: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x268f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x268f98: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x268f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x268f9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x268F9Cu;
    {
        const bool branch_taken_0x268f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F9Cu;
        // 0x268fa0: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f9c) {
            ctx->pc = 0x268FACu;
            goto label_268fac;
        }
    }
    ctx->pc = 0x268FA4u;
label_268fa4:
    // 0x268fa4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x268fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x268fa8: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x268fa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_268fac:
    // 0x268fac: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x268facu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268fb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x268fb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268fb4: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x268FB4u;
    {
        const bool branch_taken_0x268fb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x268FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268FB4u;
        // 0x268fb8: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268fb4) {
            ctx->pc = 0x2690B8u;
            goto label_2690b8;
        }
    }
    ctx->pc = 0x268FBCu;
    // 0x268fbc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x268fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_268fc0:
    // 0x268fc0: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x268fc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268fc4: 0x0  nop
    ctx->pc = 0x268fc4u;
    // NOP
    // 0x268fc8: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x268FC8u;
    {
        const bool branch_taken_0x268fc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268FC8u;
        // 0x268fcc: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268fc8) {
            ctx->pc = 0x269028u;
            goto label_269028;
        }
    }
    ctx->pc = 0x268FD0u;
    // 0x268fd0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x268fd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268fd4: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x268fd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x268fd8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268fdc: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x268fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268fe0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268fe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x268fe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268fe8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268fec: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x268fecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x268ff0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268ff4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268ff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268ff8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268ff8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268ffc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x268ffcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269000: 0x0  nop
    ctx->pc = 0x269000u;
    // NOP
    // 0x269004: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x269004u;
    {
        const bool branch_taken_0x269004 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269004u;
        // 0x269008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269004) {
            ctx->pc = 0x269084u;
            goto label_269084;
        }
    }
    ctx->pc = 0x26900Cu;
    // 0x26900c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26900cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269010: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269014: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x269014u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x269018: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269018u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26901c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26901cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269020: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x269020u;
    {
        const bool branch_taken_0x269020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269020) {
            ctx->pc = 0x26907Cu;
            goto label_26907c;
        }
    }
    ctx->pc = 0x269028u;
label_269028:
    // 0x269028: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x26902c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x26902cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269030: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269030u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269034: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269034u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269038: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x269038u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x26903c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x26903cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269040: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x269040u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269044: 0x0  nop
    ctx->pc = 0x269044u;
    // NOP
    // 0x269048: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x269048u;
    {
        const bool branch_taken_0x269048 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269048u;
        // 0x26904c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269048) {
            ctx->pc = 0x269084u;
            goto label_269084;
        }
    }
    ctx->pc = 0x269050u;
    // 0x269050: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x269050u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269054: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x269054u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x269058: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x269058u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26905c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x26905cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269064: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269068: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26906c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26906cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269070: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269070u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269074: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x269074u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269078: 0x0  nop
    ctx->pc = 0x269078u;
    // NOP
label_26907c:
    // 0x26907c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x26907Cu;
    {
        const bool branch_taken_0x26907c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26907c) {
            ctx->pc = 0x269080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26907Cu;
            // 0x269080: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269084u;
            goto label_269084;
        }
    }
    ctx->pc = 0x269084u;
label_269084:
    // 0x269084: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x269084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269088: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269088u;
    {
        const bool branch_taken_0x269088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269088u;
        // 0x26908c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269088) {
            ctx->pc = 0x2690A8u;
            goto label_2690a8;
        }
    }
    ctx->pc = 0x269090u;
    // 0x269090: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x269090u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x269094: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x269094u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x269098: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x269098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26909c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26909cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2690a0: 0xc098a3a  jal         func_2628E8
    ctx->pc = 0x2690A0u;
    SET_GPR_U32(ctx, 31, 0x2690A8u);
    ctx->pc = 0x2690A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2690A0u;
    // 0x2690a4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2628E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2628E8u, 0x2690A0u, 0x2690A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2690A8u;
label_2690a8:
    // 0x2690a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2690a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2690ac: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x2690acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2690b0: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2690B0u;
    {
        const bool branch_taken_0x2690b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2690B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2690B0u;
        // 0x2690b4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2690b0) {
            ctx->pc = 0x268FC0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268fc0;
        }
    }
    ctx->pc = 0x2690B8u;
label_2690b8:
    // 0x2690b8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2690b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2690bc:
    // 0x2690bc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2690bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x2690c0: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x2690c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2690c4: 0x1440fed6  bnez        $v0, . + 4 + (-0x12A << 2)
    ctx->pc = 0x2690C4u;
    {
        const bool branch_taken_0x2690c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2690C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2690C4u;
        // 0x2690c8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2690c4) {
            ctx->pc = 0x268C20u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268c20;
        }
    }
    ctx->pc = 0x2690CCu;
    // 0x2690cc: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2690ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_2690d0:
    // 0x2690d0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2690d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x2690d4: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x2690d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2690d8: 0x1440fec3  bnez        $v0, . + 4 + (-0x13D << 2)
    ctx->pc = 0x2690D8u;
    {
        const bool branch_taken_0x2690d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2690DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2690D8u;
        // 0x2690dc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2690d8) {
            ctx->pc = 0x268BE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268be8;
        }
    }
    ctx->pc = 0x2690E0u;
label_2690e0:
    // 0x2690e0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2690e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2690e4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2690e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2690e8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2690e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2690ec: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2690ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2690f0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2690f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2690f4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2690f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2690f8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2690f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2690fc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2690fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269100: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x269100u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269104: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269108: 0xc7b900e8  lwc1        $f25, 0xE8($sp)
    ctx->pc = 0x269108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x26910c: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x26910cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x269110: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x269110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x269114: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x269114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x269118: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x269118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26911c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x26911cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x269120: 0x3e00008  jr          $ra
    ctx->pc = 0x269120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269120u;
        // 0x269124: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269128u;
}
