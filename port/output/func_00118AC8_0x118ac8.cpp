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

// Function: func_00118AC8
// Address: 0x118ac8 - 0x118b40
void func_00118AC8_0x118ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00118AC8_0x118ac8");
#endif

    switch (ctx->pc) {
        case 0x118ae8u: goto label_118ae8;
        case 0x118b00u: goto label_118b00;
        default: break;
    }

    ctx->pc = 0x118ac8u;

    // 0x118ac8: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x118ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x118acc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x118accu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118ad0: 0x8c830068  lw          $v1, 0x68($a0)
    ctx->pc = 0x118ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118ad4: 0x8c890074  lw          $t1, 0x74($a0)
    ctx->pc = 0x118ad4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x118ad8: 0x8c850060  lw          $a1, 0x60($a0)
    ctx->pc = 0x118ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x118adc: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x118ADCu;
    {
        const bool branch_taken_0x118adc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x118AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118ADCu;
        // 0x118ae0: 0xac82003c  sw          $v0, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118adc) {
            ctx->pc = 0x118B38u;
            goto label_118b38;
        }
    }
    ctx->pc = 0x118AE4u;
    // 0x118ae4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x118ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_118ae8:
    // 0x118ae8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x118ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x118aec: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x118aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x118af0: 0x24480001  addiu       $t0, $v0, 0x1
    ctx->pc = 0x118af0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x118af4: 0x1100000b  beqz        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x118AF4u;
    {
        const bool branch_taken_0x118af4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x118AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AF4u;
        // 0x118af8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118af4) {
            ctx->pc = 0x118B24u;
            goto label_118b24;
        }
    }
    ctx->pc = 0x118AFCu;
    // 0x118afc: 0x0  nop
    ctx->pc = 0x118afcu;
    // NOP
label_118b00:
    // 0x118b00: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x118b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x118b04: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x118b04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x118b08: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x118b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x118b0c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x118b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x118b10: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x118b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x118b14: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x118b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x118b18: 0xa8182b  sltu        $v1, $a1, $t0
    ctx->pc = 0x118b18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x118b1c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x118B1Cu;
    {
        const bool branch_taken_0x118b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x118B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B1Cu;
        // 0x118b20: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b1c) {
            ctx->pc = 0x118B00u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_118b00;
        }
    }
    ctx->pc = 0x118B24u;
label_118b24:
    // 0x118b24: 0x8c820068  lw          $v0, 0x68($a0)
    ctx->pc = 0x118b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118b28: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x118b28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x118b2c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x118b2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x118b30: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x118B30u;
    {
        const bool branch_taken_0x118b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B30u;
        // 0x118b34: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b30) {
            ctx->pc = 0x118AE8u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_118ae8;
        }
    }
    ctx->pc = 0x118B38u;
label_118b38:
    // 0x118b38: 0x3e00008  jr          $ra
    ctx->pc = 0x118B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118B40u;
}
