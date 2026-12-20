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

// Function: func_0023DC10
// Address: 0x23dc10 - 0x23dce8
void func_0023DC10_0x23dc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023DC10_0x23dc10");
#endif

    switch (ctx->pc) {
        case 0x23dc40u: goto label_23dc40;
        case 0x23dc48u: goto label_23dc48;
        case 0x23dc5cu: goto label_23dc5c;
        case 0x23dc68u: goto label_23dc68;
        default: break;
    }

    ctx->pc = 0x23dc10u;

    // 0x23dc10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23dc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23dc14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x23dc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x23dc18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23dc18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc1c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x23dc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x23dc20: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x23dc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x23dc24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x23dc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x23dc28: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x23dc28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23dc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23dc30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x23dc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x23dc34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23dc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23dc38: 0xc08f740  jal         func_23DD00
    ctx->pc = 0x23DC38u;
    SET_GPR_U32(ctx, 31, 0x23DC40u);
    ctx->pc = 0x23DC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DC38u;
    // 0x23dc3c: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD00u, 0x23DC38u, 0x23DC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC40u;
label_23dc40:
    // 0x23dc40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23dc40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc44: 0x26300064  addiu       $s0, $s1, 0x64
    ctx->pc = 0x23dc44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
label_23dc48:
    // 0x23dc48: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x23dc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x23dc4c: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x23dc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x23dc50: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x23dc54: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x23DC54u;
    SET_GPR_U32(ctx, 31, 0x23DC5Cu);
    ctx->pc = 0x23DC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DC54u;
    // 0x23dc58: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x23DC54u, 0x23DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC5Cu;
label_23dc5c:
    // 0x23dc5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23dc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc60: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x23dc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x23dc64: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x23dc64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23dc68:
    // 0x23dc68: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x23dc68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x23dc6c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x23dc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x23dc70: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23dc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23dc74: 0x0  nop
    ctx->pc = 0x23dc74u;
    // NOP
    // 0x23dc78: 0x0  nop
    ctx->pc = 0x23dc78u;
    // NOP
    // 0x23dc7c: 0x1482fffa  bne         $a0, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23DC7Cu;
    {
        const bool branch_taken_0x23dc7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x23DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC7Cu;
        // 0x23dc80: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc7c) {
            ctx->pc = 0x23DC68u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_23dc68;
        }
    }
    ctx->pc = 0x23DC84u;
    // 0x23dc84: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x23dc84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x23dc88: 0xae850004  sw          $a1, 0x4($s4)
    ctx->pc = 0x23dc88u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 5));
    // 0x23dc8c: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x23dc8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23dc90: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x23DC90u;
    {
        const bool branch_taken_0x23dc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC90u;
        // 0x23dc94: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc90) {
            ctx->pc = 0x23DC48u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_23dc48;
        }
    }
    ctx->pc = 0x23DC98u;
    // 0x23dc98: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x23dc98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x23dc9c: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x23dc9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x23dca0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x23DCA0u;
    {
        const bool branch_taken_0x23dca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23DCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DCA0u;
        // 0x23dca4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dca0) {
            ctx->pc = 0x23DC40u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_23dc40;
        }
    }
    ctx->pc = 0x23DCA8u;
    // 0x23dca8: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x23dca8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x23dcac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x23dcb0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
    // 0x23dcb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23dcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23dcb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23dcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23dcbc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x23dcbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23dcc0: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x23dcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x23dcc4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x23dcc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23dcc8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x23dcc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23dccc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23dcccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23dcd0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x23dcd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23dcd4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x23dcd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dcd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23dcd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23dcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x23DCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DCDCu;
        // 0x23dce0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DCE4u;
    // 0x23dce4: 0x0  nop
    ctx->pc = 0x23dce4u;
    // NOP
    ctx->pc = 0x23dce8u;
}
