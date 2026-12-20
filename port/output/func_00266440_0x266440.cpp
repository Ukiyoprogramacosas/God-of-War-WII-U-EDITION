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

// Function: func_00266440
// Address: 0x266440 - 0x266470
void func_00266440_0x266440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266440_0x266440");
#endif

    switch (ctx->pc) {
        case 0x266440u: goto label_266440;
        case 0x266444u: goto label_266444;
        case 0x266448u: goto label_266448;
        case 0x26644cu: goto label_26644c;
        case 0x266450u: goto label_266450;
        case 0x266454u: goto label_266454;
        case 0x266458u: goto label_266458;
        case 0x26645cu: goto label_26645c;
        case 0x266460u: goto label_266460;
        case 0x266464u: goto label_266464;
        case 0x266468u: goto label_266468;
        case 0x26646cu: goto label_26646c;
        default: break;
    }

    ctx->pc = 0x266440u;

label_266440:
    // 0x266440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_266444:
    // 0x266444: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_266448:
    if (ctx->pc == 0x266448u) {
        ctx->pc = 0x266448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266444u;
        // 0x266448: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26644Cu;
        goto label_26644c;
    }
    ctx->pc = 0x266444u;
    {
        const bool branch_taken_0x266444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x266448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266444u;
        // 0x266448: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266444) {
            ctx->pc = 0x266464u;
            goto label_266464;
        }
    }
    ctx->pc = 0x26644Cu;
label_26644c:
    // 0x26644c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26644cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266450:
    // 0x266450: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266454:
    // 0x266454: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x266454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266458:
    // 0x266458: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26645c:
    // 0x26645c: 0x40f809  jalr        $v0
label_266460:
    if (ctx->pc == 0x266460u) {
        ctx->pc = 0x266460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26645Cu;
        // 0x266460: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266464u;
        goto label_266464;
    }
    ctx->pc = 0x26645Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266464u);
        ctx->pc = 0x266460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26645Cu;
        // 0x266460: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26645Cu, 0x266464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266464u;
label_266464:
    // 0x266464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266468:
    // 0x266468: 0x3e00008  jr          $ra
label_26646c:
    if (ctx->pc == 0x26646Cu) {
        ctx->pc = 0x26646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266468u;
        // 0x26646c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266470u;
        goto label_fallthrough_0x266468;
    }
    ctx->pc = 0x266468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266468u;
        // 0x26646c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266468:
    ctx->pc = 0x266470u;
}
