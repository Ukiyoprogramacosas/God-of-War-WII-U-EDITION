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

// Function: func_00269268
// Address: 0x269268 - 0x269838
void func_00269268_0x269268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00269268_0x269268");
#endif

    switch (ctx->pc) {
        case 0x2692f8u: goto label_2692f8;
        case 0x269330u: goto label_269330;
        case 0x269470u: goto label_269470;
        case 0x2694bcu: goto label_2694bc;
        case 0x269518u: goto label_269518;
        case 0x269600u: goto label_269600;
        case 0x269678u: goto label_269678;
        case 0x2696d0u: goto label_2696d0;
        case 0x2697b8u: goto label_2697b8;
        default: break;
    }

    ctx->pc = 0x269268u;

    // 0x269268: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x269268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x26926c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x26926cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x269270: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x269270u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x269274: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x269274u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269278: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x269278u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x26927c: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x26927cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x269280: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x269280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x269284: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x269284u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x269288: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x269288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x26928c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x26928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x269290: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x269290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x269294: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x269294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x269298: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x269298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x26929c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x26929cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2692a0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2692a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2692a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2692a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2692a8: 0xe7b900e8  swc1        $f25, 0xE8($sp)
    ctx->pc = 0x2692a8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x2692ac: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x2692acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2692b0: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x2692b0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x2692b4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x2692b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x2692b8: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x2692b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x2692bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2692bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2692c0: 0x8fc30064  lw          $v1, 0x64($fp)
    ctx->pc = 0x2692c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x2692c4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2692c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x2692c8: 0x8fc4006c  lw          $a0, 0x6C($fp)
    ctx->pc = 0x2692c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x2692cc: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2692ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2692d0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2692d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2692d4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2692d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2692d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2692d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2692dc: 0x8fc30068  lw          $v1, 0x68($fp)
    ctx->pc = 0x2692dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x2692e0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2692e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2692e4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x2692e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x2692e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2692e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2692ec: 0x10600140  beqz        $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x2692ECu;
    {
        const bool branch_taken_0x2692ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2692F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2692ECu;
        // 0x2692f0: 0xc4540070  lwc1        $f20, 0x70($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2692ec) {
            ctx->pc = 0x2697F0u;
            goto label_2697f0;
        }
    }
    ctx->pc = 0x2692F4u;
    // 0x2692f4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2692f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2692f8:
    // 0x2692f8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x2692f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x2692fc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2692fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x269300: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x269300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x269304: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x269304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269308: 0x8fb60008  lw          $s6, 0x8($sp)
    ctx->pc = 0x269308u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26930c: 0x600013  mtlo        $v1
    ctx->pc = 0x26930cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x269310: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x269310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269314: 0x70621000  madd        $v0, $v1, $v0
    ctx->pc = 0x269314u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x269318: 0x94420066  lhu         $v0, 0x66($v0)
    ctx->pc = 0x269318u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x26931c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x26931cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x269320: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x269320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x269324: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x269324u;
    {
        const bool branch_taken_0x269324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269324u;
        // 0x269328: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269324) {
            ctx->pc = 0x2697E0u;
            goto label_2697e0;
        }
    }
    ctx->pc = 0x26932Cu;
    // 0x26932c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x26932cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_269330:
    // 0x269330: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x269330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x269334: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x269334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x269338: 0x4617c034  c.lt.s      $f24, $f23
    ctx->pc = 0x269338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26933c: 0x800013  mtlo        $a0
    ctx->pc = 0x26933cu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x269340: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x269340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269344: 0x70821000  madd        $v0, $a0, $v0
    ctx->pc = 0x269344u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x269348: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x269348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x26934c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x26934cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269350: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x269350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x269354: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269358: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x269358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26935c: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x26935Cu;
    {
        const bool branch_taken_0x26935c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26935Cu;
        // 0x269360: 0x26230004  addiu       $v1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26935c) {
            ctx->pc = 0x2693C0u;
            goto label_2693c0;
        }
    }
    ctx->pc = 0x269364u;
    // 0x269364: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x269364u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x269368: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x269368u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26936c: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x26936cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x269370: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269374: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269374u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269378: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26937c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26937cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269380: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269384: 0x4602c040  add.s       $f1, $f24, $f2
    ctx->pc = 0x269384u;
    ctx->f[1] = FPU_ADD_S(ctx->f[24], ctx->f[2]);
    // 0x269388: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269388u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26938c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26938cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269390: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269390u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269394: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x269394u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269398: 0x0  nop
    ctx->pc = 0x269398u;
    // NOP
    // 0x26939c: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x26939Cu;
    {
        const bool branch_taken_0x26939c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2693A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26939Cu;
        // 0x2693a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26939c) {
            ctx->pc = 0x269420u;
            goto label_269420;
        }
    }
    ctx->pc = 0x2693A4u;
    // 0x2693a4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2693a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2693a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2693a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2693ac: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x2693acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x2693b0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2693b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2693b4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2693b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2693b8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2693B8u;
    {
        const bool branch_taken_0x2693b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2693b8) {
            ctx->pc = 0x269418u;
            goto label_269418;
        }
    }
    ctx->pc = 0x2693C0u;
label_2693c0:
    // 0x2693c0: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x2693c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2693c4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x2693c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x2693c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2693c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2693cc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2693ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2693d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2693d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2693d4: 0x4602c041  sub.s       $f1, $f24, $f2
    ctx->pc = 0x2693d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[24], ctx->f[2]);
    // 0x2693d8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2693d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2693dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2693dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2693e0: 0x0  nop
    ctx->pc = 0x2693e0u;
    // NOP
    // 0x2693e4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2693E4u;
    {
        const bool branch_taken_0x2693e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2693E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2693E4u;
        // 0x2693e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2693e4) {
            ctx->pc = 0x269420u;
            goto label_269420;
        }
    }
    ctx->pc = 0x2693ECu;
    // 0x2693ec: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x2693ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2693f0: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x2693f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x2693f4: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x2693f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2693f8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2693f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2693fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2693fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269400: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269404: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269404u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269408: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269408u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26940c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x26940cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269410: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x269410u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269414: 0x0  nop
    ctx->pc = 0x269414u;
    // NOP
label_269418:
    // 0x269418: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x269418u;
    {
        const bool branch_taken_0x269418 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x269418) {
            ctx->pc = 0x26941Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269418u;
            // 0x26941c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269420u;
            goto label_269420;
        }
    }
    ctx->pc = 0x269420u;
label_269420:
    // 0x269420: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x269420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269424: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x269424u;
    {
        const bool branch_taken_0x269424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269424u;
        // 0x269428: 0x171880  sll         $v1, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269424) {
            ctx->pc = 0x2697C8u;
            goto label_2697c8;
        }
    }
    ctx->pc = 0x26942Cu;
    // 0x26942c: 0x4600c586  mov.s       $f22, $f24
    ctx->pc = 0x26942cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[24]);
    // 0x269430: 0x8fc2005c  lw          $v0, 0x5C($fp)
    ctx->pc = 0x269430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x269434: 0x4616b801  sub.s       $f0, $f23, $f22
    ctx->pc = 0x269434u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x269438: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x269438u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x26943c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26943cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x269440: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x269440u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269444: 0x0  nop
    ctx->pc = 0x269444u;
    // NOP
    // 0x269448: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x269448u;
    {
        const bool branch_taken_0x269448 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269448u;
        // 0x26944c: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269448) {
            ctx->pc = 0x26962Cu;
            goto label_26962c;
        }
    }
    ctx->pc = 0x269450u;
    // 0x269450: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x269450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269454: 0x0  nop
    ctx->pc = 0x269454u;
    // NOP
    // 0x269458: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x269458u;
    {
        const bool branch_taken_0x269458 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x26945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269458u;
        // 0x26945c: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269458) {
            ctx->pc = 0x269464u;
            goto label_269464;
        }
    }
    ctx->pc = 0x269460u;
    // 0x269460: 0x4600a647  neg.s       $f25, $f20
    ctx->pc = 0x269460u;
    ctx->f[25] = FPU_NEG_S(ctx->f[20]);
label_269464:
    // 0x269464: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x269464u;
    {
        const bool branch_taken_0x269464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269464u;
        // 0x269468: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x269464) {
            ctx->pc = 0x269614u;
            goto label_269614;
        }
    }
    ctx->pc = 0x26946Cu;
    // 0x26946c: 0x0  nop
    ctx->pc = 0x26946cu;
    // NOP
label_269470:
    // 0x269470: 0x4619ad40  add.s       $f21, $f21, $f25
    ctx->pc = 0x269470u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x269474: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x269474u;
    {
        const bool branch_taken_0x269474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269474u;
        // 0x269478: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269474) {
            ctx->pc = 0x2694C4u;
            goto label_2694c4;
        }
    }
    ctx->pc = 0x26947Cu;
    // 0x26947c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x26947cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x269480: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x269480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x269484: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269484u;
    {
        const bool branch_taken_0x269484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269484u;
        // 0x269488: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269484) {
            ctx->pc = 0x2694A4u;
            goto label_2694a4;
        }
    }
    ctx->pc = 0x26948Cu;
    // 0x26948c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x26948cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x269490: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x269490u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x269494: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x269494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x269498: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x269498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x26949c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26949Cu;
    {
        const bool branch_taken_0x26949c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26949Cu;
        // 0x2694a0: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26949c) {
            ctx->pc = 0x2694A8u;
            goto label_2694a8;
        }
    }
    ctx->pc = 0x2694A4u;
label_2694a4:
    // 0x2694a4: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x2694a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_2694a8:
    // 0x2694a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2694a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2694ac: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2694acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2694b0: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x2694b0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2694b4: 0xc098aec  jal         func_262BB0
    ctx->pc = 0x2694B4u;
    SET_GPR_U32(ctx, 31, 0x2694BCu);
    ctx->pc = 0x2694B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694B4u;
    // 0x2694b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262BB0u, 0x2694B4u, 0x2694BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694BCu;
label_2694bc:
    // 0x2694bc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2694BCu;
    {
        const bool branch_taken_0x2694bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694BCu;
        // 0x2694c0: 0x4600ad86  mov.s       $f22, $f21 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2694bc) {
            ctx->pc = 0x269614u;
            goto label_269614;
        }
    }
    ctx->pc = 0x2694C4u;
label_2694c4:
    // 0x2694c4: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2694c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2694c8: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x2694c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2694cc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2694ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2694d0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x2694d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2694d4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2694d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2694d8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x2694d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x2694dc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2694DCu;
    {
        const bool branch_taken_0x2694dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694DCu;
        // 0x2694e0: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2694dc) {
            ctx->pc = 0x2694F8u;
            goto label_2694f8;
        }
    }
    ctx->pc = 0x2694E4u;
    // 0x2694e4: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x2694e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2694e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2694e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2694ec: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2694ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2694f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2694F0u;
    {
        const bool branch_taken_0x2694f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2694F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694F0u;
        // 0x2694f4: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2694f0) {
            ctx->pc = 0x269500u;
            goto label_269500;
        }
    }
    ctx->pc = 0x2694F8u;
label_2694f8:
    // 0x2694f8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2694f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2694fc: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x2694fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_269500:
    // 0x269500: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x269500u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x269504: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x269504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269508: 0x12600041  beqz        $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x269508u;
    {
        const bool branch_taken_0x269508 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x26950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269508u;
        // 0x26950c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269508) {
            ctx->pc = 0x269610u;
            goto label_269610;
        }
    }
    ctx->pc = 0x269510u;
    // 0x269510: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x269510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269514: 0x0  nop
    ctx->pc = 0x269514u;
    // NOP
label_269518:
    // 0x269518: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x269518u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26951c: 0x0  nop
    ctx->pc = 0x26951cu;
    // NOP
    // 0x269520: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x269520u;
    {
        const bool branch_taken_0x269520 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269520u;
        // 0x269524: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269520) {
            ctx->pc = 0x269580u;
            goto label_269580;
        }
    }
    ctx->pc = 0x269528u;
    // 0x269528: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x269528u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26952c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x26952cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x269530: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x269530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269534: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269538: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269538u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26953c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26953cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269540: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269544: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x269544u;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x269548: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26954c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26954cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269550: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269550u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269554: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x269554u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269558: 0x0  nop
    ctx->pc = 0x269558u;
    // NOP
    // 0x26955c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x26955Cu;
    {
        const bool branch_taken_0x26955c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26955Cu;
        // 0x269560: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26955c) {
            ctx->pc = 0x2695DCu;
            goto label_2695dc;
        }
    }
    ctx->pc = 0x269564u;
    // 0x269564: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269564u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269568: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269568u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26956c: 0x4602a840  add.s       $f1, $f21, $f2
    ctx->pc = 0x26956cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x269570: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269570u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269574: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x269574u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269578: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x269578u;
    {
        const bool branch_taken_0x269578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269578) {
            ctx->pc = 0x2695D4u;
            goto label_2695d4;
        }
    }
    ctx->pc = 0x269580u;
label_269580:
    // 0x269580: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x269584: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x269584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269588: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269588u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26958c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26958cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269590: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x269590u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x269594: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269594u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269598: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x269598u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26959c: 0x0  nop
    ctx->pc = 0x26959cu;
    // NOP
    // 0x2695a0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2695A0u;
    {
        const bool branch_taken_0x2695a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2695A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2695A0u;
        // 0x2695a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2695a0) {
            ctx->pc = 0x2695DCu;
            goto label_2695dc;
        }
    }
    ctx->pc = 0x2695A8u;
    // 0x2695a8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2695a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2695ac: 0x4602a841  sub.s       $f1, $f21, $f2
    ctx->pc = 0x2695acu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x2695b0: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x2695b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2695b4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2695b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2695b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2695b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2695bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2695bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2695c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2695c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2695c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2695c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2695c8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2695c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2695cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2695ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2695d0: 0x0  nop
    ctx->pc = 0x2695d0u;
    // NOP
label_2695d4:
    // 0x2695d4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2695D4u;
    {
        const bool branch_taken_0x2695d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2695d4) {
            ctx->pc = 0x2695D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2695D4u;
            // 0x2695d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2695DCu;
            goto label_2695dc;
        }
    }
    ctx->pc = 0x2695DCu;
label_2695dc:
    // 0x2695dc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2695dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2695E0u;
    {
        const bool branch_taken_0x2695e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2695E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2695E0u;
        // 0x2695e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2695e0) {
            ctx->pc = 0x269600u;
            goto label_269600;
        }
    }
    ctx->pc = 0x2695E8u;
    // 0x2695e8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2695e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2695ec: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x2695ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2695f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2695f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2695f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2695f8: 0xc098aec  jal         func_262BB0
    ctx->pc = 0x2695F8u;
    SET_GPR_U32(ctx, 31, 0x269600u);
    ctx->pc = 0x2695FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2695F8u;
    // 0x2695fc: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262BB0u, 0x2695F8u, 0x269600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269600u;
label_269600:
    // 0x269600: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x269600u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x269604: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x269604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x269608: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x269608u;
    {
        const bool branch_taken_0x269608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269608u;
        // 0x26960c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269608) {
            ctx->pc = 0x269518u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_269518;
        }
    }
    ctx->pc = 0x269610u;
label_269610:
    // 0x269610: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x269610u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_269614:
    // 0x269614: 0x4615b801  sub.s       $f0, $f23, $f21
    ctx->pc = 0x269614u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    // 0x269618: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x269618u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x26961c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x26961cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269620: 0x0  nop
    ctx->pc = 0x269620u;
    // NOP
    // 0x269624: 0x4503ff92  bc1tl       . + 4 + (-0x6E << 2)
    ctx->pc = 0x269624u;
    {
        const bool branch_taken_0x269624 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x269624) {
            ctx->pc = 0x269628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269624u;
            // 0x269628: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269470u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_269470;
        }
    }
    ctx->pc = 0x26962Cu;
label_26962c:
    // 0x26962c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x26962cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x269630: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x269630u;
    {
        const bool branch_taken_0x269630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269630u;
        // 0x269634: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269630) {
            ctx->pc = 0x269680u;
            goto label_269680;
        }
    }
    ctx->pc = 0x269638u;
    // 0x269638: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x269638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x26963c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x26963cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x269640: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269640u;
    {
        const bool branch_taken_0x269640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269640u;
        // 0x269644: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269640) {
            ctx->pc = 0x269660u;
            goto label_269660;
        }
    }
    ctx->pc = 0x269648u;
    // 0x269648: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x269648u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x26964c: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x26964cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x269650: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x269650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x269654: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x269654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x269658: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269658u;
    {
        const bool branch_taken_0x269658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269658u;
        // 0x26965c: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269658) {
            ctx->pc = 0x269664u;
            goto label_269664;
        }
    }
    ctx->pc = 0x269660u;
label_269660:
    // 0x269660: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x269660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_269664:
    // 0x269664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269668: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x269668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26966c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x26966cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x269670: 0xc098aec  jal         func_262BB0
    ctx->pc = 0x269670u;
    SET_GPR_U32(ctx, 31, 0x269678u);
    ctx->pc = 0x269674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269670u;
    // 0x269674: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262BB0u, 0x269670u, 0x269678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269678u;
label_269678:
    // 0x269678: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x269678u;
    {
        const bool branch_taken_0x269678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269678u;
        // 0x26967c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269678) {
            ctx->pc = 0x2697CCu;
            goto label_2697cc;
        }
    }
    ctx->pc = 0x269680u;
label_269680:
    // 0x269680: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x269680u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x269684: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x269684u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x269688: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x269688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x26968c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x26968cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x269690: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x269690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x269694: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x269694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x269698: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x269698u;
    {
        const bool branch_taken_0x269698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269698u;
        // 0x26969c: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269698) {
            ctx->pc = 0x2696B4u;
            goto label_2696b4;
        }
    }
    ctx->pc = 0x2696A0u;
    // 0x2696a0: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x2696a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2696a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2696a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2696a8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2696a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2696ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2696ACu;
    {
        const bool branch_taken_0x2696ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2696B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2696ACu;
        // 0x2696b0: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2696ac) {
            ctx->pc = 0x2696BCu;
            goto label_2696bc;
        }
    }
    ctx->pc = 0x2696B4u;
label_2696b4:
    // 0x2696b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2696b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2696b8: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x2696b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_2696bc:
    // 0x2696bc: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x2696bcu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2696c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2696c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2696c4: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x2696C4u;
    {
        const bool branch_taken_0x2696c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2696C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2696C4u;
        // 0x2696c8: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2696c4) {
            ctx->pc = 0x2697C8u;
            goto label_2697c8;
        }
    }
    ctx->pc = 0x2696CCu;
    // 0x2696cc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2696ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2696d0:
    // 0x2696d0: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x2696d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2696d4: 0x0  nop
    ctx->pc = 0x2696d4u;
    // NOP
    // 0x2696d8: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x2696D8u;
    {
        const bool branch_taken_0x2696d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2696DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2696D8u;
        // 0x2696dc: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2696d8) {
            ctx->pc = 0x269738u;
            goto label_269738;
        }
    }
    ctx->pc = 0x2696E0u;
    // 0x2696e0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2696e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2696e4: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x2696e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2696e8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2696e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2696ec: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x2696ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x2696f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2696f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2696f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2696f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2696f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2696f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2696fc: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x2696fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x269700: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269704: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269708: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269708u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26970c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26970cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269710: 0x0  nop
    ctx->pc = 0x269710u;
    // NOP
    // 0x269714: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x269714u;
    {
        const bool branch_taken_0x269714 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x269718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269714u;
        // 0x269718: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269714) {
            ctx->pc = 0x269794u;
            goto label_269794;
        }
    }
    ctx->pc = 0x26971Cu;
    // 0x26971c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26971cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269720: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269724: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x269724u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x269728: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269728u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26972c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26972cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269730: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x269730u;
    {
        const bool branch_taken_0x269730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269730) {
            ctx->pc = 0x26978Cu;
            goto label_26978c;
        }
    }
    ctx->pc = 0x269738u;
label_269738:
    // 0x269738: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x269738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x26973c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x26973cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x269740: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x269740u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269744: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x269744u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269748: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x269748u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x26974c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x26974cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269750: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x269750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269754: 0x0  nop
    ctx->pc = 0x269754u;
    // NOP
    // 0x269758: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x269758u;
    {
        const bool branch_taken_0x269758 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269758u;
        // 0x26975c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269758) {
            ctx->pc = 0x269794u;
            goto label_269794;
        }
    }
    ctx->pc = 0x269760u;
    // 0x269760: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x269760u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269764: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x269764u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x269768: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x269768u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26976c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x26976cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269774: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x269774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x269778: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x269778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26977c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26977cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x269780: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x269780u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x269784: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x269784u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269788: 0x0  nop
    ctx->pc = 0x269788u;
    // NOP
label_26978c:
    // 0x26978c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x26978Cu;
    {
        const bool branch_taken_0x26978c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26978c) {
            ctx->pc = 0x269790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26978Cu;
            // 0x269790: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269794u;
            goto label_269794;
        }
    }
    ctx->pc = 0x269794u;
label_269794:
    // 0x269794: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x269794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269798: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269798u;
    {
        const bool branch_taken_0x269798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269798u;
        // 0x26979c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269798) {
            ctx->pc = 0x2697B8u;
            goto label_2697b8;
        }
    }
    ctx->pc = 0x2697A0u;
    // 0x2697a0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2697a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2697a4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x2697a4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x2697a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2697a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2697acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697b0: 0xc098aec  jal         func_262BB0
    ctx->pc = 0x2697B0u;
    SET_GPR_U32(ctx, 31, 0x2697B8u);
    ctx->pc = 0x2697B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697B0u;
    // 0x2697b4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262BB0u, 0x2697B0u, 0x2697B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697B8u;
label_2697b8:
    // 0x2697b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2697b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2697bc: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x2697bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2697c0: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2697C0u;
    {
        const bool branch_taken_0x2697c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2697C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2697C0u;
        // 0x2697c4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2697c0) {
            ctx->pc = 0x2696D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2696d0;
        }
    }
    ctx->pc = 0x2697C8u;
label_2697c8:
    // 0x2697c8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2697c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2697cc:
    // 0x2697cc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2697ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x2697d0: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x2697d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2697d4: 0x1440fed6  bnez        $v0, . + 4 + (-0x12A << 2)
    ctx->pc = 0x2697D4u;
    {
        const bool branch_taken_0x2697d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2697D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2697D4u;
        // 0x2697d8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2697d4) {
            ctx->pc = 0x269330u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_269330;
        }
    }
    ctx->pc = 0x2697DCu;
    // 0x2697dc: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x2697dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_2697e0:
    // 0x2697e0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2697e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x2697e4: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x2697e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2697e8: 0x1440fec3  bnez        $v0, . + 4 + (-0x13D << 2)
    ctx->pc = 0x2697E8u;
    {
        const bool branch_taken_0x2697e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2697ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2697E8u;
        // 0x2697ec: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2697e8) {
            ctx->pc = 0x2692F8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2692f8;
        }
    }
    ctx->pc = 0x2697F0u;
label_2697f0:
    // 0x2697f0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2697f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2697f4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2697f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2697f8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2697f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2697fc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2697fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x269800: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x269800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x269804: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x269804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x269808: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x269808u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26980c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x26980cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269810: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x269810u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269814: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269818: 0xc7b900e8  lwc1        $f25, 0xE8($sp)
    ctx->pc = 0x269818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x26981c: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x26981cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x269820: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x269820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x269824: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x269824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x269828: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x269828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26982c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x26982cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x269830: 0x3e00008  jr          $ra
    ctx->pc = 0x269830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269830u;
        // 0x269834: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269838u;
}
