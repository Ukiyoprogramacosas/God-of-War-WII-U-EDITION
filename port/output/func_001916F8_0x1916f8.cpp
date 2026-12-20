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

// Function: func_001916F8
// Address: 0x1916f8 - 0x191738
void func_001916F8_0x1916f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001916F8_0x1916f8");
#endif

    switch (ctx->pc) {
        case 0x19171cu: goto label_19171c;
        case 0x191728u: goto label_191728;
        default: break;
    }

    ctx->pc = 0x1916f8u;

    // 0x1916f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1916f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1916fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1916fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x191700: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x191700u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x191704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191708: 0x8e02de88  lw          $v0, -0x2178($s0)
    ctx->pc = 0x191708u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2FDE88u));
    // 0x19170c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19170Cu;
    {
        const bool branch_taken_0x19170c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19170c) {
            ctx->pc = 0x191720u;
            goto label_191720;
        }
    }
    ctx->pc = 0x191714u;
    // 0x191714: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x191714u;
    SET_GPR_U32(ctx, 31, 0x19171Cu);
    ctx->pc = 0x191718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191714u;
    // 0x191718: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x191714u, 0x19171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19171Cu;
label_19171c:
    // 0x19171c: 0xae02de88  sw          $v0, -0x2178($s0)
    ctx->pc = 0x19171cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294958728), GPR_U32(ctx, 2));
label_191720:
    // 0x191720: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x191720u;
    SET_GPR_U32(ctx, 31, 0x191728u);
    ctx->pc = 0x191724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191720u;
    // 0x191724: 0x8e04de88  lw          $a0, -0x2178($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x191720u, 0x191728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191728u;
label_191728:
    // 0x191728: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x191728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19172c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19172cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191730: 0x3e00008  jr          $ra
    ctx->pc = 0x191730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191730u;
        // 0x191734: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191738u;
}
