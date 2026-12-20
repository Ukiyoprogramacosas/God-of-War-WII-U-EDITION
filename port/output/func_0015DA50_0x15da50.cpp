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

// Function: func_0015DA50
// Address: 0x15da50 - 0x15dab8
void func_0015DA50_0x15da50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015DA50_0x15da50");
#endif

    switch (ctx->pc) {
        case 0x15da9cu: goto label_15da9c;
        case 0x15daa8u: goto label_15daa8;
        default: break;
    }

    ctx->pc = 0x15da50u;

    // 0x15da50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15da50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15da54: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x15da54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15da58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15da58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15da5c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x15da5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x15da60: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x15da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x15da64: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x15da64u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x15da68: 0x8c6800d0  lw          $t0, 0xD0($v1)
    ctx->pc = 0x15da68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x15da6c: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x15da6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x15da70: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x15da70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x15da74: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x15da74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x15da78: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x15da78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x15da7c: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x15da7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x15da80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x15da80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x15da84: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x15da84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x15da88: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x15da88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x15da8c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x15da8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x15da90: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x15da90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x15da94: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x15DA94u;
    SET_GPR_U32(ctx, 31, 0x15DA9Cu);
    ctx->pc = 0x15DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DA94u;
    // 0x15da98: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x15DA94u, 0x15DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DA9Cu;
label_15da9c:
    // 0x15da9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15da9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15daa0: 0xc057584  jal         func_15D610
    ctx->pc = 0x15DAA0u;
    SET_GPR_U32(ctx, 31, 0x15DAA8u);
    ctx->pc = 0x15DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DAA0u;
    // 0x15daa4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D610u, 0x15DAA0u, 0x15DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DAA8u;
label_15daa8:
    // 0x15daa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15daa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15daac: 0x3e00008  jr          $ra
    ctx->pc = 0x15DAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DAACu;
        // 0x15dab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DAB4u;
    // 0x15dab4: 0x0  nop
    ctx->pc = 0x15dab4u;
    // NOP
    ctx->pc = 0x15dab8u;
}
