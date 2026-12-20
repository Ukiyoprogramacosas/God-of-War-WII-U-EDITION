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

// Function: func_0025C268
// Address: 0x25c268 - 0x25c298
void func_0025C268_0x25c268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C268_0x25c268");
#endif

    switch (ctx->pc) {
        case 0x25c288u: goto label_25c288;
        default: break;
    }

    ctx->pc = 0x25c268u;

    // 0x25c268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c270: 0x8c850028  lw          $a1, 0x28($a0)
    ctx->pc = 0x25c270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x25c274: 0x8ca40164  lw          $a0, 0x164($a1)
    ctx->pc = 0x25c274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 356)));
    // 0x25c278: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25C278u;
    {
        const bool branch_taken_0x25c278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C278u;
        // 0x25c27c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c278) {
            ctx->pc = 0x25C28Cu;
            goto label_25c28c;
        }
    }
    ctx->pc = 0x25C280u;
    // 0x25c280: 0xc0407a2  jal         func_101E88
    ctx->pc = 0x25C280u;
    SET_GPR_U32(ctx, 31, 0x25C288u);
    ctx->pc = 0x101E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101E88u, 0x25C280u, 0x25C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C288u;
label_25c288:
    // 0x25c288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c28c:
    // 0x25c28c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C28Cu;
        // 0x25c290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C294u;
    // 0x25c294: 0x0  nop
    ctx->pc = 0x25c294u;
    // NOP
    ctx->pc = 0x25c298u;
}
