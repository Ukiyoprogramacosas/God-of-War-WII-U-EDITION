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

// Function: func_00134A50
// Address: 0x134a50 - 0x134a88
void func_00134A50_0x134a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00134A50_0x134a50");
#endif

    switch (ctx->pc) {
        case 0x134a50u: goto label_134a50;
        case 0x134a54u: goto label_134a54;
        case 0x134a58u: goto label_134a58;
        case 0x134a5cu: goto label_134a5c;
        case 0x134a60u: goto label_134a60;
        case 0x134a64u: goto label_134a64;
        case 0x134a68u: goto label_134a68;
        case 0x134a6cu: goto label_134a6c;
        case 0x134a70u: goto label_134a70;
        case 0x134a74u: goto label_134a74;
        case 0x134a78u: goto label_134a78;
        case 0x134a7cu: goto label_134a7c;
        case 0x134a80u: goto label_134a80;
        case 0x134a84u: goto label_134a84;
        default: break;
    }

    ctx->pc = 0x134a50u;

label_134a50:
    // 0x134a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x134a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_134a54:
    // 0x134a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x134a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_134a58:
    // 0x134a58: 0x8c82009c  lw          $v0, 0x9C($a0)
    ctx->pc = 0x134a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
label_134a5c:
    // 0x134a5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_134a60:
    if (ctx->pc == 0x134A60u) {
        ctx->pc = 0x134A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A5Cu;
        // 0x134a60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134A64u;
        goto label_134a64;
    }
    ctx->pc = 0x134A5Cu;
    {
        const bool branch_taken_0x134a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x134A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A5Cu;
        // 0x134a60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a5c) {
            ctx->pc = 0x134A70u;
            goto label_134a70;
        }
    }
    ctx->pc = 0x134A64u;
label_134a64:
    // 0x134a64: 0x40f809  jalr        $v0
label_134a68:
    if (ctx->pc == 0x134A68u) {
        ctx->pc = 0x134A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A64u;
        // 0x134a68: 0x8c8600a0  lw          $a2, 0xA0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134A6Cu;
        goto label_134a6c;
    }
    ctx->pc = 0x134A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x134A6Cu);
        ctx->pc = 0x134A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A64u;
        // 0x134a68: 0x8c8600a0  lw          $a2, 0xA0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134A64u, 0x134A6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x134A6Cu;
label_134a6c:
    // 0x134a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x134a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_134a70:
    // 0x134a70: 0x3e00008  jr          $ra
label_134a74:
    if (ctx->pc == 0x134A74u) {
        ctx->pc = 0x134A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A70u;
        // 0x134a74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x134A78u;
        goto label_134a78;
    }
    ctx->pc = 0x134A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A70u;
        // 0x134a74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134A78u;
label_134a78:
    // 0x134a78: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x134a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_134a7c:
    // 0x134a7c: 0x0  nop
    ctx->pc = 0x134a7cu;
    // NOP
label_134a80:
    // 0x134a80: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x134a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_134a84:
    // 0x134a84: 0x0  nop
    ctx->pc = 0x134a84u;
    // NOP
    ctx->pc = 0x134a88u;
}
