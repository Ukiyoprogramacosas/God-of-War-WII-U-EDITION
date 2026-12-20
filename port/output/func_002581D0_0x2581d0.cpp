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

// Function: func_002581D0
// Address: 0x2581d0 - 0x258218
void func_002581D0_0x2581d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002581D0_0x2581d0");
#endif

    switch (ctx->pc) {
        case 0x2581f0u: goto label_2581f0;
        case 0x258204u: goto label_258204;
        default: break;
    }

    ctx->pc = 0x2581d0u;

    // 0x2581d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2581d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2581d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2581d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2581d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2581d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2581dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2581dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2581e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2581e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2581e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2581e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2581e8: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x2581E8u;
    SET_GPR_U32(ctx, 31, 0x2581F0u);
    ctx->pc = 0x2581ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2581E8u;
    // 0x2581ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x2581E8u, 0x2581F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2581F0u;
label_2581f0:
    // 0x2581f0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2581f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2581f4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2581F4u;
    {
        const bool branch_taken_0x2581f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2581F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581F4u;
        // 0x2581f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2581f4) {
            ctx->pc = 0x258208u;
            goto label_258208;
        }
    }
    ctx->pc = 0x2581FCu;
    // 0x2581fc: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x2581FCu;
    SET_GPR_U32(ctx, 31, 0x258204u);
    ctx->pc = 0x258200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2581FCu;
    // 0x258200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x2581FCu, 0x258204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258204u;
label_258204:
    // 0x258204: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258208:
    // 0x258208: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25820c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25820cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258210: 0x3e00008  jr          $ra
    ctx->pc = 0x258210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258210u;
        // 0x258214: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258218u;
}
