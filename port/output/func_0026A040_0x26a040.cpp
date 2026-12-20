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

// Function: func_0026A040
// Address: 0x26a040 - 0x26a088
void func_0026A040_0x26a040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A040_0x26a040");
#endif

    switch (ctx->pc) {
        case 0x26a040u: goto label_26a040;
        case 0x26a044u: goto label_26a044;
        case 0x26a048u: goto label_26a048;
        case 0x26a04cu: goto label_26a04c;
        case 0x26a050u: goto label_26a050;
        case 0x26a054u: goto label_26a054;
        case 0x26a058u: goto label_26a058;
        case 0x26a05cu: goto label_26a05c;
        case 0x26a060u: goto label_26a060;
        case 0x26a064u: goto label_26a064;
        case 0x26a068u: goto label_26a068;
        case 0x26a06cu: goto label_26a06c;
        case 0x26a070u: goto label_26a070;
        case 0x26a074u: goto label_26a074;
        case 0x26a078u: goto label_26a078;
        case 0x26a07cu: goto label_26a07c;
        case 0x26a080u: goto label_26a080;
        case 0x26a084u: goto label_26a084;
        default: break;
    }

    ctx->pc = 0x26a040u;

label_26a040:
    // 0x26a040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26a044:
    // 0x26a044: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x26a044u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_26a048:
    // 0x26a048: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x26a048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_26a04c:
    // 0x26a04c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_26a050:
    if (ctx->pc == 0x26A050u) {
        ctx->pc = 0x26A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A04Cu;
        // 0x26a050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A054u;
        goto label_26a054;
    }
    ctx->pc = 0x26A04Cu;
    {
        const bool branch_taken_0x26a04c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A04Cu;
        // 0x26a050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a04c) {
            ctx->pc = 0x26A074u;
            goto label_26a074;
        }
    }
    ctx->pc = 0x26A054u;
label_26a054:
    // 0x26a054: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26a054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_26a058:
    // 0x26a058: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a05c:
    // 0x26a05c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26a05cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26a060:
    // 0x26a060: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26a060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26a064:
    // 0x26a064: 0x40f809  jalr        $v0
label_26a068:
    if (ctx->pc == 0x26A068u) {
        ctx->pc = 0x26A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A064u;
        // 0x26a068: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A06Cu;
        goto label_26a06c;
    }
    ctx->pc = 0x26A064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A06Cu);
        ctx->pc = 0x26A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A064u;
        // 0x26a068: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A064u, 0x26A06Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A06Cu;
label_26a06c:
    // 0x26a06c: 0x10000003  b           . + 4 + (0x3 << 2)
label_26a070:
    if (ctx->pc == 0x26A070u) {
        ctx->pc = 0x26A070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A06Cu;
        // 0x26a070: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A074u;
        goto label_26a074;
    }
    ctx->pc = 0x26A06Cu;
    {
        const bool branch_taken_0x26a06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A06Cu;
        // 0x26a070: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a06c) {
            ctx->pc = 0x26A07Cu;
            goto label_26a07c;
        }
    }
    ctx->pc = 0x26A074u;
label_26a074:
    // 0x26a074: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26a074u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26a078:
    // 0x26a078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a07c:
    // 0x26a07c: 0x3e00008  jr          $ra
label_26a080:
    if (ctx->pc == 0x26A080u) {
        ctx->pc = 0x26A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A07Cu;
        // 0x26a080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A084u;
        goto label_26a084;
    }
    ctx->pc = 0x26A07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A07Cu;
        // 0x26a080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A084u;
label_26a084:
    // 0x26a084: 0x0  nop
    ctx->pc = 0x26a084u;
    // NOP
    ctx->pc = 0x26a088u;
}
