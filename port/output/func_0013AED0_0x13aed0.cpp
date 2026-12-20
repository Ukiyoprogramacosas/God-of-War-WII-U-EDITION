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

// Function: func_0013AED0
// Address: 0x13aed0 - 0x13af60
void func_0013AED0_0x13aed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013AED0_0x13aed0");
#endif

    switch (ctx->pc) {
        case 0x13af28u: goto label_13af28;
        case 0x13af4cu: goto label_13af4c;
        default: break;
    }

    ctx->pc = 0x13aed0u;

    // 0x13aed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13aed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13aed4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x13aed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13aed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13aedc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13aedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aee0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x13aee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x13aee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13aee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13aee8: 0x8c44ed58  lw          $a0, -0x12A8($v0)
    ctx->pc = 0x13aee8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32ED58u));
    // 0x13aeec: 0x8e220090  lw          $v0, 0x90($s1)
    ctx->pc = 0x13aeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 144)));
    // 0x13aef0: 0x10440016  beq         $v0, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x13AEF0u;
    {
        const bool branch_taken_0x13aef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x13AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEF0u;
        // 0x13aef4: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aef0) {
            ctx->pc = 0x13AF4Cu;
            goto label_13af4c;
        }
    }
    ctx->pc = 0x13AEF8u;
    // 0x13aef8: 0xde230080  ld          $v1, 0x80($s1)
    ctx->pc = 0x13aef8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x13aefc: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x13aefcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
    // 0x13af00: 0x10a30012  beq         $a1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x13AF00u;
    {
        const bool branch_taken_0x13af00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x13AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF00u;
        // 0x13af04: 0xae240090  sw          $a0, 0x90($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13af00) {
            ctx->pc = 0x13AF4Cu;
            goto label_13af4c;
        }
    }
    ctx->pc = 0x13AF08u;
    // 0x13af08: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x13af08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x13af0c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x13af0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x13af10: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x13af10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x13af14: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x13af14u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x13af18: 0x50450005  beql        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13AF18u;
    {
        const bool branch_taken_0x13af18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x13af18) {
            ctx->pc = 0x13AF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13AF18u;
            // 0x13af1c: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13AF30u;
            goto label_13af30;
        }
    }
    ctx->pc = 0x13AF20u;
    // 0x13af20: 0xc04da64  jal         func_136990
    ctx->pc = 0x13AF20u;
    SET_GPR_U32(ctx, 31, 0x13AF28u);
    ctx->pc = 0x13AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF20u;
    // 0x13af24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x13AF20u, 0x13AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF28u;
label_13af28:
    // 0x13af28: 0xde040040  ld          $a0, 0x40($s0)
    ctx->pc = 0x13af28u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x13af2c: 0x0  nop
    ctx->pc = 0x13af2cu;
    // NOP
label_13af30:
    // 0x13af30: 0xde220080  ld          $v0, 0x80($s1)
    ctx->pc = 0x13af30u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x13af34: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x13af34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x13af38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13AF38u;
    {
        const bool branch_taken_0x13af38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF38u;
        // 0x13af3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13af38) {
            ctx->pc = 0x13AF50u;
            goto label_13af50;
        }
    }
    ctx->pc = 0x13AF40u;
    // 0x13af40: 0xfe240080  sd          $a0, 0x80($s1)
    ctx->pc = 0x13af40u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 4));
    // 0x13af44: 0xc04ea9a  jal         func_13AA68
    ctx->pc = 0x13AF44u;
    SET_GPR_U32(ctx, 31, 0x13AF4Cu);
    ctx->pc = 0x13AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF44u;
    // 0x13af48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA68u, 0x13AF44u, 0x13AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF4Cu;
label_13af4c:
    // 0x13af4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x13af4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_13af50:
    // 0x13af50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13af50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13af54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13af54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13af58: 0x3e00008  jr          $ra
    ctx->pc = 0x13AF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF58u;
        // 0x13af5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AF60u;
}
