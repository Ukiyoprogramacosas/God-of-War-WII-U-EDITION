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

// Function: func_0021B8D8
// Address: 0x21b8d8 - 0x21ba60
void func_0021B8D8_0x21b8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021B8D8_0x21b8d8");
#endif

    switch (ctx->pc) {
        case 0x21b914u: goto label_21b914;
        case 0x21b934u: goto label_21b934;
        case 0x21b938u: goto label_21b938;
        case 0x21b93cu: goto label_21b93c;
        case 0x21b984u: goto label_21b984;
        case 0x21ba30u: goto label_21ba30;
        case 0x21ba44u: goto label_21ba44;
        default: break;
    }

    ctx->pc = 0x21b8d8u;

    // 0x21b8d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x21b8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x21b8dc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x21b8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x21b8e0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x21b8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x21b8e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21b8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b8e8: 0xda020030  lqc2        $vf2, 0x30($s0)
    ctx->pc = 0x21b8e8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x21b8ec: 0xfba20080  sqc2        $vf2, 0x80($sp)
    ctx->pc = 0x21b8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b8f0: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x21b8f0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21b8f4: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x21b8f4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b8f8: 0xfba10080  sqc2        $vf1, 0x80($sp)
    ctx->pc = 0x21b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b8fc: 0xda010040  lqc2        $vf1, 0x40($s0)
    ctx->pc = 0x21b8fcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x21b900: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21b900u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b904: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x21b904u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x21b908: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21b908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b90c: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21B90Cu;
    SET_GPR_U32(ctx, 31, 0x21B914u);
    ctx->pc = 0x21B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B90Cu;
    // 0x21b910: 0xfba10090  sqc2        $vf1, 0x90($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21B90Cu, 0x21B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B914u;
label_21b914:
    // 0x21b914: 0xdba10090  lqc2        $vf1, 0x90($sp)
    ctx->pc = 0x21b914u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21b918: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x21b918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21b91c: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x21b91cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x21b920: 0x7ba20080  lq          $v0, 0x80($sp)
    ctx->pc = 0x21b920u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21b924: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x21b924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b928: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x21b928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x21b92c: 0xc056df8  jal         func_15B7E0
    ctx->pc = 0x21B92Cu;
    SET_GPR_U32(ctx, 31, 0x21B934u);
    ctx->pc = 0x21B930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B92Cu;
    // 0x21b930: 0x8ca6015c  lw          $a2, 0x15C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x21B92Cu, 0x21B934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B934u;
label_21b934:
    // 0x21b934: 0x0  nop
    ctx->pc = 0x21b934u;
    // NOP
label_21b938:
    // 0x21b938: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x21b938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_21b93c:
    // 0x21b93c: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x21B93Cu;
    {
        const bool branch_taken_0x21b93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B93Cu;
        // 0x21b940: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b93c) {
            ctx->pc = 0x21BA4Cu;
            goto label_21ba4c;
        }
    }
    ctx->pc = 0x21B944u;
    // 0x21b944: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x21b944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21b948: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x21b948u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21b94c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21b94cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b950: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x21b950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21b954: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b958: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b95c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21b95cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21b960: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21b960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b964: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21b964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21b968: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b96c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b970: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x21b970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x21b974: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x21b974u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b97c: 0xc090650  jal         func_241940
    ctx->pc = 0x21B97Cu;
    SET_GPR_U32(ctx, 31, 0x21B984u);
    ctx->pc = 0x21B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B97Cu;
    // 0x21b980: 0x7ba60020  lq          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21B97Cu, 0x21B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B984u;
label_21b984:
    // 0x21b984: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x21b984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x21b988: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x21b988u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x21b98c: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x21b98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x21b990: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21b990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21b994: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x21b994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x21b998: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x21b998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21b99c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b9a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21b9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21b9a4: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b9a4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b9a8: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b9a8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b9ac: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21b9acu;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21b9b0: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b9b4: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x21b9b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x21b9b8: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b9bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b9c0: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21b9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21b9c4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x21b9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b9c8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x21b9c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21b9cc: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x21b9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x21b9d0: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x21b9d0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b9d4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x21b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x21b9d8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x21b9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21b9dc: 0xd8e10000  lqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21b9dcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x21b9e0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x21b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x21b9e4: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x21b9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21b9e8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21b9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21b9ec: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x21b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21b9f0: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21b9f0u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21b9f4: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x21b9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21b9f8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x21b9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x21b9fc: 0xf8e10000  sqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21b9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ba00: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x21ba00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x21ba04: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x21ba04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x21ba08: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x21ba08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x21ba0c: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x21ba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
    // 0x21ba10: 0x1480ffc9  bnez        $a0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x21BA10u;
    {
        const bool branch_taken_0x21ba10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA10u;
        // 0x21ba14: 0xafa40054  sw          $a0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ba10) {
            ctx->pc = 0x21B938u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b938;
        }
    }
    ctx->pc = 0x21BA18u;
    // 0x21ba18: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x21ba18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21ba1c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BA1Cu;
    {
        const bool branch_taken_0x21ba1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA1Cu;
        // 0x21ba20: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ba1c) {
            ctx->pc = 0x21BA30u;
            goto label_21ba30;
        }
    }
    ctx->pc = 0x21BA24u;
    // 0x21ba24: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21ba24u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21ba28: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x21BA28u;
    SET_GPR_U32(ctx, 31, 0x21BA30u);
    ctx->pc = 0x21BA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA28u;
    // 0x21ba2c: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x21BA28u, 0x21BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA30u;
label_21ba30:
    // 0x21ba30: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x21ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21ba34: 0x1040ffc1  beqz        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x21BA34u;
    {
        const bool branch_taken_0x21ba34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA34u;
        // 0x21ba38: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ba34) {
            ctx->pc = 0x21B93Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b93c;
        }
    }
    ctx->pc = 0x21BA3Cu;
    // 0x21ba3c: 0xc056dd2  jal         func_15B748
    ctx->pc = 0x21BA3Cu;
    SET_GPR_U32(ctx, 31, 0x21BA44u);
    ctx->pc = 0x21BA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA3Cu;
    // 0x21ba40: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x21BA3Cu, 0x21BA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA44u;
label_21ba44:
    // 0x21ba44: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x21BA44u;
    {
        const bool branch_taken_0x21ba44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA44u;
        // 0x21ba48: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ba44) {
            ctx->pc = 0x21B93Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b93c;
        }
    }
    ctx->pc = 0x21BA4Cu;
label_21ba4c:
    // 0x21ba4c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x21ba4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21ba50: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x21ba50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21ba54: 0x3e00008  jr          $ra
    ctx->pc = 0x21BA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA54u;
        // 0x21ba58: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BA5Cu;
    // 0x21ba5c: 0x0  nop
    ctx->pc = 0x21ba5cu;
    // NOP
    ctx->pc = 0x21ba60u;
}
