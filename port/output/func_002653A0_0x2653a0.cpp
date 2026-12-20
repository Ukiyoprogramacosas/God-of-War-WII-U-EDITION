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

// Function: func_002653A0
// Address: 0x2653a0 - 0x2653d0
void func_002653A0_0x2653a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002653A0_0x2653a0");
#endif

    switch (ctx->pc) {
        case 0x2653a0u: goto label_2653a0;
        case 0x2653a4u: goto label_2653a4;
        case 0x2653a8u: goto label_2653a8;
        case 0x2653acu: goto label_2653ac;
        case 0x2653b0u: goto label_2653b0;
        case 0x2653b4u: goto label_2653b4;
        case 0x2653b8u: goto label_2653b8;
        case 0x2653bcu: goto label_2653bc;
        case 0x2653c0u: goto label_2653c0;
        case 0x2653c4u: goto label_2653c4;
        case 0x2653c8u: goto label_2653c8;
        case 0x2653ccu: goto label_2653cc;
        default: break;
    }

    ctx->pc = 0x2653a0u;

label_2653a0:
    // 0x2653a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2653a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2653a4:
    // 0x2653a4: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_2653a8:
    if (ctx->pc == 0x2653A8u) {
        ctx->pc = 0x2653A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653A4u;
        // 0x2653a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653ACu;
        goto label_2653ac;
    }
    ctx->pc = 0x2653A4u;
    {
        const bool branch_taken_0x2653a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2653A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653A4u;
        // 0x2653a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2653a4) {
            ctx->pc = 0x2653C4u;
            goto label_2653c4;
        }
    }
    ctx->pc = 0x2653ACu;
label_2653ac:
    // 0x2653ac: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2653acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2653b0:
    // 0x2653b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2653b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2653b4:
    // 0x2653b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2653b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2653b8:
    // 0x2653b8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2653b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2653bc:
    // 0x2653bc: 0x40f809  jalr        $v0
label_2653c0:
    if (ctx->pc == 0x2653C0u) {
        ctx->pc = 0x2653C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653BCu;
        // 0x2653c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653C4u;
        goto label_2653c4;
    }
    ctx->pc = 0x2653BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2653C4u);
        ctx->pc = 0x2653C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653BCu;
        // 0x2653c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2653BCu, 0x2653C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2653C4u;
label_2653c4:
    // 0x2653c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2653c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2653c8:
    // 0x2653c8: 0x3e00008  jr          $ra
label_2653cc:
    if (ctx->pc == 0x2653CCu) {
        ctx->pc = 0x2653CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653C8u;
        // 0x2653cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2653D0u;
        goto label_fallthrough_0x2653c8;
    }
    ctx->pc = 0x2653C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2653CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2653C8u;
        // 0x2653cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2653C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2653c8:
    ctx->pc = 0x2653D0u;
}
