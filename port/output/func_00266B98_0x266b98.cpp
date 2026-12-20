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

// Function: func_00266B98
// Address: 0x266b98 - 0x266bf0
void func_00266B98_0x266b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266B98_0x266b98");
#endif

    switch (ctx->pc) {
        case 0x266bc4u: goto label_266bc4;
        case 0x266bd8u: goto label_266bd8;
        default: break;
    }

    ctx->pc = 0x266b98u;

    // 0x266b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x266b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x266b9c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x266b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x266ba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x266ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x266ba4: 0x24423318  addiu       $v0, $v0, 0x3318
    ctx->pc = 0x266ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13080));
    // 0x266ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x266ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x266bac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266bb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266bb8: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x266bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x266bbc: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x266BBCu;
    SET_GPR_U32(ctx, 31, 0x266BC4u);
    ctx->pc = 0x266BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BBCu;
    // 0x266bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x266BBCu, 0x266BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BC4u;
label_266bc4:
    // 0x266bc4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x266bc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x266bc8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266BC8u;
    {
        const bool branch_taken_0x266bc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x266BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BC8u;
        // 0x266bcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266bc8) {
            ctx->pc = 0x266BDCu;
            goto label_266bdc;
        }
    }
    ctx->pc = 0x266BD0u;
    // 0x266bd0: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x266BD0u;
    SET_GPR_U32(ctx, 31, 0x266BD8u);
    ctx->pc = 0x266BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BD0u;
    // 0x266bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x266BD0u, 0x266BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BD8u;
label_266bd8:
    // 0x266bd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x266bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_266bdc:
    // 0x266bdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x266bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266be4: 0x3e00008  jr          $ra
    ctx->pc = 0x266BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BE4u;
        // 0x266be8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266BECu;
    // 0x266bec: 0x0  nop
    ctx->pc = 0x266becu;
    // NOP
    ctx->pc = 0x266bf0u;
}
