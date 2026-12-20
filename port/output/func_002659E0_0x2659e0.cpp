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

// Function: func_002659E0
// Address: 0x2659e0 - 0x265b20
void func_002659E0_0x2659e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002659E0_0x2659e0");
#endif

    switch (ctx->pc) {
        case 0x2659e0u: goto label_2659e0;
        case 0x2659e4u: goto label_2659e4;
        case 0x2659e8u: goto label_2659e8;
        case 0x2659ecu: goto label_2659ec;
        case 0x2659f0u: goto label_2659f0;
        case 0x2659f4u: goto label_2659f4;
        case 0x2659f8u: goto label_2659f8;
        case 0x2659fcu: goto label_2659fc;
        case 0x265a00u: goto label_265a00;
        case 0x265a04u: goto label_265a04;
        case 0x265a08u: goto label_265a08;
        case 0x265a0cu: goto label_265a0c;
        case 0x265a10u: goto label_265a10;
        case 0x265a14u: goto label_265a14;
        case 0x265a18u: goto label_265a18;
        case 0x265a1cu: goto label_265a1c;
        case 0x265a20u: goto label_265a20;
        case 0x265a24u: goto label_265a24;
        case 0x265a28u: goto label_265a28;
        case 0x265a2cu: goto label_265a2c;
        case 0x265a30u: goto label_265a30;
        case 0x265a34u: goto label_265a34;
        case 0x265a38u: goto label_265a38;
        case 0x265a3cu: goto label_265a3c;
        case 0x265a40u: goto label_265a40;
        case 0x265a44u: goto label_265a44;
        case 0x265a48u: goto label_265a48;
        case 0x265a4cu: goto label_265a4c;
        case 0x265a50u: goto label_265a50;
        case 0x265a54u: goto label_265a54;
        case 0x265a58u: goto label_265a58;
        case 0x265a5cu: goto label_265a5c;
        case 0x265a60u: goto label_265a60;
        case 0x265a64u: goto label_265a64;
        case 0x265a68u: goto label_265a68;
        case 0x265a6cu: goto label_265a6c;
        case 0x265a70u: goto label_265a70;
        case 0x265a74u: goto label_265a74;
        case 0x265a78u: goto label_265a78;
        case 0x265a7cu: goto label_265a7c;
        case 0x265a80u: goto label_265a80;
        case 0x265a84u: goto label_265a84;
        case 0x265a88u: goto label_265a88;
        case 0x265a8cu: goto label_265a8c;
        case 0x265a90u: goto label_265a90;
        case 0x265a94u: goto label_265a94;
        case 0x265a98u: goto label_265a98;
        case 0x265a9cu: goto label_265a9c;
        case 0x265aa0u: goto label_265aa0;
        case 0x265aa4u: goto label_265aa4;
        case 0x265aa8u: goto label_265aa8;
        case 0x265aacu: goto label_265aac;
        case 0x265ab0u: goto label_265ab0;
        case 0x265ab4u: goto label_265ab4;
        case 0x265ab8u: goto label_265ab8;
        case 0x265abcu: goto label_265abc;
        case 0x265ac0u: goto label_265ac0;
        case 0x265ac4u: goto label_265ac4;
        case 0x265ac8u: goto label_265ac8;
        case 0x265accu: goto label_265acc;
        case 0x265ad0u: goto label_265ad0;
        case 0x265ad4u: goto label_265ad4;
        case 0x265ad8u: goto label_265ad8;
        case 0x265adcu: goto label_265adc;
        case 0x265ae0u: goto label_265ae0;
        case 0x265ae4u: goto label_265ae4;
        case 0x265ae8u: goto label_265ae8;
        case 0x265aecu: goto label_265aec;
        case 0x265af0u: goto label_265af0;
        case 0x265af4u: goto label_265af4;
        case 0x265af8u: goto label_265af8;
        case 0x265afcu: goto label_265afc;
        case 0x265b00u: goto label_265b00;
        case 0x265b04u: goto label_265b04;
        case 0x265b08u: goto label_265b08;
        case 0x265b0cu: goto label_265b0c;
        case 0x265b10u: goto label_265b10;
        case 0x265b14u: goto label_265b14;
        case 0x265b18u: goto label_265b18;
        case 0x265b1cu: goto label_265b1c;
        default: break;
    }

    ctx->pc = 0x2659e0u;

label_2659e0:
    // 0x2659e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2659e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2659e4:
    // 0x2659e4: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x2659e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_2659e8:
    // 0x2659e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2659e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2659ec:
    // 0x2659ec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2659ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2659f0:
    // 0x2659f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2659f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2659f4:
    // 0x2659f4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2659f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2659f8:
    // 0x2659f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2659f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2659fc:
    // 0x2659fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2659fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265a00:
    // 0x265a00: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x265a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_265a04:
    // 0x265a04: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x265a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_265a08:
    // 0x265a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_265a0c:
    // 0x265a0c: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x265a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_265a10:
    // 0x265a10: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x265a10u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_265a14:
    // 0x265a14: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
label_265a18:
    if (ctx->pc == 0x265A18u) {
        ctx->pc = 0x265A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A14u;
        // 0x265a18: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A1Cu;
        goto label_265a1c;
    }
    ctx->pc = 0x265A14u;
    {
        const bool branch_taken_0x265a14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A14u;
        // 0x265a18: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a14) {
            ctx->pc = 0x265AE0u;
            goto label_265ae0;
        }
    }
    ctx->pc = 0x265A1Cu;
label_265a1c:
    // 0x265a1c: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x265a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_265a20:
    // 0x265a20: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x265a20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265a24:
    // 0x265a24: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x265a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_265a28:
    // 0x265a28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x265a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265a2c:
    // 0x265a2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265a30:
    // 0x265a30: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265a30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265a34:
    // 0x265a34: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265a38:
    // 0x265a38: 0x40f809  jalr        $v0
label_265a3c:
    if (ctx->pc == 0x265A3Cu) {
        ctx->pc = 0x265A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A38u;
        // 0x265a3c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A40u;
        goto label_265a40;
    }
    ctx->pc = 0x265A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265A40u);
        ctx->pc = 0x265A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A38u;
        // 0x265a3c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265A38u, 0x265A40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265A40u;
label_265a40:
    // 0x265a40: 0xc08b104  jal         func_22C410
label_265a44:
    if (ctx->pc == 0x265A44u) {
        ctx->pc = 0x265A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A40u;
        // 0x265a44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A48u;
        goto label_265a48;
    }
    ctx->pc = 0x265A40u;
    SET_GPR_U32(ctx, 31, 0x265A48u);
    ctx->pc = 0x265A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A40u;
    // 0x265a44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C410u, 0x265A40u, 0x265A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A48u;
label_265a48:
    // 0x265a48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265a4c:
    // 0x265a4c: 0xc08b104  jal         func_22C410
label_265a50:
    if (ctx->pc == 0x265A50u) {
        ctx->pc = 0x265A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A4Cu;
        // 0x265a50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A54u;
        goto label_265a54;
    }
    ctx->pc = 0x265A4Cu;
    SET_GPR_U32(ctx, 31, 0x265A54u);
    ctx->pc = 0x265A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A4Cu;
    // 0x265a50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C410u, 0x265A4Cu, 0x265A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A54u;
label_265a54:
    // 0x265a54: 0x8c550004  lw          $s5, 0x4($v0)
    ctx->pc = 0x265a54u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_265a58:
    // 0x265a58: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265a5c:
    // 0x265a5c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_265a60:
    if (ctx->pc == 0x265A60u) {
        ctx->pc = 0x265A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A5Cu;
        // 0x265a60: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A64u;
        goto label_265a64;
    }
    ctx->pc = 0x265A5Cu;
    {
        const bool branch_taken_0x265a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A5Cu;
        // 0x265a60: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a5c) {
            ctx->pc = 0x265AA0u;
            goto label_265aa0;
        }
    }
    ctx->pc = 0x265A64u;
label_265a64:
    // 0x265a64: 0xc084a5c  jal         func_212970
label_265a68:
    if (ctx->pc == 0x265A68u) {
        ctx->pc = 0x265A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A64u;
        // 0x265a68: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A6Cu;
        goto label_265a6c;
    }
    ctx->pc = 0x265A64u;
    SET_GPR_U32(ctx, 31, 0x265A6Cu);
    ctx->pc = 0x265A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A64u;
    // 0x265a68: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212970u, 0x265A64u, 0x265A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A6Cu;
label_265a6c:
    // 0x265a6c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x265a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_265a70:
    // 0x265a70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265a74:
    // 0x265a74: 0x8c64e464  lw          $a0, -0x1B9C($v1)
    ctx->pc = 0x265a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960228)));
label_265a78:
    // 0x265a78: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265a7c:
    // 0x265a7c: 0xc060af6  jal         func_182BD8
label_265a80:
    if (ctx->pc == 0x265A80u) {
        ctx->pc = 0x265A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A7Cu;
        // 0x265a80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A84u;
        goto label_265a84;
    }
    ctx->pc = 0x265A7Cu;
    SET_GPR_U32(ctx, 31, 0x265A84u);
    ctx->pc = 0x265A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A7Cu;
    // 0x265a80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x265A7Cu, 0x265A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A84u;
label_265a84:
    // 0x265a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265a88:
    // 0x265a88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265a8c:
    // 0x265a8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x265a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265a90:
    // 0x265a90: 0xc084cbc  jal         func_2132F0
label_265a94:
    if (ctx->pc == 0x265A94u) {
        ctx->pc = 0x265A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A90u;
        // 0x265a94: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265A98u;
        goto label_265a98;
    }
    ctx->pc = 0x265A90u;
    SET_GPR_U32(ctx, 31, 0x265A98u);
    ctx->pc = 0x265A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A90u;
    // 0x265a94: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2132F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2132F0u, 0x265A90u, 0x265A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A98u;
label_265a98:
    // 0x265a98: 0x1000000a  b           . + 4 + (0xA << 2)
label_265a9c:
    if (ctx->pc == 0x265A9Cu) {
        ctx->pc = 0x265A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A98u;
        // 0x265a9c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265AA0u;
        goto label_265aa0;
    }
    ctx->pc = 0x265A98u;
    {
        const bool branch_taken_0x265a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A98u;
        // 0x265a9c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a98) {
            ctx->pc = 0x265AC4u;
            goto label_265ac4;
        }
    }
    ctx->pc = 0x265AA0u;
label_265aa0:
    // 0x265aa0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x265aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_265aa4:
    // 0x265aa4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265aa8:
    // 0x265aa8: 0x8c44e464  lw          $a0, -0x1B9C($v0)
    ctx->pc = 0x265aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960228)));
label_265aac:
    // 0x265aac: 0xc060af6  jal         func_182BD8
label_265ab0:
    if (ctx->pc == 0x265AB0u) {
        ctx->pc = 0x265AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AACu;
        // 0x265ab0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265AB4u;
        goto label_265ab4;
    }
    ctx->pc = 0x265AACu;
    SET_GPR_U32(ctx, 31, 0x265AB4u);
    ctx->pc = 0x265AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265AACu;
    // 0x265ab0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x265AACu, 0x265AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265AB4u;
label_265ab4:
    // 0x265ab4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x265ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265ab8:
    // 0x265ab8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x265ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265abc:
    // 0x265abc: 0xc084c1a  jal         func_213068
label_265ac0:
    if (ctx->pc == 0x265AC0u) {
        ctx->pc = 0x265AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265ABCu;
        // 0x265ac0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265AC4u;
        goto label_265ac4;
    }
    ctx->pc = 0x265ABCu;
    SET_GPR_U32(ctx, 31, 0x265AC4u);
    ctx->pc = 0x265AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265ABCu;
    // 0x265ac0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213068u, 0x265ABCu, 0x265AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265AC4u;
label_265ac4:
    // 0x265ac4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265ac8:
    // 0x265ac8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_265acc:
    if (ctx->pc == 0x265ACCu) {
        ctx->pc = 0x265ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AC8u;
        // 0x265acc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265AD0u;
        goto label_265ad0;
    }
    ctx->pc = 0x265AC8u;
    {
        const bool branch_taken_0x265ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AC8u;
        // 0x265acc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265ac8) {
            ctx->pc = 0x265AD4u;
            goto label_265ad4;
        }
    }
    ctx->pc = 0x265AD0u;
label_265ad0:
    // 0x265ad0: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x265ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_265ad4:
    // 0x265ad4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x265ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265ad8:
    // 0x265ad8: 0x10000008  b           . + 4 + (0x8 << 2)
label_265adc:
    if (ctx->pc == 0x265ADCu) {
        ctx->pc = 0x265ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AD8u;
        // 0x265adc: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265AE0u;
        goto label_265ae0;
    }
    ctx->pc = 0x265AD8u;
    {
        const bool branch_taken_0x265ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AD8u;
        // 0x265adc: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265ad8) {
            ctx->pc = 0x265AFCu;
            goto label_265afc;
        }
    }
    ctx->pc = 0x265AE0u;
label_265ae0:
    // 0x265ae0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x265ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265ae4:
    // 0x265ae4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265ae8:
    // 0x265ae8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265aec:
    // 0x265aec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x265aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_265af0:
    // 0x265af0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x265af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_265af4:
    // 0x265af4: 0x40f809  jalr        $v0
label_265af8:
    if (ctx->pc == 0x265AF8u) {
        ctx->pc = 0x265AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AF4u;
        // 0x265af8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265AFCu;
        goto label_265afc;
    }
    ctx->pc = 0x265AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265AFCu);
        ctx->pc = 0x265AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AF4u;
        // 0x265af8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265AF4u, 0x265AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265AFCu;
label_265afc:
    // 0x265afc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x265afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_265b00:
    // 0x265b00: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x265b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_265b04:
    // 0x265b04: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x265b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_265b08:
    // 0x265b08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x265b08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_265b0c:
    // 0x265b0c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x265b0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_265b10:
    // 0x265b10: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x265b10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_265b14:
    // 0x265b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265b18:
    // 0x265b18: 0x3e00008  jr          $ra
label_265b1c:
    if (ctx->pc == 0x265B1Cu) {
        ctx->pc = 0x265B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B18u;
        // 0x265b1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265B20u;
        goto label_fallthrough_0x265b18;
    }
    ctx->pc = 0x265B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B18u;
        // 0x265b1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265b18:
    ctx->pc = 0x265B20u;
}
