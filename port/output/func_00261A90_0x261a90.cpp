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

// Function: func_00261A90
// Address: 0x261a90 - 0x261c60
void func_00261A90_0x261a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00261A90_0x261a90");
#endif

    switch (ctx->pc) {
        case 0x261ad0u: goto label_261ad0;
        case 0x261adcu: goto label_261adc;
        case 0x261af8u: goto label_261af8;
        case 0x261b40u: goto label_261b40;
        case 0x261b4cu: goto label_261b4c;
        case 0x261b6cu: goto label_261b6c;
        case 0x261b94u: goto label_261b94;
        case 0x261b9cu: goto label_261b9c;
        case 0x261bd4u: goto label_261bd4;
        case 0x261be0u: goto label_261be0;
        case 0x261c14u: goto label_261c14;
        default: break;
    }

    ctx->pc = 0x261a90u;

    // 0x261a90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x261a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x261a94: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x261a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x261a98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x261a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x261a9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x261a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261aa0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x261aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x261aa4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x261aa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261aa8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x261aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x261aac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x261aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x261ab0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x261ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x261ab4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x261AB4u;
    {
        const bool branch_taken_0x261ab4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x261AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261AB4u;
        // 0x261ab8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261ab4) {
            ctx->pc = 0x261AC8u;
            goto label_261ac8;
        }
    }
    ctx->pc = 0x261ABCu;
    // 0x261abc: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x261abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x261ac0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x261AC0u;
    {
        const bool branch_taken_0x261ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261AC0u;
        // 0x261ac4: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x261ac0) {
            ctx->pc = 0x261B30u;
            goto label_261b30;
        }
    }
    ctx->pc = 0x261AC8u;
label_261ac8:
    // 0x261ac8: 0xc045f20  jal         func_117C80
    ctx->pc = 0x261AC8u;
    SET_GPR_U32(ctx, 31, 0x261AD0u);
    ctx->pc = 0x261ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261AC8u;
    // 0x261acc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x261AC8u, 0x261AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AD0u;
label_261ad0:
    // 0x261ad0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x261ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ad4: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x261AD4u;
    SET_GPR_U32(ctx, 31, 0x261ADCu);
    ctx->pc = 0x261AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261AD4u;
    // 0x261ad8: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x261AD4u, 0x261ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261ADCu;
label_261adc:
    // 0x261adc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x261adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ae0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ae4: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x261ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x261ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x261ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261aec: 0x8e710030  lw          $s1, 0x30($s3)
    ctx->pc = 0x261aecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x261af0: 0xc045b42  jal         func_116D08
    ctx->pc = 0x261AF0u;
    SET_GPR_U32(ctx, 31, 0x261AF8u);
    ctx->pc = 0x261AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261AF0u;
    // 0x261af4: 0x8e720034  lw          $s2, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x261AF0u, 0x261AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261AF8u;
label_261af8:
    // 0x261af8: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x261af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x261afc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x261afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x261b00: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x261b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x261b04: 0x24633a98  addiu       $v1, $v1, 0x3A98
    ctx->pc = 0x261b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15000));
    // 0x261b08: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x261b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x261b0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x261b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261b10: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x261b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x261b14: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x261b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x261b18: 0xae110064  sw          $s1, 0x64($s0)
    ctx->pc = 0x261b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 17));
    // 0x261b1c: 0xae120068  sw          $s2, 0x68($s0)
    ctx->pc = 0x261b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 18));
    // 0x261b20: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x261b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x261b24: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x261b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
    // 0x261b28: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x261B28u;
    {
        const bool branch_taken_0x261b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B28u;
        // 0x261b2c: 0xae00006c  sw          $zero, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b28) {
            ctx->pc = 0x261C38u;
            goto label_261c38;
        }
    }
    ctx->pc = 0x261B30u;
label_261b30:
    // 0x261b30: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x261B30u;
    {
        const bool branch_taken_0x261b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261B30u;
        // 0x261b34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261b30) {
            ctx->pc = 0x261C34u;
            goto label_261c34;
        }
    }
    ctx->pc = 0x261B38u;
    // 0x261b38: 0xc045f20  jal         func_117C80
    ctx->pc = 0x261B38u;
    SET_GPR_U32(ctx, 31, 0x261B40u);
    ctx->pc = 0x261B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B38u;
    // 0x261b3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x261B38u, 0x261B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B40u;
label_261b40:
    // 0x261b40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x261b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261b44: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x261B44u;
    SET_GPR_U32(ctx, 31, 0x261B4Cu);
    ctx->pc = 0x261B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B44u;
    // 0x261b48: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x261B44u, 0x261B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B4Cu;
label_261b4c:
    // 0x261b4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x261b4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261b50: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x261b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x261b54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261b58: 0x8e75002c  lw          $s5, 0x2C($s3)
    ctx->pc = 0x261b58u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x261b5c: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x261b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x261b60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261b64: 0xc045b42  jal         func_116D08
    ctx->pc = 0x261B64u;
    SET_GPR_U32(ctx, 31, 0x261B6Cu);
    ctx->pc = 0x261B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B64u;
    // 0x261b68: 0x8e710034  lw          $s1, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x261B64u, 0x261B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B6Cu;
label_261b6c:
    // 0x261b6c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x261b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x261b70: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x261b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x261b74: 0x24423a50  addiu       $v0, $v0, 0x3A50
    ctx->pc = 0x261b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14928));
    // 0x261b78: 0xae500064  sw          $s0, 0x64($s2)
    ctx->pc = 0x261b78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 16));
    // 0x261b7c: 0xae510068  sw          $s1, 0x68($s2)
    ctx->pc = 0x261b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 17));
    // 0x261b80: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x261b80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x261b84: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x261b84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
    // 0x261b88: 0xae550060  sw          $s5, 0x60($s2)
    ctx->pc = 0x261b88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 21));
    // 0x261b8c: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x261B8Cu;
    SET_GPR_U32(ctx, 31, 0x261B94u);
    ctx->pc = 0x261B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B8Cu;
    // 0x261b90: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x261B8Cu, 0x261B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B94u;
label_261b94:
    // 0x261b94: 0xc04060a  jal         func_101828
    ctx->pc = 0x261B94u;
    SET_GPR_U32(ctx, 31, 0x261B9Cu);
    ctx->pc = 0x261B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261B94u;
    // 0x261b98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x261B94u, 0x261B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261B9Cu;
label_261b9c:
    // 0x261b9c: 0x8e540068  lw          $s4, 0x68($s2)
    ctx->pc = 0x261b9cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x261ba0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x261ba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ba4: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x261ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x261ba8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x261ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x261bac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x261bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261bb0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x261bb0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x261bb4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x261BB4u;
    {
        const bool branch_taken_0x261bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x261bb4) {
            ctx->pc = 0x261BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261BB4u;
            // 0x261bb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x261BBCu;
            goto label_261bbc;
        }
    }
    ctx->pc = 0x261BBCu;
label_261bbc:
    // 0x261bbc: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x261bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x261bc0: 0x1012  mflo        $v0
    ctx->pc = 0x261bc0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x261bc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x261bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x261bc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x261bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x261bcc: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x261BCCu;
    SET_GPR_U32(ctx, 31, 0x261BD4u);
    ctx->pc = 0x261BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261BCCu;
    // 0x261bd0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x261BCCu, 0x261BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261BD4u;
label_261bd4:
    // 0x261bd4: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x261BD4u;
    {
        const bool branch_taken_0x261bd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x261BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261BD4u;
        // 0x261bd8: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261bd4) {
            ctx->pc = 0x261C30u;
            goto label_261c30;
        }
    }
    ctx->pc = 0x261BDCu;
    // 0x261bdc: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x261bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_261be0:
    // 0x261be0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x261be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x261be4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261be4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x261be8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x261be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x261bec: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x261becu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x261bf0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x261BF0u;
    {
        const bool branch_taken_0x261bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261bf0) {
            ctx->pc = 0x261BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261BF0u;
            // 0x261bf4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x261BF8u;
            goto label_261bf8;
        }
    }
    ctx->pc = 0x261BF8u;
label_261bf8:
    // 0x261bf8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x261bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x261bfc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x261bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x261c00: 0x1812  mflo        $v1
    ctx->pc = 0x261c00u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x261c04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261c04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x261c08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x261c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x261c0c: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x261C0Cu;
    SET_GPR_U32(ctx, 31, 0x261C14u);
    ctx->pc = 0x261C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C0Cu;
    // 0x261c10: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x261C0Cu, 0x261C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C14u;
label_261c14:
    // 0x261c14: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x261c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x261c18: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x261c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x261c1c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x261c1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x261c20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x261c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x261c24: 0x234202b  sltu        $a0, $s1, $s4
    ctx->pc = 0x261c24u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x261c28: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x261C28u;
    {
        const bool branch_taken_0x261c28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x261C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C28u;
        // 0x261c2c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c28) {
            ctx->pc = 0x261BE0u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_261be0;
        }
    }
    ctx->pc = 0x261C30u;
label_261c30:
    // 0x261c30: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x261c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_261c34:
    // 0x261c34: 0x0  nop
    ctx->pc = 0x261c34u;
    // NOP
label_261c38:
    // 0x261c38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x261c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x261c3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x261c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x261c40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x261c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x261c44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x261c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261c48: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x261c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261c4c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x261c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261c54: 0x3e00008  jr          $ra
    ctx->pc = 0x261C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C54u;
        // 0x261c58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261C5Cu;
    // 0x261c5c: 0x0  nop
    ctx->pc = 0x261c5cu;
    // NOP
    ctx->pc = 0x261c60u;
}
