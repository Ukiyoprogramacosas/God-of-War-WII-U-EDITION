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

// Function: func_00238418
// Address: 0x238418 - 0x238468
void func_00238418_0x238418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238418_0x238418");
#endif

    switch (ctx->pc) {
        case 0x238438u: goto label_238438;
        case 0x238450u: goto label_238450;
        default: break;
    }

    ctx->pc = 0x238418u;

    // 0x238418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23841c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23841cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238424: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238428: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23842c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23842cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238430: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x238430u;
    SET_GPR_U32(ctx, 31, 0x238438u);
    ctx->pc = 0x238434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238430u;
    // 0x238434: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x238430u, 0x238438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238438u;
label_238438:
    // 0x238438: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238438u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23843c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23843Cu;
    {
        const bool branch_taken_0x23843c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23843Cu;
        // 0x238440: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23843c) {
            ctx->pc = 0x238450u;
            goto label_238450;
        }
    }
    ctx->pc = 0x238444u;
    // 0x238444: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238448: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238448u;
    SET_GPR_U32(ctx, 31, 0x238450u);
    ctx->pc = 0x23844Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238448u;
    // 0x23844c: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238448u, 0x238450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238450u;
label_238450:
    // 0x238450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23845c: 0x3e00008  jr          $ra
    ctx->pc = 0x23845Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23845Cu;
        // 0x238460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23845Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238464u;
    // 0x238464: 0x0  nop
    ctx->pc = 0x238464u;
    // NOP
    ctx->pc = 0x238468u;
}
