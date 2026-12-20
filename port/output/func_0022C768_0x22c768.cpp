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

// Function: func_0022C768
// Address: 0x22c768 - 0x22c7a0
void func_0022C768_0x22c768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C768_0x22c768");
#endif

    switch (ctx->pc) {
        case 0x22c778u: goto label_22c778;
        case 0x22c788u: goto label_22c788;
        case 0x22c790u: goto label_22c790;
        default: break;
    }

    ctx->pc = 0x22c768u;

    // 0x22c768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c76c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c770: 0xc04f824  jal         func_13E090
    ctx->pc = 0x22C770u;
    SET_GPR_U32(ctx, 31, 0x22C778u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x22C770u, 0x22C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C778u;
label_22c778:
    // 0x22c778: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x22c778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x22c77c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22c77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22c780: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x22C780u;
    SET_GPR_U32(ctx, 31, 0x22C788u);
    ctx->pc = 0x22C784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C780u;
    // 0x22c784: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x22C780u, 0x22C788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C788u;
label_22c788:
    // 0x22c788: 0xc09152a  jal         func_2454A8
    ctx->pc = 0x22C788u;
    SET_GPR_U32(ctx, 31, 0x22C790u);
    ctx->pc = 0x22C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C788u;
    // 0x22c78c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2454A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2454A8u, 0x22C788u, 0x22C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C790u;
label_22c790:
    // 0x22c790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c794: 0x3e00008  jr          $ra
    ctx->pc = 0x22C794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C794u;
        // 0x22c798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C79Cu;
    // 0x22c79c: 0x0  nop
    ctx->pc = 0x22c79cu;
    // NOP
    ctx->pc = 0x22c7a0u;
}
