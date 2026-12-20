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

// Function: func_00252520
// Address: 0x252520 - 0x252570
void func_00252520_0x252520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252520_0x252520");
#endif

    switch (ctx->pc) {
        case 0x252520u: goto label_252520;
        case 0x252524u: goto label_252524;
        case 0x252528u: goto label_252528;
        case 0x25252cu: goto label_25252c;
        case 0x252530u: goto label_252530;
        case 0x252534u: goto label_252534;
        case 0x252538u: goto label_252538;
        case 0x25253cu: goto label_25253c;
        case 0x252540u: goto label_252540;
        case 0x252544u: goto label_252544;
        case 0x252548u: goto label_252548;
        case 0x25254cu: goto label_25254c;
        case 0x252550u: goto label_252550;
        case 0x252554u: goto label_252554;
        case 0x252558u: goto label_252558;
        case 0x25255cu: goto label_25255c;
        case 0x252560u: goto label_252560;
        case 0x252564u: goto label_252564;
        case 0x252568u: goto label_252568;
        case 0x25256cu: goto label_25256c;
        default: break;
    }

    ctx->pc = 0x252520u;

label_252520:
    // 0x252520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_252524:
    // 0x252524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_252528:
    // 0x252528: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x252528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_25252c:
    // 0x25252c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x25252cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_252530:
    // 0x252530: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x252530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252534:
    // 0x252534: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x252534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_252538:
    // 0x252538: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x252538u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_25253c:
    // 0x25253c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x25253cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_252540:
    // 0x252540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_252544:
    // 0x252544: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x252544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252548:
    // 0x252548: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x252548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_25254c:
    // 0x25254c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x25254cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252550:
    // 0x252550: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x252550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252554:
    // 0x252554: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x252554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_252558:
    // 0x252558: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x252558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_25255c:
    // 0x25255c: 0x40f809  jalr        $v0
label_252560:
    if (ctx->pc == 0x252560u) {
        ctx->pc = 0x252560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25255Cu;
        // 0x252560: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252564u;
        goto label_252564;
    }
    ctx->pc = 0x25255Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252564u);
        ctx->pc = 0x252560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25255Cu;
        // 0x252560: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25255Cu, 0x252564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252564u;
label_252564:
    // 0x252564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252568:
    // 0x252568: 0x3e00008  jr          $ra
label_25256c:
    if (ctx->pc == 0x25256Cu) {
        ctx->pc = 0x25256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252568u;
        // 0x25256c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252570u;
        goto label_fallthrough_0x252568;
    }
    ctx->pc = 0x252568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252568u;
        // 0x25256c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x252568:
    ctx->pc = 0x252570u;
}
