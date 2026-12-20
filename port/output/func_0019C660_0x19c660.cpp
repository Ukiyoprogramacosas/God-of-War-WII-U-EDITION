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

// Function: func_0019C660
// Address: 0x19c660 - 0x19c690
void func_0019C660_0x19c660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C660_0x19c660");
#endif

    switch (ctx->pc) {
        case 0x19c680u: goto label_19c680;
        default: break;
    }

    ctx->pc = 0x19c660u;

    // 0x19c660: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19c664: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c664u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c668: 0x8c42cb94  lw          $v0, -0x346C($v0)
    ctx->pc = 0x19c668u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CB94u));
    // 0x19c66c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19C66Cu;
    {
        const bool branch_taken_0x19c66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C66Cu;
        // 0x19c670: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c66c) {
            ctx->pc = 0x19C680u;
            goto label_19c680;
        }
    }
    ctx->pc = 0x19C674u;
    // 0x19c674: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19c674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19c678: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x19C678u;
    SET_GPR_U32(ctx, 31, 0x19C680u);
    ctx->pc = 0x19C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C678u;
    // 0x19c67c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x19C678u, 0x19C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C680u;
label_19c680:
    // 0x19c680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c684: 0x3e00008  jr          $ra
    ctx->pc = 0x19C684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C684u;
        // 0x19c688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C68Cu;
    // 0x19c68c: 0x0  nop
    ctx->pc = 0x19c68cu;
    // NOP
    ctx->pc = 0x19c690u;
}
