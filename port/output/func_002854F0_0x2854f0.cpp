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

// Function: func_002854F0
// Address: 0x2854f0 - 0x285548
void func_002854F0_0x2854f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002854F0_0x2854f0");
#endif

    switch (ctx->pc) {
        case 0x285504u: goto label_285504;
        case 0x285518u: goto label_285518;
        case 0x285528u: goto label_285528;
        default: break;
    }

    ctx->pc = 0x2854f0u;

    // 0x2854f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2854f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2854f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2854f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2854f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2854f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2854fc: 0xc0a2c9c  jal         func_28B270
    ctx->pc = 0x2854FCu;
    SET_GPR_U32(ctx, 31, 0x285504u);
    ctx->pc = 0x285500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2854FCu;
    // 0x285500: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B270u, 0x2854FCu, 0x285504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285504u;
label_285504:
    // 0x285504: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x285504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285508: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x285508u;
    {
        const bool branch_taken_0x285508 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x28550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285508u;
        // 0x28550c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285508) {
            ctx->pc = 0x28551Cu;
            goto label_28551c;
        }
    }
    ctx->pc = 0x285510u;
    // 0x285510: 0xc0a1524  jal         func_285490
    ctx->pc = 0x285510u;
    SET_GPR_U32(ctx, 31, 0x285518u);
    ctx->pc = 0x285490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285490u, 0x285510u, 0x285518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285518u;
label_285518:
    // 0x285518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x285518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28551c:
    // 0x28551c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28551cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285520: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x285520u;
    SET_GPR_U32(ctx, 31, 0x285528u);
    ctx->pc = 0x285524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285520u;
    // 0x285524: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x285520u, 0x285528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285528u;
label_285528:
    // 0x285528: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x285528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x28552c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28552cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285530: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x285530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x285534: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x285534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x285538: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x285538u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28553c: 0x3e00008  jr          $ra
    ctx->pc = 0x28553Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28553Cu;
        // 0x285540: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28553Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285544u;
    // 0x285544: 0x0  nop
    ctx->pc = 0x285544u;
    // NOP
    ctx->pc = 0x285548u;
}
