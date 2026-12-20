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

// Function: func_0024D428
// Address: 0x24d428 - 0x24d460
void func_0024D428_0x24d428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024D428_0x24d428");
#endif

    switch (ctx->pc) {
        case 0x24d428u: goto label_24d428;
        case 0x24d42cu: goto label_24d42c;
        case 0x24d430u: goto label_24d430;
        case 0x24d434u: goto label_24d434;
        case 0x24d438u: goto label_24d438;
        case 0x24d43cu: goto label_24d43c;
        case 0x24d440u: goto label_24d440;
        case 0x24d444u: goto label_24d444;
        case 0x24d448u: goto label_24d448;
        case 0x24d44cu: goto label_24d44c;
        case 0x24d450u: goto label_24d450;
        case 0x24d454u: goto label_24d454;
        case 0x24d458u: goto label_24d458;
        case 0x24d45cu: goto label_24d45c;
        default: break;
    }

    ctx->pc = 0x24d428u;

label_24d428:
    // 0x24d428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24d42c:
    // 0x24d42c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24d42cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24d430:
    // 0x24d430: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24d434:
    if (ctx->pc == 0x24D434u) {
        ctx->pc = 0x24D434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D430u;
        // 0x24d434: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D438u;
        goto label_24d438;
    }
    ctx->pc = 0x24D430u;
    {
        const bool branch_taken_0x24d430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D430u;
        // 0x24d434: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d430) {
            ctx->pc = 0x24D450u;
            goto label_24d450;
        }
    }
    ctx->pc = 0x24D438u;
label_24d438:
    // 0x24d438: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24d438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24d43c:
    // 0x24d43c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24d43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24d440:
    // 0x24d440: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24d440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24d444:
    // 0x24d444: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24d444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24d448:
    // 0x24d448: 0x40f809  jalr        $v0
label_24d44c:
    if (ctx->pc == 0x24D44Cu) {
        ctx->pc = 0x24D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D448u;
        // 0x24d44c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D450u;
        goto label_24d450;
    }
    ctx->pc = 0x24D448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24D450u);
        ctx->pc = 0x24D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D448u;
        // 0x24d44c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D448u, 0x24D450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24D450u;
label_24d450:
    // 0x24d450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24d454:
    // 0x24d454: 0x3e00008  jr          $ra
label_24d458:
    if (ctx->pc == 0x24D458u) {
        ctx->pc = 0x24D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D454u;
        // 0x24d458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D45Cu;
        goto label_24d45c;
    }
    ctx->pc = 0x24D454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D454u;
        // 0x24d458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D45Cu;
label_24d45c:
    // 0x24d45c: 0x0  nop
    ctx->pc = 0x24d45cu;
    // NOP
    ctx->pc = 0x24d460u;
}
