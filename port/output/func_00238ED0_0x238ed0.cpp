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

// Function: func_00238ED0
// Address: 0x238ed0 - 0x238f20
void func_00238ED0_0x238ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238ED0_0x238ed0");
#endif

    switch (ctx->pc) {
        case 0x238ed0u: goto label_238ed0;
        case 0x238ed4u: goto label_238ed4;
        case 0x238ed8u: goto label_238ed8;
        case 0x238edcu: goto label_238edc;
        case 0x238ee0u: goto label_238ee0;
        case 0x238ee4u: goto label_238ee4;
        case 0x238ee8u: goto label_238ee8;
        case 0x238eecu: goto label_238eec;
        case 0x238ef0u: goto label_238ef0;
        case 0x238ef4u: goto label_238ef4;
        case 0x238ef8u: goto label_238ef8;
        case 0x238efcu: goto label_238efc;
        case 0x238f00u: goto label_238f00;
        case 0x238f04u: goto label_238f04;
        case 0x238f08u: goto label_238f08;
        case 0x238f0cu: goto label_238f0c;
        case 0x238f10u: goto label_238f10;
        case 0x238f14u: goto label_238f14;
        case 0x238f18u: goto label_238f18;
        case 0x238f1cu: goto label_238f1c;
        default: break;
    }

    ctx->pc = 0x238ed0u;

label_238ed0:
    // 0x238ed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_238ed4:
    // 0x238ed4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x238ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_238ed8:
    // 0x238ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238edc:
    // 0x238edc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_238ee0:
    // 0x238ee0: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x238ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_238ee4:
    // 0x238ee4: 0x844300a0  lh          $v1, 0xA0($v0)
    ctx->pc = 0x238ee4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_238ee8:
    // 0x238ee8: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x238ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_238eec:
    // 0x238eec: 0x40f809  jalr        $v0
label_238ef0:
    if (ctx->pc == 0x238EF0u) {
        ctx->pc = 0x238EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EECu;
        // 0x238ef0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238EF4u;
        goto label_238ef4;
    }
    ctx->pc = 0x238EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238EF4u);
        ctx->pc = 0x238EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EECu;
        // 0x238ef0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238EECu, 0x238EF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238EF4u;
label_238ef4:
    // 0x238ef4: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x238ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_238ef8:
    // 0x238ef8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x238ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_238efc:
    // 0x238efc: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x238efcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_238f00:
    // 0x238f00: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x238f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_238f04:
    // 0x238f04: 0x60f809  jalr        $v1
label_238f08:
    if (ctx->pc == 0x238F08u) {
        ctx->pc = 0x238F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F04u;
        // 0x238f08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238F0Cu;
        goto label_238f0c;
    }
    ctx->pc = 0x238F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x238F0Cu);
        ctx->pc = 0x238F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F04u;
        // 0x238f08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F04u, 0x238F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238F0Cu;
label_238f0c:
    // 0x238f0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x238f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238f10:
    // 0x238f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238f14:
    // 0x238f14: 0x3e00008  jr          $ra
label_238f18:
    if (ctx->pc == 0x238F18u) {
        ctx->pc = 0x238F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F14u;
        // 0x238f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238F1Cu;
        goto label_238f1c;
    }
    ctx->pc = 0x238F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F14u;
        // 0x238f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238F1Cu;
label_238f1c:
    // 0x238f1c: 0x0  nop
    ctx->pc = 0x238f1cu;
    // NOP
    ctx->pc = 0x238f20u;
}
