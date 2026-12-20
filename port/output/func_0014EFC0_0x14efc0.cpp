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

// Function: func_0014EFC0
// Address: 0x14efc0 - 0x14efe8
void func_0014EFC0_0x14efc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014EFC0_0x14efc0");
#endif

    switch (ctx->pc) {
        case 0x14efd8u: goto label_14efd8;
        default: break;
    }

    ctx->pc = 0x14efc0u;

    // 0x14efc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14efc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14efc4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x14efc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14efc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14efc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14efcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14efccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14efd0: 0xc053bc0  jal         func_14EF00
    ctx->pc = 0x14EFD0u;
    SET_GPR_U32(ctx, 31, 0x14EFD8u);
    ctx->pc = 0x14EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EFD0u;
    // 0x14efd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EF00u, 0x14EFD0u, 0x14EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EFD8u;
label_14efd8:
    // 0x14efd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14efd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14efdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14efdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14efe0: 0x3e00008  jr          $ra
    ctx->pc = 0x14EFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EFE0u;
        // 0x14efe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EFE8u;
}
