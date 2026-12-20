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

// Function: func_0021B330
// Address: 0x21b330 - 0x21b4c8
void func_0021B330_0x21b330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021B330_0x21b330");
#endif

    switch (ctx->pc) {
        case 0x21b364u: goto label_21b364;
        case 0x21b384u: goto label_21b384;
        case 0x21b388u: goto label_21b388;
        case 0x21b38cu: goto label_21b38c;
        case 0x21b3d4u: goto label_21b3d4;
        case 0x21b480u: goto label_21b480;
        case 0x21b494u: goto label_21b494;
        default: break;
    }

    ctx->pc = 0x21b330u;

    // 0x21b330: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x21b330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21b334: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x21b334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x21b338: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x21b338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x21b33c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21b33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b340: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x21b340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x21b344: 0x7a220030  lq          $v0, 0x30($s1)
    ctx->pc = 0x21b344u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x21b348: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x21b348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x21b34c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b34cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b350: 0xda210040  lqc2        $vf1, 0x40($s1)
    ctx->pc = 0x21b350u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x21b354: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x21b354u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b358: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21b358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b35c: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21B35Cu;
    SET_GPR_U32(ctx, 31, 0x21B364u);
    ctx->pc = 0x21B360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B35Cu;
    // 0x21b360: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21B35Cu, 0x21B364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B364u;
label_21b364:
    // 0x21b364: 0x7ba20080  lq          $v0, 0x80($sp)
    ctx->pc = 0x21b364u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21b368: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x21b368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21b36c: 0x8e250088  lw          $a1, 0x88($s1)
    ctx->pc = 0x21b36cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x21b370: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x21b370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x21b374: 0x7ba20090  lq          $v0, 0x90($sp)
    ctx->pc = 0x21b374u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21b378: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x21b378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x21b37c: 0xc056df8  jal         func_15B7E0
    ctx->pc = 0x21B37Cu;
    SET_GPR_U32(ctx, 31, 0x21B384u);
    ctx->pc = 0x21B380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B37Cu;
    // 0x21b380: 0x8ca6015c  lw          $a2, 0x15C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x21B37Cu, 0x21B384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B384u;
label_21b384:
    // 0x21b384: 0x0  nop
    ctx->pc = 0x21b384u;
    // NOP
label_21b388:
    // 0x21b388: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x21b388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_21b38c:
    // 0x21b38c: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x21B38Cu;
    {
        const bool branch_taken_0x21b38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B38Cu;
        // 0x21b390: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b38c) {
            ctx->pc = 0x21B49Cu;
            goto label_21b49c;
        }
    }
    ctx->pc = 0x21B394u;
    // 0x21b394: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x21b394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21b398: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x21b398u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21b39c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21b39cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b3a0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x21b3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21b3a4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b3a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b3ac: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21b3acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21b3b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21b3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b3b4: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21b3b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21b3b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b3bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b3c0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x21b3c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x21b3c4: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x21b3c4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b3c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21b3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b3cc: 0xc090650  jal         func_241940
    ctx->pc = 0x21B3CCu;
    SET_GPR_U32(ctx, 31, 0x21B3D4u);
    ctx->pc = 0x21B3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B3CCu;
    // 0x21b3d0: 0x7ba60020  lq          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21B3CCu, 0x21B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B3D4u;
label_21b3d4:
    // 0x21b3d4: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x21b3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x21b3d8: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x21b3d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x21b3dc: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x21b3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x21b3e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21b3e4: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x21b3e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x21b3e8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x21b3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21b3ec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21b3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b3f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b3f4: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b3f4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b3f8: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b3f8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b3fc: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21b3fcu;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21b400: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b400u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b404: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x21b404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x21b408: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b40c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b410: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21b410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21b414: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x21b414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b418: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x21b418u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21b41c: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x21b41cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x21b420: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x21b420u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b424: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x21b424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x21b428: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21b428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21b42c: 0xd8e10000  lqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21b42cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x21b430: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x21b430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x21b434: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x21b434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21b438: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21b438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21b43c: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x21b43cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21b440: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21b440u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21b444: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x21b444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21b448: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x21b448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x21b44c: 0xf8e10000  sqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21b44cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b450: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x21b450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x21b454: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x21b454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x21b458: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x21b458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x21b45c: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x21b45cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
    // 0x21b460: 0x1480ffc9  bnez        $a0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x21B460u;
    {
        const bool branch_taken_0x21b460 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B460u;
        // 0x21b464: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b460) {
            ctx->pc = 0x21B388u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b388;
        }
    }
    ctx->pc = 0x21B468u;
    // 0x21b468: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x21b468u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21b46c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B46Cu;
    {
        const bool branch_taken_0x21b46c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B46Cu;
        // 0x21b470: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b46c) {
            ctx->pc = 0x21B480u;
            goto label_21b480;
        }
    }
    ctx->pc = 0x21B474u;
    // 0x21b474: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21b474u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21b478: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x21B478u;
    SET_GPR_U32(ctx, 31, 0x21B480u);
    ctx->pc = 0x21B47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B478u;
    // 0x21b47c: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x21B478u, 0x21B480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B480u;
label_21b480:
    // 0x21b480: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x21b480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21b484: 0x1040ffc1  beqz        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x21B484u;
    {
        const bool branch_taken_0x21b484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B484u;
        // 0x21b488: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b484) {
            ctx->pc = 0x21B38Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b38c;
        }
    }
    ctx->pc = 0x21B48Cu;
    // 0x21b48c: 0xc056dd2  jal         func_15B748
    ctx->pc = 0x21B48Cu;
    SET_GPR_U32(ctx, 31, 0x21B494u);
    ctx->pc = 0x21B490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B48Cu;
    // 0x21b490: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x21B48Cu, 0x21B494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B494u;
label_21b494:
    // 0x21b494: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x21B494u;
    {
        const bool branch_taken_0x21b494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B494u;
        // 0x21b498: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b494) {
            ctx->pc = 0x21B38Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b38c;
        }
    }
    ctx->pc = 0x21B49Cu;
label_21b49c:
    // 0x21b49c: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x21b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x21b4a0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x21b4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21b4a4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x21b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x21b4a8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x21b4a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21b4ac: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x21b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x21b4b0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x21b4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21b4b4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x21b4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x21b4b8: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x21b4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x21b4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x21B4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4BCu;
        // 0x21b4c0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B4C4u;
    // 0x21b4c4: 0x0  nop
    ctx->pc = 0x21b4c4u;
    // NOP
    ctx->pc = 0x21b4c8u;
}
