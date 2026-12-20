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

// Function: func_0011EB68
// Address: 0x11eb68 - 0x11ec60
void func_0011EB68_0x11eb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011EB68_0x11eb68");
#endif

    switch (ctx->pc) {
        case 0x11eb68u: goto label_11eb68;
        case 0x11eb6cu: goto label_11eb6c;
        case 0x11eb70u: goto label_11eb70;
        case 0x11eb74u: goto label_11eb74;
        case 0x11eb78u: goto label_11eb78;
        case 0x11eb7cu: goto label_11eb7c;
        case 0x11eb80u: goto label_11eb80;
        case 0x11eb84u: goto label_11eb84;
        case 0x11eb88u: goto label_11eb88;
        case 0x11eb8cu: goto label_11eb8c;
        case 0x11eb90u: goto label_11eb90;
        case 0x11eb94u: goto label_11eb94;
        case 0x11eb98u: goto label_11eb98;
        case 0x11eb9cu: goto label_11eb9c;
        case 0x11eba0u: goto label_11eba0;
        case 0x11eba4u: goto label_11eba4;
        case 0x11eba8u: goto label_11eba8;
        case 0x11ebacu: goto label_11ebac;
        case 0x11ebb0u: goto label_11ebb0;
        case 0x11ebb4u: goto label_11ebb4;
        case 0x11ebb8u: goto label_11ebb8;
        case 0x11ebbcu: goto label_11ebbc;
        case 0x11ebc0u: goto label_11ebc0;
        case 0x11ebc4u: goto label_11ebc4;
        case 0x11ebc8u: goto label_11ebc8;
        case 0x11ebccu: goto label_11ebcc;
        case 0x11ebd0u: goto label_11ebd0;
        case 0x11ebd4u: goto label_11ebd4;
        case 0x11ebd8u: goto label_11ebd8;
        case 0x11ebdcu: goto label_11ebdc;
        case 0x11ebe0u: goto label_11ebe0;
        case 0x11ebe4u: goto label_11ebe4;
        case 0x11ebe8u: goto label_11ebe8;
        case 0x11ebecu: goto label_11ebec;
        case 0x11ebf0u: goto label_11ebf0;
        case 0x11ebf4u: goto label_11ebf4;
        case 0x11ebf8u: goto label_11ebf8;
        case 0x11ebfcu: goto label_11ebfc;
        case 0x11ec00u: goto label_11ec00;
        case 0x11ec04u: goto label_11ec04;
        case 0x11ec08u: goto label_11ec08;
        case 0x11ec0cu: goto label_11ec0c;
        case 0x11ec10u: goto label_11ec10;
        case 0x11ec14u: goto label_11ec14;
        case 0x11ec18u: goto label_11ec18;
        case 0x11ec1cu: goto label_11ec1c;
        case 0x11ec20u: goto label_11ec20;
        case 0x11ec24u: goto label_11ec24;
        case 0x11ec28u: goto label_11ec28;
        case 0x11ec2cu: goto label_11ec2c;
        case 0x11ec30u: goto label_11ec30;
        case 0x11ec34u: goto label_11ec34;
        case 0x11ec38u: goto label_11ec38;
        case 0x11ec3cu: goto label_11ec3c;
        case 0x11ec40u: goto label_11ec40;
        case 0x11ec44u: goto label_11ec44;
        case 0x11ec48u: goto label_11ec48;
        case 0x11ec4cu: goto label_11ec4c;
        case 0x11ec50u: goto label_11ec50;
        case 0x11ec54u: goto label_11ec54;
        case 0x11ec58u: goto label_11ec58;
        case 0x11ec5cu: goto label_11ec5c;
        default: break;
    }

    ctx->pc = 0x11eb68u;

label_11eb68:
    // 0x11eb68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11eb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_11eb6c:
    // 0x11eb6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11eb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_11eb70:
    // 0x11eb70: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x11eb70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_11eb74:
    // 0x11eb74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11eb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11eb78:
    // 0x11eb78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11eb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_11eb7c:
    // 0x11eb7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11eb7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_11eb80:
    // 0x11eb80: 0x7fa50000  sq          $a1, 0x0($sp)
    ctx->pc = 0x11eb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 5));
label_11eb84:
    // 0x11eb84: 0x8e021058  lw          $v0, 0x1058($s0)
    ctx->pc = 0x11eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4184)));
label_11eb88:
    // 0x11eb88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_11eb8c:
    if (ctx->pc == 0x11EB8Cu) {
        ctx->pc = 0x11EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB88u;
        // 0x11eb8c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11EB90u;
        goto label_11eb90;
    }
    ctx->pc = 0x11EB88u;
    {
        const bool branch_taken_0x11eb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB88u;
        // 0x11eb8c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eb88) {
            ctx->pc = 0x11EB98u;
            goto label_11eb98;
        }
    }
    ctx->pc = 0x11EB90u;
label_11eb90:
    // 0x11eb90: 0xc0476d0  jal         func_11DB40
label_11eb94:
    if (ctx->pc == 0x11EB94u) {
        ctx->pc = 0x11EB98u;
        goto label_11eb98;
    }
    ctx->pc = 0x11EB90u;
    SET_GPR_U32(ctx, 31, 0x11EB98u);
    ctx->pc = 0x11DB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DB40u, 0x11EB90u, 0x11EB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EB98u;
label_11eb98:
    // 0x11eb98: 0x8e021050  lw          $v0, 0x1050($s0)
    ctx->pc = 0x11eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4176)));
label_11eb9c:
    // 0x11eb9c: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_11eba0:
    if (ctx->pc == 0x11EBA0u) {
        ctx->pc = 0x11EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB9Cu;
        // 0x11eba0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11EBA4u;
        goto label_11eba4;
    }
    ctx->pc = 0x11EB9Cu;
    {
        const bool branch_taken_0x11eb9c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x11EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EB9Cu;
        // 0x11eba0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11eb9c) {
            ctx->pc = 0x11EBE4u;
            goto label_11ebe4;
        }
    }
    ctx->pc = 0x11EBA4u;
label_11eba4:
    // 0x11eba4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x11eba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_11eba8:
    // 0x11eba8: 0x7ba50000  lq          $a1, 0x0($sp)
    ctx->pc = 0x11eba8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_11ebac:
    // 0x11ebac: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x11ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_11ebb0:
    // 0x11ebb0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x11ebb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_11ebb4:
    // 0x11ebb4: 0x8c42083c  lw          $v0, 0x83C($v0)
    ctx->pc = 0x11ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2108)));
label_11ebb8:
    // 0x11ebb8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11ebb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_11ebbc:
    // 0x11ebbc: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x11ebbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_11ebc0:
    // 0x11ebc0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_11ebc4:
    // 0x11ebc4: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x11ebc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_11ebc8:
    // 0x11ebc8: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x11ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_11ebcc:
    // 0x11ebcc: 0x40f809  jalr        $v0
label_11ebd0:
    if (ctx->pc == 0x11EBD0u) {
        ctx->pc = 0x11EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBCCu;
        // 0x11ebd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11EBD4u;
        goto label_11ebd4;
    }
    ctx->pc = 0x11EBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11EBD4u);
        ctx->pc = 0x11EBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBCCu;
        // 0x11ebd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EBCCu, 0x11EBD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11EBD4u;
label_11ebd4:
    // 0x11ebd4: 0x8e021050  lw          $v0, 0x1050($s0)
    ctx->pc = 0x11ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4176)));
label_11ebd8:
    // 0x11ebd8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x11ebd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_11ebdc:
    // 0x11ebdc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_11ebe0:
    if (ctx->pc == 0x11EBE0u) {
        ctx->pc = 0x11EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBDCu;
        // 0x11ebe0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11EBE4u;
        goto label_11ebe4;
    }
    ctx->pc = 0x11EBDCu;
    {
        const bool branch_taken_0x11ebdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EBDCu;
        // 0x11ebe0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ebdc) {
            ctx->pc = 0x11EBA8u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_11eba8;
        }
    }
    ctx->pc = 0x11EBE4u;
label_11ebe4:
    // 0x11ebe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11ebe8:
    // 0x11ebe8: 0xae02105c  sw          $v0, 0x105C($s0)
    ctx->pc = 0x11ebe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4188), GPR_U32(ctx, 2));
label_11ebec:
    // 0x11ebec: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x11ebecu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_11ebf0:
    // 0x11ebf0: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x11ebf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_11ebf4:
    // 0x11ebf4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x11ebf4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_11ebf8:
    // 0x11ebf8: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->pc = 0x11ebf8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_11ebfc:
    // 0x11ebfc: 0x4a211880  vaddx.w     $vf2, $vf3, $vf1x
    ctx->pc = 0x11ebfcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_11ec00:
    // 0x11ec00: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x11ec00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_11ec04:
    // 0x11ec04: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x11ec04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
label_11ec08:
    // 0x11ec08: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x11ec08u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
label_11ec0c:
    // 0x11ec0c: 0x8e071050  lw          $a3, 0x1050($s0)
    ctx->pc = 0x11ec0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4176)));
label_11ec10:
    // 0x11ec10: 0x2508f170  addiu       $t0, $t0, -0xE90
    ctx->pc = 0x11ec10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963568));
label_11ec14:
    // 0x11ec14: 0x8e041054  lw          $a0, 0x1054($s0)
    ctx->pc = 0x11ec14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4180)));
label_11ec18:
    // 0x11ec18: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x11ec18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_11ec1c:
    // 0x11ec1c: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x11ec1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_11ec20:
    // 0x11ec20: 0x24c6083c  addiu       $a2, $a2, 0x83C
    ctx->pc = 0x11ec20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2108));
label_11ec24:
    // 0x11ec24: 0x473823  subu        $a3, $v0, $a3
    ctx->pc = 0x11ec24u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_11ec28:
    // 0x11ec28: 0xc05d53a  jal         func_1754E8
label_11ec2c:
    if (ctx->pc == 0x11EC2Cu) {
        ctx->pc = 0x11EC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC28u;
        // 0x11ec2c: 0x2063021  addu        $a2, $s0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11EC30u;
        goto label_11ec30;
    }
    ctx->pc = 0x11EC28u;
    SET_GPR_U32(ctx, 31, 0x11EC30u);
    ctx->pc = 0x11EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11EC28u;
    // 0x11ec2c: 0x2063021  addu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1754E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1754E8u, 0x11EC28u, 0x11EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11EC30u;
label_11ec30:
    // 0x11ec30: 0x8e031050  lw          $v1, 0x1050($s0)
    ctx->pc = 0x11ec30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4176)));
label_11ec34:
    // 0x11ec34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11ec34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11ec38:
    // 0x11ec38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x11ec38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_11ec3c:
    // 0x11ec3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11ec3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11ec40:
    // 0x11ec40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x11ec40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11ec44:
    // 0x11ec44: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x11ec44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_11ec48:
    // 0x11ec48: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x11ec48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_11ec4c:
    // 0x11ec4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11ec4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11ec50:
    // 0x11ec50: 0xac60083c  sw          $zero, 0x83C($v1)
    ctx->pc = 0x11ec50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2108), GPR_U32(ctx, 0));
label_11ec54:
    // 0x11ec54: 0x3e00008  jr          $ra
label_11ec58:
    if (ctx->pc == 0x11EC58u) {
        ctx->pc = 0x11EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC54u;
        // 0x11ec58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11EC5Cu;
        goto label_11ec5c;
    }
    ctx->pc = 0x11EC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11EC54u;
        // 0x11ec58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11EC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11EC5Cu;
label_11ec5c:
    // 0x11ec5c: 0x0  nop
    ctx->pc = 0x11ec5cu;
    // NOP
    ctx->pc = 0x11ec60u;
}
