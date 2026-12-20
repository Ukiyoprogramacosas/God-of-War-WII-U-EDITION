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

// Function: func_00257F00
// Address: 0x257f00 - 0x257f48
void func_00257F00_0x257f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257F00_0x257f00");
#endif

    switch (ctx->pc) {
        case 0x257f20u: goto label_257f20;
        case 0x257f34u: goto label_257f34;
        default: break;
    }

    ctx->pc = 0x257f00u;

    // 0x257f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257f04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257f08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257f0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x257f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257f10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257f18: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x257F18u;
    SET_GPR_U32(ctx, 31, 0x257F20u);
    ctx->pc = 0x257F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F18u;
    // 0x257f1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x257F18u, 0x257F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F20u;
label_257f20:
    // 0x257f20: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x257f20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x257f24: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257F24u;
    {
        const bool branch_taken_0x257f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x257F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F24u;
        // 0x257f28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257f24) {
            ctx->pc = 0x257F38u;
            goto label_257f38;
        }
    }
    ctx->pc = 0x257F2Cu;
    // 0x257f2c: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x257F2Cu;
    SET_GPR_U32(ctx, 31, 0x257F34u);
    ctx->pc = 0x257F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257F2Cu;
    // 0x257f30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x257F2Cu, 0x257F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257F34u;
label_257f34:
    // 0x257f34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x257f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_257f38:
    // 0x257f38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x257f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257f40: 0x3e00008  jr          $ra
    ctx->pc = 0x257F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257F40u;
        // 0x257f44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257F48u;
}
