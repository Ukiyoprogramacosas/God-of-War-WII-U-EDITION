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

// Function: func_0015D560
// Address: 0x15d560 - 0x15d5b0
void func_0015D560_0x15d560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D560_0x15d560");
#endif

    switch (ctx->pc) {
        case 0x15d59cu: goto label_15d59c;
        default: break;
    }

    ctx->pc = 0x15d560u;

    // 0x15d560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15d560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15d564: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x15d564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15d568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15d56c: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x15d56cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x15d570: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15D570u;
    {
        const bool branch_taken_0x15d570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D570u;
        // 0x15d574: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d570) {
            ctx->pc = 0x15D5A0u;
            goto label_15d5a0;
        }
    }
    ctx->pc = 0x15D578u;
    // 0x15d578: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x15d578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x15d57c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x15d57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x15d580: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x15d580u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x15d584: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x15d584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x15d588: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x15d588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x15d58c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15D58Cu;
    {
        const bool branch_taken_0x15d58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D58Cu;
        // 0x15d590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d58c) {
            ctx->pc = 0x15D5A4u;
            goto label_15d5a4;
        }
    }
    ctx->pc = 0x15D594u;
    // 0x15d594: 0xc056eae  jal         func_15BAB8
    ctx->pc = 0x15D594u;
    SET_GPR_U32(ctx, 31, 0x15D59Cu);
    ctx->pc = 0x15BAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BAB8u, 0x15D594u, 0x15D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D59Cu;
label_15d59c:
    // 0x15d59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15d59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15d5a0:
    // 0x15d5a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d5a4:
    // 0x15d5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x15D5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D5A4u;
        // 0x15d5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D5ACu;
    // 0x15d5ac: 0x0  nop
    ctx->pc = 0x15d5acu;
    // NOP
    ctx->pc = 0x15d5b0u;
}
