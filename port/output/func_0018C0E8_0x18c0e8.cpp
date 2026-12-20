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

// Function: func_0018C0E8
// Address: 0x18c0e8 - 0x18c168
void func_0018C0E8_0x18c0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018C0E8_0x18c0e8");
#endif

    switch (ctx->pc) {
        case 0x18c100u: goto label_18c100;
        default: break;
    }

    ctx->pc = 0x18c0e8u;

    // 0x18c0e8: 0x8c890020  lw          $t1, 0x20($a0)
    ctx->pc = 0x18c0e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x18c0ec: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x18c0ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c0f0: 0x19200019  blez        $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x18C0F0u;
    {
        const bool branch_taken_0x18c0f0 = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x18C0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C0F0u;
        // 0x18c0f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c0f0) {
            ctx->pc = 0x18C158u;
            goto label_18c158;
        }
    }
    ctx->pc = 0x18C0F8u;
    // 0x18c0f8: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x18c0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x18c0fc: 0x0  nop
    ctx->pc = 0x18c0fcu;
    // NOP
label_18c100:
    // 0x18c100: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x18c100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18c104: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x18c104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x18c108: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x18c108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x18c10c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x18C10Cu;
    {
        const bool branch_taken_0x18c10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c10c) {
            ctx->pc = 0x18C110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C10Cu;
            // 0x18c110: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C14Cu;
            goto label_18c14c;
        }
    }
    ctx->pc = 0x18C114u;
    // 0x18c114: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x18c114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x18c118: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x18c118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x18c11c: 0x435018  mult        $t2, $v0, $v1
    ctx->pc = 0x18c11cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x18c120: 0x1451021  addu        $v0, $t2, $a1
    ctx->pc = 0x18c120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x18c124: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x18c124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18c128: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C128u;
    {
        const bool branch_taken_0x18c128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c128) {
            ctx->pc = 0x18C12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C128u;
            // 0x18c12c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C14Cu;
            goto label_18c14c;
        }
    }
    ctx->pc = 0x18C130u;
    // 0x18c130: 0x3c03b6db  lui         $v1, 0xB6DB
    ctx->pc = 0x18c130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46811 << 16));
    // 0x18c134: 0x1051023  subu        $v0, $t0, $a1
    ctx->pc = 0x18c134u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x18c138: 0x34636db7  ori         $v1, $v1, 0x6DB7
    ctx->pc = 0x18c138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28087);
    // 0x18c13c: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x18c13cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x18c140: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x18c140u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x18c144: 0x3e00008  jr          $ra
    ctx->pc = 0x18C144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C144u;
        // 0x18c148: 0x21083  sra         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C14Cu;
label_18c14c:
    // 0x18c14c: 0xe9102a  slt         $v0, $a3, $t1
    ctx->pc = 0x18c14cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x18c150: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x18C150u;
    {
        const bool branch_taken_0x18c150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C150u;
        // 0x18c154: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c150) {
            ctx->pc = 0x18C100u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_18c100;
        }
    }
    ctx->pc = 0x18C158u;
label_18c158:
    // 0x18c158: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x18c158u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x18c15c: 0x3e00008  jr          $ra
    ctx->pc = 0x18C15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C15Cu;
        // 0x18c160: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C164u;
    // 0x18c164: 0x0  nop
    ctx->pc = 0x18c164u;
    // NOP
    ctx->pc = 0x18c168u;
}
