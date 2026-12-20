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

// Function: func_00257280
// Address: 0x257280 - 0x2573a8
void func_00257280_0x257280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257280_0x257280");
#endif

    switch (ctx->pc) {
        case 0x2572b0u: goto label_2572b0;
        case 0x25730cu: goto label_25730c;
        case 0x25731cu: goto label_25731c;
        case 0x25732cu: goto label_25732c;
        default: break;
    }

    ctx->pc = 0x257280u;

    // 0x257280: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x257280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x257284: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x257284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x257288: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x257288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x25728c: 0x2571ffff  addiu       $s1, $t3, -0x1
    ctx->pc = 0x25728cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x257290: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x257290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x257294: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x257294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257298: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x257298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x25729c: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x25729cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2572a0: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x2572a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x2572a4: 0x11600036  beqz        $t3, . + 4 + (0x36 << 2)
    ctx->pc = 0x2572A4u;
    {
        const bool branch_taken_0x2572a4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2572A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2572A4u;
        // 0x2572a8: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2572a4) {
            ctx->pc = 0x257380u;
            goto label_257380;
        }
    }
    ctx->pc = 0x2572ACu;
    // 0x2572ac: 0x0  nop
    ctx->pc = 0x2572acu;
    // NOP
label_2572b0:
    // 0x2572b0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2572b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2572b4: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x2572b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x2572b8: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x2572b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x2572bc: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x2572bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x2572c0: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x2572c0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2572c4: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x2572c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2572c8: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x2572c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x2572cc: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2572ccu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2572d0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2572d0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x2572d4: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x2572d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x2572d8: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x2572d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x2572dc: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x2572dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x2572e0: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x2572e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x2572e4: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x2572e4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2572e8: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x2572e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2572ec: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x2572ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x2572f0: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2572f0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2572f4: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x2572f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x2572f8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x2572f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x2572fc: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2572fcu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257300: 0x7fa20040  sq          $v0, 0x40($sp)
    ctx->pc = 0x257300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    // 0x257304: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257304u;
    SET_GPR_U32(ctx, 31, 0x25730Cu);
    ctx->pc = 0x257308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257304u;
    // 0x257308: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257304u, 0x25730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25730Cu;
label_25730c:
    // 0x25730c: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x25730cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x257310: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x257310u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x257314: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257314u;
    SET_GPR_U32(ctx, 31, 0x25731Cu);
    ctx->pc = 0x257318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257314u;
    // 0x257318: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257314u, 0x25731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25731Cu;
label_25731c:
    // 0x25731c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x25731cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x257320: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x257320u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x257324: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257324u;
    SET_GPR_U32(ctx, 31, 0x25732Cu);
    ctx->pc = 0x257328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257324u;
    // 0x257328: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257324u, 0x25732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25732Cu;
label_25732c:
    // 0x25732c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25732cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257330: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x257330u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x257334: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x257334u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x257338: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x257338u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x25733c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x25733cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257340: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x257340u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257344: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x257344u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x257348: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x257348u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x25734c: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x25734cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x257350: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x257350u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257354: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257354u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257358: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x257358u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x25735c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x25735cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x257360: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x257360u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257364: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x257364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    // 0x257368: 0xdba10040  lqc2        $vf1, 0x40($sp)
    ctx->pc = 0x257368u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25736c: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x25736cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257370: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x257370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x257374: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x257374u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x257378: 0x1622ffcd  bne         $s1, $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x257378u;
    {
        const bool branch_taken_0x257378 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x25737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257378u;
        // 0x25737c: 0xfa020000  sqc2        $vf2, 0x0($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257378) {
            ctx->pc = 0x2572B0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2572b0;
        }
    }
    ctx->pc = 0x257380u;
label_257380:
    // 0x257380: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x257380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257384: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x257384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257388: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x257388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25738c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x25738cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257390: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x257390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x257394: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x257394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x257398: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x257398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25739c: 0x3e00008  jr          $ra
    ctx->pc = 0x25739Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2573A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25739Cu;
        // 0x2573a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25739Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2573A4u;
    // 0x2573a4: 0x0  nop
    ctx->pc = 0x2573a4u;
    // NOP
    ctx->pc = 0x2573a8u;
}
