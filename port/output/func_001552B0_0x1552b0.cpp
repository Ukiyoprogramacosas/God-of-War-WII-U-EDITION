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

// Function: func_001552B0
// Address: 0x1552b0 - 0x155318
void func_001552B0_0x1552b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001552B0_0x1552b0");
#endif

    switch (ctx->pc) {
        case 0x1552d8u: goto label_1552d8;
        case 0x1552fcu: goto label_1552fc;
        default: break;
    }

    ctx->pc = 0x1552b0u;

    // 0x1552b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1552b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1552b4: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x1552b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x1552b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1552b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1552bc: 0x2484bc80  addiu       $a0, $a0, -0x4380
    ctx->pc = 0x1552bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950016));
    // 0x1552c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1552c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1552c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1552c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1552c8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1552c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1552cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1552ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1552d0: 0xc0a2644  jal         func_289910
    ctx->pc = 0x1552D0u;
    SET_GPR_U32(ctx, 31, 0x1552D8u);
    ctx->pc = 0x1552D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1552D0u;
    // 0x1552d4: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x1552D0u, 0x1552D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1552D8u;
label_1552d8:
    // 0x1552d8: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x1552d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1552dc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1552dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1552e0: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1552e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    // 0x1552e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1552e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1552e8: 0x26103878  addiu       $s0, $s0, 0x3878
    ctx->pc = 0x1552e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14456));
    // 0x1552ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1552ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1552f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1552f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1552f4: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x1552F4u;
    SET_GPR_U32(ctx, 31, 0x1552FCu);
    ctx->pc = 0x1552F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1552F4u;
    // 0x1552f8: 0xac62c81c  sw          $v0, -0x37E4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294952988), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x1552F4u, 0x1552FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1552FCu;
label_1552fc:
    // 0x1552fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1552fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155300: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x155300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x155304: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x155304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x155308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x155308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15530c: 0x3e00008  jr          $ra
    ctx->pc = 0x15530Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15530Cu;
        // 0x155310: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15530Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155314u;
    // 0x155314: 0x0  nop
    ctx->pc = 0x155314u;
    // NOP
    ctx->pc = 0x155318u;
}
