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

// Function: func_00238E80
// Address: 0x238e80 - 0x238ed0
void func_00238E80_0x238e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238E80_0x238e80");
#endif

    switch (ctx->pc) {
        case 0x238e80u: goto label_238e80;
        case 0x238e84u: goto label_238e84;
        case 0x238e88u: goto label_238e88;
        case 0x238e8cu: goto label_238e8c;
        case 0x238e90u: goto label_238e90;
        case 0x238e94u: goto label_238e94;
        case 0x238e98u: goto label_238e98;
        case 0x238e9cu: goto label_238e9c;
        case 0x238ea0u: goto label_238ea0;
        case 0x238ea4u: goto label_238ea4;
        case 0x238ea8u: goto label_238ea8;
        case 0x238eacu: goto label_238eac;
        case 0x238eb0u: goto label_238eb0;
        case 0x238eb4u: goto label_238eb4;
        case 0x238eb8u: goto label_238eb8;
        case 0x238ebcu: goto label_238ebc;
        case 0x238ec0u: goto label_238ec0;
        case 0x238ec4u: goto label_238ec4;
        case 0x238ec8u: goto label_238ec8;
        case 0x238eccu: goto label_238ecc;
        default: break;
    }

    ctx->pc = 0x238e80u;

label_238e80:
    // 0x238e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_238e84:
    // 0x238e84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x238e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_238e88:
    // 0x238e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238e8c:
    // 0x238e8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x238e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_238e90:
    // 0x238e90: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x238e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_238e94:
    // 0x238e94: 0x844300a0  lh          $v1, 0xA0($v0)
    ctx->pc = 0x238e94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_238e98:
    // 0x238e98: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x238e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_238e9c:
    // 0x238e9c: 0x40f809  jalr        $v0
label_238ea0:
    if (ctx->pc == 0x238EA0u) {
        ctx->pc = 0x238EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E9Cu;
        // 0x238ea0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238EA4u;
        goto label_238ea4;
    }
    ctx->pc = 0x238E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238EA4u);
        ctx->pc = 0x238EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E9Cu;
        // 0x238ea0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E9Cu, 0x238EA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238EA4u;
label_238ea4:
    // 0x238ea4: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x238ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_238ea8:
    // 0x238ea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x238ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_238eac:
    // 0x238eac: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x238eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_238eb0:
    // 0x238eb0: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x238eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_238eb4:
    // 0x238eb4: 0x60f809  jalr        $v1
label_238eb8:
    if (ctx->pc == 0x238EB8u) {
        ctx->pc = 0x238EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EB4u;
        // 0x238eb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238EBCu;
        goto label_238ebc;
    }
    ctx->pc = 0x238EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x238EBCu);
        ctx->pc = 0x238EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EB4u;
        // 0x238eb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238EB4u, 0x238EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238EBCu;
label_238ebc:
    // 0x238ebc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x238ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_238ec0:
    // 0x238ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238ec4:
    // 0x238ec4: 0x3e00008  jr          $ra
label_238ec8:
    if (ctx->pc == 0x238EC8u) {
        ctx->pc = 0x238EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EC4u;
        // 0x238ec8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238ECCu;
        goto label_238ecc;
    }
    ctx->pc = 0x238EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238EC4u;
        // 0x238ec8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238ECCu;
label_238ecc:
    // 0x238ecc: 0x0  nop
    ctx->pc = 0x238eccu;
    // NOP
    ctx->pc = 0x238ed0u;
}
