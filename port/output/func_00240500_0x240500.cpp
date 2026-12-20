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

// Function: func_00240500
// Address: 0x240500 - 0x240528
void func_00240500_0x240500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240500_0x240500");
#endif

    switch (ctx->pc) {
        case 0x240518u: goto label_240518;
        default: break;
    }

    ctx->pc = 0x240500u;

    // 0x240500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x240504: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x240504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240508: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x240508u;
    {
        const bool branch_taken_0x240508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240508u;
        // 0x24050c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240508) {
            ctx->pc = 0x240518u;
            goto label_240518;
        }
    }
    ctx->pc = 0x240510u;
    // 0x240510: 0xc055aa0  jal         func_156A80
    ctx->pc = 0x240510u;
    SET_GPR_U32(ctx, 31, 0x240518u);
    ctx->pc = 0x240514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240510u;
    // 0x240514: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156A80u, 0x240510u, 0x240518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240518u;
label_240518:
    // 0x240518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24051c: 0x3e00008  jr          $ra
    ctx->pc = 0x24051Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24051Cu;
        // 0x240520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24051Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240524u;
    // 0x240524: 0x0  nop
    ctx->pc = 0x240524u;
    // NOP
    ctx->pc = 0x240528u;
}
