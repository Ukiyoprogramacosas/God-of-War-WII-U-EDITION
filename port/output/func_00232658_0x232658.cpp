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

// Function: func_00232658
// Address: 0x232658 - 0x232748
void func_00232658_0x232658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00232658_0x232658");
#endif

    switch (ctx->pc) {
        case 0x232680u: goto label_232680;
        case 0x232688u: goto label_232688;
        case 0x2326ccu: goto label_2326cc;
        case 0x2326e8u: goto label_2326e8;
        default: break;
    }

    ctx->pc = 0x232658u;

    // 0x232658: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x232658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23265c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23265cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x232660: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x232660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x232664: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x232664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232668: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x232668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x23266c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23266cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232670: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x232678: 0xc08c7c4  jal         func_231F10
    ctx->pc = 0x232678u;
    SET_GPR_U32(ctx, 31, 0x232680u);
    ctx->pc = 0x23267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232678u;
    // 0x23267c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231F10u, 0x232678u, 0x232680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232680u;
label_232680:
    // 0x232680: 0xc08c978  jal         func_2325E0
    ctx->pc = 0x232680u;
    SET_GPR_U32(ctx, 31, 0x232688u);
    ctx->pc = 0x232684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232680u;
    // 0x232684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2325E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2325E0u, 0x232680u, 0x232688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232688u;
label_232688:
    // 0x232688: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x232688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23268c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x23268cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x232690: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x232690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x232694: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x232694u;
    {
        const bool branch_taken_0x232694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232694u;
        // 0x232698: 0x121880  sll         $v1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232694) {
            ctx->pc = 0x2326B0u;
            goto label_2326b0;
        }
    }
    ctx->pc = 0x23269Cu;
    // 0x23269c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x23269cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2326a0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2326a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2326a4: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x2326a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x2326a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2326a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2326ac: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x2326acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
label_2326b0:
    // 0x2326b0: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x2326b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2326b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2326b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2326b8: 0x8c437928  lw          $v1, 0x7928($v0)
    ctx->pc = 0x2326b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C7928u));
    // 0x2326bc: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x2326bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2326c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2326c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2326c4: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2326C4u;
    SET_GPR_U32(ctx, 31, 0x2326CCu);
    ctx->pc = 0x2326C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2326C4u;
    // 0x2326c8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2326C4u, 0x2326CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2326CCu;
label_2326cc:
    // 0x2326cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2326ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2326d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2326d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2326d4: 0xacb30000  sw          $s3, 0x0($a1)
    ctx->pc = 0x2326d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 19));
    // 0x2326d8: 0xacb00004  sw          $s0, 0x4($a1)
    ctx->pc = 0x2326d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 16));
    // 0x2326dc: 0xacb20008  sw          $s2, 0x8($a1)
    ctx->pc = 0x2326dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 18));
    // 0x2326e0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2326e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2326e4: 0x0  nop
    ctx->pc = 0x2326e4u;
    // NOP
label_2326e8:
    // 0x2326e8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2326e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2326ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2326ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2326f0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2326f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2326f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2326f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2326f8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2326f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2326fc: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x2326fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x232700: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x232700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x232704: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x232704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x232708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23270c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23270cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x232710: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x232710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232714: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x232714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x232718: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x232718u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x23271c: 0x246102b  sltu        $v0, $s2, $a2
    ctx->pc = 0x23271cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x232720: 0x5040fff1  beql        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x232720u;
    {
        const bool branch_taken_0x232720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232720) {
            ctx->pc = 0x232724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232720u;
            // 0x232724: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2326E8u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_2326e8;
        }
    }
    ctx->pc = 0x232728u;
    // 0x232728: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x232728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23272c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23272cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232730: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x232730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232734: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x232734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23273c: 0x3e00008  jr          $ra
    ctx->pc = 0x23273Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23273Cu;
        // 0x232740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23273Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232744u;
    // 0x232744: 0x0  nop
    ctx->pc = 0x232744u;
    // NOP
    ctx->pc = 0x232748u;
}
