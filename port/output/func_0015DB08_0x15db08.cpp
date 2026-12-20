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

// Function: func_0015DB08
// Address: 0x15db08 - 0x15db58
void func_0015DB08_0x15db08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015DB08_0x15db08");
#endif

    switch (ctx->pc) {
        case 0x15db08u: goto label_15db08;
        case 0x15db0cu: goto label_15db0c;
        case 0x15db10u: goto label_15db10;
        case 0x15db14u: goto label_15db14;
        case 0x15db18u: goto label_15db18;
        case 0x15db1cu: goto label_15db1c;
        case 0x15db20u: goto label_15db20;
        case 0x15db24u: goto label_15db24;
        case 0x15db28u: goto label_15db28;
        case 0x15db2cu: goto label_15db2c;
        case 0x15db30u: goto label_15db30;
        case 0x15db34u: goto label_15db34;
        case 0x15db38u: goto label_15db38;
        case 0x15db3cu: goto label_15db3c;
        case 0x15db40u: goto label_15db40;
        case 0x15db44u: goto label_15db44;
        case 0x15db48u: goto label_15db48;
        case 0x15db4cu: goto label_15db4c;
        case 0x15db50u: goto label_15db50;
        case 0x15db54u: goto label_15db54;
        default: break;
    }

    ctx->pc = 0x15db08u;

label_15db08:
    // 0x15db08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15db08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15db0c:
    // 0x15db0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15db0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15db10:
    // 0x15db10: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x15db10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_15db14:
    // 0x15db14: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x15db14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_15db18:
    // 0x15db18: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x15db18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_15db1c:
    // 0x15db1c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x15db1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_15db20:
    // 0x15db20: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x15db20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_15db24:
    // 0x15db24: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x15db24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_15db28:
    // 0x15db28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15db28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_15db2c:
    // 0x15db2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15db30:
    // 0x15db30: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x15db30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15db34:
    // 0x15db34: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x15db34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_15db38:
    // 0x15db38: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15db38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15db3c:
    // 0x15db3c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x15db3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_15db40:
    // 0x15db40: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x15db40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_15db44:
    // 0x15db44: 0x40f809  jalr        $v0
label_15db48:
    if (ctx->pc == 0x15DB48u) {
        ctx->pc = 0x15DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB44u;
        // 0x15db48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DB4Cu;
        goto label_15db4c;
    }
    ctx->pc = 0x15DB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15DB4Cu);
        ctx->pc = 0x15DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB44u;
        // 0x15db48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DB44u, 0x15DB4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15DB4Cu;
label_15db4c:
    // 0x15db4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15db4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15db50:
    // 0x15db50: 0x3e00008  jr          $ra
label_15db54:
    if (ctx->pc == 0x15DB54u) {
        ctx->pc = 0x15DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB50u;
        // 0x15db54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15DB58u;
        goto label_fallthrough_0x15db50;
    }
    ctx->pc = 0x15DB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB50u;
        // 0x15db54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15db50:
    ctx->pc = 0x15DB58u;
}
