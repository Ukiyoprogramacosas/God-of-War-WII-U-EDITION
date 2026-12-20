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

// Function: func_0029AA48
// Address: 0x29aa48 - 0x29aa88
void func_0029AA48_0x29aa48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029AA48_0x29aa48");
#endif

    switch (ctx->pc) {
        case 0x29aa58u: goto label_29aa58;
        case 0x29aa6cu: goto label_29aa6c;
        case 0x29aa7cu: goto label_29aa7c;
        default: break;
    }

    ctx->pc = 0x29aa48u;

    // 0x29aa48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29aa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29aa4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29aa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29aa50: 0xc0a5020  jal         func_294080
    ctx->pc = 0x29AA50u;
    SET_GPR_U32(ctx, 31, 0x29AA58u);
    ctx->pc = 0x294080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294080u, 0x29AA50u, 0x29AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AA58u;
label_29aa58:
    // 0x29aa58: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x29aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x29aa5c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x29AA5Cu;
    {
        const bool branch_taken_0x29aa5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x29aa5c) {
            ctx->pc = 0x29AA74u;
            goto label_29aa74;
        }
    }
    ctx->pc = 0x29AA64u;
    // 0x29aa64: 0xc0a6aa2  jal         func_29AA88
    ctx->pc = 0x29AA64u;
    SET_GPR_U32(ctx, 31, 0x29AA6Cu);
    ctx->pc = 0x29AA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29AA88u, 0x29AA64u, 0x29AA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AA6Cu;
label_29aa6c:
    // 0x29aa6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29AA6Cu;
    {
        const bool branch_taken_0x29aa6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AA6Cu;
        // 0x29aa70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29aa6c) {
            ctx->pc = 0x29AA80u;
            goto label_29aa80;
        }
    }
    ctx->pc = 0x29AA74u;
label_29aa74:
    // 0x29aa74: 0xc0a5024  jal         func_294090
    ctx->pc = 0x29AA74u;
    SET_GPR_U32(ctx, 31, 0x29AA7Cu);
    ctx->pc = 0x294090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294090u, 0x29AA74u, 0x29AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AA7Cu;
label_29aa7c:
    // 0x29aa7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29aa7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_29aa80:
    // 0x29aa80: 0x3e00008  jr          $ra
    ctx->pc = 0x29AA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AA80u;
        // 0x29aa84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29AA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29AA88u;
}
