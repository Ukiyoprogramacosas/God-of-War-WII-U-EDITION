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

// Function: func_00264D88
// Address: 0x264d88 - 0x264db8
void func_00264D88_0x264d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264D88_0x264d88");
#endif

    switch (ctx->pc) {
        case 0x264d88u: goto label_264d88;
        case 0x264d8cu: goto label_264d8c;
        case 0x264d90u: goto label_264d90;
        case 0x264d94u: goto label_264d94;
        case 0x264d98u: goto label_264d98;
        case 0x264d9cu: goto label_264d9c;
        case 0x264da0u: goto label_264da0;
        case 0x264da4u: goto label_264da4;
        case 0x264da8u: goto label_264da8;
        case 0x264dacu: goto label_264dac;
        case 0x264db0u: goto label_264db0;
        case 0x264db4u: goto label_264db4;
        default: break;
    }

    ctx->pc = 0x264d88u;

label_264d88:
    // 0x264d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x264d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_264d8c:
    // 0x264d8c: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_264d90:
    if (ctx->pc == 0x264D90u) {
        ctx->pc = 0x264D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D8Cu;
        // 0x264d90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264D94u;
        goto label_264d94;
    }
    ctx->pc = 0x264D8Cu;
    {
        const bool branch_taken_0x264d8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x264D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D8Cu;
        // 0x264d90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264d8c) {
            ctx->pc = 0x264DACu;
            goto label_264dac;
        }
    }
    ctx->pc = 0x264D94u;
label_264d94:
    // 0x264d94: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x264d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_264d98:
    // 0x264d98: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264d9c:
    // 0x264d9c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264d9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264da0:
    // 0x264da0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264da4:
    // 0x264da4: 0x40f809  jalr        $v0
label_264da8:
    if (ctx->pc == 0x264DA8u) {
        ctx->pc = 0x264DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DA4u;
        // 0x264da8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264DACu;
        goto label_264dac;
    }
    ctx->pc = 0x264DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264DACu);
        ctx->pc = 0x264DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DA4u;
        // 0x264da8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264DA4u, 0x264DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264DACu;
label_264dac:
    // 0x264dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_264db0:
    // 0x264db0: 0x3e00008  jr          $ra
label_264db4:
    if (ctx->pc == 0x264DB4u) {
        ctx->pc = 0x264DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DB0u;
        // 0x264db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264DB8u;
        goto label_fallthrough_0x264db0;
    }
    ctx->pc = 0x264DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DB0u;
        // 0x264db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x264db0:
    ctx->pc = 0x264DB8u;
}
