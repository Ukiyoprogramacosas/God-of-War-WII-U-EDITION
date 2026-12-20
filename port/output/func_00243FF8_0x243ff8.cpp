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

// Function: func_00243FF8
// Address: 0x243ff8 - 0x244020
void func_00243FF8_0x243ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00243FF8_0x243ff8");
#endif

    switch (ctx->pc) {
        case 0x244014u: goto label_244014;
        default: break;
    }

    ctx->pc = 0x243ff8u;

    // 0x243ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x243ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x243ffc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x243ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x244000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244004: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x244004u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244008: 0x244297a0  addiu       $v0, $v0, -0x6860
    ctx->pc = 0x244008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940576));
    // 0x24400c: 0xc083116  jal         func_20C458
    ctx->pc = 0x24400Cu;
    SET_GPR_U32(ctx, 31, 0x244014u);
    ctx->pc = 0x244010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24400Cu;
    // 0x244010: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C458u, 0x24400Cu, 0x244014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244014u;
label_244014:
    // 0x244014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244018: 0x3e00008  jr          $ra
    ctx->pc = 0x244018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244018u;
        // 0x24401c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244020u;
}
