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

// Function: func_00238F70
// Address: 0x238f70 - 0x238fc0
void func_00238F70_0x238f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238F70_0x238f70");
#endif

    switch (ctx->pc) {
        case 0x238f70u: goto label_238f70;
        case 0x238f74u: goto label_238f74;
        case 0x238f78u: goto label_238f78;
        case 0x238f7cu: goto label_238f7c;
        case 0x238f80u: goto label_238f80;
        case 0x238f84u: goto label_238f84;
        case 0x238f88u: goto label_238f88;
        case 0x238f8cu: goto label_238f8c;
        case 0x238f90u: goto label_238f90;
        case 0x238f94u: goto label_238f94;
        case 0x238f98u: goto label_238f98;
        case 0x238f9cu: goto label_238f9c;
        case 0x238fa0u: goto label_238fa0;
        case 0x238fa4u: goto label_238fa4;
        case 0x238fa8u: goto label_238fa8;
        case 0x238facu: goto label_238fac;
        case 0x238fb0u: goto label_238fb0;
        case 0x238fb4u: goto label_238fb4;
        case 0x238fb8u: goto label_238fb8;
        case 0x238fbcu: goto label_238fbc;
        default: break;
    }

    ctx->pc = 0x238f70u;

label_238f70:
    // 0x238f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_238f74:
    // 0x238f74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x238f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_238f78:
    // 0x238f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238f7c:
    // 0x238f7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_238f80:
    // 0x238f80: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x238f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_238f84:
    // 0x238f84: 0x844300a0  lh          $v1, 0xA0($v0)
    ctx->pc = 0x238f84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_238f88:
    // 0x238f88: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x238f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_238f8c:
    // 0x238f8c: 0x40f809  jalr        $v0
label_238f90:
    if (ctx->pc == 0x238F90u) {
        ctx->pc = 0x238F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F8Cu;
        // 0x238f90: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238F94u;
        goto label_238f94;
    }
    ctx->pc = 0x238F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238F94u);
        ctx->pc = 0x238F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F8Cu;
        // 0x238f90: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F8Cu, 0x238F94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238F94u;
label_238f94:
    // 0x238f94: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x238f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_238f98:
    // 0x238f98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x238f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_238f9c:
    // 0x238f9c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x238f9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_238fa0:
    // 0x238fa0: 0x8c63004c  lw          $v1, 0x4C($v1)
    ctx->pc = 0x238fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_238fa4:
    // 0x238fa4: 0x60f809  jalr        $v1
label_238fa8:
    if (ctx->pc == 0x238FA8u) {
        ctx->pc = 0x238FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FA4u;
        // 0x238fa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238FACu;
        goto label_238fac;
    }
    ctx->pc = 0x238FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x238FACu);
        ctx->pc = 0x238FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FA4u;
        // 0x238fa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238FA4u, 0x238FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238FACu;
label_238fac:
    // 0x238fac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x238facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238fb0:
    // 0x238fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238fb4:
    // 0x238fb4: 0x3e00008  jr          $ra
label_238fb8:
    if (ctx->pc == 0x238FB8u) {
        ctx->pc = 0x238FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FB4u;
        // 0x238fb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238FBCu;
        goto label_238fbc;
    }
    ctx->pc = 0x238FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FB4u;
        // 0x238fb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238FBCu;
label_238fbc:
    // 0x238fbc: 0x0  nop
    ctx->pc = 0x238fbcu;
    // NOP
    ctx->pc = 0x238fc0u;
}
