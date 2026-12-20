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

// Function: func_00250D18
// Address: 0x250d18 - 0x250d68
void func_00250D18_0x250d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250D18_0x250d18");
#endif

    switch (ctx->pc) {
        case 0x250d18u: goto label_250d18;
        case 0x250d1cu: goto label_250d1c;
        case 0x250d20u: goto label_250d20;
        case 0x250d24u: goto label_250d24;
        case 0x250d28u: goto label_250d28;
        case 0x250d2cu: goto label_250d2c;
        case 0x250d30u: goto label_250d30;
        case 0x250d34u: goto label_250d34;
        case 0x250d38u: goto label_250d38;
        case 0x250d3cu: goto label_250d3c;
        case 0x250d40u: goto label_250d40;
        case 0x250d44u: goto label_250d44;
        case 0x250d48u: goto label_250d48;
        case 0x250d4cu: goto label_250d4c;
        case 0x250d50u: goto label_250d50;
        case 0x250d54u: goto label_250d54;
        case 0x250d58u: goto label_250d58;
        case 0x250d5cu: goto label_250d5c;
        case 0x250d60u: goto label_250d60;
        case 0x250d64u: goto label_250d64;
        default: break;
    }

    ctx->pc = 0x250d18u;

label_250d18:
    // 0x250d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_250d1c:
    // 0x250d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_250d20:
    // 0x250d20: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x250d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_250d24:
    // 0x250d24: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x250d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_250d28:
    // 0x250d28: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x250d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250d2c:
    // 0x250d2c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x250d2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_250d30:
    // 0x250d30: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x250d30u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_250d34:
    // 0x250d34: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x250d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_250d38:
    // 0x250d38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_250d3c:
    // 0x250d3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x250d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250d40:
    // 0x250d40: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x250d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_250d44:
    // 0x250d44: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x250d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_250d48:
    // 0x250d48: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250d4c:
    // 0x250d4c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x250d4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_250d50:
    // 0x250d50: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x250d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_250d54:
    // 0x250d54: 0x40f809  jalr        $v0
label_250d58:
    if (ctx->pc == 0x250D58u) {
        ctx->pc = 0x250D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D54u;
        // 0x250d58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250D5Cu;
        goto label_250d5c;
    }
    ctx->pc = 0x250D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250D5Cu);
        ctx->pc = 0x250D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D54u;
        // 0x250d58: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250D54u, 0x250D5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250D5Cu;
label_250d5c:
    // 0x250d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_250d60:
    // 0x250d60: 0x3e00008  jr          $ra
label_250d64:
    if (ctx->pc == 0x250D64u) {
        ctx->pc = 0x250D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D60u;
        // 0x250d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250D68u;
        goto label_fallthrough_0x250d60;
    }
    ctx->pc = 0x250D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D60u;
        // 0x250d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x250d60:
    ctx->pc = 0x250D68u;
}
