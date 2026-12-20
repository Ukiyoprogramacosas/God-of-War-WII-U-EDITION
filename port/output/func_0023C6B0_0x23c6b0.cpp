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

// Function: func_0023C6B0
// Address: 0x23c6b0 - 0x23c710
void func_0023C6B0_0x23c6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C6B0_0x23c6b0");
#endif

    switch (ctx->pc) {
        case 0x23c6d8u: goto label_23c6d8;
        default: break;
    }

    ctx->pc = 0x23c6b0u;

    // 0x23c6b0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x23c6b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c6b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c6b8: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x23c6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x23c6bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23c6bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6c0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x23c6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x23c6c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23c6c8: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x23C6C8u;
    {
        const bool branch_taken_0x23c6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x23C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C6C8u;
        // 0x23c6cc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c6c8) {
            ctx->pc = 0x23C6F8u;
            goto label_23c6f8;
        }
    }
    ctx->pc = 0x23C6D0u;
    // 0x23c6d0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x23c6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6d4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x23c6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_23c6d8:
    // 0x23c6d8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x23c6d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6dc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x23c6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23c6e0: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x23c6e0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x23c6e4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x23c6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x23c6e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x23c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23c6ec: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x23c6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x23c6f0: 0x1446fff9  bne         $v0, $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x23C6F0u;
    {
        const bool branch_taken_0x23c6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x23C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C6F0u;
        // 0x23c6f4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c6f0) {
            ctx->pc = 0x23C6D8u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_23c6d8;
        }
    }
    ctx->pc = 0x23C6F8u;
label_23c6f8:
    // 0x23c6f8: 0x84e20020  lh          $v0, 0x20($a3)
    ctx->pc = 0x23c6f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x23c6fc: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x23c6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x23c700: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x23c700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x23c704: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x23c704u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x23c708: 0x3e00008  jr          $ra
    ctx->pc = 0x23C708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C708u;
        // 0x23c70c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C710u;
}
