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

// Function: func_00244190
// Address: 0x244190 - 0x2441b0
void func_00244190_0x244190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244190_0x244190");
#endif

    switch (ctx->pc) {
        case 0x2441a4u: goto label_2441a4;
        default: break;
    }

    ctx->pc = 0x244190u;

    // 0x244190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244194: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x244194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x244198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24419c: 0xc061eee  jal         func_187BB8
    ctx->pc = 0x24419Cu;
    SET_GPR_U32(ctx, 31, 0x2441A4u);
    ctx->pc = 0x2441A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24419Cu;
    // 0x2441a0: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187BB8u, 0x24419Cu, 0x2441A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2441A4u;
label_2441a4:
    // 0x2441a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2441a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2441a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2441A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2441ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441A8u;
        // 0x2441ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2441A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2441B0u;
}
