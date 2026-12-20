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

// Function: func_002631E0
// Address: 0x2631e0 - 0x263218
void func_002631E0_0x2631e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002631E0_0x2631e0");
#endif

    ctx->pc = 0x2631e0u;

    // 0x2631e0: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x2631e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x2631e4: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x2631e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x2631e8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2631E8u;
    {
        const bool branch_taken_0x2631e8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2631ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631E8u;
        // 0x2631ec: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2631e8) {
            ctx->pc = 0x263200u;
            goto label_263200;
        }
    }
    ctx->pc = 0x2631F0u;
    // 0x2631f0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2631f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2631f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2631F4u;
    {
        const bool branch_taken_0x2631f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2631F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2631F4u;
        // 0x2631f8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2631f4) {
            ctx->pc = 0x263204u;
            goto label_263204;
        }
    }
    ctx->pc = 0x2631FCu;
    // 0x2631fc: 0x0  nop
    ctx->pc = 0x2631fcu;
    // NOP
label_263200:
    // 0x263200: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x263200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263204:
    // 0x263204: 0x8c830080  lw          $v1, 0x80($a0)
    ctx->pc = 0x263204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x263208: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x263208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26320c: 0x3e00008  jr          $ra
    ctx->pc = 0x26320Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26320Cu;
        // 0x263210: 0xac830080  sw          $v1, 0x80($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26320Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263214u;
    // 0x263214: 0x0  nop
    ctx->pc = 0x263214u;
    // NOP
    ctx->pc = 0x263218u;
}
