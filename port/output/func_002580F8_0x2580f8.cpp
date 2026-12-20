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

// Function: func_002580F8
// Address: 0x2580f8 - 0x258140
void func_002580F8_0x2580f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002580F8_0x2580f8");
#endif

    switch (ctx->pc) {
        case 0x258118u: goto label_258118;
        case 0x25812cu: goto label_25812c;
        default: break;
    }

    ctx->pc = 0x2580f8u;

    // 0x2580f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2580f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2580fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2580fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258104: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x258104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25810c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25810cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258110: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x258110u;
    SET_GPR_U32(ctx, 31, 0x258118u);
    ctx->pc = 0x258114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258110u;
    // 0x258114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x258110u, 0x258118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258118u;
label_258118:
    // 0x258118: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258118u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x25811c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25811Cu;
    {
        const bool branch_taken_0x25811c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25811Cu;
        // 0x258120: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25811c) {
            ctx->pc = 0x258130u;
            goto label_258130;
        }
    }
    ctx->pc = 0x258124u;
    // 0x258124: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x258124u;
    SET_GPR_U32(ctx, 31, 0x25812Cu);
    ctx->pc = 0x258128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258124u;
    // 0x258128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x258124u, 0x25812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25812Cu;
label_25812c:
    // 0x25812c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25812cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258130:
    // 0x258130: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258138: 0x3e00008  jr          $ra
    ctx->pc = 0x258138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258138u;
        // 0x25813c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258140u;
}
