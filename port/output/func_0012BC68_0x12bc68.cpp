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

// Function: func_0012BC68
// Address: 0x12bc68 - 0x12bc98
void func_0012BC68_0x12bc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BC68_0x12bc68");
#endif

    switch (ctx->pc) {
        case 0x12bc68u: goto label_12bc68;
        case 0x12bc6cu: goto label_12bc6c;
        case 0x12bc70u: goto label_12bc70;
        case 0x12bc74u: goto label_12bc74;
        case 0x12bc78u: goto label_12bc78;
        case 0x12bc7cu: goto label_12bc7c;
        case 0x12bc80u: goto label_12bc80;
        case 0x12bc84u: goto label_12bc84;
        case 0x12bc88u: goto label_12bc88;
        case 0x12bc8cu: goto label_12bc8c;
        case 0x12bc90u: goto label_12bc90;
        case 0x12bc94u: goto label_12bc94;
        default: break;
    }

    ctx->pc = 0x12bc68u;

label_12bc68:
    // 0x12bc68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12bc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12bc6c:
    // 0x12bc6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12bc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12bc70:
    // 0x12bc70: 0x8ca20078  lw          $v0, 0x78($a1)
    ctx->pc = 0x12bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 120)));
label_12bc74:
    // 0x12bc74: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x12bc74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_12bc78:
    // 0x12bc78: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x12bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_12bc7c:
    // 0x12bc7c: 0x40f809  jalr        $v0
label_12bc80:
    if (ctx->pc == 0x12BC80u) {
        ctx->pc = 0x12BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC7Cu;
        // 0x12bc80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BC84u;
        goto label_12bc84;
    }
    ctx->pc = 0x12BC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12BC84u);
        ctx->pc = 0x12BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC7Cu;
        // 0x12bc80: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BC7Cu, 0x12BC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BC84u;
label_12bc84:
    // 0x12bc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12bc88:
    // 0x12bc88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12bc8c:
    // 0x12bc8c: 0x3e00008  jr          $ra
label_12bc90:
    if (ctx->pc == 0x12BC90u) {
        ctx->pc = 0x12BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC8Cu;
        // 0x12bc90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BC94u;
        goto label_12bc94;
    }
    ctx->pc = 0x12BC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC8Cu;
        // 0x12bc90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BC94u;
label_12bc94:
    // 0x12bc94: 0x0  nop
    ctx->pc = 0x12bc94u;
    // NOP
    ctx->pc = 0x12bc98u;
}
