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

// Function: func_00135F70
// Address: 0x135f70 - 0x135fc0
void func_00135F70_0x135f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00135F70_0x135f70");
#endif

    switch (ctx->pc) {
        case 0x135f70u: goto label_135f70;
        case 0x135f74u: goto label_135f74;
        case 0x135f78u: goto label_135f78;
        case 0x135f7cu: goto label_135f7c;
        case 0x135f80u: goto label_135f80;
        case 0x135f84u: goto label_135f84;
        case 0x135f88u: goto label_135f88;
        case 0x135f8cu: goto label_135f8c;
        case 0x135f90u: goto label_135f90;
        case 0x135f94u: goto label_135f94;
        case 0x135f98u: goto label_135f98;
        case 0x135f9cu: goto label_135f9c;
        case 0x135fa0u: goto label_135fa0;
        case 0x135fa4u: goto label_135fa4;
        case 0x135fa8u: goto label_135fa8;
        case 0x135facu: goto label_135fac;
        case 0x135fb0u: goto label_135fb0;
        case 0x135fb4u: goto label_135fb4;
        case 0x135fb8u: goto label_135fb8;
        case 0x135fbcu: goto label_135fbc;
        default: break;
    }

    ctx->pc = 0x135f70u;

label_135f70:
    // 0x135f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x135f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_135f74:
    // 0x135f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x135f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_135f78:
    // 0x135f78: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x135f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_135f7c:
    // 0x135f7c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x135f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_135f80:
    // 0x135f80: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x135f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_135f84:
    // 0x135f84: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x135f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_135f88:
    // 0x135f88: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x135f88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_135f8c:
    // 0x135f8c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x135f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_135f90:
    // 0x135f90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x135f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_135f94:
    // 0x135f94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x135f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135f98:
    // 0x135f98: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x135f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_135f9c:
    // 0x135f9c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x135f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_135fa0:
    // 0x135fa0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x135fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_135fa4:
    // 0x135fa4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x135fa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_135fa8:
    // 0x135fa8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x135fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_135fac:
    // 0x135fac: 0x40f809  jalr        $v0
label_135fb0:
    if (ctx->pc == 0x135FB0u) {
        ctx->pc = 0x135FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FACu;
        // 0x135fb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135FB4u;
        goto label_135fb4;
    }
    ctx->pc = 0x135FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135FB4u);
        ctx->pc = 0x135FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FACu;
        // 0x135fb0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135FACu, 0x135FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135FB4u;
label_135fb4:
    // 0x135fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x135fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_135fb8:
    // 0x135fb8: 0x3e00008  jr          $ra
label_135fbc:
    if (ctx->pc == 0x135FBCu) {
        ctx->pc = 0x135FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FB8u;
        // 0x135fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135FC0u;
        goto label_fallthrough_0x135fb8;
    }
    ctx->pc = 0x135FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FB8u;
        // 0x135fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x135fb8:
    ctx->pc = 0x135FC0u;
}
