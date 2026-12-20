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

// Function: func_001A97C8
// Address: 0x1a97c8 - 0x1a9838
void func_001A97C8_0x1a97c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A97C8_0x1a97c8");
#endif

    switch (ctx->pc) {
        case 0x1a97c8u: goto label_1a97c8;
        case 0x1a97ccu: goto label_1a97cc;
        case 0x1a97d0u: goto label_1a97d0;
        case 0x1a97d4u: goto label_1a97d4;
        case 0x1a97d8u: goto label_1a97d8;
        case 0x1a97dcu: goto label_1a97dc;
        case 0x1a97e0u: goto label_1a97e0;
        case 0x1a97e4u: goto label_1a97e4;
        case 0x1a97e8u: goto label_1a97e8;
        case 0x1a97ecu: goto label_1a97ec;
        case 0x1a97f0u: goto label_1a97f0;
        case 0x1a97f4u: goto label_1a97f4;
        case 0x1a97f8u: goto label_1a97f8;
        case 0x1a97fcu: goto label_1a97fc;
        case 0x1a9800u: goto label_1a9800;
        case 0x1a9804u: goto label_1a9804;
        case 0x1a9808u: goto label_1a9808;
        case 0x1a980cu: goto label_1a980c;
        case 0x1a9810u: goto label_1a9810;
        case 0x1a9814u: goto label_1a9814;
        case 0x1a9818u: goto label_1a9818;
        case 0x1a981cu: goto label_1a981c;
        case 0x1a9820u: goto label_1a9820;
        case 0x1a9824u: goto label_1a9824;
        case 0x1a9828u: goto label_1a9828;
        case 0x1a982cu: goto label_1a982c;
        case 0x1a9830u: goto label_1a9830;
        case 0x1a9834u: goto label_1a9834;
        default: break;
    }

    ctx->pc = 0x1a97c8u;

label_1a97c8:
    // 0x1a97c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a97c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a97cc:
    // 0x1a97cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a97ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1a97d0:
    // 0x1a97d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a97d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a97d4:
    // 0x1a97d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a97d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a97d8:
    // 0x1a97d8: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x1a97d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_1a97dc:
    // 0x1a97dc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a97dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a97e0:
    // 0x1a97e0: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1a97e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1a97e4:
    // 0x1a97e4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1a97e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1a97e8:
    // 0x1a97e8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1a97e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1a97ec:
    // 0x1a97ec: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1a97ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1a97f0:
    // 0x1a97f0: 0x40f809  jalr        $v0
label_1a97f4:
    if (ctx->pc == 0x1A97F4u) {
        ctx->pc = 0x1A97F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A97F0u;
        // 0x1a97f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A97F8u;
        goto label_1a97f8;
    }
    ctx->pc = 0x1A97F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A97F8u);
        ctx->pc = 0x1A97F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A97F0u;
        // 0x1a97f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A97F0u, 0x1A97F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A97F8u;
label_1a97f8:
    // 0x1a97f8: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x1a97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1a97fc:
    // 0x1a97fc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1a97fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1a9800:
    // 0x1a9800: 0x24a54278  addiu       $a1, $a1, 0x4278
    ctx->pc = 0x1a9800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17016));
label_1a9804:
    // 0x1a9804: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1a9804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a9808:
    // 0x1a9808: 0x8c500034  lw          $s0, 0x34($v0)
    ctx->pc = 0x1a9808u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1a980c:
    // 0x1a980c: 0x26110034  addiu       $s1, $s0, 0x34
    ctx->pc = 0x1a980cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_1a9810:
    // 0x1a9810: 0xc0a26dc  jal         func_289B70
label_1a9814:
    if (ctx->pc == 0x1A9814u) {
        ctx->pc = 0x1A9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9810u;
        // 0x1a9814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9818u;
        goto label_1a9818;
    }
    ctx->pc = 0x1A9810u;
    SET_GPR_U32(ctx, 31, 0x1A9818u);
    ctx->pc = 0x1A9814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9810u;
    // 0x1a9814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289B70u, 0x1A9810u, 0x1A9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9818u;
label_1a9818:
    // 0x1a9818: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x1a9818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_1a981c:
    // 0x1a981c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a981cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a9820:
    // 0x1a9820: 0x222800b  movn        $s0, $s1, $v0
    ctx->pc = 0x1a9820u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
label_1a9824:
    // 0x1a9824: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a9824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a9828:
    // 0x1a9828: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a9828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a982c:
    // 0x1a982c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a982cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a9830:
    // 0x1a9830: 0x3e00008  jr          $ra
label_1a9834:
    if (ctx->pc == 0x1A9834u) {
        ctx->pc = 0x1A9834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9830u;
        // 0x1a9834: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A9838u;
        goto label_fallthrough_0x1a9830;
    }
    ctx->pc = 0x1A9830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9830u;
        // 0x1a9834: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a9830:
    ctx->pc = 0x1A9838u;
}
