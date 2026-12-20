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

// Function: func_00237490
// Address: 0x237490 - 0x2374e8
void func_00237490_0x237490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237490_0x237490");
#endif

    switch (ctx->pc) {
        case 0x2374b0u: goto label_2374b0;
        case 0x2374c4u: goto label_2374c4;
        case 0x2374d0u: goto label_2374d0;
        default: break;
    }

    ctx->pc = 0x237490u;

    // 0x237490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237494: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23749c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23749cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2374a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2374a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2374a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2374a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2374a8: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2374A8u;
    SET_GPR_U32(ctx, 31, 0x2374B0u);
    ctx->pc = 0x2374ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374A8u;
    // 0x2374ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2374A8u, 0x2374B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374B0u;
label_2374b0:
    // 0x2374b0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2374b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2374b4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2374B4u;
    {
        const bool branch_taken_0x2374b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2374B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374B4u;
        // 0x2374b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2374b4) {
            ctx->pc = 0x2374D4u;
            goto label_2374d4;
        }
    }
    ctx->pc = 0x2374BCu;
    // 0x2374bc: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2374BCu;
    SET_GPR_U32(ctx, 31, 0x2374C4u);
    ctx->pc = 0x2374C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374BCu;
    // 0x2374c0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2374BCu, 0x2374C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374C4u;
label_2374c4:
    // 0x2374c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2374c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2374c8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2374C8u;
    SET_GPR_U32(ctx, 31, 0x2374D0u);
    ctx->pc = 0x2374CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2374C8u;
    // 0x2374cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2374C8u, 0x2374D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2374D0u;
label_2374d0:
    // 0x2374d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2374d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2374d4:
    // 0x2374d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2374d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2374d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2374d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2374dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2374DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2374E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374DCu;
        // 0x2374e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2374DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2374E4u;
    // 0x2374e4: 0x0  nop
    ctx->pc = 0x2374e4u;
    // NOP
    ctx->pc = 0x2374e8u;
}
