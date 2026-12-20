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

// Function: func_001FF340
// Address: 0x1ff340 - 0x1ff380
void func_001FF340_0x1ff340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FF340_0x1ff340");
#endif

    switch (ctx->pc) {
        case 0x1ff364u: goto label_1ff364;
        case 0x1ff36cu: goto label_1ff36c;
        default: break;
    }

    ctx->pc = 0x1ff340u;

    // 0x1ff340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ff340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ff344: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ff344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ff348: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1ff348u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x1ff34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ff34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ff350: 0x8e02e414  lw          $v0, -0x1BEC($s0)
    ctx->pc = 0x1ff350u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E414u));
    // 0x1ff354: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FF354u;
    {
        const bool branch_taken_0x1ff354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ff354) {
            ctx->pc = 0x1FF364u;
            goto label_1ff364;
        }
    }
    ctx->pc = 0x1FF35Cu;
    // 0x1ff35c: 0xc07fcea  jal         func_1FF3A8
    ctx->pc = 0x1FF35Cu;
    SET_GPR_U32(ctx, 31, 0x1FF364u);
    ctx->pc = 0x1FF3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF3A8u, 0x1FF35Cu, 0x1FF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF364u;
label_1ff364:
    // 0x1ff364: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x1FF364u;
    SET_GPR_U32(ctx, 31, 0x1FF36Cu);
    ctx->pc = 0x1FF368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FF364u;
    // 0x1ff368: 0x8e04e414  lw          $a0, -0x1BEC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1FF364u, 0x1FF36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FF36Cu;
label_1ff36c:
    // 0x1ff36c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ff36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ff370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ff370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ff374: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF374u;
        // 0x1ff378: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF37Cu;
    // 0x1ff37c: 0x0  nop
    ctx->pc = 0x1ff37cu;
    // NOP
    ctx->pc = 0x1ff380u;
}
