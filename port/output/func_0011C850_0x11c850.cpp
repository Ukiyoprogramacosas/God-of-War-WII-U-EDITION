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

// Function: func_0011C850
// Address: 0x11c850 - 0x11c888
void func_0011C850_0x11c850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C850_0x11c850");
#endif

    switch (ctx->pc) {
        case 0x11c868u: goto label_11c868;
        case 0x11c874u: goto label_11c874;
        default: break;
    }

    ctx->pc = 0x11c850u;

    // 0x11c850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11c850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11c854: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x11c854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11c858: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11c858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11c85c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11c860: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x11C860u;
    SET_GPR_U32(ctx, 31, 0x11C868u);
    ctx->pc = 0x11C864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C860u;
    // 0x11c864: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x11C860u, 0x11C868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C868u;
label_11c868:
    // 0x11c868: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11c868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c86c: 0xc046f62  jal         func_11BD88
    ctx->pc = 0x11C86Cu;
    SET_GPR_U32(ctx, 31, 0x11C874u);
    ctx->pc = 0x11C870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C86Cu;
    // 0x11c870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD88u, 0x11C86Cu, 0x11C874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C874u;
label_11c874:
    // 0x11c874: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11c874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c87c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C87Cu;
        // 0x11c880: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C884u;
    // 0x11c884: 0x0  nop
    ctx->pc = 0x11c884u;
    // NOP
    ctx->pc = 0x11c888u;
}
