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

// Function: func_0023DF68
// Address: 0x23df68 - 0x23dfd8
void func_0023DF68_0x23df68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023DF68_0x23df68");
#endif

    switch (ctx->pc) {
        case 0x23df84u: goto label_23df84;
        case 0x23dfacu: goto label_23dfac;
        case 0x23dfbcu: goto label_23dfbc;
        case 0x23dfc8u: goto label_23dfc8;
        default: break;
    }

    ctx->pc = 0x23df68u;

    // 0x23df68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23df68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23df6c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23df70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23df70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23df74: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23df74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23df78: 0x2442d2a8  addiu       $v0, $v0, -0x2D58
    ctx->pc = 0x23df78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955688));
    // 0x23df7c: 0xc08ec5c  jal         func_23B170
    ctx->pc = 0x23DF7Cu;
    SET_GPR_U32(ctx, 31, 0x23DF84u);
    ctx->pc = 0x23DF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DF7Cu;
    // 0x23df80: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B170u, 0x23DF7Cu, 0x23DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF84u;
label_23df84:
    // 0x23df84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23df84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23df88: 0x3e00008  jr          $ra
    ctx->pc = 0x23DF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF88u;
        // 0x23df8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DF90u;
    // 0x23df90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23df90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23df94: 0x0  nop
    ctx->pc = 0x23df94u;
    // NOP
    // 0x23df98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23df98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23df9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23df9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23dfa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23dfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23dfa4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x23DFA4u;
    SET_GPR_U32(ctx, 31, 0x23DFACu);
    ctx->pc = 0x23DFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DFA4u;
    // 0x23dfa8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x23DFA4u, 0x23DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DFACu;
label_23dfac:
    // 0x23dfac: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x23dfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23dfb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23dfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dfb4: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x23DFB4u;
    SET_GPR_U32(ctx, 31, 0x23DFBCu);
    ctx->pc = 0x23DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DFB4u;
    // 0x23dfb8: 0x24050150  addiu       $a1, $zero, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x23DFB4u, 0x23DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DFBCu;
label_23dfbc:
    // 0x23dfbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23dfbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dfc0: 0xc05036a  jal         func_140DA8
    ctx->pc = 0x23DFC0u;
    SET_GPR_U32(ctx, 31, 0x23DFC8u);
    ctx->pc = 0x23DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DFC0u;
    // 0x23dfc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140DA8u, 0x23DFC0u, 0x23DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DFC8u;
label_23dfc8:
    // 0x23dfc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23dfc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dfcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23dfccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23dfd0: 0x3e00008  jr          $ra
    ctx->pc = 0x23DFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFD0u;
        // 0x23dfd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DFD8u;
}
