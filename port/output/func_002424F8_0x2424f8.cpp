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

// Function: func_002424F8
// Address: 0x2424f8 - 0x242528
void func_002424F8_0x2424f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002424F8_0x2424f8");
#endif

    switch (ctx->pc) {
        case 0x24251cu: goto label_24251c;
        default: break;
    }

    ctx->pc = 0x2424f8u;

    // 0x2424f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2424f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2424fc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2424fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x242500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242504: 0x24422338  addiu       $v0, $v0, 0x2338
    ctx->pc = 0x242504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x242508: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x242508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x24250c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24250Cu;
    {
        const bool branch_taken_0x24250c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x242510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24250Cu;
        // 0x242510: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24250c) {
            ctx->pc = 0x24251Cu;
            goto label_24251c;
        }
    }
    ctx->pc = 0x242514u;
    // 0x242514: 0xc0694a6  jal         func_1A5298
    ctx->pc = 0x242514u;
    SET_GPR_U32(ctx, 31, 0x24251Cu);
    ctx->pc = 0x1A5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5298u, 0x242514u, 0x24251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24251Cu;
label_24251c:
    // 0x24251c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24251cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242520: 0x3e00008  jr          $ra
    ctx->pc = 0x242520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242520u;
        // 0x242524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242528u;
}
