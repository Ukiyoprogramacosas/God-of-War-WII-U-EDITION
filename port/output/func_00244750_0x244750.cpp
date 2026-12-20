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

// Function: func_00244750
// Address: 0x244750 - 0x244788
void func_00244750_0x244750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244750_0x244750");
#endif

    switch (ctx->pc) {
        case 0x244760u: goto label_244760;
        case 0x244770u: goto label_244770;
        case 0x244778u: goto label_244778;
        default: break;
    }

    ctx->pc = 0x244750u;

    // 0x244750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244758: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244758u;
    SET_GPR_U32(ctx, 31, 0x244760u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244758u, 0x244760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244760u;
label_244760:
    // 0x244760: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x244760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x244764: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x244764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x244768: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x244768u;
    SET_GPR_U32(ctx, 31, 0x244770u);
    ctx->pc = 0x24476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244768u;
    // 0x24476c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x244768u, 0x244770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244770u;
label_244770:
    // 0x244770: 0xc096862  jal         func_25A188
    ctx->pc = 0x244770u;
    SET_GPR_U32(ctx, 31, 0x244778u);
    ctx->pc = 0x244774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244770u;
    // 0x244774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A188u, 0x244770u, 0x244778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244778u;
label_244778:
    // 0x244778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24477c: 0x3e00008  jr          $ra
    ctx->pc = 0x24477Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24477Cu;
        // 0x244780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24477Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244784u;
    // 0x244784: 0x0  nop
    ctx->pc = 0x244784u;
    // NOP
    ctx->pc = 0x244788u;
}
