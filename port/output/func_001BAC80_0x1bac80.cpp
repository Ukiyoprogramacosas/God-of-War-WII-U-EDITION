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

// Function: func_001BAC80
// Address: 0x1bac80 - 0x1bacc8
void func_001BAC80_0x1bac80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BAC80_0x1bac80");
#endif

    switch (ctx->pc) {
        case 0x1bac98u: goto label_1bac98;
        case 0x1baca0u: goto label_1baca0;
        case 0x1bacb4u: goto label_1bacb4;
        default: break;
    }

    ctx->pc = 0x1bac80u;

    // 0x1bac80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bac80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bac84: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x1bac84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1bac88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bac8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bac8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bac90: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x1BAC90u;
    SET_GPR_U32(ctx, 31, 0x1BAC98u);
    ctx->pc = 0x1BAC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC90u;
    // 0x1bac94: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1BAC90u, 0x1BAC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAC98u;
label_1bac98:
    // 0x1bac98: 0xc061612  jal         func_185848
    ctx->pc = 0x1BAC98u;
    SET_GPR_U32(ctx, 31, 0x1BACA0u);
    ctx->pc = 0x1BAC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAC98u;
    // 0x1bac9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185848u, 0x1BAC98u, 0x1BACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACA0u;
label_1baca0:
    // 0x1baca0: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1baca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1baca4: 0xae025a28  sw          $v0, 0x5A28($s0)
    ctx->pc = 0x1baca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 23080), GPR_U32(ctx, 2));
    // 0x1baca8: 0x24a5b000  addiu       $a1, $a1, -0x5000
    ctx->pc = 0x1baca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946816));
    // 0x1bacac: 0xc0618c0  jal         func_186300
    ctx->pc = 0x1BACACu;
    SET_GPR_U32(ctx, 31, 0x1BACB4u);
    ctx->pc = 0x1BACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BACACu;
    // 0x1bacb0: 0x240401f4  addiu       $a0, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186300u, 0x1BACACu, 0x1BACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BACB4u;
label_1bacb4:
    // 0x1bacb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bacb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bacb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bacb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bacbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BACBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BACBCu;
        // 0x1bacc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BACBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BACC4u;
    // 0x1bacc4: 0x0  nop
    ctx->pc = 0x1bacc4u;
    // NOP
    ctx->pc = 0x1bacc8u;
}
