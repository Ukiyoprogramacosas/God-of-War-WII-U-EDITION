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

// Function: func_00193638
// Address: 0x193638 - 0x1936a0
void func_00193638_0x193638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00193638_0x193638");
#endif

    switch (ctx->pc) {
        case 0x193694u: goto label_193694;
        default: break;
    }

    ctx->pc = 0x193638u;

    // 0x193638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x193638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19363c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19363cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193640: 0x8c860060  lw          $a2, 0x60($a0)
    ctx->pc = 0x193640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x193644: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x193644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x193648: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x193648u;
    {
        const bool branch_taken_0x193648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193648u;
        // 0x19364c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193648) {
            ctx->pc = 0x193680u;
            goto label_193680;
        }
    }
    ctx->pc = 0x193650u;
    // 0x193650: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x193650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x193654: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x193654u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
    // 0x193658: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x193658u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19365c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19365cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x193660: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x193660u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x193664: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x193664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x193668: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x193668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19366c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19366cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x193670: 0x54460004  bnel        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x193670u;
    {
        const bool branch_taken_0x193670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x193670) {
            ctx->pc = 0x193674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193670u;
            // 0x193674: 0x8c84004c  lw          $a0, 0x4C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193684u;
            goto label_193684;
        }
    }
    ctx->pc = 0x193678u;
    // 0x193678: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x193678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x19367c: 0x0  nop
    ctx->pc = 0x19367cu;
    // NOP
label_193680:
    // 0x193680: 0x8c84004c  lw          $a0, 0x4C($a0)
    ctx->pc = 0x193680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_193684:
    // 0x193684: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x193684u;
    {
        const bool branch_taken_0x193684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x193688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193684u;
        // 0x193688: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193684) {
            ctx->pc = 0x193698u;
            goto label_193698;
        }
    }
    ctx->pc = 0x19368Cu;
    // 0x19368c: 0xc064bf0  jal         func_192FC0
    ctx->pc = 0x19368Cu;
    SET_GPR_U32(ctx, 31, 0x193694u);
    ctx->pc = 0x192FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192FC0u, 0x19368Cu, 0x193694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193694u;
label_193694:
    // 0x193694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193698:
    // 0x193698: 0x3e00008  jr          $ra
    ctx->pc = 0x193698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193698u;
        // 0x19369c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1936A0u;
}
