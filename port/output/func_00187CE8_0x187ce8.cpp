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

// Function: func_00187CE8
// Address: 0x187ce8 - 0x187d18
void func_00187CE8_0x187ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00187CE8_0x187ce8");
#endif

    switch (ctx->pc) {
        case 0x187d04u: goto label_187d04;
        case 0x187d0cu: goto label_187d0c;
        default: break;
    }

    ctx->pc = 0x187ce8u;

    // 0x187ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x187ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x187cec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x187cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187cf0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x187cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x187cf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x187cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187cf8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x187cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x187cfc: 0xc0a28ac  jal         func_28A2B0
    ctx->pc = 0x187CFCu;
    SET_GPR_U32(ctx, 31, 0x187D04u);
    ctx->pc = 0x187D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187CFCu;
    // 0x187d00: 0x24a52ed8  addiu       $a1, $a1, 0x2ED8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x187CFCu, 0x187D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D04u;
label_187d04:
    // 0x187d04: 0xc05e996  jal         func_17A658
    ctx->pc = 0x187D04u;
    SET_GPR_U32(ctx, 31, 0x187D0Cu);
    ctx->pc = 0x187D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187D04u;
    // 0x187d08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x187D04u, 0x187D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187D0Cu;
label_187d0c:
    // 0x187d0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x187d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187d10: 0x3e00008  jr          $ra
    ctx->pc = 0x187D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187D10u;
        // 0x187d14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187D18u;
}
