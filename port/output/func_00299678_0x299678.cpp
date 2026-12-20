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

// Function: func_00299678
// Address: 0x299678 - 0x2996a8
void func_00299678_0x299678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00299678_0x299678");
#endif

    switch (ctx->pc) {
        case 0x299680u: goto label_299680;
        default: break;
    }

    ctx->pc = 0x299678u;

    // 0x299678: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x299678u;
    {
        const bool branch_taken_0x299678 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x29967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299678u;
        // 0x29967c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299678) {
            ctx->pc = 0x2996A0u;
            goto label_2996a0;
        }
    }
    ctx->pc = 0x299680u;
label_299680:
    // 0x299680: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x299680u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x299684: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x299684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x299688: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x299688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x29968c: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x29968cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x299690: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x299690u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x299694: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x299694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x299698: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x299698u;
    {
        const bool branch_taken_0x299698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x299698) {
            ctx->pc = 0x299680u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_299680;
        }
    }
    ctx->pc = 0x2996A0u;
label_2996a0:
    // 0x2996a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2996A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2996A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2996A0u;
        // 0x2996a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2996A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2996A8u;
}
