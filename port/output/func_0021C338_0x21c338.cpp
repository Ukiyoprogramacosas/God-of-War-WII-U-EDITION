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

// Function: func_0021C338
// Address: 0x21c338 - 0x21c360
void func_0021C338_0x21c338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021C338_0x21c338");
#endif

    switch (ctx->pc) {
        case 0x21c350u: goto label_21c350;
        default: break;
    }

    ctx->pc = 0x21c338u;

    // 0x21c338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21c338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21c33c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x21c33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x21c340: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C340u;
    {
        const bool branch_taken_0x21c340 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C340u;
        // 0x21c344: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c340) {
            ctx->pc = 0x21C350u;
            goto label_21c350;
        }
    }
    ctx->pc = 0x21C348u;
    // 0x21c348: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x21C348u;
    SET_GPR_U32(ctx, 31, 0x21C350u);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x21C348u, 0x21C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C350u;
label_21c350:
    // 0x21c350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21c350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c354: 0x3e00008  jr          $ra
    ctx->pc = 0x21C354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C354u;
        // 0x21c358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C35Cu;
    // 0x21c35c: 0x0  nop
    ctx->pc = 0x21c35cu;
    // NOP
    ctx->pc = 0x21c360u;
}
