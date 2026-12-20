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

// Function: func_0018BF40
// Address: 0x18bf40 - 0x18c040
void func_0018BF40_0x18bf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018BF40_0x18bf40");
#endif

    switch (ctx->pc) {
        case 0x18bf88u: goto label_18bf88;
        case 0x18bfb0u: goto label_18bfb0;
        case 0x18bfccu: goto label_18bfcc;
        case 0x18bff0u: goto label_18bff0;
        case 0x18c01cu: goto label_18c01c;
        default: break;
    }

    ctx->pc = 0x18bf40u;

    // 0x18bf40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18bf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18bf44: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x18bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x18bf48: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x18bf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x18bf4c: 0x24429b68  addiu       $v0, $v0, -0x6498
    ctx->pc = 0x18bf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941544));
    // 0x18bf50: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x18bf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x18bf54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18bf54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf58: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x18bf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x18bf5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18bf5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf60: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x18bf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x18bf64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18bf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18bf68: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x18bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x18bf6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bf70: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x18bf70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x18bf74: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x18bf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x18bf78: 0x18600023  blez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x18BF78u;
    {
        const bool branch_taken_0x18bf78 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x18BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF78u;
        // 0x18bf7c: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bf78) {
            ctx->pc = 0x18C008u;
            goto label_18c008;
        }
    }
    ctx->pc = 0x18BF80u;
    // 0x18bf80: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x18bf80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf84: 0x0  nop
    ctx->pc = 0x18bf84u;
    // NOP
label_18bf88:
    // 0x18bf88: 0x26340004  addiu       $s4, $s1, 0x4
    ctx->pc = 0x18bf88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x18bf8c: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x18bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x18bf90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x18bf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18bf94: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x18BF94u;
    {
        const bool branch_taken_0x18bf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bf94) {
            ctx->pc = 0x18BF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18BF94u;
            // 0x18bf98: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BFF8u;
            goto label_18bff8;
        }
    }
    ctx->pc = 0x18BF9Cu;
    // 0x18bf9c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x18bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x18bfa0: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18BFA0u;
    {
        const bool branch_taken_0x18bfa0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x18BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BFA0u;
        // 0x18bfa4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bfa0) {
            ctx->pc = 0x18BFDCu;
            goto label_18bfdc;
        }
    }
    ctx->pc = 0x18BFA8u;
    // 0x18bfa8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x18bfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x18bfac: 0x0  nop
    ctx->pc = 0x18bfacu;
    // NOP
label_18bfb0:
    // 0x18bfb0: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x18bfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x18bfb4: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x18bfb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x18bfb8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x18bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18bfbc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18bfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18bfc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18bfc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18bfc4: 0xc062ec0  jal         func_18BB00
    ctx->pc = 0x18BFC4u;
    SET_GPR_U32(ctx, 31, 0x18BFCCu);
    ctx->pc = 0x18BFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BFC4u;
    // 0x18bfc8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB00u, 0x18BFC4u, 0x18BFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BFCCu;
label_18bfcc:
    // 0x18bfcc: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x18bfccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x18bfd0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x18bfd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18bfd4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x18BFD4u;
    {
        const bool branch_taken_0x18bfd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BFD4u;
        // 0x18bfd8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bfd4) {
            ctx->pc = 0x18BFB0u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_18bfb0;
        }
    }
    ctx->pc = 0x18BFDCu;
label_18bfdc:
    // 0x18bfdc: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x18bfdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x18bfe0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x18bfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x18bfe4: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x18bfe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x18bfe8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x18BFE8u;
    SET_GPR_U32(ctx, 31, 0x18BFF0u);
    ctx->pc = 0x18BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BFE8u;
    // 0x18bfec: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x18BFE8u, 0x18BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BFF0u;
label_18bff0:
    // 0x18bff0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x18bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x18bff4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x18bff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_18bff8:
    // 0x18bff8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18bff8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18bffc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x18bffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18c000: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x18C000u;
    {
        const bool branch_taken_0x18c000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C000u;
        // 0x18c004: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c000) {
            ctx->pc = 0x18BF88u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_18bf88;
        }
    }
    ctx->pc = 0x18C008u;
label_18c008:
    // 0x18c008: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x18c008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x18c00c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C00Cu;
    {
        const bool branch_taken_0x18c00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C00Cu;
        // 0x18c010: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c00c) {
            ctx->pc = 0x18C020u;
            goto label_18c020;
        }
    }
    ctx->pc = 0x18C014u;
    // 0x18c014: 0xc062eb6  jal         func_18BAD8
    ctx->pc = 0x18C014u;
    SET_GPR_U32(ctx, 31, 0x18C01Cu);
    ctx->pc = 0x18C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C014u;
    // 0x18c018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BAD8u, 0x18C014u, 0x18C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C01Cu;
label_18c01c:
    // 0x18c01c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x18c01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_18c020:
    // 0x18c020: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x18c020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18c024: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x18c024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c028: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18c028u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c02c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x18c02cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c030: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x18c030u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18c034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c038: 0x3e00008  jr          $ra
    ctx->pc = 0x18C038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C038u;
        // 0x18c03c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C040u;
}
