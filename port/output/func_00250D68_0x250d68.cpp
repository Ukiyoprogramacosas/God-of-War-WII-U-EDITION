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

// Function: func_00250D68
// Address: 0x250d68 - 0x250db8
void func_00250D68_0x250d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250D68_0x250d68");
#endif

    switch (ctx->pc) {
        case 0x250d68u: goto label_250d68;
        case 0x250d6cu: goto label_250d6c;
        case 0x250d70u: goto label_250d70;
        case 0x250d74u: goto label_250d74;
        case 0x250d78u: goto label_250d78;
        case 0x250d7cu: goto label_250d7c;
        case 0x250d80u: goto label_250d80;
        case 0x250d84u: goto label_250d84;
        case 0x250d88u: goto label_250d88;
        case 0x250d8cu: goto label_250d8c;
        case 0x250d90u: goto label_250d90;
        case 0x250d94u: goto label_250d94;
        case 0x250d98u: goto label_250d98;
        case 0x250d9cu: goto label_250d9c;
        case 0x250da0u: goto label_250da0;
        case 0x250da4u: goto label_250da4;
        case 0x250da8u: goto label_250da8;
        case 0x250dacu: goto label_250dac;
        case 0x250db0u: goto label_250db0;
        case 0x250db4u: goto label_250db4;
        default: break;
    }

    ctx->pc = 0x250d68u;

label_250d68:
    // 0x250d68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_250d6c:
    // 0x250d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_250d70:
    // 0x250d70: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x250d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_250d74:
    // 0x250d74: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x250d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_250d78:
    // 0x250d78: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x250d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250d7c:
    // 0x250d7c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x250d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_250d80:
    // 0x250d80: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x250d80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_250d84:
    // 0x250d84: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x250d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_250d88:
    // 0x250d88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_250d8c:
    // 0x250d8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x250d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250d90:
    // 0x250d90: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x250d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_250d94:
    // 0x250d94: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x250d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_250d98:
    // 0x250d98: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250d9c:
    // 0x250d9c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x250d9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_250da0:
    // 0x250da0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x250da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_250da4:
    // 0x250da4: 0x40f809  jalr        $v0
label_250da8:
    if (ctx->pc == 0x250DA8u) {
        ctx->pc = 0x250DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DA4u;
        // 0x250da8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250DACu;
        goto label_250dac;
    }
    ctx->pc = 0x250DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250DACu);
        ctx->pc = 0x250DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DA4u;
        // 0x250da8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250DA4u, 0x250DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250DACu;
label_250dac:
    // 0x250dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_250db0:
    // 0x250db0: 0x3e00008  jr          $ra
label_250db4:
    if (ctx->pc == 0x250DB4u) {
        ctx->pc = 0x250DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DB0u;
        // 0x250db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250DB8u;
        goto label_fallthrough_0x250db0;
    }
    ctx->pc = 0x250DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DB0u;
        // 0x250db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x250db0:
    ctx->pc = 0x250DB8u;
}
