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

// Function: func_00241A90
// Address: 0x241a90 - 0x241ae8
void func_00241A90_0x241a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241A90_0x241a90");
#endif

    switch (ctx->pc) {
        case 0x241a90u: goto label_241a90;
        case 0x241a94u: goto label_241a94;
        case 0x241a98u: goto label_241a98;
        case 0x241a9cu: goto label_241a9c;
        case 0x241aa0u: goto label_241aa0;
        case 0x241aa4u: goto label_241aa4;
        case 0x241aa8u: goto label_241aa8;
        case 0x241aacu: goto label_241aac;
        case 0x241ab0u: goto label_241ab0;
        case 0x241ab4u: goto label_241ab4;
        case 0x241ab8u: goto label_241ab8;
        case 0x241abcu: goto label_241abc;
        case 0x241ac0u: goto label_241ac0;
        case 0x241ac4u: goto label_241ac4;
        case 0x241ac8u: goto label_241ac8;
        case 0x241accu: goto label_241acc;
        case 0x241ad0u: goto label_241ad0;
        case 0x241ad4u: goto label_241ad4;
        case 0x241ad8u: goto label_241ad8;
        case 0x241adcu: goto label_241adc;
        case 0x241ae0u: goto label_241ae0;
        case 0x241ae4u: goto label_241ae4;
        default: break;
    }

    ctx->pc = 0x241a90u;

label_241a90:
    // 0x241a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241a94:
    // 0x241a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_241a98:
    // 0x241a98: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x241a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_241a9c:
    // 0x241a9c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x241a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_241aa0:
    // 0x241aa0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x241aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_241aa4:
    // 0x241aa4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x241aa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_241aa8:
    // 0x241aa8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x241aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_241aac:
    // 0x241aac: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x241aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_241ab0:
    // 0x241ab0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_241ab4:
    // 0x241ab4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x241ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_241ab8:
    // 0x241ab8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x241ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_241abc:
    // 0x241abc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x241abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241ac0:
    // 0x241ac0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x241ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_241ac4:
    // 0x241ac4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x241ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_241ac8:
    // 0x241ac8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x241ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_241acc:
    // 0x241acc: 0x40f809  jalr        $v0
label_241ad0:
    if (ctx->pc == 0x241AD0u) {
        ctx->pc = 0x241AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241ACCu;
        // 0x241ad0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241AD4u;
        goto label_241ad4;
    }
    ctx->pc = 0x241ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241AD4u);
        ctx->pc = 0x241AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241ACCu;
        // 0x241ad0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241ACCu, 0x241AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241AD4u;
label_241ad4:
    // 0x241ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241ad8:
    // 0x241ad8: 0x3e00008  jr          $ra
label_241adc:
    if (ctx->pc == 0x241ADCu) {
        ctx->pc = 0x241ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AD8u;
        // 0x241adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241AE0u;
        goto label_241ae0;
    }
    ctx->pc = 0x241AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AD8u;
        // 0x241adc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241AE0u;
label_241ae0:
    // 0x241ae0: 0x0  nop
    ctx->pc = 0x241ae0u;
    // NOP
label_241ae4:
    // 0x241ae4: 0x0  nop
    ctx->pc = 0x241ae4u;
    // NOP
    ctx->pc = 0x241ae8u;
}
