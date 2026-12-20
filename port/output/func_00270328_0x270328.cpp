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

// Function: func_00270328
// Address: 0x270328 - 0x270350
void func_00270328_0x270328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00270328_0x270328");
#endif

    switch (ctx->pc) {
        case 0x27033cu: goto label_27033c;
        default: break;
    }

    ctx->pc = 0x270328u;

    // 0x270328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x270328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27032c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27032cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x270330: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x270330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x270334: 0xc09e4f4  jal         func_2793D0
    ctx->pc = 0x270334u;
    SET_GPR_U32(ctx, 31, 0x27033Cu);
    ctx->pc = 0x270338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270334u;
    // 0x270338: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2793D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2793D0u, 0x270334u, 0x27033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27033Cu;
label_27033c:
    // 0x27033c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27033cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x270340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270344: 0x3e00008  jr          $ra
    ctx->pc = 0x270344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270344u;
        // 0x270348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27034Cu;
    // 0x27034c: 0x0  nop
    ctx->pc = 0x27034cu;
    // NOP
    ctx->pc = 0x270350u;
}
