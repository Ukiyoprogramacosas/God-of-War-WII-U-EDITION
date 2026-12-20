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

// Function: func_00237A38
// Address: 0x237a38 - 0x237a68
void func_00237A38_0x237a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237A38_0x237a38");
#endif

    switch (ctx->pc) {
        case 0x237a5cu: goto label_237a5c;
        default: break;
    }

    ctx->pc = 0x237a38u;

    // 0x237a38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x237a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x237a3c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x237a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x237a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237a44: 0x244296e8  addiu       $v0, $v0, -0x6918
    ctx->pc = 0x237a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940392));
    // 0x237a48: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x237a48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x237a4c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x237A4Cu;
    {
        const bool branch_taken_0x237a4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x237A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A4Cu;
        // 0x237a50: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237a4c) {
            ctx->pc = 0x237A5Cu;
            goto label_237a5c;
        }
    }
    ctx->pc = 0x237A54u;
    // 0x237a54: 0xc07f4a8  jal         func_1FD2A0
    ctx->pc = 0x237A54u;
    SET_GPR_U32(ctx, 31, 0x237A5Cu);
    ctx->pc = 0x1FD2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2A0u, 0x237A54u, 0x237A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A5Cu;
label_237a5c:
    // 0x237a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237a60: 0x3e00008  jr          $ra
    ctx->pc = 0x237A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A60u;
        // 0x237a64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237A68u;
}
