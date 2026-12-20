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

// Function: func_002423B0
// Address: 0x2423b0 - 0x242410
void func_002423B0_0x2423b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002423B0_0x2423b0");
#endif

    switch (ctx->pc) {
        case 0x2423b0u: goto label_2423b0;
        case 0x2423b4u: goto label_2423b4;
        case 0x2423b8u: goto label_2423b8;
        case 0x2423bcu: goto label_2423bc;
        case 0x2423c0u: goto label_2423c0;
        case 0x2423c4u: goto label_2423c4;
        case 0x2423c8u: goto label_2423c8;
        case 0x2423ccu: goto label_2423cc;
        case 0x2423d0u: goto label_2423d0;
        case 0x2423d4u: goto label_2423d4;
        case 0x2423d8u: goto label_2423d8;
        case 0x2423dcu: goto label_2423dc;
        case 0x2423e0u: goto label_2423e0;
        case 0x2423e4u: goto label_2423e4;
        case 0x2423e8u: goto label_2423e8;
        case 0x2423ecu: goto label_2423ec;
        case 0x2423f0u: goto label_2423f0;
        case 0x2423f4u: goto label_2423f4;
        case 0x2423f8u: goto label_2423f8;
        case 0x2423fcu: goto label_2423fc;
        case 0x242400u: goto label_242400;
        case 0x242404u: goto label_242404;
        case 0x242408u: goto label_242408;
        case 0x24240cu: goto label_24240c;
        default: break;
    }

    ctx->pc = 0x2423b0u;

label_2423b0:
    // 0x2423b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2423b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2423b4:
    // 0x2423b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2423b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2423b8:
    // 0x2423b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2423b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2423bc:
    // 0x2423bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2423bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2423c0:
    // 0x2423c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2423c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2423c4:
    // 0x2423c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2423c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2423c8:
    // 0x2423c8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x2423c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_2423cc:
    // 0x2423cc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x2423ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2423d0:
    // 0x2423d0: 0x40f809  jalr        $v0
label_2423d4:
    if (ctx->pc == 0x2423D4u) {
        ctx->pc = 0x2423D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423D0u;
        // 0x2423d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2423D8u;
        goto label_2423d8;
    }
    ctx->pc = 0x2423D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2423D8u);
        ctx->pc = 0x2423D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423D0u;
        // 0x2423d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2423D0u, 0x2423D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2423D8u;
label_2423d8:
    // 0x2423d8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2423d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2423dc:
    // 0x2423dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2423dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2423e0:
    // 0x2423e0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2423e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2423e4:
    // 0x2423e4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2423e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2423e8:
    // 0x2423e8: 0x40f809  jalr        $v0
label_2423ec:
    if (ctx->pc == 0x2423ECu) {
        ctx->pc = 0x2423ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423E8u;
        // 0x2423ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2423F0u;
        goto label_2423f0;
    }
    ctx->pc = 0x2423E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2423F0u);
        ctx->pc = 0x2423ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423E8u;
        // 0x2423ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2423E8u, 0x2423F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2423F0u;
label_2423f0:
    // 0x2423f0: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x2423f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_2423f4:
    // 0x2423f4: 0xc08b46e  jal         func_22D1B8
label_2423f8:
    if (ctx->pc == 0x2423F8u) {
        ctx->pc = 0x2423F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423F4u;
        // 0x2423f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2423FCu;
        goto label_2423fc;
    }
    ctx->pc = 0x2423F4u;
    SET_GPR_U32(ctx, 31, 0x2423FCu);
    ctx->pc = 0x2423F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2423F4u;
    // 0x2423f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1B8u, 0x2423F4u, 0x2423FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2423FCu;
label_2423fc:
    // 0x2423fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2423fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_242400:
    // 0x242400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x242400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_242404:
    // 0x242404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_242408:
    // 0x242408: 0x3e00008  jr          $ra
label_24240c:
    if (ctx->pc == 0x24240Cu) {
        ctx->pc = 0x24240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242408u;
        // 0x24240c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242410u;
        goto label_fallthrough_0x242408;
    }
    ctx->pc = 0x242408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242408u;
        // 0x24240c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x242408:
    ctx->pc = 0x242410u;
}
