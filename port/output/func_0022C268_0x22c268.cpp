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

// Function: func_0022C268
// Address: 0x22c268 - 0x22c2a0
void func_0022C268_0x22c268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C268_0x22c268");
#endif

    switch (ctx->pc) {
        case 0x22c278u: goto label_22c278;
        case 0x22c288u: goto label_22c288;
        case 0x22c290u: goto label_22c290;
        default: break;
    }

    ctx->pc = 0x22c268u;

    // 0x22c268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c270: 0xc04f824  jal         func_13E090
    ctx->pc = 0x22C270u;
    SET_GPR_U32(ctx, 31, 0x22C278u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x22C270u, 0x22C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C278u;
label_22c278:
    // 0x22c278: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x22c278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x22c27c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22c27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22c280: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x22C280u;
    SET_GPR_U32(ctx, 31, 0x22C288u);
    ctx->pc = 0x22C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C280u;
    // 0x22c284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x22C280u, 0x22C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C288u;
label_22c288:
    // 0x22c288: 0xc091494  jal         func_245250
    ctx->pc = 0x22C288u;
    SET_GPR_U32(ctx, 31, 0x22C290u);
    ctx->pc = 0x22C28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C288u;
    // 0x22c28c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245250u, 0x22C288u, 0x22C290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C290u;
label_22c290:
    // 0x22c290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c294: 0x3e00008  jr          $ra
    ctx->pc = 0x22C294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C294u;
        // 0x22c298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C29Cu;
    // 0x22c29c: 0x0  nop
    ctx->pc = 0x22c29cu;
    // NOP
    ctx->pc = 0x22c2a0u;
}
