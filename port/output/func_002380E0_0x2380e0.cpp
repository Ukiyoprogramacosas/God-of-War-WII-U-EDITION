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

// Function: func_002380E0
// Address: 0x2380e0 - 0x238138
void func_002380E0_0x2380e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002380E0_0x2380e0");
#endif

    switch (ctx->pc) {
        case 0x238100u: goto label_238100;
        case 0x238114u: goto label_238114;
        case 0x238120u: goto label_238120;
        default: break;
    }

    ctx->pc = 0x2380e0u;

    // 0x2380e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2380e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2380e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2380e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2380e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2380e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2380ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2380ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2380f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2380f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2380f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2380f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2380f8: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x2380F8u;
    SET_GPR_U32(ctx, 31, 0x238100u);
    ctx->pc = 0x2380FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2380F8u;
    // 0x2380fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x2380F8u, 0x238100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238100u;
label_238100:
    // 0x238100: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x238100u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x238104: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x238104u;
    {
        const bool branch_taken_0x238104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x238108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238104u;
        // 0x238108: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238104) {
            ctx->pc = 0x238124u;
            goto label_238124;
        }
    }
    ctx->pc = 0x23810Cu;
    // 0x23810c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x23810Cu;
    SET_GPR_U32(ctx, 31, 0x238114u);
    ctx->pc = 0x238110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23810Cu;
    // 0x238110: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x23810Cu, 0x238114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238114u;
label_238114:
    // 0x238114: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x238114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238118: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x238118u;
    SET_GPR_U32(ctx, 31, 0x238120u);
    ctx->pc = 0x23811Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238118u;
    // 0x23811c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x238118u, 0x238120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238120u;
label_238120:
    // 0x238120: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_238124:
    // 0x238124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23812c: 0x3e00008  jr          $ra
    ctx->pc = 0x23812Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23812Cu;
        // 0x238130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23812Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238134u;
    // 0x238134: 0x0  nop
    ctx->pc = 0x238134u;
    // NOP
    ctx->pc = 0x238138u;
}
