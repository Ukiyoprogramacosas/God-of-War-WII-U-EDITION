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

// Function: func_00241668
// Address: 0x241668 - 0x2416b8
void func_00241668_0x241668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241668_0x241668");
#endif

    switch (ctx->pc) {
        case 0x241684u: goto label_241684;
        case 0x241694u: goto label_241694;
        default: break;
    }

    ctx->pc = 0x241668u;

    // 0x241668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24166c: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x24166cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x241670: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241674: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x241674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x241678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24167c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x24167Cu;
    SET_GPR_U32(ctx, 31, 0x241684u);
    ctx->pc = 0x241680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24167Cu;
    // 0x241680: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x24167Cu, 0x241684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241684u;
label_241684:
    // 0x241684: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x241684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241688: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x241688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24168c: 0xc0543e0  jal         func_150F80
    ctx->pc = 0x24168Cu;
    SET_GPR_U32(ctx, 31, 0x241694u);
    ctx->pc = 0x241690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24168Cu;
    // 0x241690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150F80u, 0x24168Cu, 0x241694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241694u;
label_241694:
    // 0x241694: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x241694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x241698: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x241698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24169c: 0x2463b5d8  addiu       $v1, $v1, -0x4A28
    ctx->pc = 0x24169cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948312));
    // 0x2416a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2416a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2416a4: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x2416a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x2416a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2416a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2416ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2416acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2416b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2416B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2416B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416B0u;
        // 0x2416b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2416B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2416B8u;
}
