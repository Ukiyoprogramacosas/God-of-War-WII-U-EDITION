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

// Function: func_0017B178
// Address: 0x17b178 - 0x17b200
void func_0017B178_0x17b178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017B178_0x17b178");
#endif

    switch (ctx->pc) {
        case 0x17b190u: goto label_17b190;
        default: break;
    }

    ctx->pc = 0x17b178u;

    // 0x17b178: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x17b178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x17b17c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x17B17Cu;
    {
        const bool branch_taken_0x17b17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B17Cu;
        // 0x17b180: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b17c) {
            ctx->pc = 0x17B1C8u;
            goto label_17b1c8;
        }
    }
    ctx->pc = 0x17B184u;
    // 0x17b184: 0x18c00010  blez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x17B184u;
    {
        const bool branch_taken_0x17b184 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x17B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B184u;
        // 0x17b188: 0xa71021  addu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b184) {
            ctx->pc = 0x17B1C8u;
            goto label_17b1c8;
        }
    }
    ctx->pc = 0x17B18Cu;
    // 0x17b18c: 0x0  nop
    ctx->pc = 0x17b18cu;
    // NOP
label_17b190:
    // 0x17b190: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x17b190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x17b194: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17b194u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17b198: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x17b198u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x17b19c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x17b19cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x17b1a0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x17b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x17b1a4: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x17b1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x17b1a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17b1ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17b1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17b1b0: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x17b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
    // 0x17b1b4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17B1B4u;
    {
        const bool branch_taken_0x17b1b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B1B4u;
        // 0x17b1b8: 0xac830014  sw          $v1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b1b4) {
            ctx->pc = 0x17B1C8u;
            goto label_17b1c8;
        }
    }
    ctx->pc = 0x17B1BCu;
    // 0x17b1bc: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x17b1bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x17b1c0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x17B1C0u;
    {
        const bool branch_taken_0x17b1c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B1C0u;
        // 0x17b1c4: 0xa71021  addu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b1c0) {
            ctx->pc = 0x17B190u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_17b190;
        }
    }
    ctx->pc = 0x17B1C8u;
label_17b1c8:
    // 0x17b1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x17B1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B1C8u;
        // 0x17b1cc: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B1D0u;
    // 0x17b1d0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x17b1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17b1d4: 0x0  nop
    ctx->pc = 0x17b1d4u;
    // NOP
    // 0x17b1d8: 0x27bd0130  addiu       $sp, $sp, 0x130
    ctx->pc = 0x17b1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x17b1dc: 0x0  nop
    ctx->pc = 0x17b1dcu;
    // NOP
    // 0x17b1e0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b1e4: 0x0  nop
    ctx->pc = 0x17b1e4u;
    // NOP
    // 0x17b1e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b1ec: 0x0  nop
    ctx->pc = 0x17b1ecu;
    // NOP
    // 0x17b1f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b1f4: 0x0  nop
    ctx->pc = 0x17b1f4u;
    // NOP
    // 0x17b1f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17b1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17b1fc: 0x0  nop
    ctx->pc = 0x17b1fcu;
    // NOP
    ctx->pc = 0x17b200u;
}
