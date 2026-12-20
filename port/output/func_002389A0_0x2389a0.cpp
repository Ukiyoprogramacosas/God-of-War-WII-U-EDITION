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

// Function: func_002389A0
// Address: 0x2389a0 - 0x2389d0
void func_002389A0_0x2389a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002389A0_0x2389a0");
#endif

    switch (ctx->pc) {
        case 0x2389a0u: goto label_2389a0;
        case 0x2389a4u: goto label_2389a4;
        case 0x2389a8u: goto label_2389a8;
        case 0x2389acu: goto label_2389ac;
        case 0x2389b0u: goto label_2389b0;
        case 0x2389b4u: goto label_2389b4;
        case 0x2389b8u: goto label_2389b8;
        case 0x2389bcu: goto label_2389bc;
        case 0x2389c0u: goto label_2389c0;
        case 0x2389c4u: goto label_2389c4;
        case 0x2389c8u: goto label_2389c8;
        case 0x2389ccu: goto label_2389cc;
        default: break;
    }

    ctx->pc = 0x2389a0u;

label_2389a0:
    // 0x2389a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2389a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2389a4:
    // 0x2389a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2389a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2389a8:
    // 0x2389a8: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x2389a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_2389ac:
    // 0x2389ac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2389acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2389b0:
    // 0x2389b0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2389b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2389b4:
    // 0x2389b4: 0x40f809  jalr        $v0
label_2389b8:
    if (ctx->pc == 0x2389B8u) {
        ctx->pc = 0x2389B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2389B4u;
        // 0x2389b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2389BCu;
        goto label_2389bc;
    }
    ctx->pc = 0x2389B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2389BCu);
        ctx->pc = 0x2389B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2389B4u;
        // 0x2389b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2389B4u, 0x2389BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2389BCu;
label_2389bc:
    // 0x2389bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2389bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2389c0:
    // 0x2389c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2389c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2389c4:
    // 0x2389c4: 0x3e00008  jr          $ra
label_2389c8:
    if (ctx->pc == 0x2389C8u) {
        ctx->pc = 0x2389C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2389C4u;
        // 0x2389c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2389CCu;
        goto label_2389cc;
    }
    ctx->pc = 0x2389C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2389C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2389C4u;
        // 0x2389c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2389C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2389CCu;
label_2389cc:
    // 0x2389cc: 0x0  nop
    ctx->pc = 0x2389ccu;
    // NOP
    ctx->pc = 0x2389d0u;
}
