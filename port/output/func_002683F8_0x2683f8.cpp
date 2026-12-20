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

// Function: func_002683F8
// Address: 0x2683f8 - 0x2689c8
void func_002683F8_0x2683f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002683F8_0x2683f8");
#endif

    switch (ctx->pc) {
        case 0x268488u: goto label_268488;
        case 0x2684c0u: goto label_2684c0;
        case 0x268600u: goto label_268600;
        case 0x26864cu: goto label_26864c;
        case 0x2686a8u: goto label_2686a8;
        case 0x268790u: goto label_268790;
        case 0x268808u: goto label_268808;
        case 0x268860u: goto label_268860;
        case 0x268948u: goto label_268948;
        default: break;
    }

    ctx->pc = 0x2683f8u;

    // 0x2683f8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2683f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2683fc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2683fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x268400: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x268400u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x268404: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x268404u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268408: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x268408u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x26840c: 0x46006606  mov.s       $f24, $f12
    ctx->pc = 0x26840cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[12]);
    // 0x268410: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x268410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x268414: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x268414u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x268418: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x268418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x26841c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x26841cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x268420: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x268420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x268424: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x268424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x268428: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x268428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x26842c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x26842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x268430: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x268430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x268434: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x268434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x268438: 0xe7b900e8  swc1        $f25, 0xE8($sp)
    ctx->pc = 0x268438u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x26843c: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x26843cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x268440: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x268440u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x268444: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x268444u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x268448: 0x8fc20038  lw          $v0, 0x38($fp)
    ctx->pc = 0x268448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x26844c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26844cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x268450: 0x8fc30064  lw          $v1, 0x64($fp)
    ctx->pc = 0x268450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x268454: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x268454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x268458: 0x8fc4006c  lw          $a0, 0x6C($fp)
    ctx->pc = 0x268458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x26845c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x26845cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x268460: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x268460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x268464: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x268464u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x268468: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x268468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26846c: 0x8fc30068  lw          $v1, 0x68($fp)
    ctx->pc = 0x26846cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x268470: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x268470u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268474: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x268474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x268478: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x268478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26847c: 0x10600140  beqz        $v1, . + 4 + (0x140 << 2)
    ctx->pc = 0x26847Cu;
    {
        const bool branch_taken_0x26847c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26847Cu;
        // 0x268480: 0xc4540070  lwc1        $f20, 0x70($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26847c) {
            ctx->pc = 0x268980u;
            goto label_268980;
        }
    }
    ctx->pc = 0x268484u;
    // 0x268484: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x268484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_268488:
    // 0x268488: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x268488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x26848c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x26848cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x268490: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x268490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x268494: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x268494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268498: 0x8fb60008  lw          $s6, 0x8($sp)
    ctx->pc = 0x268498u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26849c: 0x600013  mtlo        $v1
    ctx->pc = 0x26849cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x2684a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2684a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2684a4: 0x70621000  madd        $v0, $v1, $v0
    ctx->pc = 0x2684a4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2684a8: 0x94420066  lhu         $v0, 0x66($v0)
    ctx->pc = 0x2684a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x2684ac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2684acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x2684b0: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x2684b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2684b4: 0x1040012e  beqz        $v0, . + 4 + (0x12E << 2)
    ctx->pc = 0x2684B4u;
    {
        const bool branch_taken_0x2684b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2684B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684B4u;
        // 0x2684b8: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2684b4) {
            ctx->pc = 0x268970u;
            goto label_268970;
        }
    }
    ctx->pc = 0x2684BCu;
    // 0x2684bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2684bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2684c0:
    // 0x2684c0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2684c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2684c4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2684c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2684c8: 0x4617c034  c.lt.s      $f24, $f23
    ctx->pc = 0x2684c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2684cc: 0x800013  mtlo        $a0
    ctx->pc = 0x2684ccu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x2684d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2684d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2684d4: 0x70821000  madd        $v0, $a0, $v0
    ctx->pc = 0x2684d4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2684d8: 0x2c31818  mult        $v1, $s6, $v1
    ctx->pc = 0x2684d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2684dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2684dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2684e0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x2684e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x2684e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2684e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2684e8: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2684e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2684ec: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x2684ECu;
    {
        const bool branch_taken_0x2684ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2684F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2684ECu;
        // 0x2684f0: 0x26230004  addiu       $v1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2684ec) {
            ctx->pc = 0x268550u;
            goto label_268550;
        }
    }
    ctx->pc = 0x2684F4u;
    // 0x2684f4: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x2684f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2684f8: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x2684f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2684fc: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x2684fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x268500: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268504: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x268504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268508: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26850c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26850cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268510: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268514: 0x4602c040  add.s       $f1, $f24, $f2
    ctx->pc = 0x268514u;
    ctx->f[1] = FPU_ADD_S(ctx->f[24], ctx->f[2]);
    // 0x268518: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26851c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26851cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268520: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268520u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268524: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x268524u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268528: 0x0  nop
    ctx->pc = 0x268528u;
    // NOP
    // 0x26852c: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x26852Cu;
    {
        const bool branch_taken_0x26852c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26852Cu;
        // 0x268530: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26852c) {
            ctx->pc = 0x2685B0u;
            goto label_2685b0;
        }
    }
    ctx->pc = 0x268534u;
    // 0x268534: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268534u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268538: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268538u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26853c: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x26853cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x268540: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268540u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268544: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268544u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268548: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x268548u;
    {
        const bool branch_taken_0x268548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268548) {
            ctx->pc = 0x2685A8u;
            goto label_2685a8;
        }
    }
    ctx->pc = 0x268550u;
label_268550:
    // 0x268550: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x268550u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x268554: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x268554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268558: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26855c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26855cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268560: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268560u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268564: 0x4602c041  sub.s       $f1, $f24, $f2
    ctx->pc = 0x268564u;
    ctx->f[1] = FPU_SUB_S(ctx->f[24], ctx->f[2]);
    // 0x268568: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268568u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26856c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x26856cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268570: 0x0  nop
    ctx->pc = 0x268570u;
    // NOP
    // 0x268574: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x268574u;
    {
        const bool branch_taken_0x268574 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268574u;
        // 0x268578: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268574) {
            ctx->pc = 0x2685B0u;
            goto label_2685b0;
        }
    }
    ctx->pc = 0x26857Cu;
    // 0x26857c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x26857cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x268580: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x268580u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x268584: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x268584u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x268588: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26858c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26858cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268590: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268594: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268598: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268598u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26859c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x26859cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2685a0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2685a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2685a4: 0x0  nop
    ctx->pc = 0x2685a4u;
    // NOP
label_2685a8:
    // 0x2685a8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2685A8u;
    {
        const bool branch_taken_0x2685a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2685a8) {
            ctx->pc = 0x2685ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2685A8u;
            // 0x2685ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2685B0u;
            goto label_2685b0;
        }
    }
    ctx->pc = 0x2685B0u;
label_2685b0:
    // 0x2685b0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2685b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2685b4: 0x104000e8  beqz        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x2685B4u;
    {
        const bool branch_taken_0x2685b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2685B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685B4u;
        // 0x2685b8: 0x171880  sll         $v1, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2685b4) {
            ctx->pc = 0x268958u;
            goto label_268958;
        }
    }
    ctx->pc = 0x2685BCu;
    // 0x2685bc: 0x4600c586  mov.s       $f22, $f24
    ctx->pc = 0x2685bcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[24]);
    // 0x2685c0: 0x8fc2005c  lw          $v0, 0x5C($fp)
    ctx->pc = 0x2685c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x2685c4: 0x4616b801  sub.s       $f0, $f23, $f22
    ctx->pc = 0x2685c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x2685c8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2685c8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x2685cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2685ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2685d0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2685d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2685d4: 0x0  nop
    ctx->pc = 0x2685d4u;
    // NOP
    // 0x2685d8: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x2685D8u;
    {
        const bool branch_taken_0x2685d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2685DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685D8u;
        // 0x2685dc: 0x8c740000  lw          $s4, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2685d8) {
            ctx->pc = 0x2687BCu;
            goto label_2687bc;
        }
    }
    ctx->pc = 0x2685E0u;
    // 0x2685e0: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x2685e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2685e4: 0x0  nop
    ctx->pc = 0x2685e4u;
    // NOP
    // 0x2685e8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2685E8u;
    {
        const bool branch_taken_0x2685e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2685ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685E8u;
        // 0x2685ec: 0x4600a646  mov.s       $f25, $f20 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2685e8) {
            ctx->pc = 0x2685F4u;
            goto label_2685f4;
        }
    }
    ctx->pc = 0x2685F0u;
    // 0x2685f0: 0x4600a647  neg.s       $f25, $f20
    ctx->pc = 0x2685f0u;
    ctx->f[25] = FPU_NEG_S(ctx->f[20]);
label_2685f4:
    // 0x2685f4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x2685F4u;
    {
        const bool branch_taken_0x2685f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2685F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685F4u;
        // 0x2685f8: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2685f4) {
            ctx->pc = 0x2687A4u;
            goto label_2687a4;
        }
    }
    ctx->pc = 0x2685FCu;
    // 0x2685fc: 0x0  nop
    ctx->pc = 0x2685fcu;
    // NOP
label_268600:
    // 0x268600: 0x4619ad40  add.s       $f21, $f21, $f25
    ctx->pc = 0x268600u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x268604: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x268604u;
    {
        const bool branch_taken_0x268604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268604u;
        // 0x268608: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268604) {
            ctx->pc = 0x268654u;
            goto label_268654;
        }
    }
    ctx->pc = 0x26860Cu;
    // 0x26860c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x26860cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x268610: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x268610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x268614: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268614u;
    {
        const bool branch_taken_0x268614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268614u;
        // 0x268618: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268614) {
            ctx->pc = 0x268634u;
            goto label_268634;
        }
    }
    ctx->pc = 0x26861Cu;
    // 0x26861c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x26861cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x268620: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x268620u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x268624: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x268624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x268628: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x268628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x26862c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26862Cu;
    {
        const bool branch_taken_0x26862c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26862Cu;
        // 0x268630: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26862c) {
            ctx->pc = 0x268638u;
            goto label_268638;
        }
    }
    ctx->pc = 0x268634u;
label_268634:
    // 0x268634: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x268634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_268638:
    // 0x268638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x268638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26863c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x26863cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x268640: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x268640u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x268644: 0xc09899e  jal         func_262678
    ctx->pc = 0x268644u;
    SET_GPR_U32(ctx, 31, 0x26864Cu);
    ctx->pc = 0x268648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268644u;
    // 0x268648: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262678u, 0x268644u, 0x26864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26864Cu;
label_26864c:
    // 0x26864c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x26864Cu;
    {
        const bool branch_taken_0x26864c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26864Cu;
        // 0x268650: 0x4600ad86  mov.s       $f22, $f21 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26864c) {
            ctx->pc = 0x2687A4u;
            goto label_2687a4;
        }
    }
    ctx->pc = 0x268654u;
label_268654:
    // 0x268654: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x268654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x268658: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x268658u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x26865c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x26865cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x268660: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x268660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x268664: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x268664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x268668: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x268668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x26866c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26866Cu;
    {
        const bool branch_taken_0x26866c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26866Cu;
        // 0x268670: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26866c) {
            ctx->pc = 0x268688u;
            goto label_268688;
        }
    }
    ctx->pc = 0x268674u;
    // 0x268674: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x268674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268678: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x268678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26867c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x26867cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x268680: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x268680u;
    {
        const bool branch_taken_0x268680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268680u;
        // 0x268684: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268680) {
            ctx->pc = 0x268690u;
            goto label_268690;
        }
    }
    ctx->pc = 0x268688u;
label_268688:
    // 0x268688: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x268688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x26868c: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x26868cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_268690:
    // 0x268690: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x268690u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268694: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x268694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268698: 0x12600041  beqz        $s3, . + 4 + (0x41 << 2)
    ctx->pc = 0x268698u;
    {
        const bool branch_taken_0x268698 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x26869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268698u;
        // 0x26869c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268698) {
            ctx->pc = 0x2687A0u;
            goto label_2687a0;
        }
    }
    ctx->pc = 0x2686A0u;
    // 0x2686a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2686a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2686a4: 0x0  nop
    ctx->pc = 0x2686a4u;
    // NOP
label_2686a8:
    // 0x2686a8: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x2686a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2686ac: 0x0  nop
    ctx->pc = 0x2686acu;
    // NOP
    // 0x2686b0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x2686B0u;
    {
        const bool branch_taken_0x2686b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2686B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686B0u;
        // 0x2686b4: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686b0) {
            ctx->pc = 0x268710u;
            goto label_268710;
        }
    }
    ctx->pc = 0x2686B8u;
    // 0x2686b8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2686b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2686bc: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x2686bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2686c0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2686c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2686c4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x2686c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x2686c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2686c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2686cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2686ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2686d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2686d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2686d4: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x2686d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x2686d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2686d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2686dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2686dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2686e0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2686e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2686e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2686e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2686e8: 0x0  nop
    ctx->pc = 0x2686e8u;
    // NOP
    // 0x2686ec: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x2686ECu;
    {
        const bool branch_taken_0x2686ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2686F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2686ECu;
        // 0x2686f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2686ec) {
            ctx->pc = 0x26876Cu;
            goto label_26876c;
        }
    }
    ctx->pc = 0x2686F4u;
    // 0x2686f4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2686f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2686f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2686f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2686fc: 0x4602a840  add.s       $f1, $f21, $f2
    ctx->pc = 0x2686fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[2]);
    // 0x268700: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268704: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x268704u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268708: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x268708u;
    {
        const bool branch_taken_0x268708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268708) {
            ctx->pc = 0x268764u;
            goto label_268764;
        }
    }
    ctx->pc = 0x268710u;
label_268710:
    // 0x268710: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x268710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268714: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x268718: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x268718u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26871c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26871cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268720: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x268720u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x268724: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268724u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268728: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x268728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26872c: 0x0  nop
    ctx->pc = 0x26872cu;
    // NOP
    // 0x268730: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x268730u;
    {
        const bool branch_taken_0x268730 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x268734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268730u;
        // 0x268734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268730) {
            ctx->pc = 0x26876Cu;
            goto label_26876c;
        }
    }
    ctx->pc = 0x268738u;
    // 0x268738: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x268738u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26873c: 0x4602a841  sub.s       $f1, $f21, $f2
    ctx->pc = 0x26873cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x268740: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x268740u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x268744: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268748: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26874c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x26874cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268750: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268754: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268754u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268758: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26875c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x26875cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268760: 0x0  nop
    ctx->pc = 0x268760u;
    // NOP
label_268764:
    // 0x268764: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x268764u;
    {
        const bool branch_taken_0x268764 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x268764) {
            ctx->pc = 0x268768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268764u;
            // 0x268768: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26876Cu;
            goto label_26876c;
        }
    }
    ctx->pc = 0x26876Cu;
label_26876c:
    // 0x26876c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x26876cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268770: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268770u;
    {
        const bool branch_taken_0x268770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268770u;
        // 0x268774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268770) {
            ctx->pc = 0x268790u;
            goto label_268790;
        }
    }
    ctx->pc = 0x268778u;
    // 0x268778: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x268778u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x26877c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x26877cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x268780: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x268780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268784: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x268784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268788: 0xc09899e  jal         func_262678
    ctx->pc = 0x268788u;
    SET_GPR_U32(ctx, 31, 0x268790u);
    ctx->pc = 0x26878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268788u;
    // 0x26878c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262678u, 0x268788u, 0x268790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268790u;
label_268790:
    // 0x268790: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x268790u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x268794: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x268794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x268798: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x268798u;
    {
        const bool branch_taken_0x268798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268798u;
        // 0x26879c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268798) {
            ctx->pc = 0x2686A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2686a8;
        }
    }
    ctx->pc = 0x2687A0u;
label_2687a0:
    // 0x2687a0: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x2687a0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_2687a4:
    // 0x2687a4: 0x4615b801  sub.s       $f0, $f23, $f21
    ctx->pc = 0x2687a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[21]);
    // 0x2687a8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x2687a8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x2687ac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2687acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2687b0: 0x0  nop
    ctx->pc = 0x2687b0u;
    // NOP
    // 0x2687b4: 0x4503ff92  bc1tl       . + 4 + (-0x6E << 2)
    ctx->pc = 0x2687B4u;
    {
        const bool branch_taken_0x2687b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2687b4) {
            ctx->pc = 0x2687B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2687B4u;
            // 0x2687b8: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268600u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268600;
        }
    }
    ctx->pc = 0x2687BCu;
label_2687bc:
    // 0x2687bc: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x2687bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2687c0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2687C0u;
    {
        const bool branch_taken_0x2687c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687C0u;
        // 0x2687c4: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687c0) {
            ctx->pc = 0x268810u;
            goto label_268810;
        }
    }
    ctx->pc = 0x2687C8u;
    // 0x2687c8: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x2687c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2687cc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2687ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2687d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2687D0u;
    {
        const bool branch_taken_0x2687d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687D0u;
        // 0x2687d4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687d0) {
            ctx->pc = 0x2687F0u;
            goto label_2687f0;
        }
    }
    ctx->pc = 0x2687D8u;
    // 0x2687d8: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2687d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2687dc: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x2687dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x2687e0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2687e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2687e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2687e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2687e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2687E8u;
    {
        const bool branch_taken_0x2687e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2687ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2687E8u;
        // 0x2687ec: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2687e8) {
            ctx->pc = 0x2687F4u;
            goto label_2687f4;
        }
    }
    ctx->pc = 0x2687F0u;
label_2687f0:
    // 0x2687f0: 0x24477788  addiu       $a3, $v0, 0x7788
    ctx->pc = 0x2687f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_2687f4:
    // 0x2687f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2687f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2687f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2687f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2687fc: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2687fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x268800: 0xc09899e  jal         func_262678
    ctx->pc = 0x268800u;
    SET_GPR_U32(ctx, 31, 0x268808u);
    ctx->pc = 0x268804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268800u;
    // 0x268804: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262678u, 0x268800u, 0x268808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268808u;
label_268808:
    // 0x268808: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x268808u;
    {
        const bool branch_taken_0x268808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268808u;
        // 0x26880c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268808) {
            ctx->pc = 0x26895Cu;
            goto label_26895c;
        }
    }
    ctx->pc = 0x268810u;
label_268810:
    // 0x268810: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x268810u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x268814: 0x94c40006  lhu         $a0, 0x6($a2)
    ctx->pc = 0x268814u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x268818: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x268818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x26881c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x26881cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x268820: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x268820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x268824: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x268824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x268828: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x268828u;
    {
        const bool branch_taken_0x268828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268828u;
        // 0x26882c: 0x443021  addu        $a2, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268828) {
            ctx->pc = 0x268844u;
            goto label_268844;
        }
    }
    ctx->pc = 0x268830u;
    // 0x268830: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x268830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268834: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x268834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x268838: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x268838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x26883c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26883Cu;
    {
        const bool branch_taken_0x26883c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26883Cu;
        // 0x268840: 0xc2a821  addu        $s5, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26883c) {
            ctx->pc = 0x26884Cu;
            goto label_26884c;
        }
    }
    ctx->pc = 0x268844u;
label_268844:
    // 0x268844: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x268844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x268848: 0x24557788  addiu       $s5, $v0, 0x7788
    ctx->pc = 0x268848u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
label_26884c:
    // 0x26884c: 0x90d30001  lbu         $s3, 0x1($a2)
    ctx->pc = 0x26884cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x268850: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x268850u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268854: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x268854u;
    {
        const bool branch_taken_0x268854 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x268858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268854u;
        // 0x268858: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268854) {
            ctx->pc = 0x268958u;
            goto label_268958;
        }
    }
    ctx->pc = 0x26885Cu;
    // 0x26885c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26885cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_268860:
    // 0x268860: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x268860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268864: 0x0  nop
    ctx->pc = 0x268864u;
    // NOP
    // 0x268868: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x268868u;
    {
        const bool branch_taken_0x268868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268868u;
        // 0x26886c: 0x96040002  lhu         $a0, 0x2($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268868) {
            ctx->pc = 0x2688C8u;
            goto label_2688c8;
        }
    }
    ctx->pc = 0x268870u;
    // 0x268870: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x268870u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268874: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x268874u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x268878: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x268878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26887c: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x26887cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x268880: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x268880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x268884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268888: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x26888c: 0x4602b040  add.s       $f1, $f22, $f2
    ctx->pc = 0x26888cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[22], ctx->f[2]);
    // 0x268890: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268890u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x268894: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x268894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268898: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268898u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26889c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26889cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2688a0: 0x0  nop
    ctx->pc = 0x2688a0u;
    // NOP
    // 0x2688a4: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x2688A4u;
    {
        const bool branch_taken_0x2688a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2688A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2688A4u;
        // 0x2688a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2688a4) {
            ctx->pc = 0x268924u;
            goto label_268924;
        }
    }
    ctx->pc = 0x2688ACu;
    // 0x2688ac: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2688acu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2688b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2688b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2688b4: 0x4602b840  add.s       $f1, $f23, $f2
    ctx->pc = 0x2688b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[2]);
    // 0x2688b8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2688b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2688bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2688bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2688c0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2688C0u;
    {
        const bool branch_taken_0x2688c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2688c0) {
            ctx->pc = 0x26891Cu;
            goto label_26891c;
        }
    }
    ctx->pc = 0x2688C8u;
label_2688c8:
    // 0x2688c8: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x2688c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x2688cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2688ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2688d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2688d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2688d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2688d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2688d8: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x2688d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x2688dc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2688dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2688e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2688e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2688e4: 0x0  nop
    ctx->pc = 0x2688e4u;
    // NOP
    // 0x2688e8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x2688E8u;
    {
        const bool branch_taken_0x2688e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2688ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2688E8u;
        // 0x2688ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2688e8) {
            ctx->pc = 0x268924u;
            goto label_268924;
        }
    }
    ctx->pc = 0x2688F0u;
    // 0x2688f0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2688f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2688f4: 0x4602b841  sub.s       $f1, $f23, $f2
    ctx->pc = 0x2688f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[2]);
    // 0x2688f8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x2688f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2688fc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2688fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x268900: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268904: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x268904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x268908: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x268908u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26890c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26890cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x268910: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x268910u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x268914: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x268914u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x268918: 0x0  nop
    ctx->pc = 0x268918u;
    // NOP
label_26891c:
    // 0x26891c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x26891Cu;
    {
        const bool branch_taken_0x26891c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26891c) {
            ctx->pc = 0x268920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26891Cu;
            // 0x268920: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268924u;
            goto label_268924;
        }
    }
    ctx->pc = 0x268924u;
label_268924:
    // 0x268924: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x268924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268928: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x268928u;
    {
        const bool branch_taken_0x268928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268928u;
        // 0x26892c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268928) {
            ctx->pc = 0x268948u;
            goto label_268948;
        }
    }
    ctx->pc = 0x268930u;
    // 0x268930: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x268930u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x268934: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x268934u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x268938: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x268938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26893c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26893cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268940: 0xc09899e  jal         func_262678
    ctx->pc = 0x268940u;
    SET_GPR_U32(ctx, 31, 0x268948u);
    ctx->pc = 0x268944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268940u;
    // 0x268944: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262678u, 0x268940u, 0x268948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268948u;
label_268948:
    // 0x268948: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x268948u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x26894c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x26894cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x268950: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x268950u;
    {
        const bool branch_taken_0x268950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x268954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268950u;
        // 0x268954: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268950) {
            ctx->pc = 0x268860u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268860;
        }
    }
    ctx->pc = 0x268958u;
label_268958:
    // 0x268958: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x268958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_26895c:
    // 0x26895c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x26895cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x268960: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x268960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x268964: 0x1440fed6  bnez        $v0, . + 4 + (-0x12A << 2)
    ctx->pc = 0x268964u;
    {
        const bool branch_taken_0x268964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x268968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268964u;
        // 0x268968: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268964) {
            ctx->pc = 0x2684C0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2684c0;
        }
    }
    ctx->pc = 0x26896Cu;
    // 0x26896c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x26896cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_268970:
    // 0x268970: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x268970u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x268974: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x268974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x268978: 0x1440fec3  bnez        $v0, . + 4 + (-0x13D << 2)
    ctx->pc = 0x268978u;
    {
        const bool branch_taken_0x268978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268978u;
        // 0x26897c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268978) {
            ctx->pc = 0x268488u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_268488;
        }
    }
    ctx->pc = 0x268980u;
label_268980:
    // 0x268980: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x268980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x268984: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x268984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x268988: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x268988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26898c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x26898cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x268990: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x268990u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x268994: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x268994u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x268998: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x268998u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26899c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x26899cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2689a0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2689a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2689a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2689a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2689a8: 0xc7b900e8  lwc1        $f25, 0xE8($sp)
    ctx->pc = 0x2689a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x2689ac: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x2689acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x2689b0: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x2689b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2689b4: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x2689b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2689b8: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x2689b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2689bc: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x2689bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2689c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2689C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2689C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2689C0u;
        // 0x2689c4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2689C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2689C8u;
}
