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

// Function: func_00285120
// Address: 0x285120 - 0x285150
void func_00285120_0x285120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00285120_0x285120");
#endif

    switch (ctx->pc) {
        case 0x285140u: goto label_285140;
        default: break;
    }

    ctx->pc = 0x285120u;

    // 0x285120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x285120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x285124: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x285124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x285128: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x285128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28512c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28512cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285130: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x285130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x285134: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x285134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x285138: 0xc0a113a  jal         func_2844E8
    ctx->pc = 0x285138u;
    SET_GPR_U32(ctx, 31, 0x285140u);
    ctx->pc = 0x28513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285138u;
    // 0x28513c: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2844E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2844E8u, 0x285138u, 0x285140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285140u;
label_285140:
    // 0x285140: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x285140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x285144: 0x3e00008  jr          $ra
    ctx->pc = 0x285144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285144u;
        // 0x285148: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28514Cu;
    // 0x28514c: 0x0  nop
    ctx->pc = 0x28514cu;
    // NOP
    ctx->pc = 0x285150u;
}
