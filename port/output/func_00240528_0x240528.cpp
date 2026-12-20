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

// Function: func_00240528
// Address: 0x240528 - 0x240548
void func_00240528_0x240528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240528_0x240528");
#endif

    switch (ctx->pc) {
        case 0x240538u: goto label_240538;
        default: break;
    }

    ctx->pc = 0x240528u;

    // 0x240528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24052c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24052cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240530: 0xc055956  jal         func_156558
    ctx->pc = 0x240530u;
    SET_GPR_U32(ctx, 31, 0x240538u);
    ctx->pc = 0x240534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240530u;
    // 0x240534: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156558u, 0x240530u, 0x240538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240538u;
label_240538:
    // 0x240538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24053c: 0x3e00008  jr          $ra
    ctx->pc = 0x24053Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24053Cu;
        // 0x240540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24053Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240544u;
    // 0x240544: 0x0  nop
    ctx->pc = 0x240544u;
    // NOP
    ctx->pc = 0x240548u;
}
