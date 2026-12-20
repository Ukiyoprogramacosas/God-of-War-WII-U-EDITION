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

// Function: func_002591D0
// Address: 0x2591d0 - 0x259208
void func_002591D0_0x2591d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002591D0_0x2591d0");
#endif

    switch (ctx->pc) {
        case 0x2591e0u: goto label_2591e0;
        case 0x2591f0u: goto label_2591f0;
        case 0x2591f8u: goto label_2591f8;
        default: break;
    }

    ctx->pc = 0x2591d0u;

    // 0x2591d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2591d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2591d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2591d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2591d8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x2591D8u;
    SET_GPR_U32(ctx, 31, 0x2591E0u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2591D8u, 0x2591E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2591E0u;
label_2591e0:
    // 0x2591e0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2591e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2591e4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2591e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2591e8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2591E8u;
    SET_GPR_U32(ctx, 31, 0x2591F0u);
    ctx->pc = 0x2591ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2591E8u;
    // 0x2591ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2591E8u, 0x2591F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2591F0u;
label_2591f0:
    // 0x2591f0: 0xc098cbc  jal         func_2632F0
    ctx->pc = 0x2591F0u;
    SET_GPR_U32(ctx, 31, 0x2591F8u);
    ctx->pc = 0x2591F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2591F0u;
    // 0x2591f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2632F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2632F0u, 0x2591F0u, 0x2591F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2591F8u;
label_2591f8:
    // 0x2591f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2591f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2591fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2591FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2591FCu;
        // 0x259200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2591FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259204u;
    // 0x259204: 0x0  nop
    ctx->pc = 0x259204u;
    // NOP
    ctx->pc = 0x259208u;
}
