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

// Function: func_001743E8
// Address: 0x1743e8 - 0x174420
void func_001743E8_0x1743e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001743E8_0x1743e8");
#endif

    switch (ctx->pc) {
        case 0x174400u: goto label_174400;
        case 0x17440cu: goto label_17440c;
        default: break;
    }

    ctx->pc = 0x1743e8u;

    // 0x1743e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1743e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1743ec: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1743ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1743f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1743f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1743f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1743f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1743f8: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x1743F8u;
    SET_GPR_U32(ctx, 31, 0x174400u);
    ctx->pc = 0x1743FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1743F8u;
    // 0x1743fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1743F8u, 0x174400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174400u;
label_174400:
    // 0x174400: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x174400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174404: 0xc05ce3c  jal         func_1738F0
    ctx->pc = 0x174404u;
    SET_GPR_U32(ctx, 31, 0x17440Cu);
    ctx->pc = 0x174408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174404u;
    // 0x174408: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1738F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1738F0u, 0x174404u, 0x17440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17440Cu;
label_17440c:
    // 0x17440c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17440cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174414: 0x3e00008  jr          $ra
    ctx->pc = 0x174414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174414u;
        // 0x174418: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17441Cu;
    // 0x17441c: 0x0  nop
    ctx->pc = 0x17441cu;
    // NOP
    ctx->pc = 0x174420u;
}
