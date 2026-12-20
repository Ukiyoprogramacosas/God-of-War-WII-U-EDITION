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

// Function: func_001362B0
// Address: 0x1362b0 - 0x1362e8
void func_001362B0_0x1362b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001362B0_0x1362b0");
#endif

    switch (ctx->pc) {
        case 0x1362b0u: goto label_1362b0;
        case 0x1362b4u: goto label_1362b4;
        case 0x1362b8u: goto label_1362b8;
        case 0x1362bcu: goto label_1362bc;
        case 0x1362c0u: goto label_1362c0;
        case 0x1362c4u: goto label_1362c4;
        case 0x1362c8u: goto label_1362c8;
        case 0x1362ccu: goto label_1362cc;
        case 0x1362d0u: goto label_1362d0;
        case 0x1362d4u: goto label_1362d4;
        case 0x1362d8u: goto label_1362d8;
        case 0x1362dcu: goto label_1362dc;
        case 0x1362e0u: goto label_1362e0;
        case 0x1362e4u: goto label_1362e4;
        default: break;
    }

    ctx->pc = 0x1362b0u;

label_1362b0:
    // 0x1362b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1362b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1362b4:
    // 0x1362b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1362b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1362b8:
    // 0x1362b8: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x1362b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_1362bc:
    // 0x1362bc: 0x844300a0  lh          $v1, 0xA0($v0)
    ctx->pc = 0x1362bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1362c0:
    // 0x1362c0: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1362c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1362c4:
    // 0x1362c4: 0x40f809  jalr        $v0
label_1362c8:
    if (ctx->pc == 0x1362C8u) {
        ctx->pc = 0x1362C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362C4u;
        // 0x1362c8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1362CCu;
        goto label_1362cc;
    }
    ctx->pc = 0x1362C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1362CCu);
        ctx->pc = 0x1362C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362C4u;
        // 0x1362c8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1362C4u, 0x1362CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1362CCu;
label_1362cc:
    // 0x1362cc: 0x2442002c  addiu       $v0, $v0, 0x2C
    ctx->pc = 0x1362ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
label_1362d0:
    // 0x1362d0: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x1362d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_1362d4:
    // 0x1362d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1362d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1362d8:
    // 0x1362d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1362d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1362dc:
    // 0x1362dc: 0xac430040  sw          $v1, 0x40($v0)
    ctx->pc = 0x1362dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 3));
label_1362e0:
    // 0x1362e0: 0x3e00008  jr          $ra
label_1362e4:
    if (ctx->pc == 0x1362E4u) {
        ctx->pc = 0x1362E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362E0u;
        // 0x1362e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1362E8u;
        goto label_fallthrough_0x1362e0;
    }
    ctx->pc = 0x1362E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1362E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362E0u;
        // 0x1362e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1362E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1362e0:
    ctx->pc = 0x1362E8u;
}
