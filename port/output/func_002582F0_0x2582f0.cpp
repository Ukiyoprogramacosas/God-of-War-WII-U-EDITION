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

// Function: func_002582F0
// Address: 0x2582f0 - 0x258338
void func_002582F0_0x2582f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002582F0_0x2582f0");
#endif

    switch (ctx->pc) {
        case 0x258310u: goto label_258310;
        case 0x258324u: goto label_258324;
        default: break;
    }

    ctx->pc = 0x2582f0u;

    // 0x2582f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2582f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2582f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2582f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2582f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2582f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2582fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2582fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258300: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258308: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x258308u;
    SET_GPR_U32(ctx, 31, 0x258310u);
    ctx->pc = 0x25830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258308u;
    // 0x25830c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x258308u, 0x258310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258310u;
label_258310:
    // 0x258310: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x258310u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x258314: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x258314u;
    {
        const bool branch_taken_0x258314 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258314u;
        // 0x258318: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258314) {
            ctx->pc = 0x258328u;
            goto label_258328;
        }
    }
    ctx->pc = 0x25831Cu;
    // 0x25831c: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x25831Cu;
    SET_GPR_U32(ctx, 31, 0x258324u);
    ctx->pc = 0x258320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25831Cu;
    // 0x258320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x25831Cu, 0x258324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258324u;
label_258324:
    // 0x258324: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258328:
    // 0x258328: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25832c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25832cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258330: 0x3e00008  jr          $ra
    ctx->pc = 0x258330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258330u;
        // 0x258334: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258338u;
}
