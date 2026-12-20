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

// Function: func_0025B390
// Address: 0x25b390 - 0x25b3c0
void func_0025B390_0x25b390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B390_0x25b390");
#endif

    ctx->pc = 0x25b390u;

    // 0x25b390: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x25b390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x25b394: 0x24030415  addiu       $v1, $zero, 0x415
    ctx->pc = 0x25b394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1045));
    // 0x25b398: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x25b398u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25b39c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B39Cu;
    {
        const bool branch_taken_0x25b39c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x25B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B39Cu;
        // 0x25b3a0: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b39c) {
            ctx->pc = 0x25B3ACu;
            goto label_25b3ac;
        }
    }
    ctx->pc = 0x25B3A4u;
    // 0x25b3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x25B3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3A4u;
        // 0x25b3a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B3ACu;
label_25b3ac:
    // 0x25b3ac: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x25b3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x25b3b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25b3b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x25B3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B3B4u;
        // 0x25b3b8: 0xaca30030  sw          $v1, 0x30($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B3BCu;
    // 0x25b3bc: 0x0  nop
    ctx->pc = 0x25b3bcu;
    // NOP
    ctx->pc = 0x25b3c0u;
}
