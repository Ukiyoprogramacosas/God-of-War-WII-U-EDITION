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

// Function: func_00259798
// Address: 0x259798 - 0x2597e8
void func_00259798_0x259798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259798_0x259798");
#endif

    switch (ctx->pc) {
        case 0x259798u: goto label_259798;
        case 0x25979cu: goto label_25979c;
        case 0x2597a0u: goto label_2597a0;
        case 0x2597a4u: goto label_2597a4;
        case 0x2597a8u: goto label_2597a8;
        case 0x2597acu: goto label_2597ac;
        case 0x2597b0u: goto label_2597b0;
        case 0x2597b4u: goto label_2597b4;
        case 0x2597b8u: goto label_2597b8;
        case 0x2597bcu: goto label_2597bc;
        case 0x2597c0u: goto label_2597c0;
        case 0x2597c4u: goto label_2597c4;
        case 0x2597c8u: goto label_2597c8;
        case 0x2597ccu: goto label_2597cc;
        case 0x2597d0u: goto label_2597d0;
        case 0x2597d4u: goto label_2597d4;
        case 0x2597d8u: goto label_2597d8;
        case 0x2597dcu: goto label_2597dc;
        case 0x2597e0u: goto label_2597e0;
        case 0x2597e4u: goto label_2597e4;
        default: break;
    }

    ctx->pc = 0x259798u;

label_259798:
    // 0x259798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25979c:
    // 0x25979c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25979cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2597a0:
    // 0x2597a0: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x2597a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_2597a4:
    // 0x2597a4: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x2597a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_2597a8:
    // 0x2597a8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2597a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2597ac:
    // 0x2597ac: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2597acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2597b0:
    // 0x2597b0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2597b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2597b4:
    // 0x2597b4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x2597b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_2597b8:
    // 0x2597b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2597b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2597bc:
    // 0x2597bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2597bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2597c0:
    // 0x2597c0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2597c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2597c4:
    // 0x2597c4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2597c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2597c8:
    // 0x2597c8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2597c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2597cc:
    // 0x2597cc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x2597ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_2597d0:
    // 0x2597d0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2597d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2597d4:
    // 0x2597d4: 0x40f809  jalr        $v0
label_2597d8:
    if (ctx->pc == 0x2597D8u) {
        ctx->pc = 0x2597D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597D4u;
        // 0x2597d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2597DCu;
        goto label_2597dc;
    }
    ctx->pc = 0x2597D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2597DCu);
        ctx->pc = 0x2597D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597D4u;
        // 0x2597d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2597D4u, 0x2597DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2597DCu;
label_2597dc:
    // 0x2597dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2597dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2597e0:
    // 0x2597e0: 0x3e00008  jr          $ra
label_2597e4:
    if (ctx->pc == 0x2597E4u) {
        ctx->pc = 0x2597E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597E0u;
        // 0x2597e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2597E8u;
        goto label_fallthrough_0x2597e0;
    }
    ctx->pc = 0x2597E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2597E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2597E0u;
        // 0x2597e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2597E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2597e0:
    ctx->pc = 0x2597E8u;
}
