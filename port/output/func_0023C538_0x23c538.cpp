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

// Function: func_0023C538
// Address: 0x23c538 - 0x23c560
void func_0023C538_0x23c538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C538_0x23c538");
#endif

    switch (ctx->pc) {
        case 0x23c554u: goto label_23c554;
        default: break;
    }

    ctx->pc = 0x23c538u;

    // 0x23c538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c53c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c540: 0x8c820100  lw          $v0, 0x100($a0)
    ctx->pc = 0x23c540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 256)));
    // 0x23c544: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23C544u;
    {
        const bool branch_taken_0x23c544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C544u;
        // 0x23c548: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c544) {
            ctx->pc = 0x23C558u;
            goto label_23c558;
        }
    }
    ctx->pc = 0x23C54Cu;
    // 0x23c54c: 0xc041f12  jal         func_107C48
    ctx->pc = 0x23C54Cu;
    SET_GPR_U32(ctx, 31, 0x23C554u);
    ctx->pc = 0x107C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107C48u, 0x23C54Cu, 0x23C554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C554u;
label_23c554:
    // 0x23c554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23c558:
    // 0x23c558: 0x3e00008  jr          $ra
    ctx->pc = 0x23C558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C558u;
        // 0x23c55c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C560u;
}
