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

// Function: func_00123AD8
// Address: 0x123ad8 - 0x123b08
void func_00123AD8_0x123ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00123AD8_0x123ad8");
#endif

    switch (ctx->pc) {
        case 0x123af0u: goto label_123af0;
        case 0x123af8u: goto label_123af8;
        default: break;
    }

    ctx->pc = 0x123ad8u;

    // 0x123ad8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x123ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x123adc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x123adcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x123ae0: 0x8c44bdec  lw          $a0, -0x4214($v0)
    ctx->pc = 0x123ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29BDECu));
    // 0x123ae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x123ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x123ae8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x123AE8u;
    SET_GPR_U32(ctx, 31, 0x123AF0u);
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x123AE8u, 0x123AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123AF0u;
label_123af0:
    // 0x123af0: 0xc08fb90  jal         func_23EE40
    ctx->pc = 0x123AF0u;
    SET_GPR_U32(ctx, 31, 0x123AF8u);
    ctx->pc = 0x123AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123AF0u;
    // 0x123af4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EE40u, 0x123AF0u, 0x123AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123AF8u;
label_123af8:
    // 0x123af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x123af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123afc: 0x3e00008  jr          $ra
    ctx->pc = 0x123AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123AFCu;
        // 0x123b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123B04u;
    // 0x123b04: 0x0  nop
    ctx->pc = 0x123b04u;
    // NOP
    ctx->pc = 0x123b08u;
}
