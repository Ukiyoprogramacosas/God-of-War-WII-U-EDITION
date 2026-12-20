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

// Function: func_0023B638
// Address: 0x23b638 - 0x23b698
void func_0023B638_0x23b638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B638_0x23b638");
#endif

    switch (ctx->pc) {
        case 0x23b654u: goto label_23b654;
        case 0x23b68cu: goto label_23b68c;
        default: break;
    }

    ctx->pc = 0x23b638u;

    // 0x23b638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23b63c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23b640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b644: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23b644u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b648: 0x2442f6b0  addiu       $v0, $v0, -0x950
    ctx->pc = 0x23b648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964912));
    // 0x23b64c: 0xc08ec5c  jal         func_23B170
    ctx->pc = 0x23B64Cu;
    SET_GPR_U32(ctx, 31, 0x23B654u);
    ctx->pc = 0x23B650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B64Cu;
    // 0x23b650: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B170u, 0x23B64Cu, 0x23B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B654u;
label_23b654:
    // 0x23b654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b658: 0x3e00008  jr          $ra
    ctx->pc = 0x23B658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B658u;
        // 0x23b65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B660u;
    // 0x23b660: 0x8c420474  lw          $v0, 0x474($v0)
    ctx->pc = 0x23b660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1140)));
    // 0x23b664: 0x0  nop
    ctx->pc = 0x23b664u;
    // NOP
    // 0x23b668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23b668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23b66c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23b66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23b670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b674: 0x2442f4e0  addiu       $v0, $v0, -0xB20
    ctx->pc = 0x23b674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964448));
    // 0x23b678: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x23b678u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x23b67c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B67Cu;
    {
        const bool branch_taken_0x23b67c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B67Cu;
        // 0x23b680: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b67c) {
            ctx->pc = 0x23B68Cu;
            goto label_23b68c;
        }
    }
    ctx->pc = 0x23B684u;
    // 0x23b684: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x23B684u;
    SET_GPR_U32(ctx, 31, 0x23B68Cu);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23B684u, 0x23B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B68Cu;
label_23b68c:
    // 0x23b68c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b690: 0x3e00008  jr          $ra
    ctx->pc = 0x23B690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B690u;
        // 0x23b694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B698u;
}
