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

// Function: func_0015D4A0
// Address: 0x15d4a0 - 0x15d500
void func_0015D4A0_0x15d4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D4A0_0x15d4a0");
#endif

    switch (ctx->pc) {
        case 0x15d4d8u: goto label_15d4d8;
        case 0x15d4f0u: goto label_15d4f0;
        default: break;
    }

    ctx->pc = 0x15d4a0u;

    // 0x15d4a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15d4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15d4a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x15d4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15d4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15d4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15d4ac: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x15d4acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x15d4b0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x15D4B0u;
    {
        const bool branch_taken_0x15d4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15d4b0) {
            ctx->pc = 0x15D4E0u;
            goto label_15d4e0;
        }
    }
    ctx->pc = 0x15D4B8u;
    // 0x15d4b8: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x15d4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x15d4bc: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x15d4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x15d4c0: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x15D4C0u;
    {
        const bool branch_taken_0x15d4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x15d4c0) {
            ctx->pc = 0x15D4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15D4C0u;
            // 0x15d4c4: 0xac600074  sw          $zero, 0x74($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15D4C8u;
            goto label_15d4c8;
        }
    }
    ctx->pc = 0x15D4C8u;
label_15d4c8:
    // 0x15d4c8: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x15D4C8u;
    {
        const bool branch_taken_0x15d4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4C8u;
        // 0x15d4cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d4c8) {
            ctx->pc = 0x15D4F4u;
            goto label_15d4f4;
        }
    }
    ctx->pc = 0x15D4D0u;
    // 0x15d4d0: 0xc056ede  jal         func_15BB78
    ctx->pc = 0x15D4D0u;
    SET_GPR_U32(ctx, 31, 0x15D4D8u);
    ctx->pc = 0x15D4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D4D0u;
    // 0x15d4d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BB78u, 0x15D4D0u, 0x15D4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D4D8u;
label_15d4d8:
    // 0x15d4d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15D4D8u;
    {
        const bool branch_taken_0x15d4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4D8u;
        // 0x15d4dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d4d8) {
            ctx->pc = 0x15D4F4u;
            goto label_15d4f4;
        }
    }
    ctx->pc = 0x15D4E0u;
label_15d4e0:
    // 0x15d4e0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15D4E0u;
    {
        const bool branch_taken_0x15d4e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4E0u;
        // 0x15d4e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d4e0) {
            ctx->pc = 0x15D4F4u;
            goto label_15d4f4;
        }
    }
    ctx->pc = 0x15D4E8u;
    // 0x15d4e8: 0xc08fb06  jal         func_23EC18
    ctx->pc = 0x15D4E8u;
    SET_GPR_U32(ctx, 31, 0x15D4F0u);
    ctx->pc = 0x15D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D4E8u;
    // 0x15d4ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC18u, 0x15D4E8u, 0x15D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D4F0u;
label_15d4f0:
    // 0x15d4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15d4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15d4f4:
    // 0x15d4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x15D4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D4F4u;
        // 0x15d4f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D4FCu;
    // 0x15d4fc: 0x0  nop
    ctx->pc = 0x15d4fcu;
    // NOP
    ctx->pc = 0x15d500u;
}
