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

// Function: func_00297130
// Address: 0x297130 - 0x297180
void func_00297130_0x297130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00297130_0x297130");
#endif

    switch (ctx->pc) {
        case 0x297140u: goto label_297140;
        case 0x297150u: goto label_297150;
        default: break;
    }

    ctx->pc = 0x297130u;

    // 0x297130: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x297130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x297134: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x297134u;
    {
        const bool branch_taken_0x297134 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x297134) {
            ctx->pc = 0x297174u;
            goto label_297174;
        }
    }
    ctx->pc = 0x29713Cu;
    // 0x29713c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x29713cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_297140:
    // 0x297140: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x297140u;
    {
        const bool branch_taken_0x297140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x297140) {
            ctx->pc = 0x297144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297140u;
            // 0x297144: 0x8ca50014  lw          $a1, 0x14($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29716Cu;
            goto label_29716c;
        }
    }
    ctx->pc = 0x297148u;
    // 0x297148: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x297148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29714c: 0x0  nop
    ctx->pc = 0x29714cu;
    // NOP
label_297150:
    // 0x297150: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x297150u;
    {
        const bool branch_taken_0x297150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x297150) {
            ctx->pc = 0x297154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297150u;
            // 0x297154: 0x8c630038  lw          $v1, 0x38($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297160u;
            goto label_297160;
        }
    }
    ctx->pc = 0x297158u;
    // 0x297158: 0x3e00008  jr          $ra
    ctx->pc = 0x297158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297158u;
        // 0x29715c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297160u;
label_297160:
    // 0x297160: 0x5460fffb  bnel        $v1, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x297160u;
    {
        const bool branch_taken_0x297160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x297160) {
            ctx->pc = 0x297164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x297160u;
            // 0x297164: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297150u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_297150;
        }
    }
    ctx->pc = 0x297168u;
    // 0x297168: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x297168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_29716c:
    // 0x29716c: 0x54a0fff4  bnel        $a1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x29716Cu;
    {
        const bool branch_taken_0x29716c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29716c) {
            ctx->pc = 0x297170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29716Cu;
            // 0x297170: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x297140u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_297140;
        }
    }
    ctx->pc = 0x297174u;
label_297174:
    // 0x297174: 0x3e00008  jr          $ra
    ctx->pc = 0x297174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297174u;
        // 0x297178: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29717Cu;
    // 0x29717c: 0x0  nop
    ctx->pc = 0x29717cu;
    // NOP
    ctx->pc = 0x297180u;
}
