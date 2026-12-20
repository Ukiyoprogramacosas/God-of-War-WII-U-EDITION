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

// Function: func_00237120
// Address: 0x237120 - 0x237178
void func_00237120_0x237120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237120_0x237120");
#endif

    switch (ctx->pc) {
        case 0x237140u: goto label_237140;
        case 0x237154u: goto label_237154;
        case 0x237160u: goto label_237160;
        default: break;
    }

    ctx->pc = 0x237120u;

    // 0x237120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237124: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23712c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23712cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237130: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237130u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237138: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237138u;
    SET_GPR_U32(ctx, 31, 0x237140u);
    ctx->pc = 0x23713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237138u;
    // 0x23713c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237138u, 0x237140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237140u;
label_237140:
    // 0x237140: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237140u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237144: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237144u;
    {
        const bool branch_taken_0x237144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237144u;
        // 0x237148: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237144) {
            ctx->pc = 0x237164u;
            goto label_237164;
        }
    }
    ctx->pc = 0x23714Cu;
    // 0x23714c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x23714Cu;
    SET_GPR_U32(ctx, 31, 0x237154u);
    ctx->pc = 0x237150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23714Cu;
    // 0x237150: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x23714Cu, 0x237154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237154u;
label_237154:
    // 0x237154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237158: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237158u;
    SET_GPR_U32(ctx, 31, 0x237160u);
    ctx->pc = 0x23715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237158u;
    // 0x23715c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237158u, 0x237160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237160u;
label_237160:
    // 0x237160: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237164:
    // 0x237164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23716c: 0x3e00008  jr          $ra
    ctx->pc = 0x23716Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23716Cu;
        // 0x237170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23716Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237174u;
    // 0x237174: 0x0  nop
    ctx->pc = 0x237174u;
    // NOP
    ctx->pc = 0x237178u;
}
