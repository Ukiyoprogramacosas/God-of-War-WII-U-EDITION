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

// Function: func_00238E00
// Address: 0x238e00 - 0x238e80
void func_00238E00_0x238e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238E00_0x238e00");
#endif

    switch (ctx->pc) {
        case 0x238e00u: goto label_238e00;
        case 0x238e04u: goto label_238e04;
        case 0x238e08u: goto label_238e08;
        case 0x238e0cu: goto label_238e0c;
        case 0x238e10u: goto label_238e10;
        case 0x238e14u: goto label_238e14;
        case 0x238e18u: goto label_238e18;
        case 0x238e1cu: goto label_238e1c;
        case 0x238e20u: goto label_238e20;
        case 0x238e24u: goto label_238e24;
        case 0x238e28u: goto label_238e28;
        case 0x238e2cu: goto label_238e2c;
        case 0x238e30u: goto label_238e30;
        case 0x238e34u: goto label_238e34;
        case 0x238e38u: goto label_238e38;
        case 0x238e3cu: goto label_238e3c;
        case 0x238e40u: goto label_238e40;
        case 0x238e44u: goto label_238e44;
        case 0x238e48u: goto label_238e48;
        case 0x238e4cu: goto label_238e4c;
        case 0x238e50u: goto label_238e50;
        case 0x238e54u: goto label_238e54;
        case 0x238e58u: goto label_238e58;
        case 0x238e5cu: goto label_238e5c;
        case 0x238e60u: goto label_238e60;
        case 0x238e64u: goto label_238e64;
        case 0x238e68u: goto label_238e68;
        case 0x238e6cu: goto label_238e6c;
        case 0x238e70u: goto label_238e70;
        case 0x238e74u: goto label_238e74;
        case 0x238e78u: goto label_238e78;
        case 0x238e7cu: goto label_238e7c;
        default: break;
    }

    ctx->pc = 0x238e00u;

label_238e00:
    // 0x238e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_238e04:
    // 0x238e04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_238e08:
    // 0x238e08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_238e0c:
    // 0x238e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_238e10:
    // 0x238e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238e14:
    // 0x238e14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x238e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_238e18:
    // 0x238e18: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x238e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_238e1c:
    // 0x238e1c: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x238e1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_238e20:
    // 0x238e20: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x238e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_238e24:
    // 0x238e24: 0x40f809  jalr        $v0
label_238e28:
    if (ctx->pc == 0x238E28u) {
        ctx->pc = 0x238E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E24u;
        // 0x238e28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E2Cu;
        goto label_238e2c;
    }
    ctx->pc = 0x238E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238E2Cu);
        ctx->pc = 0x238E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E24u;
        // 0x238e28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E24u, 0x238E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238E2Cu;
label_238e2c:
    // 0x238e2c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x238e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_238e30:
    // 0x238e30: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x238e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_238e34:
    // 0x238e34: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x238e34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_238e38:
    // 0x238e38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x238e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_238e3c:
    // 0x238e3c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x238e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_238e40:
    // 0x238e40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_238e44:
    // 0x238e44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_238e48:
    // 0x238e48: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x238e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_238e4c:
    // 0x238e4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x238e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_238e50:
    // 0x238e50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x238e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_238e54:
    // 0x238e54: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x238e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_238e58:
    // 0x238e58: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x238e58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_238e5c:
    // 0x238e5c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x238e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_238e60:
    // 0x238e60: 0x40f809  jalr        $v0
label_238e64:
    if (ctx->pc == 0x238E64u) {
        ctx->pc = 0x238E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E60u;
        // 0x238e64: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E68u;
        goto label_238e68;
    }
    ctx->pc = 0x238E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238E68u);
        ctx->pc = 0x238E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E60u;
        // 0x238e64: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E60u, 0x238E68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238E68u;
label_238e68:
    // 0x238e68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_238e6c:
    // 0x238e6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238e70:
    // 0x238e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238e74:
    // 0x238e74: 0x3e00008  jr          $ra
label_238e78:
    if (ctx->pc == 0x238E78u) {
        ctx->pc = 0x238E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E74u;
        // 0x238e78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E7Cu;
        goto label_238e7c;
    }
    ctx->pc = 0x238E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E74u;
        // 0x238e78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238E7Cu;
label_238e7c:
    // 0x238e7c: 0x0  nop
    ctx->pc = 0x238e7cu;
    // NOP
    ctx->pc = 0x238e80u;
}
