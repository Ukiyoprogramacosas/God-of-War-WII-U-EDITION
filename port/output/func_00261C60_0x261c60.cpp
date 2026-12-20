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

// Function: func_00261C60
// Address: 0x261c60 - 0x261e30
void func_00261C60_0x261c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00261C60_0x261c60");
#endif

    switch (ctx->pc) {
        case 0x261ca0u: goto label_261ca0;
        case 0x261cacu: goto label_261cac;
        case 0x261cc8u: goto label_261cc8;
        case 0x261d10u: goto label_261d10;
        case 0x261d1cu: goto label_261d1c;
        case 0x261d3cu: goto label_261d3c;
        case 0x261d64u: goto label_261d64;
        case 0x261d6cu: goto label_261d6c;
        case 0x261da4u: goto label_261da4;
        case 0x261db0u: goto label_261db0;
        case 0x261de4u: goto label_261de4;
        default: break;
    }

    ctx->pc = 0x261c60u;

    // 0x261c60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x261c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x261c64: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x261c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x261c68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x261c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x261c6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x261c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261c70: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x261c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x261c74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x261c74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261c78: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x261c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x261c7c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x261c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x261c80: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x261c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x261c84: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x261C84u;
    {
        const bool branch_taken_0x261c84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x261C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C84u;
        // 0x261c88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c84) {
            ctx->pc = 0x261C98u;
            goto label_261c98;
        }
    }
    ctx->pc = 0x261C8Cu;
    // 0x261c8c: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x261c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x261c90: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x261C90u;
    {
        const bool branch_taken_0x261c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C90u;
        // 0x261c94: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c90) {
            ctx->pc = 0x261D00u;
            goto label_261d00;
        }
    }
    ctx->pc = 0x261C98u;
label_261c98:
    // 0x261c98: 0xc045f20  jal         func_117C80
    ctx->pc = 0x261C98u;
    SET_GPR_U32(ctx, 31, 0x261CA0u);
    ctx->pc = 0x261C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C98u;
    // 0x261c9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x261C98u, 0x261CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CA0u;
label_261ca0:
    // 0x261ca0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x261ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ca4: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x261CA4u;
    SET_GPR_U32(ctx, 31, 0x261CACu);
    ctx->pc = 0x261CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CA4u;
    // 0x261ca8: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x261CA4u, 0x261CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CACu;
label_261cac:
    // 0x261cac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x261cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261cb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261cb4: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x261cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x261cb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x261cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261cbc: 0x8e710030  lw          $s1, 0x30($s3)
    ctx->pc = 0x261cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x261cc0: 0xc045b42  jal         func_116D08
    ctx->pc = 0x261CC0u;
    SET_GPR_U32(ctx, 31, 0x261CC8u);
    ctx->pc = 0x261CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CC0u;
    // 0x261cc4: 0x8e720034  lw          $s2, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x261CC0u, 0x261CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CC8u;
label_261cc8:
    // 0x261cc8: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x261cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x261ccc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x261cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x261cd0: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x261cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x261cd4: 0x24633240  addiu       $v1, $v1, 0x3240
    ctx->pc = 0x261cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12864));
    // 0x261cd8: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x261cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x261cdc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x261cdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ce0: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x261ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x261ce4: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x261ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x261ce8: 0xae110064  sw          $s1, 0x64($s0)
    ctx->pc = 0x261ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 17));
    // 0x261cec: 0xae120068  sw          $s2, 0x68($s0)
    ctx->pc = 0x261cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 18));
    // 0x261cf0: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x261cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x261cf4: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x261cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
    // 0x261cf8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x261CF8u;
    {
        const bool branch_taken_0x261cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261CF8u;
        // 0x261cfc: 0xae00006c  sw          $zero, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261cf8) {
            ctx->pc = 0x261E08u;
            goto label_261e08;
        }
    }
    ctx->pc = 0x261D00u;
label_261d00:
    // 0x261d00: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x261D00u;
    {
        const bool branch_taken_0x261d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D00u;
        // 0x261d04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d00) {
            ctx->pc = 0x261E04u;
            goto label_261e04;
        }
    }
    ctx->pc = 0x261D08u;
    // 0x261d08: 0xc045f20  jal         func_117C80
    ctx->pc = 0x261D08u;
    SET_GPR_U32(ctx, 31, 0x261D10u);
    ctx->pc = 0x261D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D08u;
    // 0x261d0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x261D08u, 0x261D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D10u;
label_261d10:
    // 0x261d10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x261d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d14: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x261D14u;
    SET_GPR_U32(ctx, 31, 0x261D1Cu);
    ctx->pc = 0x261D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D14u;
    // 0x261d18: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x261D14u, 0x261D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D1Cu;
label_261d1c:
    // 0x261d1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x261d1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d20: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x261d20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x261d24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d28: 0x8e75002c  lw          $s5, 0x2C($s3)
    ctx->pc = 0x261d28u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x261d2c: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x261d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x261d30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d34: 0xc045b42  jal         func_116D08
    ctx->pc = 0x261D34u;
    SET_GPR_U32(ctx, 31, 0x261D3Cu);
    ctx->pc = 0x261D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D34u;
    // 0x261d38: 0x8e710034  lw          $s1, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x261D34u, 0x261D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D3Cu;
label_261d3c:
    // 0x261d3c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x261d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x261d40: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x261d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x261d44: 0x244231f8  addiu       $v0, $v0, 0x31F8
    ctx->pc = 0x261d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12792));
    // 0x261d48: 0xae500064  sw          $s0, 0x64($s2)
    ctx->pc = 0x261d48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 16));
    // 0x261d4c: 0xae510068  sw          $s1, 0x68($s2)
    ctx->pc = 0x261d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 17));
    // 0x261d50: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x261d50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x261d54: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x261d54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
    // 0x261d58: 0xae550060  sw          $s5, 0x60($s2)
    ctx->pc = 0x261d58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 21));
    // 0x261d5c: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x261D5Cu;
    SET_GPR_U32(ctx, 31, 0x261D64u);
    ctx->pc = 0x261D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D5Cu;
    // 0x261d60: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x261D5Cu, 0x261D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D64u;
label_261d64:
    // 0x261d64: 0xc04060a  jal         func_101828
    ctx->pc = 0x261D64u;
    SET_GPR_U32(ctx, 31, 0x261D6Cu);
    ctx->pc = 0x261D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D64u;
    // 0x261d68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x261D64u, 0x261D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D6Cu;
label_261d6c:
    // 0x261d6c: 0x8e540068  lw          $s4, 0x68($s2)
    ctx->pc = 0x261d6cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x261d70: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x261d70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d74: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x261d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x261d78: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x261d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x261d7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x261d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d80: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x261d80u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x261d84: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x261D84u;
    {
        const bool branch_taken_0x261d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x261d84) {
            ctx->pc = 0x261D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261D84u;
            // 0x261d88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x261D8Cu;
            goto label_261d8c;
        }
    }
    ctx->pc = 0x261D8Cu;
label_261d8c:
    // 0x261d8c: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x261d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x261d90: 0x1012  mflo        $v0
    ctx->pc = 0x261d90u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x261d94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x261d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x261d98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x261d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x261d9c: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x261D9Cu;
    SET_GPR_U32(ctx, 31, 0x261DA4u);
    ctx->pc = 0x261DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D9Cu;
    // 0x261da0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x261D9Cu, 0x261DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DA4u;
label_261da4:
    // 0x261da4: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x261DA4u;
    {
        const bool branch_taken_0x261da4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x261DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261DA4u;
        // 0x261da8: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261da4) {
            ctx->pc = 0x261E00u;
            goto label_261e00;
        }
    }
    ctx->pc = 0x261DACu;
    // 0x261dac: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x261dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_261db0:
    // 0x261db0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x261db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x261db4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x261db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x261db8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x261db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x261dbc: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x261dbcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x261dc0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x261DC0u;
    {
        const bool branch_taken_0x261dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261dc0) {
            ctx->pc = 0x261DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261DC0u;
            // 0x261dc4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x261DC8u;
            goto label_261dc8;
        }
    }
    ctx->pc = 0x261DC8u;
label_261dc8:
    // 0x261dc8: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x261dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x261dcc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x261dccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x261dd0: 0x1812  mflo        $v1
    ctx->pc = 0x261dd0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x261dd4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x261dd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x261dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x261ddc: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x261DDCu;
    SET_GPR_U32(ctx, 31, 0x261DE4u);
    ctx->pc = 0x261DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261DDCu;
    // 0x261de0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x261DDCu, 0x261DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DE4u;
label_261de4:
    // 0x261de4: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x261de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x261de8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x261de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x261dec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x261decu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x261df0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x261df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x261df4: 0x234202b  sltu        $a0, $s1, $s4
    ctx->pc = 0x261df4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x261df8: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x261DF8u;
    {
        const bool branch_taken_0x261df8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x261DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261DF8u;
        // 0x261dfc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261df8) {
            ctx->pc = 0x261DB0u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_261db0;
        }
    }
    ctx->pc = 0x261E00u;
label_261e00:
    // 0x261e00: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x261e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_261e04:
    // 0x261e04: 0x0  nop
    ctx->pc = 0x261e04u;
    // NOP
label_261e08:
    // 0x261e08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x261e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x261e0c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x261e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x261e10: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x261e10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x261e14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x261e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261e18: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x261e18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261e1c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x261e1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261e24: 0x3e00008  jr          $ra
    ctx->pc = 0x261E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E24u;
        // 0x261e28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261E2Cu;
    // 0x261e2c: 0x0  nop
    ctx->pc = 0x261e2cu;
    // NOP
    ctx->pc = 0x261e30u;
}
