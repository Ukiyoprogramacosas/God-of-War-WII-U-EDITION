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

// Function: func_00241A58
// Address: 0x241a58 - 0x241a90
void func_00241A58_0x241a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241A58_0x241a58");
#endif

    switch (ctx->pc) {
        case 0x241a68u: goto label_241a68;
        default: break;
    }

    ctx->pc = 0x241a58u;

    // 0x241a58: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x241a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x241a5c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x241A5Cu;
    {
        const bool branch_taken_0x241a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x241a5c) {
            ctx->pc = 0x241A84u;
            goto label_241a84;
        }
    }
    ctx->pc = 0x241A64u;
    // 0x241a64: 0x0  nop
    ctx->pc = 0x241a64u;
    // NOP
label_241a68:
    // 0x241a68: 0x2483fff8  addiu       $v1, $a0, -0x8
    ctx->pc = 0x241a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x241a6c: 0x4180a  movz        $v1, $zero, $a0
    ctx->pc = 0x241a6cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x241a70: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x241a70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x241a74: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x241a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x241a78: 0x3042ffef  andi        $v0, $v0, 0xFFEF
    ctx->pc = 0x241a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65519);
    // 0x241a7c: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x241A7Cu;
    {
        const bool branch_taken_0x241a7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x241A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A7Cu;
        // 0x241a80: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a7c) {
            ctx->pc = 0x241A68u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_241a68;
        }
    }
    ctx->pc = 0x241A84u;
label_241a84:
    // 0x241a84: 0x3e00008  jr          $ra
    ctx->pc = 0x241A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241A8Cu;
    // 0x241a8c: 0x0  nop
    ctx->pc = 0x241a8cu;
    // NOP
    ctx->pc = 0x241a90u;
}
