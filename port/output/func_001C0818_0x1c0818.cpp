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

// Function: func_001C0818
// Address: 0x1c0818 - 0x1c0868
void func_001C0818_0x1c0818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C0818_0x1c0818");
#endif

    switch (ctx->pc) {
        case 0x1c0834u: goto label_1c0834;
        case 0x1c0840u: goto label_1c0840;
        case 0x1c084cu: goto label_1c084c;
        default: break;
    }

    ctx->pc = 0x1c0818u;

    // 0x1c0818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c0818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c081c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c081cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c0820: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c0820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c0824: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c0828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c082c: 0xc06ffa0  jal         func_1BFE80
    ctx->pc = 0x1C082Cu;
    SET_GPR_U32(ctx, 31, 0x1C0834u);
    ctx->pc = 0x1C0830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C082Cu;
    // 0x1c0830: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFE80u, 0x1C082Cu, 0x1C0834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0834u;
label_1c0834:
    // 0x1c0834: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c0834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0838: 0xc07ac70  jal         func_1EB1C0
    ctx->pc = 0x1C0838u;
    SET_GPR_U32(ctx, 31, 0x1C0840u);
    ctx->pc = 0x1C083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0838u;
    // 0x1c083c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB1C0u, 0x1C0838u, 0x1C0840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0840u;
label_1c0840:
    // 0x1c0840: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c0840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0844: 0xc0703d2  jal         func_1C0F48
    ctx->pc = 0x1C0844u;
    SET_GPR_U32(ctx, 31, 0x1C084Cu);
    ctx->pc = 0x1C0848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0844u;
    // 0x1c0848: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0F48u, 0x1C0844u, 0x1C084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C084Cu;
label_1c084c:
    // 0x1c084c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c084cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0850: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c0850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c0854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c0858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c085c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C085Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C085Cu;
        // 0x1c0860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C085Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0864u;
    // 0x1c0864: 0x0  nop
    ctx->pc = 0x1c0864u;
    // NOP
    ctx->pc = 0x1c0868u;
}
