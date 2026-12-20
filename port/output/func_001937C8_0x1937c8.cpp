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

// Function: func_001937C8
// Address: 0x1937c8 - 0x193810
void func_001937C8_0x1937c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001937C8_0x1937c8");
#endif

    switch (ctx->pc) {
        case 0x1937dcu: goto label_1937dc;
        case 0x1937e4u: goto label_1937e4;
        case 0x1937fcu: goto label_1937fc;
        default: break;
    }

    ctx->pc = 0x1937c8u;

    // 0x1937c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1937c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1937cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1937ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1937d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1937d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1937d4: 0xc05d656  jal         func_175958
    ctx->pc = 0x1937D4u;
    SET_GPR_U32(ctx, 31, 0x1937DCu);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x1937D4u, 0x1937DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1937DCu;
label_1937dc:
    // 0x1937dc: 0xc064afe  jal         func_192BF8
    ctx->pc = 0x1937DCu;
    SET_GPR_U32(ctx, 31, 0x1937E4u);
    ctx->pc = 0x1937E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1937DCu;
    // 0x1937e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192BF8u, 0x1937DCu, 0x1937E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1937E4u;
label_1937e4:
    // 0x1937e4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1937e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1937e8: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x1937e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
    // 0x1937ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1937ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937f0: 0x24a53360  addiu       $a1, $a1, 0x3360
    ctx->pc = 0x1937f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13152));
    // 0x1937f4: 0xc05d6ce  jal         func_175B38
    ctx->pc = 0x1937F4u;
    SET_GPR_U32(ctx, 31, 0x1937FCu);
    ctx->pc = 0x1937F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1937F4u;
    // 0x1937f8: 0x24c636a0  addiu       $a2, $a2, 0x36A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x1937F4u, 0x1937FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1937FCu;
label_1937fc:
    // 0x1937fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1937fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193804: 0x3e00008  jr          $ra
    ctx->pc = 0x193804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193804u;
        // 0x193808: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19380Cu;
    // 0x19380c: 0x0  nop
    ctx->pc = 0x19380cu;
    // NOP
    ctx->pc = 0x193810u;
}
