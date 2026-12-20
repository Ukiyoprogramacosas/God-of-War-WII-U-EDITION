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

// Function: func_0021AF98
// Address: 0x21af98 - 0x21b110
void func_0021AF98_0x21af98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021AF98_0x21af98");
#endif

    switch (ctx->pc) {
        case 0x21afc8u: goto label_21afc8;
        case 0x21afe8u: goto label_21afe8;
        case 0x21afecu: goto label_21afec;
        case 0x21b034u: goto label_21b034;
        case 0x21b0e0u: goto label_21b0e0;
        case 0x21b0f4u: goto label_21b0f4;
        default: break;
    }

    ctx->pc = 0x21af98u;

    // 0x21af98: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x21af98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x21af9c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x21af9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x21afa0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x21afa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x21afa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21afa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21afa8: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x21afa8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x21afac: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x21afacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x21afb0: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21afb0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21afb4: 0xda010040  lqc2        $vf1, 0x40($s0)
    ctx->pc = 0x21afb4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x21afb8: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x21afb8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21afbc: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21afbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21afc0: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21AFC0u;
    SET_GPR_U32(ctx, 31, 0x21AFC8u);
    ctx->pc = 0x21AFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFC0u;
    // 0x21afc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21AFC0u, 0x21AFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFC8u;
label_21afc8:
    // 0x21afc8: 0x7ba20080  lq          $v0, 0x80($sp)
    ctx->pc = 0x21afc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21afcc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x21afccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21afd0: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x21afd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x21afd4: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x21afd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x21afd8: 0x7ba20090  lq          $v0, 0x90($sp)
    ctx->pc = 0x21afd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21afdc: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x21afdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x21afe0: 0xc056df8  jal         func_15B7E0
    ctx->pc = 0x21AFE0u;
    SET_GPR_U32(ctx, 31, 0x21AFE8u);
    ctx->pc = 0x21AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AFE0u;
    // 0x21afe4: 0x8ca6015c  lw          $a2, 0x15C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x21AFE0u, 0x21AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AFE8u;
label_21afe8:
    // 0x21afe8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x21afe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_21afec:
    // 0x21afec: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x21AFECu;
    {
        const bool branch_taken_0x21afec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AFECu;
        // 0x21aff0: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21afec) {
            ctx->pc = 0x21B0FCu;
            goto label_21b0fc;
        }
    }
    ctx->pc = 0x21AFF4u;
    // 0x21aff4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x21aff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21aff8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x21aff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21affc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21affcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b000: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x21b000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21b004: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b008: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b00c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21b00cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21b010: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21b010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b014: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21b014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21b018: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b01c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b020: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x21b020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x21b024: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x21b024u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b028: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21b028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b02c: 0xc090650  jal         func_241940
    ctx->pc = 0x21B02Cu;
    SET_GPR_U32(ctx, 31, 0x21B034u);
    ctx->pc = 0x21B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B02Cu;
    // 0x21b030: 0x7ba60020  lq          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21B02Cu, 0x21B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B034u;
label_21b034:
    // 0x21b034: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x21b034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x21b038: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x21b038u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x21b03c: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x21b03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x21b040: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21b040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21b044: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x21b044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x21b048: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x21b048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21b04c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21b04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b050: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b054: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b054u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b058: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b058u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b05c: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21b05cu;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21b060: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b060u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b064: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x21b064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x21b068: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b06c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b070: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21b070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21b074: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x21b074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b078: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x21b078u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21b07c: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x21b07cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x21b080: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x21b080u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b084: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x21b084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x21b088: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21b088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21b08c: 0xd8e10000  lqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21b08cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x21b090: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x21b090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x21b094: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x21b094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21b098: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21b098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21b09c: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x21b09cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21b0a0: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21b0a0u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21b0a4: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x21b0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21b0a8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x21b0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x21b0ac: 0xf8e10000  sqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21b0acu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b0b0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x21b0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x21b0b4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x21b0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x21b0b8: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x21b0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x21b0bc: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x21b0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
    // 0x21b0c0: 0x1480ffc9  bnez        $a0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x21B0C0u;
    {
        const bool branch_taken_0x21b0c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0C0u;
        // 0x21b0c4: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0c0) {
            ctx->pc = 0x21AFE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21afe8;
        }
    }
    ctx->pc = 0x21B0C8u;
    // 0x21b0c8: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x21b0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21b0cc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B0CCu;
    {
        const bool branch_taken_0x21b0cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0CCu;
        // 0x21b0d0: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0cc) {
            ctx->pc = 0x21B0E0u;
            goto label_21b0e0;
        }
    }
    ctx->pc = 0x21B0D4u;
    // 0x21b0d4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21b0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21b0d8: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x21B0D8u;
    SET_GPR_U32(ctx, 31, 0x21B0E0u);
    ctx->pc = 0x21B0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0D8u;
    // 0x21b0dc: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x21B0D8u, 0x21B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0E0u;
label_21b0e0:
    // 0x21b0e0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x21b0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21b0e4: 0x1040ffc1  beqz        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x21B0E4u;
    {
        const bool branch_taken_0x21b0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0E4u;
        // 0x21b0e8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0e4) {
            ctx->pc = 0x21AFECu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21afec;
        }
    }
    ctx->pc = 0x21B0ECu;
    // 0x21b0ec: 0xc056dd2  jal         func_15B748
    ctx->pc = 0x21B0ECu;
    SET_GPR_U32(ctx, 31, 0x21B0F4u);
    ctx->pc = 0x21B0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B0ECu;
    // 0x21b0f0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x21B0ECu, 0x21B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B0F4u;
label_21b0f4:
    // 0x21b0f4: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x21B0F4u;
    {
        const bool branch_taken_0x21b0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B0F4u;
        // 0x21b0f8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b0f4) {
            ctx->pc = 0x21AFECu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21afec;
        }
    }
    ctx->pc = 0x21B0FCu;
label_21b0fc:
    // 0x21b0fc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x21b0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21b100: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x21b100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21b104: 0x3e00008  jr          $ra
    ctx->pc = 0x21B104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B104u;
        // 0x21b108: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B10Cu;
    // 0x21b10c: 0x0  nop
    ctx->pc = 0x21b10cu;
    // NOP
    ctx->pc = 0x21b110u;
}
