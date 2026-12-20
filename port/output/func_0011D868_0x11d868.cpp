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

// Function: func_0011D868
// Address: 0x11d868 - 0x11d8a0
void func_0011D868_0x11d868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D868_0x11d868");
#endif

    switch (ctx->pc) {
        case 0x11d880u: goto label_11d880;
        case 0x11d88cu: goto label_11d88c;
        default: break;
    }

    ctx->pc = 0x11d868u;

    // 0x11d868: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11d868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11d86c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x11d86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x11d870: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11d870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11d874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11d874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11d878: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x11D878u;
    SET_GPR_U32(ctx, 31, 0x11D880u);
    ctx->pc = 0x11D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D878u;
    // 0x11d87c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x11D878u, 0x11D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D880u;
label_11d880:
    // 0x11d880: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11d880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d884: 0xc047474  jal         func_11D1D0
    ctx->pc = 0x11D884u;
    SET_GPR_U32(ctx, 31, 0x11D88Cu);
    ctx->pc = 0x11D888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D884u;
    // 0x11d888: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D1D0u, 0x11D884u, 0x11D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D88Cu;
label_11d88c:
    // 0x11d88c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11d88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d894: 0x3e00008  jr          $ra
    ctx->pc = 0x11D894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D894u;
        // 0x11d898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D89Cu;
    // 0x11d89c: 0x0  nop
    ctx->pc = 0x11d89cu;
    // NOP
    ctx->pc = 0x11d8a0u;
}
