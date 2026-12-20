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

// Function: func_00252A48
// Address: 0x252a48 - 0x252a98
void func_00252A48_0x252a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252A48_0x252a48");
#endif

    switch (ctx->pc) {
        case 0x252a48u: goto label_252a48;
        case 0x252a4cu: goto label_252a4c;
        case 0x252a50u: goto label_252a50;
        case 0x252a54u: goto label_252a54;
        case 0x252a58u: goto label_252a58;
        case 0x252a5cu: goto label_252a5c;
        case 0x252a60u: goto label_252a60;
        case 0x252a64u: goto label_252a64;
        case 0x252a68u: goto label_252a68;
        case 0x252a6cu: goto label_252a6c;
        case 0x252a70u: goto label_252a70;
        case 0x252a74u: goto label_252a74;
        case 0x252a78u: goto label_252a78;
        case 0x252a7cu: goto label_252a7c;
        case 0x252a80u: goto label_252a80;
        case 0x252a84u: goto label_252a84;
        case 0x252a88u: goto label_252a88;
        case 0x252a8cu: goto label_252a8c;
        case 0x252a90u: goto label_252a90;
        case 0x252a94u: goto label_252a94;
        default: break;
    }

    ctx->pc = 0x252a48u;

label_252a48:
    // 0x252a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_252a4c:
    // 0x252a4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_252a50:
    // 0x252a50: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x252a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_252a54:
    // 0x252a54: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x252a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_252a58:
    // 0x252a58: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x252a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252a5c:
    // 0x252a5c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x252a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_252a60:
    // 0x252a60: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x252a60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_252a64:
    // 0x252a64: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x252a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_252a68:
    // 0x252a68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_252a6c:
    // 0x252a6c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x252a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252a70:
    // 0x252a70: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x252a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_252a74:
    // 0x252a74: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x252a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252a78:
    // 0x252a78: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x252a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252a7c:
    // 0x252a7c: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x252a7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_252a80:
    // 0x252a80: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x252a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_252a84:
    // 0x252a84: 0x40f809  jalr        $v0
label_252a88:
    if (ctx->pc == 0x252A88u) {
        ctx->pc = 0x252A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A84u;
        // 0x252a88: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252A8Cu;
        goto label_252a8c;
    }
    ctx->pc = 0x252A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252A8Cu);
        ctx->pc = 0x252A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A84u;
        // 0x252a88: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252A84u, 0x252A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252A8Cu;
label_252a8c:
    // 0x252a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252a90:
    // 0x252a90: 0x3e00008  jr          $ra
label_252a94:
    if (ctx->pc == 0x252A94u) {
        ctx->pc = 0x252A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A90u;
        // 0x252a94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252A98u;
        goto label_fallthrough_0x252a90;
    }
    ctx->pc = 0x252A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A90u;
        // 0x252a94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x252a90:
    ctx->pc = 0x252A98u;
}
