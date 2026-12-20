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

// Function: func_0026AAB0
// Address: 0x26aab0 - 0x26ab10
void func_0026AAB0_0x26aab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026AAB0_0x26aab0");
#endif

    switch (ctx->pc) {
        case 0x26aab0u: goto label_26aab0;
        case 0x26aab4u: goto label_26aab4;
        case 0x26aab8u: goto label_26aab8;
        case 0x26aabcu: goto label_26aabc;
        case 0x26aac0u: goto label_26aac0;
        case 0x26aac4u: goto label_26aac4;
        case 0x26aac8u: goto label_26aac8;
        case 0x26aaccu: goto label_26aacc;
        case 0x26aad0u: goto label_26aad0;
        case 0x26aad4u: goto label_26aad4;
        case 0x26aad8u: goto label_26aad8;
        case 0x26aadcu: goto label_26aadc;
        case 0x26aae0u: goto label_26aae0;
        case 0x26aae4u: goto label_26aae4;
        case 0x26aae8u: goto label_26aae8;
        case 0x26aaecu: goto label_26aaec;
        case 0x26aaf0u: goto label_26aaf0;
        case 0x26aaf4u: goto label_26aaf4;
        case 0x26aaf8u: goto label_26aaf8;
        case 0x26aafcu: goto label_26aafc;
        case 0x26ab00u: goto label_26ab00;
        case 0x26ab04u: goto label_26ab04;
        case 0x26ab08u: goto label_26ab08;
        case 0x26ab0cu: goto label_26ab0c;
        default: break;
    }

    ctx->pc = 0x26aab0u;

label_26aab0:
    // 0x26aab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26aab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26aab4:
    // 0x26aab4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x26aab4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26aab8:
    // 0x26aab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26aab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26aabc:
    // 0x26aabc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x26aabcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26aac0:
    // 0x26aac0: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x26aac0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_26aac4:
    // 0x26aac4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x26aac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_26aac8:
    // 0x26aac8: 0x8d050030  lw          $a1, 0x30($t0)
    ctx->pc = 0x26aac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_26aacc:
    // 0x26aacc: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_26aad0:
    if (ctx->pc == 0x26AAD0u) {
        ctx->pc = 0x26AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AACCu;
        // 0x26aad0: 0x24a40010  addiu       $a0, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AAD4u;
        goto label_26aad4;
    }
    ctx->pc = 0x26AACCu;
    {
        const bool branch_taken_0x26aacc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AACCu;
        // 0x26aad0: 0x24a40010  addiu       $a0, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aacc) {
            ctx->pc = 0x26AAF8u;
            goto label_26aaf8;
        }
    }
    ctx->pc = 0x26AAD4u;
label_26aad4:
    // 0x26aad4: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x26aad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_26aad8:
    // 0x26aad8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x26aad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_26aadc:
    // 0x26aadc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26aae0:
    // 0x26aae0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26aae0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26aae4:
    // 0x26aae4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26aae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26aae8:
    // 0x26aae8: 0x40f809  jalr        $v0
label_26aaec:
    if (ctx->pc == 0x26AAECu) {
        ctx->pc = 0x26AAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AAE8u;
        // 0x26aaec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AAF0u;
        goto label_26aaf0;
    }
    ctx->pc = 0x26AAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26AAF0u);
        ctx->pc = 0x26AAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AAE8u;
        // 0x26aaec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AAE8u, 0x26AAF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26AAF0u;
label_26aaf0:
    // 0x26aaf0: 0x10000005  b           . + 4 + (0x5 << 2)
label_26aaf4:
    if (ctx->pc == 0x26AAF4u) {
        ctx->pc = 0x26AAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AAF0u;
        // 0x26aaf4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AAF8u;
        goto label_26aaf8;
    }
    ctx->pc = 0x26AAF0u;
    {
        const bool branch_taken_0x26aaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AAF0u;
        // 0x26aaf4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aaf0) {
            ctx->pc = 0x26AB08u;
            goto label_26ab08;
        }
    }
    ctx->pc = 0x26AAF8u;
label_26aaf8:
    // 0x26aaf8: 0xc074092  jal         func_1D0248
label_26aafc:
    if (ctx->pc == 0x26AAFCu) {
        ctx->pc = 0x26AB00u;
        goto label_26ab00;
    }
    ctx->pc = 0x26AAF8u;
    SET_GPR_U32(ctx, 31, 0x26AB00u);
    ctx->pc = 0x1D0248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0248u, 0x26AAF8u, 0x26AB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AB00u;
label_26ab00:
    // 0x26ab00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26ab00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26ab04:
    // 0x26ab04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26ab04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26ab08:
    // 0x26ab08: 0x3e00008  jr          $ra
label_26ab0c:
    if (ctx->pc == 0x26AB0Cu) {
        ctx->pc = 0x26AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB08u;
        // 0x26ab0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26AB10u;
        goto label_fallthrough_0x26ab08;
    }
    ctx->pc = 0x26AB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB08u;
        // 0x26ab0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26ab08:
    ctx->pc = 0x26AB10u;
}
