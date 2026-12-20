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

// Function: func_0014B260
// Address: 0x14b260 - 0x14b298
void func_0014B260_0x14b260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014B260_0x14b260");
#endif

    switch (ctx->pc) {
        case 0x14b278u: goto label_14b278;
        case 0x14b284u: goto label_14b284;
        default: break;
    }

    ctx->pc = 0x14b260u;

    // 0x14b260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b264: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x14b264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x14b268: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14b268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14b26c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14b26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14b270: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x14B270u;
    SET_GPR_U32(ctx, 31, 0x14B278u);
    ctx->pc = 0x14B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B270u;
    // 0x14b274: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x14B270u, 0x14B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B278u;
label_14b278:
    // 0x14b278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14b278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b27c: 0xc052b8c  jal         func_14AE30
    ctx->pc = 0x14B27Cu;
    SET_GPR_U32(ctx, 31, 0x14B284u);
    ctx->pc = 0x14B280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B27Cu;
    // 0x14b280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AE30u, 0x14B27Cu, 0x14B284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B284u;
label_14b284:
    // 0x14b284: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14b284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14b288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b28c: 0x3e00008  jr          $ra
    ctx->pc = 0x14B28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B28Cu;
        // 0x14b290: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B294u;
    // 0x14b294: 0x0  nop
    ctx->pc = 0x14b294u;
    // NOP
    ctx->pc = 0x14b298u;
}
