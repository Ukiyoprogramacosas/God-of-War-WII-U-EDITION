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

// Function: func_00237178
// Address: 0x237178 - 0x2371d0
void func_00237178_0x237178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237178_0x237178");
#endif

    switch (ctx->pc) {
        case 0x237198u: goto label_237198;
        case 0x2371acu: goto label_2371ac;
        case 0x2371b8u: goto label_2371b8;
        default: break;
    }

    ctx->pc = 0x237178u;

    // 0x237178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23717c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23717cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237180: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237184: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237188: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23718c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23718cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237190: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237190u;
    SET_GPR_U32(ctx, 31, 0x237198u);
    ctx->pc = 0x237194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237190u;
    // 0x237194: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237190u, 0x237198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237198u;
label_237198:
    // 0x237198: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237198u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x23719c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23719Cu;
    {
        const bool branch_taken_0x23719c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2371A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23719Cu;
        // 0x2371a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23719c) {
            ctx->pc = 0x2371BCu;
            goto label_2371bc;
        }
    }
    ctx->pc = 0x2371A4u;
    // 0x2371a4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2371A4u;
    SET_GPR_U32(ctx, 31, 0x2371ACu);
    ctx->pc = 0x2371A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371A4u;
    // 0x2371a8: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2371A4u, 0x2371ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371ACu;
label_2371ac:
    // 0x2371ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2371acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2371b0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2371B0u;
    SET_GPR_U32(ctx, 31, 0x2371B8u);
    ctx->pc = 0x2371B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2371B0u;
    // 0x2371b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2371B0u, 0x2371B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371B8u;
label_2371b8:
    // 0x2371b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2371b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2371bc:
    // 0x2371bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2371bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2371c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2371c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2371c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2371C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2371C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371C4u;
        // 0x2371c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2371C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2371CCu;
    // 0x2371cc: 0x0  nop
    ctx->pc = 0x2371ccu;
    // NOP
    ctx->pc = 0x2371d0u;
}
