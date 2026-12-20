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

// Function: func_002440E8
// Address: 0x2440e8 - 0x244130
void func_002440E8_0x2440e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002440E8_0x2440e8");
#endif

    switch (ctx->pc) {
        case 0x24410cu: goto label_24410c;
        default: break;
    }

    ctx->pc = 0x2440e8u;

    // 0x2440e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2440e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2440ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2440ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2440f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2440f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2440f4: 0x244296e8  addiu       $v0, $v0, -0x6918
    ctx->pc = 0x2440f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940392));
    // 0x2440f8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2440f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2440fc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2440FCu;
    {
        const bool branch_taken_0x2440fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x244100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440FCu;
        // 0x244100: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2440fc) {
            ctx->pc = 0x24410Cu;
            goto label_24410c;
        }
    }
    ctx->pc = 0x244104u;
    // 0x244104: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x244104u;
    SET_GPR_U32(ctx, 31, 0x24410Cu);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x244104u, 0x24410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24410Cu;
label_24410c:
    // 0x24410c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24410cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244110: 0x3e00008  jr          $ra
    ctx->pc = 0x244110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244110u;
        // 0x244114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244118u;
    // 0x244118: 0x8c4227f0  lw          $v0, 0x27F0($v0)
    ctx->pc = 0x244118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10224)));
    // 0x24411c: 0x0  nop
    ctx->pc = 0x24411cu;
    // NOP
    // 0x244120: 0x8c4227f4  lw          $v0, 0x27F4($v0)
    ctx->pc = 0x244120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10228)));
    // 0x244124: 0x0  nop
    ctx->pc = 0x244124u;
    // NOP
    // 0x244128: 0x3e00008  jr          $ra
    ctx->pc = 0x244128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244130u;
}
