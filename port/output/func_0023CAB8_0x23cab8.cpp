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

// Function: func_0023CAB8
// Address: 0x23cab8 - 0x23cb08
void func_0023CAB8_0x23cab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CAB8_0x23cab8");
#endif

    switch (ctx->pc) {
        case 0x23cab8u: goto label_23cab8;
        case 0x23cabcu: goto label_23cabc;
        case 0x23cac0u: goto label_23cac0;
        case 0x23cac4u: goto label_23cac4;
        case 0x23cac8u: goto label_23cac8;
        case 0x23caccu: goto label_23cacc;
        case 0x23cad0u: goto label_23cad0;
        case 0x23cad4u: goto label_23cad4;
        case 0x23cad8u: goto label_23cad8;
        case 0x23cadcu: goto label_23cadc;
        case 0x23cae0u: goto label_23cae0;
        case 0x23cae4u: goto label_23cae4;
        case 0x23cae8u: goto label_23cae8;
        case 0x23caecu: goto label_23caec;
        case 0x23caf0u: goto label_23caf0;
        case 0x23caf4u: goto label_23caf4;
        case 0x23caf8u: goto label_23caf8;
        case 0x23cafcu: goto label_23cafc;
        case 0x23cb00u: goto label_23cb00;
        case 0x23cb04u: goto label_23cb04;
        default: break;
    }

    ctx->pc = 0x23cab8u;

label_23cab8:
    // 0x23cab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23cabc:
    // 0x23cabc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23cabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23cac0:
    // 0x23cac0: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x23cac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_23cac4:
    // 0x23cac4: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x23cac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_23cac8:
    // 0x23cac8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23cac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23cacc:
    // 0x23cacc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x23caccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_23cad0:
    // 0x23cad0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x23cad0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_23cad4:
    // 0x23cad4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x23cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_23cad8:
    // 0x23cad8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23cadc:
    // 0x23cadc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23cae0:
    // 0x23cae0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x23cae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_23cae4:
    // 0x23cae4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23cae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23cae8:
    // 0x23cae8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23cae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23caec:
    // 0x23caec: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x23caecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23caf0:
    // 0x23caf0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_23caf4:
    // 0x23caf4: 0x40f809  jalr        $v0
label_23caf8:
    if (ctx->pc == 0x23CAF8u) {
        ctx->pc = 0x23CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAF4u;
        // 0x23caf8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CAFCu;
        goto label_23cafc;
    }
    ctx->pc = 0x23CAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23CAFCu);
        ctx->pc = 0x23CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAF4u;
        // 0x23caf8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CAF4u, 0x23CAFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CAFCu;
label_23cafc:
    // 0x23cafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23cafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23cb00:
    // 0x23cb00: 0x3e00008  jr          $ra
label_23cb04:
    if (ctx->pc == 0x23CB04u) {
        ctx->pc = 0x23CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB00u;
        // 0x23cb04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CB08u;
        goto label_fallthrough_0x23cb00;
    }
    ctx->pc = 0x23CB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB00u;
        // 0x23cb04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23cb00:
    ctx->pc = 0x23CB08u;
}
