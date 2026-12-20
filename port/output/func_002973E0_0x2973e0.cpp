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

// Function: func_002973E0
// Address: 0x2973e0 - 0x297470
void func_002973E0_0x2973e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002973E0_0x2973e0");
#endif

    ctx->pc = 0x2973e0u;

    // 0x2973e0: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x2973e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x2973e4: 0x8ca60040  lw          $a2, 0x40($a1)
    ctx->pc = 0x2973e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x2973e8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x2973e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2973ec: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2973ECu;
    {
        const bool branch_taken_0x2973ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2973ec) {
            ctx->pc = 0x2973F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2973ECu;
            // 0x2973f0: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2973FCu;
            goto label_2973fc;
        }
    }
    ctx->pc = 0x2973F4u;
    // 0x2973f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2973F4u;
    {
        const bool branch_taken_0x2973f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2973F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2973F4u;
        // 0x2973f8: 0xacc5000c  sw          $a1, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2973f4) {
            ctx->pc = 0x297400u;
            goto label_297400;
        }
    }
    ctx->pc = 0x2973FCu;
label_2973fc:
    // 0x2973fc: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x2973fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
label_297400:
    // 0x297400: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x297400u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x297404: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x297404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x297408: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x297408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x29740c: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x29740cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x297410: 0xaca3001c  sw          $v1, 0x1C($a1)
    ctx->pc = 0x297410u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
    // 0x297414: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x297414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x297418: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x297418u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    // 0x29741c: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x29741cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x297420: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x297420u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x297424: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x297424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x297428: 0xaca20028  sw          $v0, 0x28($a1)
    ctx->pc = 0x297428u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
    // 0x29742c: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x29742cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x297430: 0xaca3002c  sw          $v1, 0x2C($a1)
    ctx->pc = 0x297430u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 3));
    // 0x297434: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x297434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x297438: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x297438u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
    // 0x29743c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x29743cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x297440: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x297440u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
    // 0x297444: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x297444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x297448: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x297448u;
    {
        const bool branch_taken_0x297448 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x297448) {
            ctx->pc = 0x297464u;
            goto label_297464;
        }
    }
    ctx->pc = 0x297450u;
    // 0x297450: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x297450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x297454: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x297454u;
    {
        const bool branch_taken_0x297454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x297454) {
            ctx->pc = 0x297464u;
            goto label_297464;
        }
    }
    ctx->pc = 0x29745Cu;
    // 0x29745c: 0x80a5264  j           func_294990
    ctx->pc = 0x29745Cu;
    ctx->pc = 0x294990u;
    func_00294990_0x294990(rdram, ctx, runtime); return;
    ctx->pc = 0x297464u;
label_297464:
    // 0x297464: 0x3e00008  jr          $ra
    ctx->pc = 0x297464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29746Cu;
    // 0x29746c: 0x0  nop
    ctx->pc = 0x29746cu;
    // NOP
    ctx->pc = 0x297470u;
}
