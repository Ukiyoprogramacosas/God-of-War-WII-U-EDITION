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

// Function: func_00238700
// Address: 0x238700 - 0x238750
void func_00238700_0x238700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238700_0x238700");
#endif

    switch (ctx->pc) {
        case 0x238720u: goto label_238720;
        case 0x238738u: goto label_238738;
        default: break;
    }

    ctx->pc = 0x238700u;

    // 0x238700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238704: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23870c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23870cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238718: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x238718u;
    SET_GPR_U32(ctx, 31, 0x238720u);
    ctx->pc = 0x23871Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238718u;
    // 0x23871c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x238718u, 0x238720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238720u;
label_238720:
    // 0x238720: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238720u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x238724: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x238724u;
    {
        const bool branch_taken_0x238724 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238724u;
        // 0x238728: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238724) {
            ctx->pc = 0x238738u;
            goto label_238738;
        }
    }
    ctx->pc = 0x23872Cu;
    // 0x23872c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23872cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238730: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238730u;
    SET_GPR_U32(ctx, 31, 0x238738u);
    ctx->pc = 0x238734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238730u;
    // 0x238734: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238730u, 0x238738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238738u;
label_238738:
    // 0x238738: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23873c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23873cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238744: 0x3e00008  jr          $ra
    ctx->pc = 0x238744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238744u;
        // 0x238748: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23874Cu;
    // 0x23874c: 0x0  nop
    ctx->pc = 0x23874cu;
    // NOP
    ctx->pc = 0x238750u;
}
