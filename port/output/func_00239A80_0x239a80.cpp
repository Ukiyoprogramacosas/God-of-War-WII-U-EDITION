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

// Function: func_00239A80
// Address: 0x239a80 - 0x239af8
void func_00239A80_0x239a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239A80_0x239a80");
#endif

    switch (ctx->pc) {
        case 0x239ae8u: goto label_239ae8;
        default: break;
    }

    ctx->pc = 0x239a80u;

    // 0x239a80: 0x3e00008  jr          $ra
    ctx->pc = 0x239A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A80u;
        // 0x239a84: 0x84820020  lh          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239A88u;
    // 0x239a88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239a8c: 0x0  nop
    ctx->pc = 0x239a8cu;
    // NOP
    // 0x239a90: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239a94: 0x0  nop
    ctx->pc = 0x239a94u;
    // NOP
    // 0x239a98: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239a9c: 0x0  nop
    ctx->pc = 0x239a9cu;
    // NOP
    // 0x239aa0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239aa4: 0x0  nop
    ctx->pc = 0x239aa4u;
    // NOP
    // 0x239aa8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239aac: 0x0  nop
    ctx->pc = 0x239aacu;
    // NOP
    // 0x239ab0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239ab4: 0x0  nop
    ctx->pc = 0x239ab4u;
    // NOP
    // 0x239ab8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x239ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239abc: 0x0  nop
    ctx->pc = 0x239abcu;
    // NOP
    // 0x239ac0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x239ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x239ac4: 0x0  nop
    ctx->pc = 0x239ac4u;
    // NOP
    // 0x239ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x239ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x239acc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x239accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x239ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239ad4: 0x24420380  addiu       $v0, $v0, 0x380
    ctx->pc = 0x239ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 896));
    // 0x239ad8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x239ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x239adc: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x239adcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x239ae0: 0xc05fbcc  jal         func_17EF30
    ctx->pc = 0x239AE0u;
    SET_GPR_U32(ctx, 31, 0x239AE8u);
    ctx->pc = 0x239AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239AE0u;
    // 0x239ae4: 0xac60c790  sw          $zero, -0x3870($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294952848), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17EF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EF30u, 0x239AE0u, 0x239AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239AE8u;
label_239ae8:
    // 0x239ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239aec: 0x3e00008  jr          $ra
    ctx->pc = 0x239AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239AECu;
        // 0x239af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239AF4u;
    // 0x239af4: 0x0  nop
    ctx->pc = 0x239af4u;
    // NOP
    ctx->pc = 0x239af8u;
}
