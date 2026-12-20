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

// Function: func_001ABE88
// Address: 0x1abe88 - 0x1abf18
void func_001ABE88_0x1abe88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001ABE88_0x1abe88");
#endif

    switch (ctx->pc) {
        case 0x1abea0u: goto label_1abea0;
        case 0x1abed0u: goto label_1abed0;
        default: break;
    }

    ctx->pc = 0x1abe88u;

    // 0x1abe88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1abe88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1abe8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1abe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1abe90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1abe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1abe94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1abe94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1abe98: 0xc06a6b2  jal         func_1A9AC8
    ctx->pc = 0x1ABE98u;
    SET_GPR_U32(ctx, 31, 0x1ABEA0u);
    ctx->pc = 0x1ABE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE98u;
    // 0x1abe9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9AC8u, 0x1ABE98u, 0x1ABEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABEA0u;
label_1abea0:
    // 0x1abea0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1ABEA0u;
    {
        const bool branch_taken_0x1abea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEA0u;
        // 0x1abea4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abea0) {
            ctx->pc = 0x1ABEF0u;
            goto label_1abef0;
        }
    }
    ctx->pc = 0x1ABEA8u;
    // 0x1abea8: 0x8e0300b0  lw          $v1, 0xB0($s0)
    ctx->pc = 0x1abea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1abeac: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ABEACu;
    {
        const bool branch_taken_0x1abeac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEACu;
        // 0x1abeb0: 0x261100b0  addiu       $s1, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abeac) {
            ctx->pc = 0x1ABED4u;
            goto label_1abed4;
        }
    }
    ctx->pc = 0x1ABEB4u;
    // 0x1abeb4: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1abeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1abeb8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1abeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1abebc: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1abebcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1abec0: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1abec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x1abec4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1abec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1abec8: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1ABEC8u;
    SET_GPR_U32(ctx, 31, 0x1ABED0u);
    ctx->pc = 0x1ABECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABEC8u;
    // 0x1abecc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1ABEC8u, 0x1ABED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABED0u;
label_1abed0:
    // 0x1abed0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1abed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1abed4:
    // 0x1abed4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1abed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1abed8: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABED8u;
    {
        const bool branch_taken_0x1abed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abed8) {
            ctx->pc = 0x1ABEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABED8u;
            // 0x1abedc: 0x8e030100  lw          $v1, 0x100($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABEF8u;
            goto label_1abef8;
        }
    }
    ctx->pc = 0x1ABEE0u;
    // 0x1abee0: 0x8e020100  lw          $v0, 0x100($s0)
    ctx->pc = 0x1abee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1abee4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1abee4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1abee8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABEE8u;
    {
        const bool branch_taken_0x1abee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1abee8) {
            ctx->pc = 0x1ABEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABEE8u;
            // 0x1abeec: 0x8e030100  lw          $v1, 0x100($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABEF8u;
            goto label_1abef8;
        }
    }
    ctx->pc = 0x1ABEF0u;
label_1abef0:
    // 0x1abef0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABEF0u;
    {
        const bool branch_taken_0x1abef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEF0u;
        // 0x1abef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abef0) {
            ctx->pc = 0x1ABF04u;
            goto label_1abf04;
        }
    }
    ctx->pc = 0x1ABEF8u;
label_1abef8:
    // 0x1abef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abefc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1abefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1abf00: 0xae030100  sw          $v1, 0x100($s0)
    ctx->pc = 0x1abf00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 3));
label_1abf04:
    // 0x1abf04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1abf04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abf08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1abf08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abf0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1abf0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abf10: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF10u;
        // 0x1abf14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABF18u;
}
