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

// Function: func_0022B3A0
// Address: 0x22b3a0 - 0x22b3e0
void func_0022B3A0_0x22b3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022B3A0_0x22b3a0");
#endif

    switch (ctx->pc) {
        case 0x22b3c4u: goto label_22b3c4;
        case 0x22b3d0u: goto label_22b3d0;
        default: break;
    }

    ctx->pc = 0x22b3a0u;

    // 0x22b3a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22b3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22b3a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22b3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22b3a8: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x22b3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x22b3ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22b3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22b3b0: 0x8e023620  lw          $v0, 0x3620($s0)
    ctx->pc = 0x22b3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x303620u));
    // 0x22b3b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22B3B4u;
    {
        const bool branch_taken_0x22b3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b3b4) {
            ctx->pc = 0x22B3C8u;
            goto label_22b3c8;
        }
    }
    ctx->pc = 0x22B3BCu;
    // 0x22b3bc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x22B3BCu;
    SET_GPR_U32(ctx, 31, 0x22B3C4u);
    ctx->pc = 0x22B3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B3BCu;
    // 0x22b3c0: 0x24040144  addiu       $a0, $zero, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x22B3BCu, 0x22B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B3C4u;
label_22b3c4:
    // 0x22b3c4: 0xae023620  sw          $v0, 0x3620($s0)
    ctx->pc = 0x22b3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13856), GPR_U32(ctx, 2));
label_22b3c8:
    // 0x22b3c8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x22B3C8u;
    SET_GPR_U32(ctx, 31, 0x22B3D0u);
    ctx->pc = 0x22B3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B3C8u;
    // 0x22b3cc: 0x8e043620  lw          $a0, 0x3620($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x22B3C8u, 0x22B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B3D0u;
label_22b3d0:
    // 0x22b3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22b3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22b3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x22B3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3D8u;
        // 0x22b3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B3E0u;
}
