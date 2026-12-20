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

// Function: func_00247460
// Address: 0x247460 - 0x247498
void func_00247460_0x247460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247460_0x247460");
#endif

    switch (ctx->pc) {
        case 0x247460u: goto label_247460;
        case 0x247464u: goto label_247464;
        case 0x247468u: goto label_247468;
        case 0x24746cu: goto label_24746c;
        case 0x247470u: goto label_247470;
        case 0x247474u: goto label_247474;
        case 0x247478u: goto label_247478;
        case 0x24747cu: goto label_24747c;
        case 0x247480u: goto label_247480;
        case 0x247484u: goto label_247484;
        case 0x247488u: goto label_247488;
        case 0x24748cu: goto label_24748c;
        case 0x247490u: goto label_247490;
        case 0x247494u: goto label_247494;
        default: break;
    }

    ctx->pc = 0x247460u;

label_247460:
    // 0x247460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_247464:
    // 0x247464: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x247464u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247468:
    // 0x247468: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24746c:
    if (ctx->pc == 0x24746Cu) {
        ctx->pc = 0x24746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247468u;
        // 0x24746c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247470u;
        goto label_247470;
    }
    ctx->pc = 0x247468u;
    {
        const bool branch_taken_0x247468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247468u;
        // 0x24746c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247468) {
            ctx->pc = 0x247488u;
            goto label_247488;
        }
    }
    ctx->pc = 0x247470u;
label_247470:
    // 0x247470: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x247470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_247474:
    // 0x247474: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x247474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_247478:
    // 0x247478: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x247478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24747c:
    // 0x24747c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24747cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_247480:
    // 0x247480: 0x40f809  jalr        $v0
label_247484:
    if (ctx->pc == 0x247484u) {
        ctx->pc = 0x247484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247480u;
        // 0x247484: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247488u;
        goto label_247488;
    }
    ctx->pc = 0x247480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x247488u);
        ctx->pc = 0x247484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247480u;
        // 0x247484: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247480u, 0x247488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247488u;
label_247488:
    // 0x247488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24748c:
    // 0x24748c: 0x3e00008  jr          $ra
label_247490:
    if (ctx->pc == 0x247490u) {
        ctx->pc = 0x247490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24748Cu;
        // 0x247490: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247494u;
        goto label_247494;
    }
    ctx->pc = 0x24748Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24748Cu;
        // 0x247490: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24748Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247494u;
label_247494:
    // 0x247494: 0x0  nop
    ctx->pc = 0x247494u;
    // NOP
    ctx->pc = 0x247498u;
}
