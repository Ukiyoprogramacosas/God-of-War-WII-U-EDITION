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

// Function: func_002675B8
// Address: 0x2675b8 - 0x267b88
void func_002675B8_0x2675b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002675B8_0x2675b8");
#endif

    switch (ctx->pc) {
        case 0x267648u: goto label_267648;
        case 0x267680u: goto label_267680;
        case 0x2677c0u: goto label_2677c0;
        case 0x26780cu: goto label_26780c;
        case 0x267868u: goto label_267868;
        case 0x267950u: goto label_267950;
        case 0x2679c8u: goto label_2679c8;
        case 0x267a20u: goto label_267a20;
        case 0x267b08u: goto label_267b08;
        default: break;
    }

    ctx->pc = 0x2675b8u;

    // 0x2675b8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2675b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2675bc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2675bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x2675c0: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x2675c0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x2675c4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x2675c4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2675c8: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x2675c8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x2675cc: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x2675ccu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x2675d0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2675d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2675d4: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x2675d4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x2675d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2675d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2675dc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2675dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2675e0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2675e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2675e4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2675e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2675e8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2675e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2675ec: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2675ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2675f0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2675f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2675f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2675f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2675f8: 0xe7b900e8  swc1        $f25, 0xE8($sp)
    ctx->pc = 0x2675f8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x2675fc: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x2675fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x267600: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x267600u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x267604: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x267604u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x267608: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x267608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x26760c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26760cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x267610: 0x8fc30064  lw          $v1, 0x64($fp)
    ctx->pc = 0x267610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x267614: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x267614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x267618: 0x8fc4006c  lw          $a0, 0x6C($fp)
    ctx->pc = 0x267618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x26761c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x26761cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x267620: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x267620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x267624: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x267624u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x267628: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x267628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26762c: 0x8fc30068  lw          $v1, 0x68($fp)
    ctx->pc = 0x26762cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x267630: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x267630u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267634: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x267634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x267638: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x267638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26763c: 0x10600140  beqz        $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x26763Cu;
    {
        const bool branch_taken_0x26763c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x267640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26763Cu;
        // 0x267640: 0xc4540070  lwc1        $f20, 0x70($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26763c) {
            ctx->pc = 0x267B40u;
            goto label_267b40;
        }
    }
    ctx->pc = 0x267644u;
    // 0x267644: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x267644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_267648:
    // 0x267648: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x267648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x26764c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x26764cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x267650: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x267650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x267654: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x267654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267658: 0x8fb60008  lw          $s6, 0x8($sp)
    ctx->pc = 0x267658u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26765c: 0x600013  mtlo        $v1
    ctx->pc = 0x26765cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x267660: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x267660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267664: 0x70621000  madd        $v0, $v1, $v0
    ctx->pc = 0x267664u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x267668: 0x94420066  lhu         $v0, 0x66($v0)
    ctx->pc = 0x267668u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x26766c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x26766cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x267670: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x267670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x267674: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x267674u;
    {
        const bool branch_taken_0x267674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267674u;
        // 0x267678: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267674) {
            ctx->pc = 0x267B30u;
            goto label_267b30;
        }
    }
    ctx->pc = 0x26767Cu;
    // 0x26767c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x26767cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_267680:
    // 0x267680: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x267680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x267684: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x267684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x267688: 0x4617c034  c.lt.s      $f24, $f23
    ctx->pc = 0x267688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26768c: 0x800013  mtlo        $a0
    ctx->pc = 0x26768cu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x267690: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x267690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267694: 0x70821000  madd        $v0, $a0, $v0
    ctx->pc = 0x267694u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x267698: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x267698u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x26769c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x26769cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2676a0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x2676a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x2676a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2676a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2676a8: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2676a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2676ac: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x2676ACu;
    {
        const bool branch_taken_0x2676ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2676B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676ACu;
        // 0x2676b0: 0x26230004  addiu       $v1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2676ac) {
            ctx->pc = 0x267710u;
            goto label_267710;
        }
    }
    ctx->pc = 0x2676B4u;
    // 0x2676b4: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x2676b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2676b8: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x2676b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2676bc: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x2676bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2676c0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2676c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2676c4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x2676c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x2676c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2676c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2676cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2676ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2676d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2676d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2676d4: 0x4602c040  add.s       $f1, $f24, $f2
    ctx->pc = 0x2676d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[24], ctx->f[2]);
    // 0x2676d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2676d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2676dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2676dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2676e0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2676e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2676e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2676e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2676e8: 0x0  nop
    ctx->pc = 0x2676e8u;
    // NOP
    // 0x2676ec: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x2676ECu;
    {
        const bool branch_taken_0x2676ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2676F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676ECu;
        // 0x2676f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2676ec) {
            ctx->pc = 0x267770u;
            goto label_267770;
        }
    }
    ctx->pc = 0x2676F4u;
    // 0x2676f4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2676f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2676f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2676f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2676fc: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x2676fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x267700: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267704: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x267704u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267708: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x267708u;
    {
        const bool branch_taken_0x267708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267708) {
            ctx->pc = 0x267768u;
            goto label_267768;
        }
    }
    ctx->pc = 0x267710u;
label_267710:
    // 0x267710: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x267710u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x267714: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267718: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26771c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26771cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267720: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267720u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267724: 0x4602c041  sub.s       $f1, $f24, $f2
    ctx->pc = 0x267724u;
    ctx->f[1] = FPU_SUB_S(ctx->f[24], ctx->f[2]);
    // 0x267728: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267728u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26772c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x26772cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267730: 0x0  nop
    ctx->pc = 0x267730u;
    // NOP
    // 0x267734: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x267734u;
    {
        const bool branch_taken_0x267734 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267734u;
        // 0x267738: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267734) {
            ctx->pc = 0x267770u;
            goto label_267770;
        }
    }
    ctx->pc = 0x26773Cu;
    // 0x26773c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x26773cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x267740: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x267740u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x267744: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x267744u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x267748: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26774c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26774cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267750: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267754: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267758: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26775c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x26775cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267760: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x267760u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267764: 0x0  nop
    ctx->pc = 0x267764u;
    // NOP
label_267768:
    // 0x267768: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x267768u;
    {
        const bool branch_taken_0x267768 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267768) {
            ctx->pc = 0x26776Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267768u;
            // 0x26776c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267770u;
            goto label_267770;
        }
    }
    ctx->pc = 0x267770u;
label_267770:
    // 0x267770: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x267770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267774: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x267774u;
    {
        const bool branch_taken_0x267774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267774u;
        // 0x267778: 0x171880  sll         $v1, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267774) {
            ctx->pc = 0x267B18u;
            goto label_267b18;
        }
    }
    ctx->pc = 0x26777Cu;
    // 0x26777c: 0x4600c586  mov.s       $f22, $f24
    ctx->pc = 0x26777cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[24]);
    // 0x267780: 0x8fc2005c  lw          $v0, 0x5C($fp)
    ctx->pc = 0x267780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x267784: 0x4616b801  sub.s       $f0, $f23, $f22
    ctx->pc = 0x267784u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x267788: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x267788u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x26778c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26778cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x267790: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x267790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267794: 0x0  nop
    ctx->pc = 0x267794u;
    // NOP
    // 0x267798: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x267798u;
    {
        const bool branch_taken_0x267798 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267798u;
        // 0x26779c: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267798) {
            ctx->pc = 0x26797Cu;
            goto label_26797c;
        }
    }
    ctx->pc = 0x2677A0u;
    // 0x2677a0: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x2677a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2677a4: 0x0  nop
    ctx->pc = 0x2677a4u;
    // NOP
    // 0x2677a8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2677A8u;
    {
        const bool branch_taken_0x2677a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2677ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677A8u;
        // 0x2677ac: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2677a8) {
            ctx->pc = 0x2677B4u;
            goto label_2677b4;
        }
    }
    ctx->pc = 0x2677B0u;
    // 0x2677b0: 0x4600a647  neg.s       $f25, $f20
    ctx->pc = 0x2677b0u;
    ctx->f[25] = FPU_NEG_S(ctx->f[20]);
label_2677b4:
    // 0x2677b4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x2677B4u;
    {
        const bool branch_taken_0x2677b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2677B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677B4u;
        // 0x2677b8: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2677b4) {
            ctx->pc = 0x267964u;
            goto label_267964;
        }
    }
    ctx->pc = 0x2677BCu;
    // 0x2677bc: 0x0  nop
    ctx->pc = 0x2677bcu;
    // NOP
label_2677c0:
    // 0x2677c0: 0x4619ad40  add.s       $f21, $f21, $f25
    ctx->pc = 0x2677c0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x2677c4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2677C4u;
    {
        const bool branch_taken_0x2677c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2677C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677C4u;
        // 0x2677c8: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2677c4) {
            ctx->pc = 0x267814u;
            goto label_267814;
        }
    }
    ctx->pc = 0x2677CCu;
    // 0x2677cc: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x2677ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2677d0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2677d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2677d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2677D4u;
    {
        const bool branch_taken_0x2677d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2677D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677D4u;
        // 0x2677d8: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2677d4) {
            ctx->pc = 0x2677F4u;
            goto label_2677f4;
        }
    }
    ctx->pc = 0x2677DCu;
    // 0x2677dc: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2677dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2677e0: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x2677e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2677e4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2677e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2677e8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2677e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2677ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2677ECu;
    {
        const bool branch_taken_0x2677ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2677F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677ECu;
        // 0x2677f0: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2677ec) {
            ctx->pc = 0x2677F8u;
            goto label_2677f8;
        }
    }
    ctx->pc = 0x2677F4u;
label_2677f4:
    // 0x2677f4: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x2677f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_2677f8:
    // 0x2677f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2677f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2677fc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2677fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x267800: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x267800u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x267804: 0xc098840  jal         func_262100
    ctx->pc = 0x267804u;
    SET_GPR_U32(ctx, 31, 0x26780Cu);
    ctx->pc = 0x267808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267804u;
    // 0x267808: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262100u, 0x267804u, 0x26780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26780Cu;
label_26780c:
    // 0x26780c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x26780Cu;
    {
        const bool branch_taken_0x26780c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26780Cu;
        // 0x267810: 0x4600ad86  mov.s       $f22, $f21 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26780c) {
            ctx->pc = 0x267964u;
            goto label_267964;
        }
    }
    ctx->pc = 0x267814u;
label_267814:
    // 0x267814: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x267814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x267818: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x267818u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x26781c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x26781cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x267820: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x267820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x267824: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x267824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x267828: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x267828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x26782c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26782Cu;
    {
        const bool branch_taken_0x26782c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x267830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26782Cu;
        // 0x267830: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26782c) {
            ctx->pc = 0x267848u;
            goto label_267848;
        }
    }
    ctx->pc = 0x267834u;
    // 0x267834: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x267834u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x267838: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x267838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26783c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x26783cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x267840: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x267840u;
    {
        const bool branch_taken_0x267840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267840u;
        // 0x267844: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267840) {
            ctx->pc = 0x267850u;
            goto label_267850;
        }
    }
    ctx->pc = 0x267848u;
label_267848:
    // 0x267848: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x267848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x26784c: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x26784cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_267850:
    // 0x267850: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x267850u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x267854: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x267854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267858: 0x12600041  beqz        $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x267858u;
    {
        const bool branch_taken_0x267858 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x26785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267858u;
        // 0x26785c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267858) {
            ctx->pc = 0x267960u;
            goto label_267960;
        }
    }
    ctx->pc = 0x267860u;
    // 0x267860: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x267860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267864: 0x0  nop
    ctx->pc = 0x267864u;
    // NOP
label_267868:
    // 0x267868: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x267868u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26786c: 0x0  nop
    ctx->pc = 0x26786cu;
    // NOP
    // 0x267870: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x267870u;
    {
        const bool branch_taken_0x267870 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267870u;
        // 0x267874: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267870) {
            ctx->pc = 0x2678D0u;
            goto label_2678d0;
        }
    }
    ctx->pc = 0x267878u;
    // 0x267878: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x267878u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26787c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x26787cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x267880: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267884: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267888: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26788c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26788cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267890: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267894: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x267894u;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x267898: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267898u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26789c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26789cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2678a0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2678a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2678a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2678a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2678a8: 0x0  nop
    ctx->pc = 0x2678a8u;
    // NOP
    // 0x2678ac: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x2678ACu;
    {
        const bool branch_taken_0x2678ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2678B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2678ACu;
        // 0x2678b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2678ac) {
            ctx->pc = 0x26792Cu;
            goto label_26792c;
        }
    }
    ctx->pc = 0x2678B4u;
    // 0x2678b4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2678b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2678b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2678b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2678bc: 0x4602a840  add.s       $f1, $f21, $f2
    ctx->pc = 0x2678bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x2678c0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2678c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2678c4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2678c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2678c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2678C8u;
    {
        const bool branch_taken_0x2678c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2678c8) {
            ctx->pc = 0x267924u;
            goto label_267924;
        }
    }
    ctx->pc = 0x2678D0u;
label_2678d0:
    // 0x2678d0: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x2678d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x2678d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2678d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2678d8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2678d8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2678dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2678dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2678e0: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x2678e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x2678e4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2678e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2678e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2678e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2678ec: 0x0  nop
    ctx->pc = 0x2678ecu;
    // NOP
    // 0x2678f0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2678F0u;
    {
        const bool branch_taken_0x2678f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2678F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2678F0u;
        // 0x2678f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2678f0) {
            ctx->pc = 0x26792Cu;
            goto label_26792c;
        }
    }
    ctx->pc = 0x2678F8u;
    // 0x2678f8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2678f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2678fc: 0x4602a841  sub.s       $f1, $f21, $f2
    ctx->pc = 0x2678fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x267900: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x267900u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x267904: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26790c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x26790cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267910: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267914: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267918: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267918u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26791c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x26791cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267920: 0x0  nop
    ctx->pc = 0x267920u;
    // NOP
label_267924:
    // 0x267924: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x267924u;
    {
        const bool branch_taken_0x267924 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267924) {
            ctx->pc = 0x267928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267924u;
            // 0x267928: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26792Cu;
            goto label_26792c;
        }
    }
    ctx->pc = 0x26792Cu;
label_26792c:
    // 0x26792c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x26792cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267930: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267930u;
    {
        const bool branch_taken_0x267930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267930u;
        // 0x267934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267930) {
            ctx->pc = 0x267950u;
            goto label_267950;
        }
    }
    ctx->pc = 0x267938u;
    // 0x267938: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x267938u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26793c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x26793cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x267940: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x267940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267944: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x267944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267948: 0xc098840  jal         func_262100
    ctx->pc = 0x267948u;
    SET_GPR_U32(ctx, 31, 0x267950u);
    ctx->pc = 0x26794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267948u;
    // 0x26794c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262100u, 0x267948u, 0x267950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267950u;
label_267950:
    // 0x267950: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x267950u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x267954: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x267954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x267958: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x267958u;
    {
        const bool branch_taken_0x267958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267958u;
        // 0x26795c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267958) {
            ctx->pc = 0x267868u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267868;
        }
    }
    ctx->pc = 0x267960u;
label_267960:
    // 0x267960: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x267960u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_267964:
    // 0x267964: 0x4615b801  sub.s       $f0, $f23, $f21
    ctx->pc = 0x267964u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    // 0x267968: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x267968u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x26796c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x26796cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267970: 0x0  nop
    ctx->pc = 0x267970u;
    // NOP
    // 0x267974: 0x4503ff92  bc1tl       . + 4 + (-0x6E << 2)
    ctx->pc = 0x267974u;
    {
        const bool branch_taken_0x267974 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267974) {
            ctx->pc = 0x267978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267974u;
            // 0x267978: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2677C0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2677c0;
        }
    }
    ctx->pc = 0x26797Cu;
label_26797c:
    // 0x26797c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x26797cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x267980: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x267980u;
    {
        const bool branch_taken_0x267980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267980u;
        // 0x267984: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267980) {
            ctx->pc = 0x2679D0u;
            goto label_2679d0;
        }
    }
    ctx->pc = 0x267988u;
    // 0x267988: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x267988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x26798c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x26798cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x267990: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267990u;
    {
        const bool branch_taken_0x267990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267990u;
        // 0x267994: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267990) {
            ctx->pc = 0x2679B0u;
            goto label_2679b0;
        }
    }
    ctx->pc = 0x267998u;
    // 0x267998: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x267998u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x26799c: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x26799cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2679a0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2679a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2679a4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2679a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2679a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2679A8u;
    {
        const bool branch_taken_0x2679a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2679ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679A8u;
        // 0x2679ac: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2679a8) {
            ctx->pc = 0x2679B4u;
            goto label_2679b4;
        }
    }
    ctx->pc = 0x2679B0u;
label_2679b0:
    // 0x2679b0: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x2679b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_2679b4:
    // 0x2679b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2679b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2679b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2679b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2679bc: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2679bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x2679c0: 0xc098840  jal         func_262100
    ctx->pc = 0x2679C0u;
    SET_GPR_U32(ctx, 31, 0x2679C8u);
    ctx->pc = 0x2679C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2679C0u;
    // 0x2679c4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262100u, 0x2679C0u, 0x2679C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2679C8u;
label_2679c8:
    // 0x2679c8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2679C8u;
    {
        const bool branch_taken_0x2679c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2679CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679C8u;
        // 0x2679cc: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2679c8) {
            ctx->pc = 0x267B1Cu;
            goto label_267b1c;
        }
    }
    ctx->pc = 0x2679D0u;
label_2679d0:
    // 0x2679d0: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2679d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2679d4: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x2679d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2679d8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2679d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2679dc: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x2679dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2679e0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2679e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2679e4: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x2679e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x2679e8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2679E8u;
    {
        const bool branch_taken_0x2679e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2679ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679E8u;
        // 0x2679ec: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2679e8) {
            ctx->pc = 0x267A04u;
            goto label_267a04;
        }
    }
    ctx->pc = 0x2679F0u;
    // 0x2679f0: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x2679f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2679f4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2679f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2679f8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2679f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2679fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2679FCu;
    {
        const bool branch_taken_0x2679fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2679FCu;
        // 0x267a00: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2679fc) {
            ctx->pc = 0x267A0Cu;
            goto label_267a0c;
        }
    }
    ctx->pc = 0x267A04u;
label_267a04:
    // 0x267a04: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x267a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x267a08: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x267a08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_267a0c:
    // 0x267a0c: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x267a0cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x267a10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x267a10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267a14: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x267A14u;
    {
        const bool branch_taken_0x267a14 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x267A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A14u;
        // 0x267a18: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a14) {
            ctx->pc = 0x267B18u;
            goto label_267b18;
        }
    }
    ctx->pc = 0x267A1Cu;
    // 0x267a1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x267a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_267a20:
    // 0x267a20: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x267a20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267a24: 0x0  nop
    ctx->pc = 0x267a24u;
    // NOP
    // 0x267a28: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x267A28u;
    {
        const bool branch_taken_0x267a28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A28u;
        // 0x267a2c: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a28) {
            ctx->pc = 0x267A88u;
            goto label_267a88;
        }
    }
    ctx->pc = 0x267A30u;
    // 0x267a30: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x267a30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x267a34: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x267a34u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x267a38: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267a3c: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267a40: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x267a44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267a48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267a4c: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x267a4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x267a50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267a50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267a54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267a58: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267a58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267a5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x267a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267a60: 0x0  nop
    ctx->pc = 0x267a60u;
    // NOP
    // 0x267a64: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x267A64u;
    {
        const bool branch_taken_0x267a64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267A64u;
        // 0x267a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267a64) {
            ctx->pc = 0x267AE4u;
            goto label_267ae4;
        }
    }
    ctx->pc = 0x267A6Cu;
    // 0x267a6c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x267a6cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267a70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267a70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267a74: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x267a74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x267a78: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267a78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267a7c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x267a7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267a80: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x267A80u;
    {
        const bool branch_taken_0x267a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267a80) {
            ctx->pc = 0x267ADCu;
            goto label_267adc;
        }
    }
    ctx->pc = 0x267A88u;
label_267a88:
    // 0x267a88: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x267a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x267a8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x267a8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x267a90: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x267a90u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267a94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267a98: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x267a98u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x267a9c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267a9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267aa0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x267aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267aa4: 0x0  nop
    ctx->pc = 0x267aa4u;
    // NOP
    // 0x267aa8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x267AA8u;
    {
        const bool branch_taken_0x267aa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x267AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AA8u;
        // 0x267aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267aa8) {
            ctx->pc = 0x267AE4u;
            goto label_267ae4;
        }
    }
    ctx->pc = 0x267AB0u;
    // 0x267ab0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x267ab0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x267ab4: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x267ab4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x267ab8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x267ab8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x267abc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x267abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267ac0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x267ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x267ac4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x267ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x267ac8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x267ac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x267acc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x267accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x267ad0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x267ad0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x267ad4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x267ad4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x267ad8: 0x0  nop
    ctx->pc = 0x267ad8u;
    // NOP
label_267adc:
    // 0x267adc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x267ADCu;
    {
        const bool branch_taken_0x267adc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x267adc) {
            ctx->pc = 0x267AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267ADCu;
            // 0x267ae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267AE4u;
            goto label_267ae4;
        }
    }
    ctx->pc = 0x267AE4u;
label_267ae4:
    // 0x267ae4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x267ae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ae8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267AE8u;
    {
        const bool branch_taken_0x267ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267AE8u;
        // 0x267aec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ae8) {
            ctx->pc = 0x267B08u;
            goto label_267b08;
        }
    }
    ctx->pc = 0x267AF0u;
    // 0x267af0: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x267af0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x267af4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x267af4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x267af8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x267af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267afc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x267afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267b00: 0xc098840  jal         func_262100
    ctx->pc = 0x267B00u;
    SET_GPR_U32(ctx, 31, 0x267B08u);
    ctx->pc = 0x267B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267B00u;
    // 0x267b04: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262100u, 0x267B00u, 0x267B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267B08u;
label_267b08:
    // 0x267b08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x267b08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x267b0c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x267b0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x267b10: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x267B10u;
    {
        const bool branch_taken_0x267b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x267B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B10u;
        // 0x267b14: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267b10) {
            ctx->pc = 0x267A20u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267a20;
        }
    }
    ctx->pc = 0x267B18u;
label_267b18:
    // 0x267b18: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x267b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_267b1c:
    // 0x267b1c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x267b1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x267b20: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x267b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x267b24: 0x1440fed6  bnez        $v0, . + 4 + (-0x12A << 2)
    ctx->pc = 0x267B24u;
    {
        const bool branch_taken_0x267b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x267B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B24u;
        // 0x267b28: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267b24) {
            ctx->pc = 0x267680u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267680;
        }
    }
    ctx->pc = 0x267B2Cu;
    // 0x267b2c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x267b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_267b30:
    // 0x267b30: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x267b30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x267b34: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x267b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x267b38: 0x1440fec3  bnez        $v0, . + 4 + (-0x13D << 2)
    ctx->pc = 0x267B38u;
    {
        const bool branch_taken_0x267b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x267B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B38u;
        // 0x267b3c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267b38) {
            ctx->pc = 0x267648u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_267648;
        }
    }
    ctx->pc = 0x267B40u;
label_267b40:
    // 0x267b40: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x267b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x267b44: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x267b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x267b48: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x267b48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x267b4c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x267b4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x267b50: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x267b50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x267b54: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x267b54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x267b58: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x267b58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x267b5c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x267b5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x267b60: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x267b60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x267b64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x267b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267b68: 0xc7b900e8  lwc1        $f25, 0xE8($sp)
    ctx->pc = 0x267b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x267b6c: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x267b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x267b70: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x267b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x267b74: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x267b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x267b78: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x267b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x267b7c: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x267b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x267b80: 0x3e00008  jr          $ra
    ctx->pc = 0x267B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267B80u;
        // 0x267b84: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267B88u;
}
