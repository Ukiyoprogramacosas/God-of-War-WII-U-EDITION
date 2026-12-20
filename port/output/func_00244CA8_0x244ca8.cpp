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

// Function: func_00244CA8
// Address: 0x244ca8 - 0x244cd8
void func_00244CA8_0x244ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244CA8_0x244ca8");
#endif

    switch (ctx->pc) {
        case 0x244cccu: goto label_244ccc;
        default: break;
    }

    ctx->pc = 0x244ca8u;

    // 0x244ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244cac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x244cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x244cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244cb4: 0x24428a18  addiu       $v0, $v0, -0x75E8
    ctx->pc = 0x244cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937112));
    // 0x244cb8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x244cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x244cbc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x244CBCu;
    {
        const bool branch_taken_0x244cbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x244CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CBCu;
        // 0x244cc0: 0xac820034  sw          $v0, 0x34($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244cbc) {
            ctx->pc = 0x244CCCu;
            goto label_244ccc;
        }
    }
    ctx->pc = 0x244CC4u;
    // 0x244cc4: 0xc07ff8a  jal         func_1FFE28
    ctx->pc = 0x244CC4u;
    SET_GPR_U32(ctx, 31, 0x244CCCu);
    ctx->pc = 0x1FFE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFE28u, 0x244CC4u, 0x244CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244CCCu;
label_244ccc:
    // 0x244ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x244CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CD0u;
        // 0x244cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244CD8u;
}
