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

// Function: func_00247770
// Address: 0x247770 - 0x2477a8
void func_00247770_0x247770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247770_0x247770");
#endif

    switch (ctx->pc) {
        case 0x247770u: goto label_247770;
        case 0x247774u: goto label_247774;
        case 0x247778u: goto label_247778;
        case 0x24777cu: goto label_24777c;
        case 0x247780u: goto label_247780;
        case 0x247784u: goto label_247784;
        case 0x247788u: goto label_247788;
        case 0x24778cu: goto label_24778c;
        case 0x247790u: goto label_247790;
        case 0x247794u: goto label_247794;
        case 0x247798u: goto label_247798;
        case 0x24779cu: goto label_24779c;
        case 0x2477a0u: goto label_2477a0;
        case 0x2477a4u: goto label_2477a4;
        default: break;
    }

    ctx->pc = 0x247770u;

label_247770:
    // 0x247770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_247774:
    // 0x247774: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x247774u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247778:
    // 0x247778: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24777c:
    if (ctx->pc == 0x24777Cu) {
        ctx->pc = 0x24777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247778u;
        // 0x24777c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247780u;
        goto label_247780;
    }
    ctx->pc = 0x247778u;
    {
        const bool branch_taken_0x247778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247778u;
        // 0x24777c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247778) {
            ctx->pc = 0x247798u;
            goto label_247798;
        }
    }
    ctx->pc = 0x247780u;
label_247780:
    // 0x247780: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x247780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_247784:
    // 0x247784: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x247784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_247788:
    // 0x247788: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x247788u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24778c:
    // 0x24778c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24778cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_247790:
    // 0x247790: 0x40f809  jalr        $v0
label_247794:
    if (ctx->pc == 0x247794u) {
        ctx->pc = 0x247794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247790u;
        // 0x247794: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247798u;
        goto label_247798;
    }
    ctx->pc = 0x247790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x247798u);
        ctx->pc = 0x247794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247790u;
        // 0x247794: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247790u, 0x247798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247798u;
label_247798:
    // 0x247798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24779c:
    // 0x24779c: 0x3e00008  jr          $ra
label_2477a0:
    if (ctx->pc == 0x2477A0u) {
        ctx->pc = 0x2477A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24779Cu;
        // 0x2477a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2477A4u;
        goto label_2477a4;
    }
    ctx->pc = 0x24779Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2477A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24779Cu;
        // 0x2477a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24779Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2477A4u;
label_2477a4:
    // 0x2477a4: 0x0  nop
    ctx->pc = 0x2477a4u;
    // NOP
    ctx->pc = 0x2477a8u;
}
