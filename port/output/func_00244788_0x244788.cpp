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

// Function: func_00244788
// Address: 0x244788 - 0x2447c0
void func_00244788_0x244788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244788_0x244788");
#endif

    switch (ctx->pc) {
        case 0x244798u: goto label_244798;
        case 0x2447a8u: goto label_2447a8;
        case 0x2447b0u: goto label_2447b0;
        default: break;
    }

    ctx->pc = 0x244788u;

    // 0x244788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24478c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24478cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244790: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244790u;
    SET_GPR_U32(ctx, 31, 0x244798u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244790u, 0x244798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244798u;
label_244798:
    // 0x244798: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x244798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x24479c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x24479cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2447a0: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x2447A0u;
    SET_GPR_U32(ctx, 31, 0x2447A8u);
    ctx->pc = 0x2447A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447A0u;
    // 0x2447a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2447A0u, 0x2447A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447A8u;
label_2447a8:
    // 0x2447a8: 0xc096876  jal         func_25A1D8
    ctx->pc = 0x2447A8u;
    SET_GPR_U32(ctx, 31, 0x2447B0u);
    ctx->pc = 0x2447ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2447A8u;
    // 0x2447ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A1D8u, 0x2447A8u, 0x2447B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2447B0u;
label_2447b0:
    // 0x2447b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2447b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2447b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2447B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2447B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2447B4u;
        // 0x2447b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2447B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2447BCu;
    // 0x2447bc: 0x0  nop
    ctx->pc = 0x2447bcu;
    // NOP
    ctx->pc = 0x2447c0u;
}
