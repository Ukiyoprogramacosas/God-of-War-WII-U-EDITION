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

// Function: func_0019BE28
// Address: 0x19be28 - 0x19be80
void func_0019BE28_0x19be28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019BE28_0x19be28");
#endif

    switch (ctx->pc) {
        case 0x19be58u: goto label_19be58;
        case 0x19be64u: goto label_19be64;
        case 0x19be6cu: goto label_19be6c;
        default: break;
    }

    ctx->pc = 0x19be28u;

    // 0x19be28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19be28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19be2c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19be30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19be30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19be34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19be34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19be38: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x19BE38u;
    {
        const bool branch_taken_0x19be38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE38u;
        // 0x19be3c: 0xac44c9b0  sw          $a0, -0x3650($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953392), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be38) {
            ctx->pc = 0x19BE6Cu;
            goto label_19be6c;
        }
    }
    ctx->pc = 0x19BE40u;
    // 0x19be40: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x19be40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x19be44: 0x8e04c9b8  lw          $a0, -0x3648($s0)
    ctx->pc = 0x19be44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C9B8u));
    // 0x19be48: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19BE48u;
    {
        const bool branch_taken_0x19be48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19be48) {
            ctx->pc = 0x19BE5Cu;
            goto label_19be5c;
        }
    }
    ctx->pc = 0x19BE50u;
    // 0x19be50: 0xc04c9da  jal         func_132768
    ctx->pc = 0x19BE50u;
    SET_GPR_U32(ctx, 31, 0x19BE58u);
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x19BE50u, 0x19BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE58u;
label_19be58:
    // 0x19be58: 0xae00c9b8  sw          $zero, -0x3648($s0)
    ctx->pc = 0x19be58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953400), GPR_U32(ctx, 0));
label_19be5c:
    // 0x19be5c: 0xc066ebe  jal         func_19BAF8
    ctx->pc = 0x19BE5Cu;
    SET_GPR_U32(ctx, 31, 0x19BE64u);
    ctx->pc = 0x19BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAF8u, 0x19BE5Cu, 0x19BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE64u;
label_19be64:
    // 0x19be64: 0xc0891de  jal         func_224778
    ctx->pc = 0x19BE64u;
    SET_GPR_U32(ctx, 31, 0x19BE6Cu);
    ctx->pc = 0x19BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE64u;
    // 0x19be68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224778u, 0x19BE64u, 0x19BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE6Cu;
label_19be6c:
    // 0x19be6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19be6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19be70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19be70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19be74: 0x3e00008  jr          $ra
    ctx->pc = 0x19BE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE74u;
        // 0x19be78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BE7Cu;
    // 0x19be7c: 0x0  nop
    ctx->pc = 0x19be7cu;
    // NOP
    ctx->pc = 0x19be80u;
}
