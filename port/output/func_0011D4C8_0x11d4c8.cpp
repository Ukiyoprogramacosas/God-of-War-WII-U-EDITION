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

// Function: func_0011D4C8
// Address: 0x11d4c8 - 0x11d530
void func_0011D4C8_0x11d4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D4C8_0x11d4c8");
#endif

    switch (ctx->pc) {
        case 0x11d4c8u: goto label_11d4c8;
        case 0x11d4ccu: goto label_11d4cc;
        case 0x11d4d0u: goto label_11d4d0;
        case 0x11d4d4u: goto label_11d4d4;
        case 0x11d4d8u: goto label_11d4d8;
        case 0x11d4dcu: goto label_11d4dc;
        case 0x11d4e0u: goto label_11d4e0;
        case 0x11d4e4u: goto label_11d4e4;
        case 0x11d4e8u: goto label_11d4e8;
        case 0x11d4ecu: goto label_11d4ec;
        case 0x11d4f0u: goto label_11d4f0;
        case 0x11d4f4u: goto label_11d4f4;
        case 0x11d4f8u: goto label_11d4f8;
        case 0x11d4fcu: goto label_11d4fc;
        case 0x11d500u: goto label_11d500;
        case 0x11d504u: goto label_11d504;
        case 0x11d508u: goto label_11d508;
        case 0x11d50cu: goto label_11d50c;
        case 0x11d510u: goto label_11d510;
        case 0x11d514u: goto label_11d514;
        case 0x11d518u: goto label_11d518;
        case 0x11d51cu: goto label_11d51c;
        case 0x11d520u: goto label_11d520;
        case 0x11d524u: goto label_11d524;
        case 0x11d528u: goto label_11d528;
        case 0x11d52cu: goto label_11d52c;
        default: break;
    }

    ctx->pc = 0x11d4c8u;

label_11d4c8:
    // 0x11d4c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11d4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_11d4cc:
    // 0x11d4cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11d4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_11d4d0:
    // 0x11d4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11d4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11d4d4:
    // 0x11d4d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x11d4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11d4d8:
    // 0x11d4d8: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x11d4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_11d4dc:
    // 0x11d4dc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_11d4e0:
    if (ctx->pc == 0x11D4E0u) {
        ctx->pc = 0x11D4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4DCu;
        // 0x11d4e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D4E4u;
        goto label_11d4e4;
    }
    ctx->pc = 0x11D4DCu;
    {
        const bool branch_taken_0x11d4dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4DCu;
        // 0x11d4e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d4dc) {
            ctx->pc = 0x11D4F8u;
            goto label_11d4f8;
        }
    }
    ctx->pc = 0x11D4E4u;
label_11d4e4:
    // 0x11d4e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_11d4e8:
    // 0x11d4e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x11d4e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_11d4ec:
    // 0x11d4ec: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_11d4f0:
    // 0x11d4f0: 0x40f809  jalr        $v0
label_11d4f4:
    if (ctx->pc == 0x11D4F4u) {
        ctx->pc = 0x11D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4F0u;
        // 0x11d4f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D4F8u;
        goto label_11d4f8;
    }
    ctx->pc = 0x11D4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11D4F8u);
        ctx->pc = 0x11D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4F0u;
        // 0x11d4f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D4F0u, 0x11D4F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11D4F8u;
label_11d4f8:
    // 0x11d4f8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x11d4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_11d4fc:
    // 0x11d4fc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_11d500:
    if (ctx->pc == 0x11D500u) {
        ctx->pc = 0x11D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D4FCu;
        // 0x11d500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D504u;
        goto label_11d504;
    }
    ctx->pc = 0x11D4FCu;
    {
        const bool branch_taken_0x11d4fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d4fc) {
            ctx->pc = 0x11D500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D4FCu;
            // 0x11d500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D510u;
            goto label_11d510;
        }
    }
    ctx->pc = 0x11D504u;
label_11d504:
    // 0x11d504: 0xc04c4a2  jal         func_131288
label_11d508:
    if (ctx->pc == 0x11D508u) {
        ctx->pc = 0x11D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D504u;
        // 0x11d508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D50Cu;
        goto label_11d50c;
    }
    ctx->pc = 0x11D504u;
    SET_GPR_U32(ctx, 31, 0x11D50Cu);
    ctx->pc = 0x11D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D504u;
    // 0x11d508: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131288u, 0x11D504u, 0x11D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D50Cu;
label_11d50c:
    // 0x11d50c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11d510:
    // 0x11d510: 0xc08e218  jal         func_238860
label_11d514:
    if (ctx->pc == 0x11D514u) {
        ctx->pc = 0x11D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D510u;
        // 0x11d514: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D518u;
        goto label_11d518;
    }
    ctx->pc = 0x11D510u;
    SET_GPR_U32(ctx, 31, 0x11D518u);
    ctx->pc = 0x11D514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D510u;
    // 0x11d514: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x11D510u, 0x11D518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D518u;
label_11d518:
    // 0x11d518: 0xc04f6e6  jal         func_13DB98
label_11d51c:
    if (ctx->pc == 0x11D51Cu) {
        ctx->pc = 0x11D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D518u;
        // 0x11d51c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D520u;
        goto label_11d520;
    }
    ctx->pc = 0x11D518u;
    SET_GPR_U32(ctx, 31, 0x11D520u);
    ctx->pc = 0x11D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D518u;
    // 0x11d51c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x11D518u, 0x11D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D520u;
label_11d520:
    // 0x11d520: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11d520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11d524:
    // 0x11d524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11d528:
    // 0x11d528: 0x3e00008  jr          $ra
label_11d52c:
    if (ctx->pc == 0x11D52Cu) {
        ctx->pc = 0x11D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D528u;
        // 0x11d52c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D530u;
        goto label_fallthrough_0x11d528;
    }
    ctx->pc = 0x11D528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D528u;
        // 0x11d52c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11d528:
    ctx->pc = 0x11D530u;
}
