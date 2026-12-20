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

// Function: func_0021AA50
// Address: 0x21aa50 - 0x21abc8
void func_0021AA50_0x21aa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021AA50_0x21aa50");
#endif

    switch (ctx->pc) {
        case 0x21aa80u: goto label_21aa80;
        case 0x21aaa0u: goto label_21aaa0;
        case 0x21aaa4u: goto label_21aaa4;
        case 0x21aaecu: goto label_21aaec;
        case 0x21ab98u: goto label_21ab98;
        case 0x21abacu: goto label_21abac;
        default: break;
    }

    ctx->pc = 0x21aa50u;

    // 0x21aa50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x21aa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x21aa54: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x21aa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x21aa58: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x21aa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x21aa5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21aa5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa60: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x21aa60u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x21aa64: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x21aa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x21aa68: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21aa68u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21aa6c: 0xda010040  lqc2        $vf1, 0x40($s0)
    ctx->pc = 0x21aa6cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x21aa70: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x21aa70u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21aa74: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21aa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21aa78: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21AA78u;
    SET_GPR_U32(ctx, 31, 0x21AA80u);
    ctx->pc = 0x21AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA78u;
    // 0x21aa7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21AA78u, 0x21AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA80u;
label_21aa80:
    // 0x21aa80: 0x7ba20080  lq          $v0, 0x80($sp)
    ctx->pc = 0x21aa80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21aa84: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x21aa84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21aa88: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x21aa88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x21aa8c: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x21aa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x21aa90: 0x7ba20090  lq          $v0, 0x90($sp)
    ctx->pc = 0x21aa90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21aa94: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x21aa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x21aa98: 0xc056df8  jal         func_15B7E0
    ctx->pc = 0x21AA98u;
    SET_GPR_U32(ctx, 31, 0x21AAA0u);
    ctx->pc = 0x21AA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA98u;
    // 0x21aa9c: 0x8ca6015c  lw          $a2, 0x15C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x21AA98u, 0x21AAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAA0u;
label_21aaa0:
    // 0x21aaa0: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x21aaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_21aaa4:
    // 0x21aaa4: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x21AAA4u;
    {
        const bool branch_taken_0x21aaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAA4u;
        // 0x21aaa8: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aaa4) {
            ctx->pc = 0x21ABB4u;
            goto label_21abb4;
        }
    }
    ctx->pc = 0x21AAACu;
    // 0x21aaac: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x21aaacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21aab0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x21aab0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21aab4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21aab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21aab8: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x21aab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21aabc: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21aabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21aac0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21aac4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21aac4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21aac8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21aac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21aacc: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21aaccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21aad0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21aad4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21aad8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x21aad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x21aadc: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x21aadcu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21aae0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21aae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aae4: 0xc090650  jal         func_241940
    ctx->pc = 0x21AAE4u;
    SET_GPR_U32(ctx, 31, 0x21AAECu);
    ctx->pc = 0x21AAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AAE4u;
    // 0x21aae8: 0x7ba60020  lq          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21AAE4u, 0x21AAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAECu;
label_21aaec:
    // 0x21aaec: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x21aaecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x21aaf0: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x21aaf0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x21aaf4: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x21aaf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x21aaf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21aaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21aafc: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x21aafcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x21ab00: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x21ab00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21ab04: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21ab04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ab08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ab0c: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21ab0cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ab10: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21ab10u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21ab14: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21ab14u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21ab18: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21ab18u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ab1c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x21ab1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x21ab20: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21ab20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21ab24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21ab28: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21ab28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21ab2c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x21ab2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21ab30: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x21ab30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21ab34: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x21ab34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x21ab38: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x21ab38u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21ab3c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x21ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x21ab40: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21ab40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ab44: 0xd8e10000  lqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21ab44u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x21ab48: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x21ab48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x21ab4c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x21ab4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21ab50: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21ab54: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x21ab54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21ab58: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21ab58u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21ab5c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x21ab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21ab60: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x21ab60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x21ab64: 0xf8e10000  sqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21ab64u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ab68: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x21ab68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x21ab6c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x21ab6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x21ab70: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x21ab70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x21ab74: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x21ab74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
    // 0x21ab78: 0x1480ffc9  bnez        $a0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x21AB78u;
    {
        const bool branch_taken_0x21ab78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB78u;
        // 0x21ab7c: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab78) {
            ctx->pc = 0x21AAA0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21aaa0;
        }
    }
    ctx->pc = 0x21AB80u;
    // 0x21ab80: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x21ab80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21ab84: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x21AB84u;
    {
        const bool branch_taken_0x21ab84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB84u;
        // 0x21ab88: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab84) {
            ctx->pc = 0x21AB98u;
            goto label_21ab98;
        }
    }
    ctx->pc = 0x21AB8Cu;
    // 0x21ab8c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21ab8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21ab90: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x21AB90u;
    SET_GPR_U32(ctx, 31, 0x21AB98u);
    ctx->pc = 0x21AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AB90u;
    // 0x21ab94: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x21AB90u, 0x21AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AB98u;
label_21ab98:
    // 0x21ab98: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x21ab98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21ab9c: 0x1040ffc1  beqz        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x21AB9Cu;
    {
        const bool branch_taken_0x21ab9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB9Cu;
        // 0x21aba0: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab9c) {
            ctx->pc = 0x21AAA4u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21aaa4;
        }
    }
    ctx->pc = 0x21ABA4u;
    // 0x21aba4: 0xc056dd2  jal         func_15B748
    ctx->pc = 0x21ABA4u;
    SET_GPR_U32(ctx, 31, 0x21ABACu);
    ctx->pc = 0x21ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABA4u;
    // 0x21aba8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x21ABA4u, 0x21ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABACu;
label_21abac:
    // 0x21abac: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x21ABACu;
    {
        const bool branch_taken_0x21abac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ABACu;
        // 0x21abb0: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21abac) {
            ctx->pc = 0x21AAA4u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21aaa4;
        }
    }
    ctx->pc = 0x21ABB4u;
label_21abb4:
    // 0x21abb4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x21abb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21abb8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x21abb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21abbc: 0x3e00008  jr          $ra
    ctx->pc = 0x21ABBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ABBCu;
        // 0x21abc0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ABBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ABC4u;
    // 0x21abc4: 0x0  nop
    ctx->pc = 0x21abc4u;
    // NOP
    ctx->pc = 0x21abc8u;
}
