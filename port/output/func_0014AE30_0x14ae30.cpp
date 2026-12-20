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

// Function: func_0014AE30
// Address: 0x14ae30 - 0x14ae68
void func_0014AE30_0x14ae30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014AE30_0x14ae30");
#endif

    switch (ctx->pc) {
        case 0x14ae44u: goto label_14ae44;
        default: break;
    }

    ctx->pc = 0x14ae30u;

    // 0x14ae30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14ae30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14ae34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14ae34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14ae38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14ae38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14ae3c: 0xc0543e0  jal         func_150F80
    ctx->pc = 0x14AE3Cu;
    SET_GPR_U32(ctx, 31, 0x14AE44u);
    ctx->pc = 0x14AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE3Cu;
    // 0x14ae40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150F80u, 0x14AE3Cu, 0x14AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE44u;
label_14ae44:
    // 0x14ae44: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x14ae44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x14ae48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x14ae48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ae4c: 0x2463f6b0  addiu       $v1, $v1, -0x950
    ctx->pc = 0x14ae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964912));
    // 0x14ae50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14ae50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ae54: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x14ae54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x14ae58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14ae58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ae5c: 0x3e00008  jr          $ra
    ctx->pc = 0x14AE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE5Cu;
        // 0x14ae60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AE64u;
    // 0x14ae64: 0x0  nop
    ctx->pc = 0x14ae64u;
    // NOP
    ctx->pc = 0x14ae68u;
}
