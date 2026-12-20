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

// Function: func_001B56B8
// Address: 0x1b56b8 - 0x1b5738
void func_001B56B8_0x1b56b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B56B8_0x1b56b8");
#endif

    switch (ctx->pc) {
        case 0x1b56e8u: goto label_1b56e8;
        case 0x1b5710u: goto label_1b5710;
        default: break;
    }

    ctx->pc = 0x1b56b8u;

    // 0x1b56b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b56b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b56bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b56bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b56c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b56c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b56c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b56c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b56c8: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B56C8u;
    {
        const bool branch_taken_0x1b56c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B56CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56C8u;
        // 0x1b56cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56c8) {
            ctx->pc = 0x1B56F8u;
            goto label_1b56f8;
        }
    }
    ctx->pc = 0x1B56D0u;
    // 0x1b56d0: 0x920201a1  lbu         $v0, 0x1A1($s0)
    ctx->pc = 0x1b56d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 417)));
    // 0x1b56d4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B56D4u;
    {
        const bool branch_taken_0x1b56d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56D4u;
        // 0x1b56d8: 0x3c04002d  lui         $a0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56d4) {
            ctx->pc = 0x1B5720u;
            goto label_1b5720;
        }
    }
    ctx->pc = 0x1B56DCu;
    // 0x1b56dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b56dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b56e0: 0xc04f99c  jal         func_13E670
    ctx->pc = 0x1B56E0u;
    SET_GPR_U32(ctx, 31, 0x1B56E8u);
    ctx->pc = 0x1B56E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B56E0u;
    // 0x1b56e4: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E670u, 0x1B56E0u, 0x1B56E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B56E8u;
label_1b56e8:
    // 0x1b56e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b56e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b56ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1b56ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1b56f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B56F0u;
    {
        const bool branch_taken_0x1b56f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56F0u;
        // 0x1b56f4: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56f0) {
            ctx->pc = 0x1B5724u;
            goto label_1b5724;
        }
    }
    ctx->pc = 0x1B56F8u;
label_1b56f8:
    // 0x1b56f8: 0x920201a0  lbu         $v0, 0x1A0($s0)
    ctx->pc = 0x1b56f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 416)));
    // 0x1b56fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B56FCu;
    {
        const bool branch_taken_0x1b56fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B56FCu;
        // 0x1b5700: 0x3c04002d  lui         $a0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b56fc) {
            ctx->pc = 0x1B5720u;
            goto label_1b5720;
        }
    }
    ctx->pc = 0x1B5704u;
    // 0x1b5704: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b5704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5708: 0xc04f99c  jal         func_13E670
    ctx->pc = 0x1B5708u;
    SET_GPR_U32(ctx, 31, 0x1B5710u);
    ctx->pc = 0x1B570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5708u;
    // 0x1b570c: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E670u, 0x1B5708u, 0x1B5710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5710u;
label_1b5710:
    // 0x1b5710: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b5710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b5714: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1b5714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1b5718: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5718u;
    {
        const bool branch_taken_0x1b5718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5718u;
        // 0x1b571c: 0x8c4200d8  lw          $v0, 0xD8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5718) {
            ctx->pc = 0x1B5724u;
            goto label_1b5724;
        }
    }
    ctx->pc = 0x1B5720u;
label_1b5720:
    // 0x1b5720: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b5720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b5724:
    // 0x1b5724: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b5724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b572c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B572Cu;
        // 0x1b5730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5734u;
    // 0x1b5734: 0x0  nop
    ctx->pc = 0x1b5734u;
    // NOP
    ctx->pc = 0x1b5738u;
}
