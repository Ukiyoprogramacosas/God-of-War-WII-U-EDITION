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

// Function: func_0023D9C8
// Address: 0x23d9c8 - 0x23da28
void func_0023D9C8_0x23d9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D9C8_0x23d9c8");
#endif

    switch (ctx->pc) {
        case 0x23d9c8u: goto label_23d9c8;
        case 0x23d9ccu: goto label_23d9cc;
        case 0x23d9d0u: goto label_23d9d0;
        case 0x23d9d4u: goto label_23d9d4;
        case 0x23d9d8u: goto label_23d9d8;
        case 0x23d9dcu: goto label_23d9dc;
        case 0x23d9e0u: goto label_23d9e0;
        case 0x23d9e4u: goto label_23d9e4;
        case 0x23d9e8u: goto label_23d9e8;
        case 0x23d9ecu: goto label_23d9ec;
        case 0x23d9f0u: goto label_23d9f0;
        case 0x23d9f4u: goto label_23d9f4;
        case 0x23d9f8u: goto label_23d9f8;
        case 0x23d9fcu: goto label_23d9fc;
        case 0x23da00u: goto label_23da00;
        case 0x23da04u: goto label_23da04;
        case 0x23da08u: goto label_23da08;
        case 0x23da0cu: goto label_23da0c;
        case 0x23da10u: goto label_23da10;
        case 0x23da14u: goto label_23da14;
        case 0x23da18u: goto label_23da18;
        case 0x23da1cu: goto label_23da1c;
        case 0x23da20u: goto label_23da20;
        case 0x23da24u: goto label_23da24;
        default: break;
    }

    ctx->pc = 0x23d9c8u;

label_23d9c8:
    // 0x23d9c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23d9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23d9cc:
    // 0x23d9cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23d9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23d9d0:
    // 0x23d9d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23d9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23d9d4:
    // 0x23d9d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23d9d8:
    // 0x23d9d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23d9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d9dc:
    // 0x23d9dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23d9e0:
    // 0x23d9e0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x23d9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_23d9e4:
    // 0x23d9e4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x23d9e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_23d9e8:
    // 0x23d9e8: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x23d9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_23d9ec:
    // 0x23d9ec: 0x40f809  jalr        $v0
label_23d9f0:
    if (ctx->pc == 0x23D9F0u) {
        ctx->pc = 0x23D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9ECu;
        // 0x23d9f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D9F4u;
        goto label_23d9f4;
    }
    ctx->pc = 0x23D9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D9F4u);
        ctx->pc = 0x23D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9ECu;
        // 0x23d9f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D9ECu, 0x23D9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D9F4u;
label_23d9f4:
    // 0x23d9f4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x23d9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_23d9f8:
    // 0x23d9f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23d9f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23d9fc:
    // 0x23d9fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23d9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23da00:
    // 0x23da00: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x23da00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_23da04:
    // 0x23da04: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x23da04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_23da08:
    // 0x23da08: 0x40f809  jalr        $v0
label_23da0c:
    if (ctx->pc == 0x23DA0Cu) {
        ctx->pc = 0x23DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA08u;
        // 0x23da0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DA10u;
        goto label_23da10;
    }
    ctx->pc = 0x23DA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DA10u);
        ctx->pc = 0x23DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA08u;
        // 0x23da0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DA08u, 0x23DA10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DA10u;
label_23da10:
    // 0x23da10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23da10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23da14:
    // 0x23da14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23da14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23da18:
    // 0x23da18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23da18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23da1c:
    // 0x23da1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23da1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23da20:
    // 0x23da20: 0x3e00008  jr          $ra
label_23da24:
    if (ctx->pc == 0x23DA24u) {
        ctx->pc = 0x23DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA20u;
        // 0x23da24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DA28u;
        goto label_fallthrough_0x23da20;
    }
    ctx->pc = 0x23DA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA20u;
        // 0x23da24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23da20:
    ctx->pc = 0x23DA28u;
}
