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

// Function: func_00186138
// Address: 0x186138 - 0x186170
void func_00186138_0x186138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00186138_0x186138");
#endif

    switch (ctx->pc) {
        case 0x18614cu: goto label_18614c;
        case 0x18615cu: goto label_18615c;
        default: break;
    }

    ctx->pc = 0x186138u;

    // 0x186138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18613c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18613cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x186140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186144: 0xc05d656  jal         func_175958
    ctx->pc = 0x186144u;
    SET_GPR_U32(ctx, 31, 0x18614Cu);
    ctx->pc = 0x186148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186144u;
    // 0x186148: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x186144u, 0x18614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18614Cu;
label_18614c:
    // 0x18614c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x18614cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x186150: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x186150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x186154: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x186154u;
    SET_GPR_U32(ctx, 31, 0x18615Cu);
    ctx->pc = 0x186158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186154u;
    // 0x186158: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x186154u, 0x18615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18615Cu;
label_18615c:
    // 0x18615c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x18615cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x186160: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x186160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186168: 0x3e00008  jr          $ra
    ctx->pc = 0x186168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186168u;
        // 0x18616c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186170u;
}
