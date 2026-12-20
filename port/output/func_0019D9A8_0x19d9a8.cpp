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

// Function: func_0019D9A8
// Address: 0x19d9a8 - 0x19d9e8
void func_0019D9A8_0x19d9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019D9A8_0x19d9a8");
#endif

    switch (ctx->pc) {
        case 0x19d9ccu: goto label_19d9cc;
        case 0x19d9d8u: goto label_19d9d8;
        default: break;
    }

    ctx->pc = 0x19d9a8u;

    // 0x19d9a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19d9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19d9ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19d9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19d9b0: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x19d9b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x19d9b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19d9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19d9b8: 0x8e02e430  lw          $v0, -0x1BD0($s0)
    ctx->pc = 0x19d9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2FE430u));
    // 0x19d9bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D9BCu;
    {
        const bool branch_taken_0x19d9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d9bc) {
            ctx->pc = 0x19D9D0u;
            goto label_19d9d0;
        }
    }
    ctx->pc = 0x19D9C4u;
    // 0x19d9c4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x19D9C4u;
    SET_GPR_U32(ctx, 31, 0x19D9CCu);
    ctx->pc = 0x19D9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D9C4u;
    // 0x19d9c8: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x19D9C4u, 0x19D9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9CCu;
label_19d9cc:
    // 0x19d9cc: 0xae02e430  sw          $v0, -0x1BD0($s0)
    ctx->pc = 0x19d9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294960176), GPR_U32(ctx, 2));
label_19d9d0:
    // 0x19d9d0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x19D9D0u;
    SET_GPR_U32(ctx, 31, 0x19D9D8u);
    ctx->pc = 0x19D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D9D0u;
    // 0x19d9d4: 0x8e04e430  lw          $a0, -0x1BD0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x19D9D0u, 0x19D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D9D8u;
label_19d9d8:
    // 0x19d9d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19d9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19d9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x19D9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D9E0u;
        // 0x19d9e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D9E8u;
}
