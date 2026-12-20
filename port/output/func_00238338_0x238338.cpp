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

// Function: func_00238338
// Address: 0x238338 - 0x238388
void func_00238338_0x238338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238338_0x238338");
#endif

    switch (ctx->pc) {
        case 0x238358u: goto label_238358;
        case 0x238370u: goto label_238370;
        default: break;
    }

    ctx->pc = 0x238338u;

    // 0x238338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23833c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238344: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238348: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23834c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238350: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x238350u;
    SET_GPR_U32(ctx, 31, 0x238358u);
    ctx->pc = 0x238354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238350u;
    // 0x238354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x238350u, 0x238358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238358u;
label_238358:
    // 0x238358: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238358u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23835c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23835Cu;
    {
        const bool branch_taken_0x23835c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23835Cu;
        // 0x238360: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23835c) {
            ctx->pc = 0x238370u;
            goto label_238370;
        }
    }
    ctx->pc = 0x238364u;
    // 0x238364: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238368: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238368u;
    SET_GPR_U32(ctx, 31, 0x238370u);
    ctx->pc = 0x23836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238368u;
    // 0x23836c: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238368u, 0x238370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238370u;
label_238370:
    // 0x238370: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23837c: 0x3e00008  jr          $ra
    ctx->pc = 0x23837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23837Cu;
        // 0x238380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23837Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238384u;
    // 0x238384: 0x0  nop
    ctx->pc = 0x238384u;
    // NOP
    ctx->pc = 0x238388u;
}
