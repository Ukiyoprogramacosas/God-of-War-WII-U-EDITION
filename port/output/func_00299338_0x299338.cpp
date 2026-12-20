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

// Function: func_00299338
// Address: 0x299338 - 0x299378
void func_00299338_0x299338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00299338_0x299338");
#endif

    switch (ctx->pc) {
        case 0x299350u: goto label_299350;
        default: break;
    }

    ctx->pc = 0x299338u;

    // 0x299338: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x299338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29933c: 0x1046000b  beq         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x29933Cu;
    {
        const bool branch_taken_0x29933c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x299340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29933Cu;
        // 0x299340: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29933c) {
            ctx->pc = 0x29936Cu;
            goto label_29936c;
        }
    }
    ctx->pc = 0x299344u;
    // 0x299344: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x299344u;
    {
        const bool branch_taken_0x299344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x299344) {
            ctx->pc = 0x299348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299344u;
            // 0x299348: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299370u;
            goto label_299370;
        }
    }
    ctx->pc = 0x29934Cu;
    // 0x29934c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x29934cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_299350:
    // 0x299350: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x299350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299354: 0x10460005  beq         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x299354u;
    {
        const bool branch_taken_0x299354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x299358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299354u;
        // 0x299358: 0x85102b  sltu        $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x299354) {
            ctx->pc = 0x29936Cu;
            goto label_29936c;
        }
    }
    ctx->pc = 0x29935Cu;
    // 0x29935c: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x29935Cu;
    {
        const bool branch_taken_0x29935c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29935c) {
            ctx->pc = 0x299360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29935Cu;
            // 0x299360: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299350u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_299350;
        }
    }
    ctx->pc = 0x299364u;
    // 0x299364: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x299364u;
    {
        const bool branch_taken_0x299364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299364u;
        // 0x299368: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299364) {
            ctx->pc = 0x299370u;
            goto label_299370;
        }
    }
    ctx->pc = 0x29936Cu;
label_29936c:
    // 0x29936c: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x29936cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_299370:
    // 0x299370: 0x3e00008  jr          $ra
    ctx->pc = 0x299370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299370u;
        // 0x299374: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299378u;
}
