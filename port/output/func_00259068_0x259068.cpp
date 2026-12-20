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

// Function: func_00259068
// Address: 0x259068 - 0x259098
void func_00259068_0x259068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259068_0x259068");
#endif

    switch (ctx->pc) {
        case 0x25908cu: goto label_25908c;
        default: break;
    }

    ctx->pc = 0x259068u;

    // 0x259068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25906c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25906cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259074: 0x24422cc0  addiu       $v0, $v0, 0x2CC0
    ctx->pc = 0x259074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11456));
    // 0x259078: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x259078u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x25907c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25907Cu;
    {
        const bool branch_taken_0x25907c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x259080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25907Cu;
        // 0x259080: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25907c) {
            ctx->pc = 0x25908Cu;
            goto label_25908c;
        }
    }
    ctx->pc = 0x259084u;
    // 0x259084: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x259084u;
    SET_GPR_U32(ctx, 31, 0x25908Cu);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x259084u, 0x25908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25908Cu;
label_25908c:
    // 0x25908c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25908cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259090: 0x3e00008  jr          $ra
    ctx->pc = 0x259090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259090u;
        // 0x259094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259098u;
}
