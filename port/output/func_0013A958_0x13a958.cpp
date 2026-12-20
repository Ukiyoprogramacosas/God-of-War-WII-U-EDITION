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

// Function: func_0013A958
// Address: 0x13a958 - 0x13aa68
void func_0013A958_0x13a958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013A958_0x13a958");
#endif

    switch (ctx->pc) {
        case 0x13a958u: goto label_13a958;
        case 0x13a95cu: goto label_13a95c;
        case 0x13a960u: goto label_13a960;
        case 0x13a964u: goto label_13a964;
        case 0x13a968u: goto label_13a968;
        case 0x13a96cu: goto label_13a96c;
        case 0x13a970u: goto label_13a970;
        case 0x13a974u: goto label_13a974;
        case 0x13a978u: goto label_13a978;
        case 0x13a97cu: goto label_13a97c;
        case 0x13a980u: goto label_13a980;
        case 0x13a984u: goto label_13a984;
        case 0x13a988u: goto label_13a988;
        case 0x13a98cu: goto label_13a98c;
        case 0x13a990u: goto label_13a990;
        case 0x13a994u: goto label_13a994;
        case 0x13a998u: goto label_13a998;
        case 0x13a99cu: goto label_13a99c;
        case 0x13a9a0u: goto label_13a9a0;
        case 0x13a9a4u: goto label_13a9a4;
        case 0x13a9a8u: goto label_13a9a8;
        case 0x13a9acu: goto label_13a9ac;
        case 0x13a9b0u: goto label_13a9b0;
        case 0x13a9b4u: goto label_13a9b4;
        case 0x13a9b8u: goto label_13a9b8;
        case 0x13a9bcu: goto label_13a9bc;
        case 0x13a9c0u: goto label_13a9c0;
        case 0x13a9c4u: goto label_13a9c4;
        case 0x13a9c8u: goto label_13a9c8;
        case 0x13a9ccu: goto label_13a9cc;
        case 0x13a9d0u: goto label_13a9d0;
        case 0x13a9d4u: goto label_13a9d4;
        case 0x13a9d8u: goto label_13a9d8;
        case 0x13a9dcu: goto label_13a9dc;
        case 0x13a9e0u: goto label_13a9e0;
        case 0x13a9e4u: goto label_13a9e4;
        case 0x13a9e8u: goto label_13a9e8;
        case 0x13a9ecu: goto label_13a9ec;
        case 0x13a9f0u: goto label_13a9f0;
        case 0x13a9f4u: goto label_13a9f4;
        case 0x13a9f8u: goto label_13a9f8;
        case 0x13a9fcu: goto label_13a9fc;
        case 0x13aa00u: goto label_13aa00;
        case 0x13aa04u: goto label_13aa04;
        case 0x13aa08u: goto label_13aa08;
        case 0x13aa0cu: goto label_13aa0c;
        case 0x13aa10u: goto label_13aa10;
        case 0x13aa14u: goto label_13aa14;
        case 0x13aa18u: goto label_13aa18;
        case 0x13aa1cu: goto label_13aa1c;
        case 0x13aa20u: goto label_13aa20;
        case 0x13aa24u: goto label_13aa24;
        case 0x13aa28u: goto label_13aa28;
        case 0x13aa2cu: goto label_13aa2c;
        case 0x13aa30u: goto label_13aa30;
        case 0x13aa34u: goto label_13aa34;
        case 0x13aa38u: goto label_13aa38;
        case 0x13aa3cu: goto label_13aa3c;
        case 0x13aa40u: goto label_13aa40;
        case 0x13aa44u: goto label_13aa44;
        case 0x13aa48u: goto label_13aa48;
        case 0x13aa4cu: goto label_13aa4c;
        case 0x13aa50u: goto label_13aa50;
        case 0x13aa54u: goto label_13aa54;
        case 0x13aa58u: goto label_13aa58;
        case 0x13aa5cu: goto label_13aa5c;
        case 0x13aa60u: goto label_13aa60;
        case 0x13aa64u: goto label_13aa64;
        default: break;
    }

    ctx->pc = 0x13a958u;

label_13a958:
    // 0x13a958: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x13a958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_13a95c:
    // 0x13a95c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x13a95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_13a960:
    // 0x13a960: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x13a960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_13a964:
    // 0x13a964: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13a968:
    // 0x13a968: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x13a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_13a96c:
    // 0x13a96c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13a96cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_13a970:
    // 0x13a970: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13a970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_13a974:
    // 0x13a974: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x13a974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_13a978:
    // 0x13a978: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x13a978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13a97c:
    // 0x13a97c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x13a97cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_13a980:
    // 0x13a980: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x13a980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_13a984:
    // 0x13a984: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x13a984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_13a988:
    // 0x13a988: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x13a988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_13a98c:
    // 0x13a98c: 0x40f809  jalr        $v0
label_13a990:
    if (ctx->pc == 0x13A990u) {
        ctx->pc = 0x13A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A98Cu;
        // 0x13a990: 0x8cb00104  lw          $s0, 0x104($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A994u;
        goto label_13a994;
    }
    ctx->pc = 0x13A98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A994u);
        ctx->pc = 0x13A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A98Cu;
        // 0x13a990: 0x8cb00104  lw          $s0, 0x104($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A98Cu, 0x13A994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A994u;
label_13a994:
    // 0x13a994: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x13a994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a998:
    // 0x13a998: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13a998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_13a99c:
    // 0x13a99c: 0xdc43bdf8  ld          $v1, -0x4208($v0)
    ctx->pc = 0x13a99cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_13a9a0:
    // 0x13a9a0: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x13a9a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_13a9a4:
    // 0x13a9a4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_13a9a8:
    if (ctx->pc == 0x13A9A8u) {
        ctx->pc = 0x13A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9A4u;
        // 0x13a9a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A9ACu;
        goto label_13a9ac;
    }
    ctx->pc = 0x13A9A4u;
    {
        const bool branch_taken_0x13a9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9A4u;
        // 0x13a9a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a9a4) {
            ctx->pc = 0x13A9C0u;
            goto label_13a9c0;
        }
    }
    ctx->pc = 0x13A9ACu;
label_13a9ac:
    // 0x13a9ac: 0xc04daf6  jal         func_136BD8
label_13a9b0:
    if (ctx->pc == 0x13A9B0u) {
        ctx->pc = 0x13A9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9ACu;
        // 0x13a9b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A9B4u;
        goto label_13a9b4;
    }
    ctx->pc = 0x13A9ACu;
    SET_GPR_U32(ctx, 31, 0x13A9B4u);
    ctx->pc = 0x13A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A9ACu;
    // 0x13a9b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136BD8u, 0x13A9ACu, 0x13A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9B4u;
label_13a9b4:
    // 0x13a9b4: 0x1000000e  b           . + 4 + (0xE << 2)
label_13a9b8:
    if (ctx->pc == 0x13A9B8u) {
        ctx->pc = 0x13A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9B4u;
        // 0x13a9b8: 0xda250010  lqc2        $vf5, 0x10($s1) (Delay Slot)
        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A9BCu;
        goto label_13a9bc;
    }
    ctx->pc = 0x13A9B4u;
    {
        const bool branch_taken_0x13a9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A9B4u;
        // 0x13a9b8: 0xda250010  lqc2        $vf5, 0x10($s1) (Delay Slot)
        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a9b4) {
            ctx->pc = 0x13A9F0u;
            goto label_13a9f0;
        }
    }
    ctx->pc = 0x13A9BCu;
label_13a9bc:
    // 0x13a9bc: 0x0  nop
    ctx->pc = 0x13a9bcu;
    // NOP
label_13a9c0:
    // 0x13a9c0: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x13a9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_13a9c4:
    // 0x13a9c4: 0x61980  sll         $v1, $a2, 6
    ctx->pc = 0x13a9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
label_13a9c8:
    // 0x13a9c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13a9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13a9cc:
    // 0x13a9cc: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x13a9ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_13a9d0:
    // 0x13a9d0: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x13a9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_13a9d4:
    // 0x13a9d4: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x13a9d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_13a9d8:
    // 0x13a9d8: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x13a9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_13a9dc:
    // 0x13a9dc: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x13a9dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_13a9e0:
    // 0x13a9e0: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x13a9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_13a9e4:
    // 0x13a9e4: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x13a9e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_13a9e8:
    // 0x13a9e8: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x13a9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_13a9ec:
    // 0x13a9ec: 0xda250010  lqc2        $vf5, 0x10($s1)
    ctx->pc = 0x13a9ecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
label_13a9f0:
    // 0x13a9f0: 0x4be32b3c  vmove.xyzw  $vf3, $vf5
    ctx->pc = 0x13a9f0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
label_13a9f4:
    // 0x13a9f4: 0x4a23033c  vmove.w     $vf3, $vf0
    ctx->pc = 0x13a9f4u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_13a9f8:
    // 0x13a9f8: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->pc = 0x13a9f8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_13a9fc:
    // 0x13a9fc: 0x4be321bc  vmulax.xyzw $ACC, $vf4, $vf3x
    ctx->pc = 0x13a9fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_13aa00:
    // 0x13aa00: 0xdba10010  lqc2        $vf1, 0x10($sp)
    ctx->pc = 0x13aa00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_13aa04:
    // 0x13aa04: 0x4be308bd  vmadday.xyzw $ACC, $vf1, $vf3y
    ctx->pc = 0x13aa04u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_13aa08:
    // 0x13aa08: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x13aa08u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13aa0c:
    // 0x13aa0c: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x13aa0cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13aa10:
    // 0x13aa10: 0x4be308be  vmaddaz.xyzw $ACC, $vf1, $vf3z
    ctx->pc = 0x13aa10u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_13aa14:
    // 0x13aa14: 0x4be3108b  vmaddw.xyzw $vf2, $vf2, $vf3w
    ctx->pc = 0x13aa14u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13aa18:
    // 0x13aa18: 0xfa220020  sqc2        $vf2, 0x20($s1)
    ctx->pc = 0x13aa18u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_13aa1c:
    // 0x13aa1c: 0x4be4212a  vmul.xyzw   $vf4, $vf4, $vf4
    ctx->pc = 0x13aa1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_13aa20:
    // 0x13aa20: 0x4b042041  vaddy.x     $vf1, $vf4, $vf4y
    ctx->pc = 0x13aa20u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13aa24:
    // 0x13aa24: 0x4b040842  vaddz.x     $vf1, $vf1, $vf4z
    ctx->pc = 0x13aa24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13aa28:
    // 0x13aa28: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x13aa28u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_13aa2c:
    // 0x13aa2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13aa2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13aa30:
    // 0x13aa30: 0x46000004  c1          0x4
    ctx->pc = 0x13aa30u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_13aa34:
    // 0x13aa34: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x13aa34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_13aa38:
    // 0x13aa38: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x13aa38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_13aa3c:
    // 0x13aa3c: 0x4a212958  vmulx.w     $vf5, $vf5, $vf1x
    ctx->pc = 0x13aa3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
label_13aa40:
    // 0x13aa40: 0x4a222b3c  vmove.w     $vf2, $vf5
    ctx->pc = 0x13aa40u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
label_13aa44:
    // 0x13aa44: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x13aa44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_13aa48:
    // 0x13aa48: 0xfa220020  sqc2        $vf2, 0x20($s1)
    ctx->pc = 0x13aa48u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_13aa4c:
    // 0x13aa4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13aa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13aa50:
    // 0x13aa50: 0xfa420000  sqc2        $vf2, 0x0($s2)
    ctx->pc = 0x13aa50u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_13aa54:
    // 0x13aa54: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x13aa54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_13aa58:
    // 0x13aa58: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x13aa58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_13aa5c:
    // 0x13aa5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13aa5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_13aa60:
    // 0x13aa60: 0x3e00008  jr          $ra
label_13aa64:
    if (ctx->pc == 0x13AA64u) {
        ctx->pc = 0x13AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AA60u;
        // 0x13aa64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AA68u;
        goto label_fallthrough_0x13aa60;
    }
    ctx->pc = 0x13AA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AA60u;
        // 0x13aa64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13aa60:
    ctx->pc = 0x13AA68u;
}
