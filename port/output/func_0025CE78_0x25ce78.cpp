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

// Function: func_0025CE78
// Address: 0x25ce78 - 0x25ceb8
void func_0025CE78_0x25ce78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025CE78_0x25ce78");
#endif

    switch (ctx->pc) {
        case 0x25ce8cu: goto label_25ce8c;
        case 0x25ce9cu: goto label_25ce9c;
        case 0x25cea8u: goto label_25cea8;
        default: break;
    }

    ctx->pc = 0x25ce78u;

    // 0x25ce78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ce78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ce7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25ce7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25ce80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ce80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ce84: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25CE84u;
    SET_GPR_U32(ctx, 31, 0x25CE8Cu);
    ctx->pc = 0x25CE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE84u;
    // 0x25ce88: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25CE84u, 0x25CE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE8Cu;
label_25ce8c:
    // 0x25ce8c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25ce8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25ce90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25ce90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce94: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25CE94u;
    SET_GPR_U32(ctx, 31, 0x25CE9Cu);
    ctx->pc = 0x25CE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE94u;
    // 0x25ce98: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25CE94u, 0x25CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE9Cu;
label_25ce9c:
    // 0x25ce9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25ce9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cea0: 0xc0486ae  jal         func_121AB8
    ctx->pc = 0x25CEA0u;
    SET_GPR_U32(ctx, 31, 0x25CEA8u);
    ctx->pc = 0x25CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CEA0u;
    // 0x25cea4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121AB8u, 0x25CEA0u, 0x25CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CEA8u;
label_25cea8:
    // 0x25cea8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25cea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ceac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ceacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ceb0: 0x3e00008  jr          $ra
    ctx->pc = 0x25CEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEB0u;
        // 0x25ceb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CEB8u;
}
