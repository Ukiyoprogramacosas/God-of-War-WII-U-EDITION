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

// Function: func_00259880
// Address: 0x259880 - 0x2598b0
void func_00259880_0x259880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259880_0x259880");
#endif

    switch (ctx->pc) {
        case 0x2598a4u: goto label_2598a4;
        default: break;
    }

    ctx->pc = 0x259880u;

    // 0x259880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259884: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259888: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25988c: 0x24422338  addiu       $v0, $v0, 0x2338
    ctx->pc = 0x25988cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x259890: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x259890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x259894: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x259894u;
    {
        const bool branch_taken_0x259894 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x259898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259894u;
        // 0x259898: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259894) {
            ctx->pc = 0x2598A4u;
            goto label_2598a4;
        }
    }
    ctx->pc = 0x25989Cu;
    // 0x25989c: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x25989Cu;
    SET_GPR_U32(ctx, 31, 0x2598A4u);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25989Cu, 0x2598A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2598A4u;
label_2598a4:
    // 0x2598a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2598a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2598a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2598A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2598ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2598A8u;
        // 0x2598ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2598A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2598B0u;
}
