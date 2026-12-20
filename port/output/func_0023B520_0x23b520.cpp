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

// Function: func_0023B520
// Address: 0x23b520 - 0x23b570
void func_0023B520_0x23b520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B520_0x23b520");
#endif

    switch (ctx->pc) {
        case 0x23b520u: goto label_23b520;
        case 0x23b524u: goto label_23b524;
        case 0x23b528u: goto label_23b528;
        case 0x23b52cu: goto label_23b52c;
        case 0x23b530u: goto label_23b530;
        case 0x23b534u: goto label_23b534;
        case 0x23b538u: goto label_23b538;
        case 0x23b53cu: goto label_23b53c;
        case 0x23b540u: goto label_23b540;
        case 0x23b544u: goto label_23b544;
        case 0x23b548u: goto label_23b548;
        case 0x23b54cu: goto label_23b54c;
        case 0x23b550u: goto label_23b550;
        case 0x23b554u: goto label_23b554;
        case 0x23b558u: goto label_23b558;
        case 0x23b55cu: goto label_23b55c;
        case 0x23b560u: goto label_23b560;
        case 0x23b564u: goto label_23b564;
        case 0x23b568u: goto label_23b568;
        case 0x23b56cu: goto label_23b56c;
        default: break;
    }

    ctx->pc = 0x23b520u;

label_23b520:
    // 0x23b520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23b524:
    // 0x23b524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23b528:
    // 0x23b528: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x23b528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_23b52c:
    // 0x23b52c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x23b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_23b530:
    // 0x23b530: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23b530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23b534:
    // 0x23b534: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x23b534u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_23b538:
    // 0x23b538: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x23b538u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_23b53c:
    // 0x23b53c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x23b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_23b540:
    // 0x23b540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23b544:
    // 0x23b544: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23b544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23b548:
    // 0x23b548: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x23b548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_23b54c:
    // 0x23b54c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23b54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23b550:
    // 0x23b550: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23b550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23b554:
    // 0x23b554: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x23b554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23b558:
    // 0x23b558: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23b558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_23b55c:
    // 0x23b55c: 0x40f809  jalr        $v0
label_23b560:
    if (ctx->pc == 0x23B560u) {
        ctx->pc = 0x23B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B55Cu;
        // 0x23b560: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B564u;
        goto label_23b564;
    }
    ctx->pc = 0x23B55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B564u);
        ctx->pc = 0x23B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B55Cu;
        // 0x23b560: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B55Cu, 0x23B564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B564u;
label_23b564:
    // 0x23b564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23b568:
    // 0x23b568: 0x3e00008  jr          $ra
label_23b56c:
    if (ctx->pc == 0x23B56Cu) {
        ctx->pc = 0x23B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B568u;
        // 0x23b56c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B570u;
        goto label_fallthrough_0x23b568;
    }
    ctx->pc = 0x23B568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B568u;
        // 0x23b56c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23b568:
    ctx->pc = 0x23B570u;
}
