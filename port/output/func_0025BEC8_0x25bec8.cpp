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

// Function: func_0025BEC8
// Address: 0x25bec8 - 0x25c098
void func_0025BEC8_0x25bec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BEC8_0x25bec8");
#endif

    switch (ctx->pc) {
        case 0x25bf08u: goto label_25bf08;
        case 0x25bf14u: goto label_25bf14;
        case 0x25bf30u: goto label_25bf30;
        case 0x25bf78u: goto label_25bf78;
        case 0x25bf84u: goto label_25bf84;
        case 0x25bfa4u: goto label_25bfa4;
        case 0x25bfccu: goto label_25bfcc;
        case 0x25bfd4u: goto label_25bfd4;
        case 0x25c00cu: goto label_25c00c;
        case 0x25c018u: goto label_25c018;
        case 0x25c04cu: goto label_25c04c;
        default: break;
    }

    ctx->pc = 0x25bec8u;

    // 0x25bec8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25bec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25becc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x25beccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25bed0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25bed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25bed4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25bed4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bed8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x25bed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25bedc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25bedcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bee0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x25bee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x25bee4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x25bee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x25bee8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x25bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x25beec: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x25BEECu;
    {
        const bool branch_taken_0x25beec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEECu;
        // 0x25bef0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25beec) {
            ctx->pc = 0x25BF00u;
            goto label_25bf00;
        }
    }
    ctx->pc = 0x25BEF4u;
    // 0x25bef4: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x25bef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x25bef8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x25BEF8u;
    {
        const bool branch_taken_0x25bef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEF8u;
        // 0x25befc: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bef8) {
            ctx->pc = 0x25BF68u;
            goto label_25bf68;
        }
    }
    ctx->pc = 0x25BF00u;
label_25bf00:
    // 0x25bf00: 0xc045f20  jal         func_117C80
    ctx->pc = 0x25BF00u;
    SET_GPR_U32(ctx, 31, 0x25BF08u);
    ctx->pc = 0x25BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF00u;
    // 0x25bf04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x25BF00u, 0x25BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF08u;
label_25bf08:
    // 0x25bf08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bf08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf0c: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x25BF0Cu;
    SET_GPR_U32(ctx, 31, 0x25BF14u);
    ctx->pc = 0x25BF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF0Cu;
    // 0x25bf10: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x25BF0Cu, 0x25BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF14u;
label_25bf14:
    // 0x25bf14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25bf14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25bf18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf1c: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x25bf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x25bf20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25bf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf24: 0x8e710030  lw          $s1, 0x30($s3)
    ctx->pc = 0x25bf24u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x25bf28: 0xc045b42  jal         func_116D08
    ctx->pc = 0x25BF28u;
    SET_GPR_U32(ctx, 31, 0x25BF30u);
    ctx->pc = 0x25BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF28u;
    // 0x25bf2c: 0x8e720034  lw          $s2, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x25BF28u, 0x25BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF30u;
label_25bf30:
    // 0x25bf30: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x25bf30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x25bf34: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25bf34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25bf38: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x25bf38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x25bf3c: 0x246333a8  addiu       $v1, $v1, 0x33A8
    ctx->pc = 0x25bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13224));
    // 0x25bf40: 0x8e650028  lw          $a1, 0x28($s3)
    ctx->pc = 0x25bf40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x25bf44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25bf44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf48: 0x8e64002c  lw          $a0, 0x2C($s3)
    ctx->pc = 0x25bf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x25bf4c: 0xae030058  sw          $v1, 0x58($s0)
    ctx->pc = 0x25bf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
    // 0x25bf50: 0xae110064  sw          $s1, 0x64($s0)
    ctx->pc = 0x25bf50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 17));
    // 0x25bf54: 0xae120068  sw          $s2, 0x68($s0)
    ctx->pc = 0x25bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 18));
    // 0x25bf58: 0xae05005c  sw          $a1, 0x5C($s0)
    ctx->pc = 0x25bf58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 5));
    // 0x25bf5c: 0xae040060  sw          $a0, 0x60($s0)
    ctx->pc = 0x25bf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 4));
    // 0x25bf60: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x25BF60u;
    {
        const bool branch_taken_0x25bf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF60u;
        // 0x25bf64: 0xae00006c  sw          $zero, 0x6C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf60) {
            ctx->pc = 0x25C070u;
            goto label_25c070;
        }
    }
    ctx->pc = 0x25BF68u;
label_25bf68:
    // 0x25bf68: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x25BF68u;
    {
        const bool branch_taken_0x25bf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF68u;
        // 0x25bf6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf68) {
            ctx->pc = 0x25C06Cu;
            goto label_25c06c;
        }
    }
    ctx->pc = 0x25BF70u;
    // 0x25bf70: 0xc045f20  jal         func_117C80
    ctx->pc = 0x25BF70u;
    SET_GPR_U32(ctx, 31, 0x25BF78u);
    ctx->pc = 0x25BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF70u;
    // 0x25bf74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117C80u, 0x25BF70u, 0x25BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF78u;
label_25bf78:
    // 0x25bf78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25bf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf7c: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x25BF7Cu;
    SET_GPR_U32(ctx, 31, 0x25BF84u);
    ctx->pc = 0x25BF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF7Cu;
    // 0x25bf80: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x25BF7Cu, 0x25BF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF84u;
label_25bf84:
    // 0x25bf84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25bf84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf88: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x25bf88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x25bf8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25bf8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf90: 0x8e75002c  lw          $s5, 0x2C($s3)
    ctx->pc = 0x25bf90u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x25bf94: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x25bf94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x25bf98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25bf98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf9c: 0xc045b42  jal         func_116D08
    ctx->pc = 0x25BF9Cu;
    SET_GPR_U32(ctx, 31, 0x25BFA4u);
    ctx->pc = 0x25BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF9Cu;
    // 0x25bfa0: 0x8e710034  lw          $s1, 0x34($s3) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116D08u, 0x25BF9Cu, 0x25BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFA4u;
label_25bfa4:
    // 0x25bfa4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25bfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25bfa8: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x25bfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x25bfac: 0x24423360  addiu       $v0, $v0, 0x3360
    ctx->pc = 0x25bfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13152));
    // 0x25bfb0: 0xae500064  sw          $s0, 0x64($s2)
    ctx->pc = 0x25bfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 16));
    // 0x25bfb4: 0xae510068  sw          $s1, 0x68($s2)
    ctx->pc = 0x25bfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 17));
    // 0x25bfb8: 0xae40005c  sw          $zero, 0x5C($s2)
    ctx->pc = 0x25bfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
    // 0x25bfbc: 0xae40006c  sw          $zero, 0x6C($s2)
    ctx->pc = 0x25bfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 0));
    // 0x25bfc0: 0xae550060  sw          $s5, 0x60($s2)
    ctx->pc = 0x25bfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 21));
    // 0x25bfc4: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x25BFC4u;
    SET_GPR_U32(ctx, 31, 0x25BFCCu);
    ctx->pc = 0x25BFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFC4u;
    // 0x25bfc8: 0xae420058  sw          $v0, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x25BFC4u, 0x25BFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFCCu;
label_25bfcc:
    // 0x25bfcc: 0xc04060a  jal         func_101828
    ctx->pc = 0x25BFCCu;
    SET_GPR_U32(ctx, 31, 0x25BFD4u);
    ctx->pc = 0x25BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFCCu;
    // 0x25bfd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x25BFCCu, 0x25BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFD4u;
label_25bfd4:
    // 0x25bfd4: 0x8e540068  lw          $s4, 0x68($s2)
    ctx->pc = 0x25bfd4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x25bfd8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25bfd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bfdc: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x25bfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x25bfe0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x25bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25bfe4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25bfe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bfe8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x25bfe8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x25bfec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25BFECu;
    {
        const bool branch_taken_0x25bfec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bfec) {
            ctx->pc = 0x25BFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BFECu;
            // 0x25bff0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BFF4u;
            goto label_25bff4;
        }
    }
    ctx->pc = 0x25BFF4u;
label_25bff4:
    // 0x25bff4: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x25bff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x25bff8: 0x1012  mflo        $v0
    ctx->pc = 0x25bff8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x25bffc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25bffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25c000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25c000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25c004: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x25C004u;
    SET_GPR_U32(ctx, 31, 0x25C00Cu);
    ctx->pc = 0x25C008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C004u;
    // 0x25c008: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x25C004u, 0x25C00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C00Cu;
label_25c00c:
    // 0x25c00c: 0x12800016  beqz        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x25C00Cu;
    {
        const bool branch_taken_0x25c00c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C00Cu;
        // 0x25c010: 0xae42005c  sw          $v0, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c00c) {
            ctx->pc = 0x25C068u;
            goto label_25c068;
        }
    }
    ctx->pc = 0x25C014u;
    // 0x25c014: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x25c014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25c018:
    // 0x25c018: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x25c018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25c01c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25c01cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25c020: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x25c020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25c024: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x25c024u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x25c028: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25C028u;
    {
        const bool branch_taken_0x25c028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c028) {
            ctx->pc = 0x25C02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C028u;
            // 0x25c02c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C030u;
            goto label_25c030;
        }
    }
    ctx->pc = 0x25C030u;
label_25c030:
    // 0x25c030: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x25c030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x25c034: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x25c034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x25c038: 0x1812  mflo        $v1
    ctx->pc = 0x25c038u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x25c03c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25c03cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25c040: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25c040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25c044: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x25C044u;
    SET_GPR_U32(ctx, 31, 0x25C04Cu);
    ctx->pc = 0x25C048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C044u;
    // 0x25c048: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x25C044u, 0x25C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C04Cu;
label_25c04c:
    // 0x25c04c: 0x8e44005c  lw          $a0, 0x5C($s2)
    ctx->pc = 0x25c04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x25c050: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x25c050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25c054: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25c054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25c058: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25c058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25c05c: 0x234202b  sltu        $a0, $s1, $s4
    ctx->pc = 0x25c05cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x25c060: 0x1480ffed  bnez        $a0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x25C060u;
    {
        const bool branch_taken_0x25c060 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C060u;
        // 0x25c064: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c060) {
            ctx->pc = 0x25C018u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_25c018;
        }
    }
    ctx->pc = 0x25C068u;
label_25c068:
    // 0x25c068: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25c068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25c06c:
    // 0x25c06c: 0x0  nop
    ctx->pc = 0x25c06cu;
    // NOP
label_25c070:
    // 0x25c070: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x25c070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25c074: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25c074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25c078: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x25c078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25c07c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25c07cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c080: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x25c080u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c084: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x25c084u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c08c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C08Cu;
        // 0x25c090: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C094u;
    // 0x25c094: 0x0  nop
    ctx->pc = 0x25c094u;
    // NOP
    ctx->pc = 0x25c098u;
}
