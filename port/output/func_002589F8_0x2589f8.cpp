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

// Function: func_002589F8
// Address: 0x2589f8 - 0x258a40
void func_002589F8_0x2589f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002589F8_0x2589f8");
#endif

    switch (ctx->pc) {
        case 0x258a18u: goto label_258a18;
        case 0x258a2cu: goto label_258a2c;
        default: break;
    }

    ctx->pc = 0x2589f8u;

    // 0x2589f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2589f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2589fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2589fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258a04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x258a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258a08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258a10: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x258A10u;
    SET_GPR_U32(ctx, 31, 0x258A18u);
    ctx->pc = 0x258A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A10u;
    // 0x258a14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x258A10u, 0x258A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A18u;
label_258a18:
    // 0x258a18: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258a18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x258a1c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258A1Cu;
    {
        const bool branch_taken_0x258a1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A1Cu;
        // 0x258a20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258a1c) {
            ctx->pc = 0x258A30u;
            goto label_258a30;
        }
    }
    ctx->pc = 0x258A24u;
    // 0x258a24: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x258A24u;
    SET_GPR_U32(ctx, 31, 0x258A2Cu);
    ctx->pc = 0x258A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A24u;
    // 0x258a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x258A24u, 0x258A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A2Cu;
label_258a2c:
    // 0x258a2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258a30:
    // 0x258a30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258a38: 0x3e00008  jr          $ra
    ctx->pc = 0x258A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A38u;
        // 0x258a3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258A40u;
}
