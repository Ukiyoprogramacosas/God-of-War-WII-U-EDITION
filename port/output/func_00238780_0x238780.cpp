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

// Function: func_00238780
// Address: 0x238780 - 0x2387d0
void func_00238780_0x238780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238780_0x238780");
#endif

    switch (ctx->pc) {
        case 0x2387a0u: goto label_2387a0;
        case 0x2387b8u: goto label_2387b8;
        default: break;
    }

    ctx->pc = 0x238780u;

    // 0x238780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238784: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23878c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23878cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238798: 0xc04e1d0  jal         func_138740
    ctx->pc = 0x238798u;
    SET_GPR_U32(ctx, 31, 0x2387A0u);
    ctx->pc = 0x23879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238798u;
    // 0x23879c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138740u, 0x238798u, 0x2387A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2387A0u;
label_2387a0:
    // 0x2387a0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2387a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2387a4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2387A4u;
    {
        const bool branch_taken_0x2387a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2387A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387A4u;
        // 0x2387a8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2387a4) {
            ctx->pc = 0x2387B8u;
            goto label_2387b8;
        }
    }
    ctx->pc = 0x2387ACu;
    // 0x2387ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2387acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2387b0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2387B0u;
    SET_GPR_U32(ctx, 31, 0x2387B8u);
    ctx->pc = 0x2387B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2387B0u;
    // 0x2387b4: 0x8c44be10  lw          $a0, -0x41F0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2387B0u, 0x2387B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2387B8u;
label_2387b8:
    // 0x2387b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2387b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2387bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2387bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2387c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2387c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2387c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2387C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2387C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2387C4u;
        // 0x2387c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2387C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2387CCu;
    // 0x2387cc: 0x0  nop
    ctx->pc = 0x2387ccu;
    // NOP
    ctx->pc = 0x2387d0u;
}
