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

// Function: func_0011CB70
// Address: 0x11cb70 - 0x11cbd0
void func_0011CB70_0x11cb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011CB70_0x11cb70");
#endif

    switch (ctx->pc) {
        case 0x11cb70u: goto label_11cb70;
        case 0x11cb74u: goto label_11cb74;
        case 0x11cb78u: goto label_11cb78;
        case 0x11cb7cu: goto label_11cb7c;
        case 0x11cb80u: goto label_11cb80;
        case 0x11cb84u: goto label_11cb84;
        case 0x11cb88u: goto label_11cb88;
        case 0x11cb8cu: goto label_11cb8c;
        case 0x11cb90u: goto label_11cb90;
        case 0x11cb94u: goto label_11cb94;
        case 0x11cb98u: goto label_11cb98;
        case 0x11cb9cu: goto label_11cb9c;
        case 0x11cba0u: goto label_11cba0;
        case 0x11cba4u: goto label_11cba4;
        case 0x11cba8u: goto label_11cba8;
        case 0x11cbacu: goto label_11cbac;
        case 0x11cbb0u: goto label_11cbb0;
        case 0x11cbb4u: goto label_11cbb4;
        case 0x11cbb8u: goto label_11cbb8;
        case 0x11cbbcu: goto label_11cbbc;
        case 0x11cbc0u: goto label_11cbc0;
        case 0x11cbc4u: goto label_11cbc4;
        case 0x11cbc8u: goto label_11cbc8;
        case 0x11cbccu: goto label_11cbcc;
        default: break;
    }

    ctx->pc = 0x11cb70u;

label_11cb70:
    // 0x11cb70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11cb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_11cb74:
    // 0x11cb74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11cb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_11cb78:
    // 0x11cb78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11cb78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11cb7c:
    // 0x11cb7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11cb7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11cb80:
    // 0x11cb80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x11cb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_11cb84:
    // 0x11cb84: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x11cb84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_11cb88:
    // 0x11cb88: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
label_11cb8c:
    if (ctx->pc == 0x11CB8Cu) {
        ctx->pc = 0x11CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB88u;
        // 0x11cb8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CB90u;
        goto label_11cb90;
    }
    ctx->pc = 0x11CB88u;
    {
        const bool branch_taken_0x11cb88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cb88) {
            ctx->pc = 0x11CB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CB88u;
            // 0x11cb8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CBC0u;
            goto label_11cbc0;
        }
    }
    ctx->pc = 0x11CB90u;
label_11cb90:
    // 0x11cb90: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x11cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_11cb94:
    // 0x11cb94: 0x0  nop
    ctx->pc = 0x11cb94u;
    // NOP
label_11cb98:
    // 0x11cb98: 0x2605fff8  addiu       $a1, $s0, -0x8
    ctx->pc = 0x11cb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_11cb9c:
    // 0x11cb9c: 0x10280a  movz        $a1, $zero, $s0
    ctx->pc = 0x11cb9cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_11cba0:
    // 0x11cba0: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x11cba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_11cba4:
    // 0x11cba4: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x11cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_11cba8:
    // 0x11cba8: 0x40f809  jalr        $v0
label_11cbac:
    if (ctx->pc == 0x11CBACu) {
        ctx->pc = 0x11CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBA8u;
        // 0x11cbac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CBB0u;
        goto label_11cbb0;
    }
    ctx->pc = 0x11CBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11CBB0u);
        ctx->pc = 0x11CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBA8u;
        // 0x11cbac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CBA8u, 0x11CBB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11CBB0u;
label_11cbb0:
    // 0x11cbb0: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x11cbb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11cbb4:
    // 0x11cbb4: 0x5600fff8  bnel        $s0, $zero, . + 4 + (-0x8 << 2)
label_11cbb8:
    if (ctx->pc == 0x11CBB8u) {
        ctx->pc = 0x11CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBB4u;
        // 0x11cbb8: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CBBCu;
        goto label_11cbbc;
    }
    ctx->pc = 0x11CBB4u;
    {
        const bool branch_taken_0x11cbb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cbb4) {
            ctx->pc = 0x11CBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CBB4u;
            // 0x11cbb8: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CB98u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_11cb98;
        }
    }
    ctx->pc = 0x11CBBCu;
label_11cbbc:
    // 0x11cbbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x11cbbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11cbc0:
    // 0x11cbc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11cbc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11cbc4:
    // 0x11cbc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11cbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11cbc8:
    // 0x11cbc8: 0x3e00008  jr          $ra
label_11cbcc:
    if (ctx->pc == 0x11CBCCu) {
        ctx->pc = 0x11CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBC8u;
        // 0x11cbcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11CBD0u;
        goto label_fallthrough_0x11cbc8;
    }
    ctx->pc = 0x11CBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBC8u;
        // 0x11cbcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11cbc8:
    ctx->pc = 0x11CBD0u;
}
