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

// Function: func_0025A4D0
// Address: 0x25a4d0 - 0x25a500
void func_0025A4D0_0x25a4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A4D0_0x25a4d0");
#endif

    switch (ctx->pc) {
        case 0x25a4f4u: goto label_25a4f4;
        default: break;
    }

    ctx->pc = 0x25a4d0u;

    // 0x25a4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25a4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25a4d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25a4d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a4dc: 0x24421f98  addiu       $v0, $v0, 0x1F98
    ctx->pc = 0x25a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8088));
    // 0x25a4e0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x25a4e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x25a4e4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25A4E4u;
    {
        const bool branch_taken_0x25a4e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A4E4u;
        // 0x25a4e8: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a4e4) {
            ctx->pc = 0x25A4F4u;
            goto label_25a4f4;
        }
    }
    ctx->pc = 0x25A4ECu;
    // 0x25a4ec: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x25A4ECu;
    SET_GPR_U32(ctx, 31, 0x25A4F4u);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25A4ECu, 0x25A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4F4u;
label_25a4f4:
    // 0x25a4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x25A4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A4F8u;
        // 0x25a4fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A500u;
}
