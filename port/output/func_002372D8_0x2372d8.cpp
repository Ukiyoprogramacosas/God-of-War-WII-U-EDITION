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

// Function: func_002372D8
// Address: 0x2372d8 - 0x237330
void func_002372D8_0x2372d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002372D8_0x2372d8");
#endif

    switch (ctx->pc) {
        case 0x2372f8u: goto label_2372f8;
        case 0x23730cu: goto label_23730c;
        case 0x237318u: goto label_237318;
        default: break;
    }

    ctx->pc = 0x2372d8u;

    // 0x2372d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2372d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2372dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2372dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2372e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2372e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2372e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2372e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2372e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2372ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2372f0: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2372F0u;
    SET_GPR_U32(ctx, 31, 0x2372F8u);
    ctx->pc = 0x2372F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372F0u;
    // 0x2372f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2372F0u, 0x2372F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372F8u;
label_2372f8:
    // 0x2372f8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2372f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2372fc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2372FCu;
    {
        const bool branch_taken_0x2372fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372FCu;
        // 0x237300: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2372fc) {
            ctx->pc = 0x23731Cu;
            goto label_23731c;
        }
    }
    ctx->pc = 0x237304u;
    // 0x237304: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237304u;
    SET_GPR_U32(ctx, 31, 0x23730Cu);
    ctx->pc = 0x237308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237304u;
    // 0x237308: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237304u, 0x23730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23730Cu;
label_23730c:
    // 0x23730c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23730cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237310: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237310u;
    SET_GPR_U32(ctx, 31, 0x237318u);
    ctx->pc = 0x237314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237310u;
    // 0x237314: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237310u, 0x237318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237318u;
label_237318:
    // 0x237318: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23731c:
    // 0x23731c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23731cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237324: 0x3e00008  jr          $ra
    ctx->pc = 0x237324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237324u;
        // 0x237328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23732Cu;
    // 0x23732c: 0x0  nop
    ctx->pc = 0x23732cu;
    // NOP
    ctx->pc = 0x237330u;
}
