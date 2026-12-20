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

// Function: func_00266E98
// Address: 0x266e98 - 0x267468
void func_00266E98_0x266e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266E98_0x266e98");
#endif

    switch (ctx->pc) {
        case 0x266f28u: goto label_266f28;
        case 0x266f60u: goto label_266f60;
        case 0x2670a0u: goto label_2670a0;
        case 0x2670ecu: goto label_2670ec;
        case 0x267148u: goto label_267148;
        case 0x267230u: goto label_267230;
        case 0x2672a8u: goto label_2672a8;
        case 0x267300u: goto label_267300;
        case 0x2673e8u: goto label_2673e8;
        default: break;
    }

    ctx->pc = 0x266e98u;

    // 0x266e98: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x266e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x266e9c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x266e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x266ea0: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x266ea0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x266ea4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x266ea4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ea8: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x266ea8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x266eac: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x266eacu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x266eb0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x266eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x266eb4: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x266eb4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x266eb8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x266eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x266ebc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x266ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x266ec0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x266ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x266ec4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x266ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x266ec8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x266ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x266ecc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x266eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x266ed0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x266ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x266ed4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x266ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x266ed8: 0xe7b900e8  swc1        $f25, 0xE8($sp)
    ctx->pc = 0x266ed8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x266edc: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x266edcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x266ee0: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x266ee0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x266ee4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x266ee4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x266ee8: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x266ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x266eec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x266eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x266ef0: 0x8fc30064  lw          $v1, 0x64($fp)
    ctx->pc = 0x266ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x266ef4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x266ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x266ef8: 0x8fc4006c  lw          $a0, 0x6C($fp)
    ctx->pc = 0x266ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x266efc: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x266efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x266f00: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x266f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x266f04: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x266f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x266f08: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x266f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266f0c: 0x8fc30068  lw          $v1, 0x68($fp)
    ctx->pc = 0x266f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x266f10: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x266f10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266f14: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x266f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x266f18: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x266f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x266f1c: 0x10600140  beqz        $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x266F1Cu;
    {
        const bool branch_taken_0x266f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x266F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F1Cu;
        // 0x266f20: 0xc4540070  lwc1        $f20, 0x70($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f1c) {
            ctx->pc = 0x267420u;
            goto label_267420;
        }
    }
    ctx->pc = 0x266F24u;
    // 0x266f24: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x266f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_266f28:
    // 0x266f28: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x266f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x266f2c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x266f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x266f30: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x266f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x266f34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x266f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266f38: 0x8fb60008  lw          $s6, 0x8($sp)
    ctx->pc = 0x266f38u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x266f3c: 0x600013  mtlo        $v1
    ctx->pc = 0x266f3cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x266f40: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x266f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266f44: 0x70621000  madd        $v0, $v1, $v0
    ctx->pc = 0x266f44u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x266f48: 0x94420066  lhu         $v0, 0x66($v0)
    ctx->pc = 0x266f48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x266f4c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x266f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x266f50: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x266f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x266f54: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x266F54u;
    {
        const bool branch_taken_0x266f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x266F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F54u;
        // 0x266f58: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f54) {
            ctx->pc = 0x267410u;
            goto label_267410;
        }
    }
    ctx->pc = 0x266F5Cu;
    // 0x266f5c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x266f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_266f60:
    // 0x266f60: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x266f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x266f64: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x266f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x266f68: 0x4617c034  c.lt.s      $f24, $f23
    ctx->pc = 0x266f68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x266f6c: 0x800013  mtlo        $a0
    ctx->pc = 0x266f6cu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x266f70: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x266f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266f74: 0x70821000  madd        $v0, $a0, $v0
    ctx->pc = 0x266f74u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x266f78: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x266f78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x266f7c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x266f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266f80: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x266f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x266f84: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x266f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x266f88: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x266f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x266f8c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x266F8Cu;
    {
        const bool branch_taken_0x266f8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x266F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266F8Cu;
        // 0x266f90: 0x26230004  addiu       $v1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266f8c) {
            ctx->pc = 0x266FF0u;
            goto label_266ff0;
        }
    }
    ctx->pc = 0x266F94u;
    // 0x266f94: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x266f94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x266f98: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x266f98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x266f9c: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x266f9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x266fa0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x266fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x266fa4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x266fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x266fa8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x266fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x266fac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x266facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x266fb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x266fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x266fb4: 0x4602c040  add.s       $f1, $f24, $f2
    ctx->pc = 0x266fb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[24], ctx->f[2]);
    // 0x266fb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x266fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x266fbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x266fbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x266fc0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x266fc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x266fc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x266fc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x266fc8: 0x0  nop
    ctx->pc = 0x266fc8u;
    // NOP
    // 0x266fcc: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x266FCCu;
    {
        const bool branch_taken_0x266fcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x266FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266FCCu;
        // 0x266fd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266fcc) {
            ctx->pc = 0x267050u;
            goto label_267050;
        }
    }
    ctx->pc = 0x266FD4u;
    // 0x266fd4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x266fd4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x266fd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x266fd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x266fdc: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x266fdcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x266fe0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x266fe0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x266fe4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x266fe4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x266fe8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x266FE8u;
    {
        const bool branch_taken_0x266fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x266fe8) {
            ctx->pc = 0x267048u;
            goto label_267048;
        }
    }
    ctx->pc = 0x266FF0u;
label_266ff0:
    // 0x266ff0: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x266ff0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x266ff4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x266ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x266ff8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x266ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x266ffc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x266ffcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267000: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267004: 0x4602c041  sub.s       $f1, $f24, $f2
    ctx->pc = 0x267004u;
    ctx->f[1] = FPU_SUB_S(ctx->f[24], ctx->f[2]);
    // 0x267008: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267008u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26700c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x26700cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267010: 0x0  nop
    ctx->pc = 0x267010u;
    // NOP
    // 0x267014: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x267014u;
    {
        const bool branch_taken_0x267014 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267014u;
        // 0x267018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267014) {
            ctx->pc = 0x267050u;
            goto label_267050;
        }
    }
    ctx->pc = 0x26701Cu;
    // 0x26701c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x26701cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x267020: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x267020u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x267024: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x267024u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x267028: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26702c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26702cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267030: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267034: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267038: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26703c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x26703cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267040: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x267040u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267044: 0x0  nop
    ctx->pc = 0x267044u;
    // NOP
label_267048:
    // 0x267048: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x267048u;
    {
        const bool branch_taken_0x267048 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267048) {
            ctx->pc = 0x26704Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267048u;
            // 0x26704c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267050u;
            goto label_267050;
        }
    }
    ctx->pc = 0x267050u;
label_267050:
    // 0x267050: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x267050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267054: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x267054u;
    {
        const bool branch_taken_0x267054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267054u;
        // 0x267058: 0x171880  sll         $v1, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267054) {
            ctx->pc = 0x2673F8u;
            goto label_2673f8;
        }
    }
    ctx->pc = 0x26705Cu;
    // 0x26705c: 0x4600c586  mov.s       $f22, $f24
    ctx->pc = 0x26705cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[24]);
    // 0x267060: 0x8fc2005c  lw          $v0, 0x5C($fp)
    ctx->pc = 0x267060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x267064: 0x4616b801  sub.s       $f0, $f23, $f22
    ctx->pc = 0x267064u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x267068: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x267068u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x26706c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26706cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x267070: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x267070u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267074: 0x0  nop
    ctx->pc = 0x267074u;
    // NOP
    // 0x267078: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x267078u;
    {
        const bool branch_taken_0x267078 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267078u;
        // 0x26707c: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267078) {
            ctx->pc = 0x26725Cu;
            goto label_26725c;
        }
    }
    ctx->pc = 0x267080u;
    // 0x267080: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x267080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267084: 0x0  nop
    ctx->pc = 0x267084u;
    // NOP
    // 0x267088: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x267088u;
    {
        const bool branch_taken_0x267088 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x26708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267088u;
        // 0x26708c: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267088) {
            ctx->pc = 0x267094u;
            goto label_267094;
        }
    }
    ctx->pc = 0x267090u;
    // 0x267090: 0x4600a647  neg.s       $f25, $f20
    ctx->pc = 0x267090u;
    ctx->f[25] = FPU_NEG_S(ctx->f[20]);
label_267094:
    // 0x267094: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x267094u;
    {
        const bool branch_taken_0x267094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267094u;
        // 0x267098: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267094) {
            ctx->pc = 0x267244u;
            goto label_267244;
        }
    }
    ctx->pc = 0x26709Cu;
    // 0x26709c: 0x0  nop
    ctx->pc = 0x26709cu;
    // NOP
label_2670a0:
    // 0x2670a0: 0x4619ad40  add.s       $f21, $f21, $f25
    ctx->pc = 0x2670a0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x2670a4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2670A4u;
    {
        const bool branch_taken_0x2670a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2670A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670A4u;
        // 0x2670a8: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670a4) {
            ctx->pc = 0x2670F4u;
            goto label_2670f4;
        }
    }
    ctx->pc = 0x2670ACu;
    // 0x2670ac: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x2670acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2670b0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2670b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2670b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2670B4u;
    {
        const bool branch_taken_0x2670b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2670B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670B4u;
        // 0x2670b8: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670b4) {
            ctx->pc = 0x2670D4u;
            goto label_2670d4;
        }
    }
    ctx->pc = 0x2670BCu;
    // 0x2670bc: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2670bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2670c0: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x2670c0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2670c4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2670c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2670c8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2670c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2670cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2670CCu;
    {
        const bool branch_taken_0x2670cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2670D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670CCu;
        // 0x2670d0: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670cc) {
            ctx->pc = 0x2670D8u;
            goto label_2670d8;
        }
    }
    ctx->pc = 0x2670D4u;
label_2670d4:
    // 0x2670d4: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x2670d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_2670d8:
    // 0x2670d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2670d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2670dc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2670dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2670e0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x2670e0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2670e4: 0xc09878c  jal         func_261E30
    ctx->pc = 0x2670E4u;
    SET_GPR_U32(ctx, 31, 0x2670ECu);
    ctx->pc = 0x2670E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2670E4u;
    // 0x2670e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E30u, 0x2670E4u, 0x2670ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2670ECu;
label_2670ec:
    // 0x2670ec: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2670ECu;
    {
        const bool branch_taken_0x2670ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2670F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2670ECu;
        // 0x2670f0: 0x4600ad86  mov.s       $f22, $f21 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2670ec) {
            ctx->pc = 0x267244u;
            goto label_267244;
        }
    }
    ctx->pc = 0x2670F4u;
label_2670f4:
    // 0x2670f4: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2670f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2670f8: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x2670f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2670fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2670fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x267100: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x267100u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x267104: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x267104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x267108: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x267108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x26710c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26710Cu;
    {
        const bool branch_taken_0x26710c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x267110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26710Cu;
        // 0x267110: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26710c) {
            ctx->pc = 0x267128u;
            goto label_267128;
        }
    }
    ctx->pc = 0x267114u;
    // 0x267114: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x267114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x267118: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x267118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26711c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x26711cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x267120: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x267120u;
    {
        const bool branch_taken_0x267120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267120u;
        // 0x267124: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267120) {
            ctx->pc = 0x267130u;
            goto label_267130;
        }
    }
    ctx->pc = 0x267128u;
label_267128:
    // 0x267128: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x267128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x26712c: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x26712cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_267130:
    // 0x267130: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x267130u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x267134: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x267134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267138: 0x12600041  beqz        $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x267138u;
    {
        const bool branch_taken_0x267138 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x26713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267138u;
        // 0x26713c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267138) {
            ctx->pc = 0x267240u;
            goto label_267240;
        }
    }
    ctx->pc = 0x267140u;
    // 0x267140: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x267140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267144: 0x0  nop
    ctx->pc = 0x267144u;
    // NOP
label_267148:
    // 0x267148: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x267148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26714c: 0x0  nop
    ctx->pc = 0x26714cu;
    // NOP
    // 0x267150: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x267150u;
    {
        const bool branch_taken_0x267150 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267150u;
        // 0x267154: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267150) {
            ctx->pc = 0x2671B0u;
            goto label_2671b0;
        }
    }
    ctx->pc = 0x267158u;
    // 0x267158: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x267158u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26715c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x26715cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x267160: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267164: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267168: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26716c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26716cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267170: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267174: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x267174u;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x267178: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26717c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26717cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267180: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267180u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267184: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x267184u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267188: 0x0  nop
    ctx->pc = 0x267188u;
    // NOP
    // 0x26718c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x26718Cu;
    {
        const bool branch_taken_0x26718c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26718Cu;
        // 0x267190: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26718c) {
            ctx->pc = 0x26720Cu;
            goto label_26720c;
        }
    }
    ctx->pc = 0x267194u;
    // 0x267194: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x267194u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267198: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26719c: 0x4602a840  add.s       $f1, $f21, $f2
    ctx->pc = 0x26719cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x2671a0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2671a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2671a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2671a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2671a8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2671A8u;
    {
        const bool branch_taken_0x2671a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2671a8) {
            ctx->pc = 0x267204u;
            goto label_267204;
        }
    }
    ctx->pc = 0x2671B0u;
label_2671b0:
    // 0x2671b0: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x2671b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x2671b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2671b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2671b8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2671b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2671bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2671bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2671c0: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x2671c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x2671c4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2671c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2671c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2671c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2671cc: 0x0  nop
    ctx->pc = 0x2671ccu;
    // NOP
    // 0x2671d0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2671D0u;
    {
        const bool branch_taken_0x2671d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2671D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2671D0u;
        // 0x2671d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2671d0) {
            ctx->pc = 0x26720Cu;
            goto label_26720c;
        }
    }
    ctx->pc = 0x2671D8u;
    // 0x2671d8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2671d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2671dc: 0x4602a841  sub.s       $f1, $f21, $f2
    ctx->pc = 0x2671dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x2671e0: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x2671e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2671e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2671e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2671e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2671e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2671ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2671ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2671f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2671f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2671f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2671f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2671f8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2671f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2671fc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2671fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267200: 0x0  nop
    ctx->pc = 0x267200u;
    // NOP
label_267204:
    // 0x267204: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x267204u;
    {
        const bool branch_taken_0x267204 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267204) {
            ctx->pc = 0x267208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267204u;
            // 0x267208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26720Cu;
            goto label_26720c;
        }
    }
    ctx->pc = 0x26720Cu;
label_26720c:
    // 0x26720c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x26720cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267210: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267210u;
    {
        const bool branch_taken_0x267210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267210u;
        // 0x267214: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267210) {
            ctx->pc = 0x267230u;
            goto label_267230;
        }
    }
    ctx->pc = 0x267218u;
    // 0x267218: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x267218u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26721c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x26721cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x267220: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x267220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267224: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x267224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267228: 0xc09878c  jal         func_261E30
    ctx->pc = 0x267228u;
    SET_GPR_U32(ctx, 31, 0x267230u);
    ctx->pc = 0x26722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267228u;
    // 0x26722c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E30u, 0x267228u, 0x267230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267230u;
label_267230:
    // 0x267230: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x267230u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x267234: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x267234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x267238: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x267238u;
    {
        const bool branch_taken_0x267238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267238u;
        // 0x26723c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267238) {
            ctx->pc = 0x267148u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267148;
        }
    }
    ctx->pc = 0x267240u;
label_267240:
    // 0x267240: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x267240u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_267244:
    // 0x267244: 0x4615b801  sub.s       $f0, $f23, $f21
    ctx->pc = 0x267244u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    // 0x267248: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x267248u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x26724c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x26724cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267250: 0x0  nop
    ctx->pc = 0x267250u;
    // NOP
    // 0x267254: 0x4503ff92  bc1tl       . + 4 + (-0x6E << 2)
    ctx->pc = 0x267254u;
    {
        const bool branch_taken_0x267254 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267254) {
            ctx->pc = 0x267258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267254u;
            // 0x267258: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2670A0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2670a0;
        }
    }
    ctx->pc = 0x26725Cu;
label_26725c:
    // 0x26725c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x26725cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x267260: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x267260u;
    {
        const bool branch_taken_0x267260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267260u;
        // 0x267264: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267260) {
            ctx->pc = 0x2672B0u;
            goto label_2672b0;
        }
    }
    ctx->pc = 0x267268u;
    // 0x267268: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x267268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x26726c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x26726cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x267270: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267270u;
    {
        const bool branch_taken_0x267270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267270u;
        // 0x267274: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267270) {
            ctx->pc = 0x267290u;
            goto label_267290;
        }
    }
    ctx->pc = 0x267278u;
    // 0x267278: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x267278u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x26727c: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x26727cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x267280: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x267280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x267284: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x267284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x267288: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x267288u;
    {
        const bool branch_taken_0x267288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267288u;
        // 0x26728c: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267288) {
            ctx->pc = 0x267294u;
            goto label_267294;
        }
    }
    ctx->pc = 0x267290u;
label_267290:
    // 0x267290: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x267290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_267294:
    // 0x267294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x267294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267298: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x267298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26729c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x26729cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2672a0: 0xc09878c  jal         func_261E30
    ctx->pc = 0x2672A0u;
    SET_GPR_U32(ctx, 31, 0x2672A8u);
    ctx->pc = 0x2672A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2672A0u;
    // 0x2672a4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E30u, 0x2672A0u, 0x2672A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2672A8u;
label_2672a8:
    // 0x2672a8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2672A8u;
    {
        const bool branch_taken_0x2672a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2672ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672A8u;
        // 0x2672ac: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672a8) {
            ctx->pc = 0x2673FCu;
            goto label_2673fc;
        }
    }
    ctx->pc = 0x2672B0u;
label_2672b0:
    // 0x2672b0: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2672b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2672b4: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x2672b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2672b8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2672b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2672bc: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x2672bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2672c0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2672c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2672c4: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x2672c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x2672c8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2672C8u;
    {
        const bool branch_taken_0x2672c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2672CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672C8u;
        // 0x2672cc: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672c8) {
            ctx->pc = 0x2672E4u;
            goto label_2672e4;
        }
    }
    ctx->pc = 0x2672D0u;
    // 0x2672d0: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x2672d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2672d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2672d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2672d8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2672d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2672dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2672DCu;
    {
        const bool branch_taken_0x2672dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2672E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672DCu;
        // 0x2672e0: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672dc) {
            ctx->pc = 0x2672ECu;
            goto label_2672ec;
        }
    }
    ctx->pc = 0x2672E4u;
label_2672e4:
    // 0x2672e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2672e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2672e8: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x2672e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_2672ec:
    // 0x2672ec: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x2672ecu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2672f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2672f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2672f4: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x2672F4u;
    {
        const bool branch_taken_0x2672f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2672F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2672F4u;
        // 0x2672f8: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2672f4) {
            ctx->pc = 0x2673F8u;
            goto label_2673f8;
        }
    }
    ctx->pc = 0x2672FCu;
    // 0x2672fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2672fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_267300:
    // 0x267300: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x267300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267304: 0x0  nop
    ctx->pc = 0x267304u;
    // NOP
    // 0x267308: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x267308u;
    {
        const bool branch_taken_0x267308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267308u;
        // 0x26730c: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267308) {
            ctx->pc = 0x267368u;
            goto label_267368;
        }
    }
    ctx->pc = 0x267310u;
    // 0x267310: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x267310u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x267314: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x267314u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x267318: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26731c: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x26731cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267320: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x267324: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267328: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x26732c: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x26732cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x267330: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267330u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267334: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267334u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267338: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267338u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26733c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26733cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267340: 0x0  nop
    ctx->pc = 0x267340u;
    // NOP
    // 0x267344: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x267344u;
    {
        const bool branch_taken_0x267344 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267344u;
        // 0x267348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267344) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x26734Cu;
    // 0x26734c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26734cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267350: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267350u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267354: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x267354u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x267358: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267358u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26735c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26735cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267360: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x267360u;
    {
        const bool branch_taken_0x267360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267360) {
            ctx->pc = 0x2673BCu;
            goto label_2673bc;
        }
    }
    ctx->pc = 0x267368u;
label_267368:
    // 0x267368: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x26736c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x26736cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x267370: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x267370u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267374: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267374u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267378: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x267378u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x26737c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x26737cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267380: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x267380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267384: 0x0  nop
    ctx->pc = 0x267384u;
    // NOP
    // 0x267388: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x267388u;
    {
        const bool branch_taken_0x267388 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267388u;
        // 0x26738c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267388) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x267390u;
    // 0x267390: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x267390u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x267394: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x267394u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x267398: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x267398u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26739c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x26739cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2673a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2673a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2673a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2673a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2673a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2673a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2673ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2673acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2673b0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2673b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2673b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2673b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2673b8: 0x0  nop
    ctx->pc = 0x2673b8u;
    // NOP
label_2673bc:
    // 0x2673bc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2673BCu;
    {
        const bool branch_taken_0x2673bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2673bc) {
            ctx->pc = 0x2673C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2673BCu;
            // 0x2673c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x2673C4u;
label_2673c4:
    // 0x2673c4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2673c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2673c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2673C8u;
    {
        const bool branch_taken_0x2673c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2673CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673C8u;
        // 0x2673cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2673c8) {
            ctx->pc = 0x2673E8u;
            goto label_2673e8;
        }
    }
    ctx->pc = 0x2673D0u;
    // 0x2673d0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2673d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2673d4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x2673d4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2673d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2673d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2673dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2673dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2673e0: 0xc09878c  jal         func_261E30
    ctx->pc = 0x2673E0u;
    SET_GPR_U32(ctx, 31, 0x2673E8u);
    ctx->pc = 0x2673E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2673E0u;
    // 0x2673e4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E30u, 0x2673E0u, 0x2673E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673E8u;
label_2673e8:
    // 0x2673e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2673e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2673ec: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x2673ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2673f0: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2673F0u;
    {
        const bool branch_taken_0x2673f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2673F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673F0u;
        // 0x2673f4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2673f0) {
            ctx->pc = 0x267300u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267300;
        }
    }
    ctx->pc = 0x2673F8u;
label_2673f8:
    // 0x2673f8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2673f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2673fc:
    // 0x2673fc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2673fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x267400: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x267400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x267404: 0x1440fed6  bnez        $v0, . + 4 + (-0x12A << 2)
    ctx->pc = 0x267404u;
    {
        const bool branch_taken_0x267404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x267408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267404u;
        // 0x267408: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267404) {
            ctx->pc = 0x266F60u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_266f60;
        }
    }
    ctx->pc = 0x26740Cu;
    // 0x26740c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x26740cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_267410:
    // 0x267410: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x267410u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x267414: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x267414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x267418: 0x1440fec3  bnez        $v0, . + 4 + (-0x13D << 2)
    ctx->pc = 0x267418u;
    {
        const bool branch_taken_0x267418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267418u;
        // 0x26741c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267418) {
            ctx->pc = 0x266F28u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_266f28;
        }
    }
    ctx->pc = 0x267420u;
label_267420:
    // 0x267420: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x267420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x267424: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x267424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x267428: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x267428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26742c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x26742cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x267430: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x267430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x267434: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x267434u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x267438: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x267438u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26743c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x26743cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x267440: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x267440u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x267444: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x267444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267448: 0xc7b900e8  lwc1        $f25, 0xE8($sp)
    ctx->pc = 0x267448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x26744c: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x26744cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x267450: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x267450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x267454: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x267454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x267458: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x267458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26745c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x26745cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x267460: 0x3e00008  jr          $ra
    ctx->pc = 0x267460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267460u;
        // 0x267464: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267468u;
}
