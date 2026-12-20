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

// Function: func_00125BB8
// Address: 0x125bb8 - 0x125be0
void func_00125BB8_0x125bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00125BB8_0x125bb8");
#endif

    switch (ctx->pc) {
        case 0x125bd0u: goto label_125bd0;
        default: break;
    }

    ctx->pc = 0x125bb8u;

    // 0x125bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x125bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x125bbc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x125bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125bc0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x125BC0u;
    {
        const bool branch_taken_0x125bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x125BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125BC0u;
        // 0x125bc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125bc0) {
            ctx->pc = 0x125BD0u;
            goto label_125bd0;
        }
    }
    ctx->pc = 0x125BC8u;
    // 0x125bc8: 0xc049622  jal         func_125888
    ctx->pc = 0x125BC8u;
    SET_GPR_U32(ctx, 31, 0x125BD0u);
    ctx->pc = 0x125888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125888u, 0x125BC8u, 0x125BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BD0u;
label_125bd0:
    // 0x125bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x125BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125BD4u;
        // 0x125bd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125BDCu;
    // 0x125bdc: 0x0  nop
    ctx->pc = 0x125bdcu;
    // NOP
    ctx->pc = 0x125be0u;
}
