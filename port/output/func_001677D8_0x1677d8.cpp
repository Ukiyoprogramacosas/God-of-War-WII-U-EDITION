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

// Function: func_001677D8
// Address: 0x1677d8 - 0x167860
void func_001677D8_0x1677d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001677D8_0x1677d8");
#endif

    switch (ctx->pc) {
        case 0x1677f8u: goto label_1677f8;
        case 0x167814u: goto label_167814;
        case 0x167838u: goto label_167838;
        default: break;
    }

    ctx->pc = 0x1677d8u;

    // 0x1677d8: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1677D8u;
    {
        const bool branch_taken_0x1677d8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1677DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677D8u;
        // 0x1677dc: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1677d8) {
            ctx->pc = 0x16781Cu;
            goto label_16781c;
        }
    }
    ctx->pc = 0x1677E0u;
    // 0x1677e0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1677e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1677e4: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x1677e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
    // 0x1677e8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1677e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1677ec: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1677ECu;
    {
        const bool branch_taken_0x1677ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1677F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677ECu;
        // 0x1677f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1677ec) {
            ctx->pc = 0x167814u;
            goto label_167814;
        }
    }
    ctx->pc = 0x1677F4u;
    // 0x1677f4: 0x0  nop
    ctx->pc = 0x1677f4u;
    // NOP
label_1677f8:
    // 0x1677f8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1677f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1677fc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1677fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x167800: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x167800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x167804: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x167804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x167808: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x167808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x16780c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16780Cu;
    {
        const bool branch_taken_0x16780c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16780Cu;
        // 0x167810: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16780c) {
            ctx->pc = 0x1677F8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1677f8;
        }
    }
    ctx->pc = 0x167814u;
label_167814:
    // 0x167814: 0x3e00008  jr          $ra
    ctx->pc = 0x167814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16781Cu;
label_16781c:
    // 0x16781c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16781cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x167820: 0x2442006c  addiu       $v0, $v0, 0x6C
    ctx->pc = 0x167820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
    // 0x167824: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x167824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x167828: 0x10c0fffa  beqz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x167828u;
    {
        const bool branch_taken_0x167828 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167828u;
        // 0x16782c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167828) {
            ctx->pc = 0x167814u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_167814;
        }
    }
    ctx->pc = 0x167830u;
    // 0x167830: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x167830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x167834: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x167834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_167838:
    // 0x167838: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x167838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16783c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16783cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x167840: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x167840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x167844: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x167844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x167848: 0x0  nop
    ctx->pc = 0x167848u;
    // NOP
    // 0x16784c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16784Cu;
    {
        const bool branch_taken_0x16784c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x167850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16784Cu;
        // 0x167850: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16784c) {
            ctx->pc = 0x167838u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_167838;
        }
    }
    ctx->pc = 0x167854u;
    // 0x167854: 0x3e00008  jr          $ra
    ctx->pc = 0x167854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16785Cu;
    // 0x16785c: 0x0  nop
    ctx->pc = 0x16785cu;
    // NOP
    ctx->pc = 0x167860u;
}
