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

// Function: func_0011C888
// Address: 0x11c888 - 0x11c8d0
void func_0011C888_0x11c888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C888_0x11c888");
#endif

    switch (ctx->pc) {
        case 0x11c8b0u: goto label_11c8b0;
        case 0x11c8bcu: goto label_11c8bc;
        default: break;
    }

    ctx->pc = 0x11c888u;

    // 0x11c888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11c888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11c88c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c890: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11c890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11c894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11c898: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x11c898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c89c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x11c89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11c8a0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11C8A0u;
    {
        const bool branch_taken_0x11c8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x11C8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8A0u;
        // 0x11c8a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c8a0) {
            ctx->pc = 0x11C8BCu;
            goto label_11c8bc;
        }
    }
    ctx->pc = 0x11C8A8u;
    // 0x11c8a8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x11C8A8u;
    SET_GPR_U32(ctx, 31, 0x11C8B0u);
    ctx->pc = 0x11C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C8A8u;
    // 0x11c8ac: 0x8c840048  lw          $a0, 0x48($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x11C8A8u, 0x11C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C8B0u;
label_11c8b0:
    // 0x11c8b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11c8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c8b4: 0xc0470a2  jal         func_11C288
    ctx->pc = 0x11C8B4u;
    SET_GPR_U32(ctx, 31, 0x11C8BCu);
    ctx->pc = 0x11C8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C8B4u;
    // 0x11c8b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C288u, 0x11C8B4u, 0x11C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C8BCu;
label_11c8bc:
    // 0x11c8bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11c8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11c8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x11C8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8C4u;
        // 0x11c8c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C8CCu;
    // 0x11c8cc: 0x0  nop
    ctx->pc = 0x11c8ccu;
    // NOP
    ctx->pc = 0x11c8d0u;
}
