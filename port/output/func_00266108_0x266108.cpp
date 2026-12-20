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

// Function: func_00266108
// Address: 0x266108 - 0x266138
void func_00266108_0x266108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266108_0x266108");
#endif

    switch (ctx->pc) {
        case 0x266108u: goto label_266108;
        case 0x26610cu: goto label_26610c;
        case 0x266110u: goto label_266110;
        case 0x266114u: goto label_266114;
        case 0x266118u: goto label_266118;
        case 0x26611cu: goto label_26611c;
        case 0x266120u: goto label_266120;
        case 0x266124u: goto label_266124;
        case 0x266128u: goto label_266128;
        case 0x26612cu: goto label_26612c;
        case 0x266130u: goto label_266130;
        case 0x266134u: goto label_266134;
        default: break;
    }

    ctx->pc = 0x266108u;

label_266108:
    // 0x266108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26610c:
    // 0x26610c: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_266110:
    if (ctx->pc == 0x266110u) {
        ctx->pc = 0x266110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26610Cu;
        // 0x266110: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266114u;
        goto label_266114;
    }
    ctx->pc = 0x26610Cu;
    {
        const bool branch_taken_0x26610c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x266110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26610Cu;
        // 0x266110: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26610c) {
            ctx->pc = 0x26612Cu;
            goto label_26612c;
        }
    }
    ctx->pc = 0x266114u;
label_266114:
    // 0x266114: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x266114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266118:
    // 0x266118: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26611c:
    // 0x26611c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26611cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266120:
    // 0x266120: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_266124:
    // 0x266124: 0x40f809  jalr        $v0
label_266128:
    if (ctx->pc == 0x266128u) {
        ctx->pc = 0x266128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266124u;
        // 0x266128: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26612Cu;
        goto label_26612c;
    }
    ctx->pc = 0x266124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26612Cu);
        ctx->pc = 0x266128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266124u;
        // 0x266128: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266124u, 0x26612Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26612Cu;
label_26612c:
    // 0x26612c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26612cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266130:
    // 0x266130: 0x3e00008  jr          $ra
label_266134:
    if (ctx->pc == 0x266134u) {
        ctx->pc = 0x266134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266130u;
        // 0x266134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266138u;
        goto label_fallthrough_0x266130;
    }
    ctx->pc = 0x266130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266130u;
        // 0x266134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266130:
    ctx->pc = 0x266138u;
}
