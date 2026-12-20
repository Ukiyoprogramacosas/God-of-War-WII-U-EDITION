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

// Function: func_0022C5D8
// Address: 0x22c5d8 - 0x22c610
void func_0022C5D8_0x22c5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C5D8_0x22c5d8");
#endif

    switch (ctx->pc) {
        case 0x22c5e8u: goto label_22c5e8;
        case 0x22c5f8u: goto label_22c5f8;
        case 0x22c600u: goto label_22c600;
        default: break;
    }

    ctx->pc = 0x22c5d8u;

    // 0x22c5d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c5dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c5e0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x22C5E0u;
    SET_GPR_U32(ctx, 31, 0x22C5E8u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x22C5E0u, 0x22C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C5E8u;
label_22c5e8:
    // 0x22c5e8: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x22c5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x22c5ec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22c5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22c5f0: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x22C5F0u;
    SET_GPR_U32(ctx, 31, 0x22C5F8u);
    ctx->pc = 0x22C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C5F0u;
    // 0x22c5f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x22C5F0u, 0x22C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C5F8u;
label_22c5f8:
    // 0x22c5f8: 0xc0914f8  jal         func_2453E0
    ctx->pc = 0x22C5F8u;
    SET_GPR_U32(ctx, 31, 0x22C600u);
    ctx->pc = 0x22C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C5F8u;
    // 0x22c5fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2453E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2453E0u, 0x22C5F8u, 0x22C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C600u;
label_22c600:
    // 0x22c600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c604: 0x3e00008  jr          $ra
    ctx->pc = 0x22C604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C604u;
        // 0x22c608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C60Cu;
    // 0x22c60c: 0x0  nop
    ctx->pc = 0x22c60cu;
    // NOP
    ctx->pc = 0x22c610u;
}
