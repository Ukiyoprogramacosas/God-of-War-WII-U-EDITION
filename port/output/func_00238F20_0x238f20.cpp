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

// Function: func_00238F20
// Address: 0x238f20 - 0x238f70
void func_00238F20_0x238f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238F20_0x238f20");
#endif

    switch (ctx->pc) {
        case 0x238f20u: goto label_238f20;
        case 0x238f24u: goto label_238f24;
        case 0x238f28u: goto label_238f28;
        case 0x238f2cu: goto label_238f2c;
        case 0x238f30u: goto label_238f30;
        case 0x238f34u: goto label_238f34;
        case 0x238f38u: goto label_238f38;
        case 0x238f3cu: goto label_238f3c;
        case 0x238f40u: goto label_238f40;
        case 0x238f44u: goto label_238f44;
        case 0x238f48u: goto label_238f48;
        case 0x238f4cu: goto label_238f4c;
        case 0x238f50u: goto label_238f50;
        case 0x238f54u: goto label_238f54;
        case 0x238f58u: goto label_238f58;
        case 0x238f5cu: goto label_238f5c;
        case 0x238f60u: goto label_238f60;
        case 0x238f64u: goto label_238f64;
        case 0x238f68u: goto label_238f68;
        case 0x238f6cu: goto label_238f6c;
        default: break;
    }

    ctx->pc = 0x238f20u;

label_238f20:
    // 0x238f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_238f24:
    // 0x238f24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x238f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_238f28:
    // 0x238f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238f2c:
    // 0x238f2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_238f30:
    // 0x238f30: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x238f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_238f34:
    // 0x238f34: 0x844300a0  lh          $v1, 0xA0($v0)
    ctx->pc = 0x238f34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_238f38:
    // 0x238f38: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x238f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_238f3c:
    // 0x238f3c: 0x40f809  jalr        $v0
label_238f40:
    if (ctx->pc == 0x238F40u) {
        ctx->pc = 0x238F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F3Cu;
        // 0x238f40: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238F44u;
        goto label_238f44;
    }
    ctx->pc = 0x238F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238F44u);
        ctx->pc = 0x238F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F3Cu;
        // 0x238f40: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F3Cu, 0x238F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238F44u;
label_238f44:
    // 0x238f44: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x238f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_238f48:
    // 0x238f48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x238f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_238f4c:
    // 0x238f4c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x238f4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_238f50:
    // 0x238f50: 0x8c630044  lw          $v1, 0x44($v1)
    ctx->pc = 0x238f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_238f54:
    // 0x238f54: 0x60f809  jalr        $v1
label_238f58:
    if (ctx->pc == 0x238F58u) {
        ctx->pc = 0x238F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F54u;
        // 0x238f58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238F5Cu;
        goto label_238f5c;
    }
    ctx->pc = 0x238F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x238F5Cu);
        ctx->pc = 0x238F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F54u;
        // 0x238f58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F54u, 0x238F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238F5Cu;
label_238f5c:
    // 0x238f5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x238f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238f60:
    // 0x238f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238f64:
    // 0x238f64: 0x3e00008  jr          $ra
label_238f68:
    if (ctx->pc == 0x238F68u) {
        ctx->pc = 0x238F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F64u;
        // 0x238f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238F6Cu;
        goto label_238f6c;
    }
    ctx->pc = 0x238F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F64u;
        // 0x238f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238F6Cu;
label_238f6c:
    // 0x238f6c: 0x0  nop
    ctx->pc = 0x238f6cu;
    // NOP
    ctx->pc = 0x238f70u;
}
