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

// Function: func_0015D720
// Address: 0x15d720 - 0x15d758
void func_0015D720_0x15d720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D720_0x15d720");
#endif

    switch (ctx->pc) {
        case 0x15d720u: goto label_15d720;
        case 0x15d724u: goto label_15d724;
        case 0x15d728u: goto label_15d728;
        case 0x15d72cu: goto label_15d72c;
        case 0x15d730u: goto label_15d730;
        case 0x15d734u: goto label_15d734;
        case 0x15d738u: goto label_15d738;
        case 0x15d73cu: goto label_15d73c;
        case 0x15d740u: goto label_15d740;
        case 0x15d744u: goto label_15d744;
        case 0x15d748u: goto label_15d748;
        case 0x15d74cu: goto label_15d74c;
        case 0x15d750u: goto label_15d750;
        case 0x15d754u: goto label_15d754;
        default: break;
    }

    ctx->pc = 0x15d720u;

label_15d720:
    // 0x15d720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15d720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15d724:
    // 0x15d724: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x15d724u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15d728:
    // 0x15d728: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_15d72c:
    if (ctx->pc == 0x15D72Cu) {
        ctx->pc = 0x15D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D728u;
        // 0x15d72c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D730u;
        goto label_15d730;
    }
    ctx->pc = 0x15D728u;
    {
        const bool branch_taken_0x15d728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D728u;
        // 0x15d72c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d728) {
            ctx->pc = 0x15D748u;
            goto label_15d748;
        }
    }
    ctx->pc = 0x15D730u;
label_15d730:
    // 0x15d730: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d734:
    // 0x15d734: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x15d734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_15d738:
    // 0x15d738: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x15d738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_15d73c:
    // 0x15d73c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x15d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_15d740:
    // 0x15d740: 0x40f809  jalr        $v0
label_15d744:
    if (ctx->pc == 0x15D744u) {
        ctx->pc = 0x15D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D740u;
        // 0x15d744: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D748u;
        goto label_15d748;
    }
    ctx->pc = 0x15D740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D748u);
        ctx->pc = 0x15D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D740u;
        // 0x15d744: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D740u, 0x15D748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D748u;
label_15d748:
    // 0x15d748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15d748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15d74c:
    // 0x15d74c: 0x3e00008  jr          $ra
label_15d750:
    if (ctx->pc == 0x15D750u) {
        ctx->pc = 0x15D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D74Cu;
        // 0x15d750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D754u;
        goto label_15d754;
    }
    ctx->pc = 0x15D74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D74Cu;
        // 0x15d750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D754u;
label_15d754:
    // 0x15d754: 0x0  nop
    ctx->pc = 0x15d754u;
    // NOP
    ctx->pc = 0x15d758u;
}
