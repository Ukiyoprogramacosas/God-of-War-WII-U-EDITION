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

// Function: func_0017E9B8
// Address: 0x17e9b8 - 0x17ead0
void func_0017E9B8_0x17e9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017E9B8_0x17e9b8");
#endif

    switch (ctx->pc) {
        case 0x17e9f4u: goto label_17e9f4;
        case 0x17ea50u: goto label_17ea50;
        case 0x17ea90u: goto label_17ea90;
        default: break;
    }

    ctx->pc = 0x17e9b8u;

    // 0x17e9b8: 0x3c07002b  lui         $a3, 0x2B
    ctx->pc = 0x17e9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)43 << 16));
    // 0x17e9bc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17e9bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17e9c0: 0x8ce22cb0  lw          $v0, 0x2CB0($a3)
    ctx->pc = 0x17e9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2B2CB0u));
    // 0x17e9c4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x17e9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17e9c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x17e9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x17e9cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e9d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x17e9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x17e9d4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x17e9d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x17e9d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17e9dc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x17e9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x17e9e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E9E0u;
    {
        const bool branch_taken_0x17e9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E9E0u;
        // 0x17e9e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e9e0) {
            ctx->pc = 0x17E9F0u;
            goto label_17e9f0;
        }
    }
    ctx->pc = 0x17E9E8u;
    // 0x17e9e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x17E9E8u;
    {
        const bool branch_taken_0x17e9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E9E8u;
        // 0x17e9ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e9e8) {
            ctx->pc = 0x17EA1Cu;
            goto label_17ea1c;
        }
    }
    ctx->pc = 0x17E9F0u;
label_17e9f0:
    // 0x17e9f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x17e9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_17e9f4:
    // 0x17e9f4: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x17e9f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x17e9f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E9F8u;
    {
        const bool branch_taken_0x17e9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E9F8u;
        // 0x17e9fc: 0x24e22cb0  addiu       $v0, $a3, 0x2CB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 11440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e9f8) {
            ctx->pc = 0x17EA1Cu;
            goto label_17ea1c;
        }
    }
    ctx->pc = 0x17EA00u;
    // 0x17ea00: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x17ea00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17ea04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x17ea04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x17ea08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17ea08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17ea0c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x17ea0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x17ea10: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x17EA10u;
    {
        const bool branch_taken_0x17ea10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ea10) {
            ctx->pc = 0x17EA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17EA10u;
            // 0x17ea14: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17E9F4u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_17e9f4;
        }
    }
    ctx->pc = 0x17EA18u;
    // 0x17ea18: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x17ea18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_17ea1c:
    // 0x17ea1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17ea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17ea20: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17EA20u;
    {
        const bool branch_taken_0x17ea20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x17EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EA20u;
        // 0x17ea24: 0x3c13002a  lui         $s3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ea20) {
            ctx->pc = 0x17EA30u;
            goto label_17ea30;
        }
    }
    ctx->pc = 0x17EA28u;
    // 0x17ea28: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x17EA28u;
    {
        const bool branch_taken_0x17ea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EA28u;
        // 0x17ea2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ea28) {
            ctx->pc = 0x17EAB0u;
            goto label_17eab0;
        }
    }
    ctx->pc = 0x17EA30u;
label_17ea30:
    // 0x17ea30: 0x69080  sll         $s2, $a2, 2
    ctx->pc = 0x17ea30u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x17ea34: 0x2662c750  addiu       $v0, $s3, -0x38B0
    ctx->pc = 0x17ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952784));
    // 0x17ea38: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x17ea38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x17ea3c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ea40: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x17EA40u;
    {
        const bool branch_taken_0x17ea40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EA40u;
        // 0x17ea44: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ea40) {
            ctx->pc = 0x17EAA4u;
            goto label_17eaa4;
        }
    }
    ctx->pc = 0x17EA48u;
    // 0x17ea48: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x17ea48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x17ea4c: 0x0  nop
    ctx->pc = 0x17ea4cu;
    // NOP
label_17ea50:
    // 0x17ea50: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x17ea50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x17ea54: 0x113040  sll         $a2, $s1, 1
    ctx->pc = 0x17ea54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x17ea58: 0x24422ce0  addiu       $v0, $v0, 0x2CE0
    ctx->pc = 0x17ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11488));
    // 0x17ea5c: 0x3c03002b  lui         $v1, 0x2B
    ctx->pc = 0x17ea5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)43 << 16));
    // 0x17ea60: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x17ea60u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x17ea64: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x17ea64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x17ea68: 0x24632cb0  addiu       $v1, $v1, 0x2CB0
    ctx->pc = 0x17ea68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11440));
    // 0x17ea6c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x17ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x17ea70: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x17ea70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x17ea74: 0x8c44ec4c  lw          $a0, -0x13B4($v0)
    ctx->pc = 0x17ea74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32EC4Cu));
    // 0x17ea78: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x17ea78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17ea7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17ea7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ea80: 0x94c60000  lhu         $a2, 0x0($a2)
    ctx->pc = 0x17ea80u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x17ea84: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x17ea84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17ea88: 0xc04f644  jal         func_13D910
    ctx->pc = 0x17EA88u;
    SET_GPR_U32(ctx, 31, 0x17EA90u);
    ctx->pc = 0x17EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17EA88u;
    // 0x17ea8c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D910u, 0x17EA88u, 0x17EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EA90u;
label_17ea90:
    // 0x17ea90: 0x2663c750  addiu       $v1, $s3, -0x38B0
    ctx->pc = 0x17ea90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952784));
    // 0x17ea94: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x17ea94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x17ea98: 0x621ffed  bgez        $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x17EA98u;
    {
        const bool branch_taken_0x17ea98 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x17EA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EA98u;
        // 0x17ea9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ea98) {
            ctx->pc = 0x17EA50u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_17ea50;
        }
    }
    ctx->pc = 0x17EAA0u;
    // 0x17eaa0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x17eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_17eaa4:
    // 0x17eaa4: 0x2442c750  addiu       $v0, $v0, -0x38B0
    ctx->pc = 0x17eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952784));
    // 0x17eaa8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x17eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x17eaac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_17eab0:
    // 0x17eab0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x17eab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17eab4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x17eab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17eab8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17eab8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17eabc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x17eabcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17eac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17eac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17eac4: 0x3e00008  jr          $ra
    ctx->pc = 0x17EAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EAC4u;
        // 0x17eac8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EACCu;
    // 0x17eacc: 0x0  nop
    ctx->pc = 0x17eaccu;
    // NOP
    ctx->pc = 0x17ead0u;
}
