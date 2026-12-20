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

// Function: func_002004E0
// Address: 0x2004e0 - 0x200530
void func_002004E0_0x2004e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002004E0_0x2004e0");
#endif

    switch (ctx->pc) {
        case 0x200508u: goto label_200508;
        case 0x20051cu: goto label_20051c;
        default: break;
    }

    ctx->pc = 0x2004e0u;

    // 0x2004e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2004e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2004e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2004e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2004e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2004e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2004ec: 0x24429620  addiu       $v0, $v0, -0x69E0
    ctx->pc = 0x2004ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940192));
    // 0x2004f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2004f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2004f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2004f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2004f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2004f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2004fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2004fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200500: 0xc0802f2  jal         func_200BC8
    ctx->pc = 0x200500u;
    SET_GPR_U32(ctx, 31, 0x200508u);
    ctx->pc = 0x200504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200500u;
    // 0x200504: 0xae220074  sw          $v0, 0x74($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200BC8u, 0x200500u, 0x200508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200508u;
label_200508:
    // 0x200508: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x200508u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x20050c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20050Cu;
    {
        const bool branch_taken_0x20050c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x200510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20050Cu;
        // 0x200510: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20050c) {
            ctx->pc = 0x200520u;
            goto label_200520;
        }
    }
    ctx->pc = 0x200514u;
    // 0x200514: 0xc07fff8  jal         func_1FFFE0
    ctx->pc = 0x200514u;
    SET_GPR_U32(ctx, 31, 0x20051Cu);
    ctx->pc = 0x200518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200514u;
    // 0x200518: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFFE0u, 0x200514u, 0x20051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20051Cu;
label_20051c:
    // 0x20051c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20051cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_200520:
    // 0x200520: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x200520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x200524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200528: 0x3e00008  jr          $ra
    ctx->pc = 0x200528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200528u;
        // 0x20052c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200530u;
}
