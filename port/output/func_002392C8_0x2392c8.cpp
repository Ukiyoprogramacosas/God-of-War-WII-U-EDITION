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

// Function: func_002392C8
// Address: 0x2392c8 - 0x239310
void func_002392C8_0x2392c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002392C8_0x2392c8");
#endif

    switch (ctx->pc) {
        case 0x2392e8u: goto label_2392e8;
        case 0x2392fcu: goto label_2392fc;
        default: break;
    }

    ctx->pc = 0x2392c8u;

    // 0x2392c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2392c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2392cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2392ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2392d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2392d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2392d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2392d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2392d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2392d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2392dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2392dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2392e0: 0xc08e4a0  jal         func_239280
    ctx->pc = 0x2392E0u;
    SET_GPR_U32(ctx, 31, 0x2392E8u);
    ctx->pc = 0x2392E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2392E0u;
    // 0x2392e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239280u, 0x2392E0u, 0x2392E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2392E8u;
label_2392e8:
    // 0x2392e8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2392e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2392ec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2392ECu;
    {
        const bool branch_taken_0x2392ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2392F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2392ECu;
        // 0x2392f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2392ec) {
            ctx->pc = 0x239300u;
            goto label_239300;
        }
    }
    ctx->pc = 0x2392F4u;
    // 0x2392f4: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x2392F4u;
    SET_GPR_U32(ctx, 31, 0x2392FCu);
    ctx->pc = 0x2392F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2392F4u;
    // 0x2392f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x2392F4u, 0x2392FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2392FCu;
label_2392fc:
    // 0x2392fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2392fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_239300:
    // 0x239300: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x239300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239308: 0x3e00008  jr          $ra
    ctx->pc = 0x239308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239308u;
        // 0x23930c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239310u;
}
