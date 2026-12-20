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

// Function: func_00265EC0
// Address: 0x265ec0 - 0x265ef0
void func_00265EC0_0x265ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265EC0_0x265ec0");
#endif

    switch (ctx->pc) {
        case 0x265ec0u: goto label_265ec0;
        case 0x265ec4u: goto label_265ec4;
        case 0x265ec8u: goto label_265ec8;
        case 0x265eccu: goto label_265ecc;
        case 0x265ed0u: goto label_265ed0;
        case 0x265ed4u: goto label_265ed4;
        case 0x265ed8u: goto label_265ed8;
        case 0x265edcu: goto label_265edc;
        case 0x265ee0u: goto label_265ee0;
        case 0x265ee4u: goto label_265ee4;
        case 0x265ee8u: goto label_265ee8;
        case 0x265eecu: goto label_265eec;
        default: break;
    }

    ctx->pc = 0x265ec0u;

label_265ec0:
    // 0x265ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_265ec4:
    // 0x265ec4: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_265ec8:
    if (ctx->pc == 0x265EC8u) {
        ctx->pc = 0x265EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EC4u;
        // 0x265ec8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265ECCu;
        goto label_265ecc;
    }
    ctx->pc = 0x265EC4u;
    {
        const bool branch_taken_0x265ec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x265EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EC4u;
        // 0x265ec8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265ec4) {
            ctx->pc = 0x265EE4u;
            goto label_265ee4;
        }
    }
    ctx->pc = 0x265ECCu;
label_265ecc:
    // 0x265ecc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x265eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_265ed0:
    // 0x265ed0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265ed4:
    // 0x265ed4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265ed8:
    // 0x265ed8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265edc:
    // 0x265edc: 0x40f809  jalr        $v0
label_265ee0:
    if (ctx->pc == 0x265EE0u) {
        ctx->pc = 0x265EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EDCu;
        // 0x265ee0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265EE4u;
        goto label_265ee4;
    }
    ctx->pc = 0x265EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265EE4u);
        ctx->pc = 0x265EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EDCu;
        // 0x265ee0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265EDCu, 0x265EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265EE4u;
label_265ee4:
    // 0x265ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265ee8:
    // 0x265ee8: 0x3e00008  jr          $ra
label_265eec:
    if (ctx->pc == 0x265EECu) {
        ctx->pc = 0x265EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EE8u;
        // 0x265eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265EF0u;
        goto label_fallthrough_0x265ee8;
    }
    ctx->pc = 0x265EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EE8u;
        // 0x265eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265ee8:
    ctx->pc = 0x265EF0u;
}
