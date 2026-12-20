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

// Function: func_002573A8
// Address: 0x2573a8 - 0x2574d8
void func_002573A8_0x2573a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002573A8_0x2573a8");
#endif

    switch (ctx->pc) {
        case 0x2573d8u: goto label_2573d8;
        case 0x257434u: goto label_257434;
        case 0x257444u: goto label_257444;
        case 0x257454u: goto label_257454;
        default: break;
    }

    ctx->pc = 0x2573a8u;

    // 0x2573a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2573a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2573ac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2573acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2573b0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2573b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2573b4: 0x2571ffff  addiu       $s1, $t3, -0x1
    ctx->pc = 0x2573b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x2573b8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2573b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2573bc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2573bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573c0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2573c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2573c4: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x2573c4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2573c8: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x2573c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x2573cc: 0x11600038  beqz        $t3, . + 4 + (0x38 << 2)
    ctx->pc = 0x2573CCu;
    {
        const bool branch_taken_0x2573cc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2573D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2573CCu;
        // 0x2573d0: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2573cc) {
            ctx->pc = 0x2574B0u;
            goto label_2574b0;
        }
    }
    ctx->pc = 0x2573D4u;
    // 0x2573d4: 0x0  nop
    ctx->pc = 0x2573d4u;
    // NOP
label_2573d8:
    // 0x2573d8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2573d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573dc: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x2573dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x2573e0: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x2573e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x2573e4: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x2573e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x2573e8: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x2573e8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2573ec: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x2573ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2573f0: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x2573f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x2573f4: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2573f4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2573f8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2573f8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x2573fc: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x2573fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x257400: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x257400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x257404: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x257404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x257408: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x257408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x25740c: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x25740cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257410: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x257410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x257414: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x257414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x257418: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x257418u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x25741c: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x25741cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x257420: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x257420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x257424: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257424u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257428: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x257428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    // 0x25742c: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x25742Cu;
    SET_GPR_U32(ctx, 31, 0x257434u);
    ctx->pc = 0x257430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25742Cu;
    // 0x257430: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x25742Cu, 0x257434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257434u;
label_257434:
    // 0x257434: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x257434u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x257438: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x257438u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x25743c: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x25743Cu;
    SET_GPR_U32(ctx, 31, 0x257444u);
    ctx->pc = 0x257440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25743Cu;
    // 0x257440: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x25743Cu, 0x257444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257444u;
label_257444:
    // 0x257444: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x257444u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x257448: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x257448u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x25744c: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x25744Cu;
    SET_GPR_U32(ctx, 31, 0x257454u);
    ctx->pc = 0x257450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25744Cu;
    // 0x257450: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x25744Cu, 0x257454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257454u;
label_257454:
    // 0x257454: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x257454u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257458: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x257458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x25745c: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x25745cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x257460: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x257460u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x257464: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x257464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257468: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x257468u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x25746c: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x25746cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x257470: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x257470u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257474: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x257474u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x257478: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x257478u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25747c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x25747cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257480: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x257480u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x257484: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x257484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x257488: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x257488u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25748c: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x25748cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    // 0x257490: 0xdba10040  lqc2        $vf1, 0x40($sp)
    ctx->pc = 0x257490u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257494: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x257494u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257498: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x257498u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25749c: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x25749cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2574a0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2574a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2574a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2574a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2574a8: 0x1622ffcb  bne         $s1, $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x2574A8u;
    {
        const bool branch_taken_0x2574a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2574ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2574A8u;
        // 0x2574ac: 0xfa010000  sqc2        $vf1, 0x0($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2574a8) {
            ctx->pc = 0x2573D8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2573d8;
        }
    }
    ctx->pc = 0x2574B0u;
label_2574b0:
    // 0x2574b0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2574b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2574b4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2574b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2574b8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2574b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2574bc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2574bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2574c0: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x2574c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2574c4: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x2574c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2574c8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x2574c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2574cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2574CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2574D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2574CCu;
        // 0x2574d0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2574CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2574D4u;
    // 0x2574d4: 0x0  nop
    ctx->pc = 0x2574d4u;
    // NOP
    ctx->pc = 0x2574d8u;
}
