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

// Function: func_001AC560
// Address: 0x1ac560 - 0x1ac590
void func_001AC560_0x1ac560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AC560_0x1ac560");
#endif

    switch (ctx->pc) {
        case 0x1ac560u: goto label_1ac560;
        case 0x1ac564u: goto label_1ac564;
        case 0x1ac568u: goto label_1ac568;
        case 0x1ac56cu: goto label_1ac56c;
        case 0x1ac570u: goto label_1ac570;
        case 0x1ac574u: goto label_1ac574;
        case 0x1ac578u: goto label_1ac578;
        case 0x1ac57cu: goto label_1ac57c;
        case 0x1ac580u: goto label_1ac580;
        case 0x1ac584u: goto label_1ac584;
        case 0x1ac588u: goto label_1ac588;
        case 0x1ac58cu: goto label_1ac58c;
        default: break;
    }

    ctx->pc = 0x1ac560u;

label_1ac560:
    // 0x1ac560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ac560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ac564:
    // 0x1ac564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ac564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac568:
    // 0x1ac568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ac568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ac56c:
    // 0x1ac56c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac56cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac570:
    // 0x1ac570: 0x8c8200a4  lw          $v0, 0xA4($a0)
    ctx->pc = 0x1ac570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
label_1ac574:
    // 0x1ac574: 0x84430030  lh          $v1, 0x30($v0)
    ctx->pc = 0x1ac574u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1ac578:
    // 0x1ac578: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1ac578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1ac57c:
    // 0x1ac57c: 0x40f809  jalr        $v0
label_1ac580:
    if (ctx->pc == 0x1AC580u) {
        ctx->pc = 0x1AC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC57Cu;
        // 0x1ac580: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC584u;
        goto label_1ac584;
    }
    ctx->pc = 0x1AC57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AC584u);
        ctx->pc = 0x1AC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC57Cu;
        // 0x1ac580: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC57Cu, 0x1AC584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AC584u;
label_1ac584:
    // 0x1ac584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ac588:
    // 0x1ac588: 0x3e00008  jr          $ra
label_1ac58c:
    if (ctx->pc == 0x1AC58Cu) {
        ctx->pc = 0x1AC58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC588u;
        // 0x1ac58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC590u;
        goto label_fallthrough_0x1ac588;
    }
    ctx->pc = 0x1AC588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC588u;
        // 0x1ac58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ac588:
    ctx->pc = 0x1AC590u;
}
