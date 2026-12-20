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

// Function: func_0015D500
// Address: 0x15d500 - 0x15d540
void func_0015D500_0x15d500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D500_0x15d500");
#endif

    switch (ctx->pc) {
        case 0x15d514u: goto label_15d514;
        case 0x15d524u: goto label_15d524;
        case 0x15d530u: goto label_15d530;
        default: break;
    }

    ctx->pc = 0x15d500u;

    // 0x15d500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15d500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15d504: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x15d504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x15d508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15d508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15d50c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x15D50Cu;
    SET_GPR_U32(ctx, 31, 0x15D514u);
    ctx->pc = 0x15D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D50Cu;
    // 0x15d510: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x15D50Cu, 0x15D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D514u;
label_15d514:
    // 0x15d514: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x15d514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15d518: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15d518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d51c: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x15D51Cu;
    SET_GPR_U32(ctx, 31, 0x15D524u);
    ctx->pc = 0x15D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D51Cu;
    // 0x15d520: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x15D51Cu, 0x15D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D524u;
label_15d524:
    // 0x15d524: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15d524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d528: 0xc056b30  jal         func_15ACC0
    ctx->pc = 0x15D528u;
    SET_GPR_U32(ctx, 31, 0x15D530u);
    ctx->pc = 0x15D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D528u;
    // 0x15d52c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15ACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15ACC0u, 0x15D528u, 0x15D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D530u;
label_15d530:
    // 0x15d530: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x15d530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15d534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15d534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d538: 0x3e00008  jr          $ra
    ctx->pc = 0x15D538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D538u;
        // 0x15d53c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D540u;
}
