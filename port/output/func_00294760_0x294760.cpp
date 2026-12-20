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

// Function: func_00294760
// Address: 0x294760 - 0x2947c8
void func_00294760_0x294760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00294760_0x294760");
#endif

    switch (ctx->pc) {
        case 0x294790u: goto label_294790;
        case 0x294798u: goto label_294798;
        case 0x2947b0u: goto label_2947b0;
        default: break;
    }

    ctx->pc = 0x294760u;

    // 0x294760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x294760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x294764: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x294764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x294768: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x294768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29476c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x29476cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294770: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x294770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x294774: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x294774u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x294778: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x294778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x29477c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x29477cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x294780: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x294780u;
    {
        const bool branch_taken_0x294780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x294780) {
            ctx->pc = 0x294790u;
            goto label_294790;
        }
    }
    ctx->pc = 0x294788u;
    // 0x294788: 0xc0a648c  jal         func_299230
    ctx->pc = 0x294788u;
    SET_GPR_U32(ctx, 31, 0x294790u);
    ctx->pc = 0x299230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299230u, 0x294788u, 0x294790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294790u;
label_294790:
    // 0x294790: 0xc0a4e60  jal         func_293980
    ctx->pc = 0x294790u;
    SET_GPR_U32(ctx, 31, 0x294798u);
    ctx->pc = 0x294794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294790u;
    // 0x294794: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293980u, 0x294790u, 0x294798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294798u;
label_294798:
    // 0x294798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x294798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29479c: 0xf  sync
    ctx->pc = 0x29479cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x2947a0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2947A0u;
    {
        const bool branch_taken_0x2947a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2947A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2947A0u;
        // 0x2947a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2947a0) {
            ctx->pc = 0x2947B4u;
            goto label_2947b4;
        }
    }
    ctx->pc = 0x2947A8u;
    // 0x2947a8: 0xc0a64a0  jal         func_299280
    ctx->pc = 0x2947A8u;
    SET_GPR_U32(ctx, 31, 0x2947B0u);
    ctx->pc = 0x299280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299280u, 0x2947A8u, 0x2947B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2947B0u;
label_2947b0:
    // 0x2947b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2947b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2947b4:
    // 0x2947b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2947b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2947b8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2947b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2947bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2947bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2947c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2947C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2947C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2947C0u;
        // 0x2947c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2947C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2947C8u;
}
