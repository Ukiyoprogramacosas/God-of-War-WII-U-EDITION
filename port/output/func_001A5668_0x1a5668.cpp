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

// Function: func_001A5668
// Address: 0x1a5668 - 0x1a56d0
void func_001A5668_0x1a5668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A5668_0x1a5668");
#endif

    switch (ctx->pc) {
        case 0x1a5668u: goto label_1a5668;
        case 0x1a566cu: goto label_1a566c;
        case 0x1a5670u: goto label_1a5670;
        case 0x1a5674u: goto label_1a5674;
        case 0x1a5678u: goto label_1a5678;
        case 0x1a567cu: goto label_1a567c;
        case 0x1a5680u: goto label_1a5680;
        case 0x1a5684u: goto label_1a5684;
        case 0x1a5688u: goto label_1a5688;
        case 0x1a568cu: goto label_1a568c;
        case 0x1a5690u: goto label_1a5690;
        case 0x1a5694u: goto label_1a5694;
        case 0x1a5698u: goto label_1a5698;
        case 0x1a569cu: goto label_1a569c;
        case 0x1a56a0u: goto label_1a56a0;
        case 0x1a56a4u: goto label_1a56a4;
        case 0x1a56a8u: goto label_1a56a8;
        case 0x1a56acu: goto label_1a56ac;
        case 0x1a56b0u: goto label_1a56b0;
        case 0x1a56b4u: goto label_1a56b4;
        case 0x1a56b8u: goto label_1a56b8;
        case 0x1a56bcu: goto label_1a56bc;
        case 0x1a56c0u: goto label_1a56c0;
        case 0x1a56c4u: goto label_1a56c4;
        case 0x1a56c8u: goto label_1a56c8;
        case 0x1a56ccu: goto label_1a56cc;
        default: break;
    }

    ctx->pc = 0x1a5668u;

label_1a5668:
    // 0x1a5668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a5668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a566c:
    // 0x1a566c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a566cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1a5670:
    // 0x1a5670: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a5670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a5674:
    // 0x1a5674: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a5674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a5678:
    // 0x1a5678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a5678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a567c:
    // 0x1a567c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1a567cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a5680:
    // 0x1a5680: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1a5680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1a5684:
    // 0x1a5684: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1a5684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1a5688:
    // 0x1a5688: 0x40f809  jalr        $v0
label_1a568c:
    if (ctx->pc == 0x1A568Cu) {
        ctx->pc = 0x1A568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5688u;
        // 0x1a568c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5690u;
        goto label_1a5690;
    }
    ctx->pc = 0x1A5688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A5690u);
        ctx->pc = 0x1A568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5688u;
        // 0x1a568c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5688u, 0x1A5690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A5690u;
label_1a5690:
    // 0x1a5690: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1a5690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a5694:
    // 0x1a5694: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a5694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a5698:
    // 0x1a5698: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x1a5698u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_1a569c:
    // 0x1a569c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x1a569cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_1a56a0:
    // 0x1a56a0: 0x40f809  jalr        $v0
label_1a56a4:
    if (ctx->pc == 0x1A56A4u) {
        ctx->pc = 0x1A56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56A0u;
        // 0x1a56a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A56A8u;
        goto label_1a56a8;
    }
    ctx->pc = 0x1A56A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A56A8u);
        ctx->pc = 0x1A56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56A0u;
        // 0x1a56a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A56A0u, 0x1A56A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A56A8u;
label_1a56a8:
    // 0x1a56a8: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x1a56a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1a56ac:
    // 0x1a56ac: 0xc08b46e  jal         func_22D1B8
label_1a56b0:
    if (ctx->pc == 0x1A56B0u) {
        ctx->pc = 0x1A56B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56ACu;
        // 0x1a56b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A56B4u;
        goto label_1a56b4;
    }
    ctx->pc = 0x1A56ACu;
    SET_GPR_U32(ctx, 31, 0x1A56B4u);
    ctx->pc = 0x1A56B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A56ACu;
    // 0x1a56b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x1A56ACu, 0x1A56B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A56B4u;
label_1a56b4:
    // 0x1a56b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a56b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a56b8:
    // 0x1a56b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a56b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a56bc:
    // 0x1a56bc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a56bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_1a56c0:
    // 0x1a56c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a56c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a56c4:
    // 0x1a56c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a56c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a56c8:
    // 0x1a56c8: 0x3e00008  jr          $ra
label_1a56cc:
    if (ctx->pc == 0x1A56CCu) {
        ctx->pc = 0x1A56CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56C8u;
        // 0x1a56cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A56D0u;
        goto label_fallthrough_0x1a56c8;
    }
    ctx->pc = 0x1A56C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A56CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A56C8u;
        // 0x1a56cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A56C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a56c8:
    ctx->pc = 0x1A56D0u;
}
