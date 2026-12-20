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

// Function: func_00165868
// Address: 0x165868 - 0x1658f0
void func_00165868_0x165868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00165868_0x165868");
#endif

    switch (ctx->pc) {
        case 0x165888u: goto label_165888;
        case 0x1658a4u: goto label_1658a4;
        case 0x1658c8u: goto label_1658c8;
        default: break;
    }

    ctx->pc = 0x165868u;

    // 0x165868: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x165868u;
    {
        const bool branch_taken_0x165868 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x16586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165868u;
        // 0x16586c: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165868) {
            ctx->pc = 0x1658ACu;
            goto label_1658ac;
        }
    }
    ctx->pc = 0x165870u;
    // 0x165870: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x165870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x165874: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x165874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
    // 0x165878: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x165878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16587c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x16587Cu;
    {
        const bool branch_taken_0x16587c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x165880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16587Cu;
        // 0x165880: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16587c) {
            ctx->pc = 0x1658A4u;
            goto label_1658a4;
        }
    }
    ctx->pc = 0x165884u;
    // 0x165884: 0x0  nop
    ctx->pc = 0x165884u;
    // NOP
label_165888:
    // 0x165888: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x165888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16588c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x16588cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x165890: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x165890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x165894: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x165894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x165898: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x165898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x16589c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16589Cu;
    {
        const bool branch_taken_0x16589c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1658A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16589Cu;
        // 0x1658a0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16589c) {
            ctx->pc = 0x165888u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_165888;
        }
    }
    ctx->pc = 0x1658A4u;
label_1658a4:
    // 0x1658a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1658A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1658A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1658ACu;
label_1658ac:
    // 0x1658ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1658acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1658b0: 0x2442006c  addiu       $v0, $v0, 0x6C
    ctx->pc = 0x1658b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
    // 0x1658b4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1658b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1658b8: 0x10c0fffa  beqz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1658B8u;
    {
        const bool branch_taken_0x1658b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1658BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1658B8u;
        // 0x1658bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1658b8) {
            ctx->pc = 0x1658A4u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1658a4;
        }
    }
    ctx->pc = 0x1658C0u;
    // 0x1658c0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1658c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1658c4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1658c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1658c8:
    // 0x1658c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1658c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1658cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1658ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1658d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1658d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1658d4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x1658d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1658d8: 0x0  nop
    ctx->pc = 0x1658d8u;
    // NOP
    // 0x1658dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1658DCu;
    {
        const bool branch_taken_0x1658dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1658E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1658DCu;
        // 0x1658e0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1658dc) {
            ctx->pc = 0x1658C8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1658c8;
        }
    }
    ctx->pc = 0x1658E4u;
    // 0x1658e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1658E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1658E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1658ECu;
    // 0x1658ec: 0x0  nop
    ctx->pc = 0x1658ecu;
    // NOP
    ctx->pc = 0x1658f0u;
}
