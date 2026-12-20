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

// Function: func_00266978
// Address: 0x266978 - 0x2669f8
void func_00266978_0x266978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266978_0x266978");
#endif

    switch (ctx->pc) {
        case 0x266978u: goto label_266978;
        case 0x26697cu: goto label_26697c;
        case 0x266980u: goto label_266980;
        case 0x266984u: goto label_266984;
        case 0x266988u: goto label_266988;
        case 0x26698cu: goto label_26698c;
        case 0x266990u: goto label_266990;
        case 0x266994u: goto label_266994;
        case 0x266998u: goto label_266998;
        case 0x26699cu: goto label_26699c;
        case 0x2669a0u: goto label_2669a0;
        case 0x2669a4u: goto label_2669a4;
        case 0x2669a8u: goto label_2669a8;
        case 0x2669acu: goto label_2669ac;
        case 0x2669b0u: goto label_2669b0;
        case 0x2669b4u: goto label_2669b4;
        case 0x2669b8u: goto label_2669b8;
        case 0x2669bcu: goto label_2669bc;
        case 0x2669c0u: goto label_2669c0;
        case 0x2669c4u: goto label_2669c4;
        case 0x2669c8u: goto label_2669c8;
        case 0x2669ccu: goto label_2669cc;
        case 0x2669d0u: goto label_2669d0;
        case 0x2669d4u: goto label_2669d4;
        case 0x2669d8u: goto label_2669d8;
        case 0x2669dcu: goto label_2669dc;
        case 0x2669e0u: goto label_2669e0;
        case 0x2669e4u: goto label_2669e4;
        case 0x2669e8u: goto label_2669e8;
        case 0x2669ecu: goto label_2669ec;
        case 0x2669f0u: goto label_2669f0;
        case 0x2669f4u: goto label_2669f4;
        default: break;
    }

    ctx->pc = 0x266978u;

label_266978:
    // 0x266978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_26697c:
    // 0x26697c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x26697cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_266980:
    // 0x266980: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x266980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_266984:
    // 0x266984: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x266984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_266988:
    // 0x266988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26698c:
    // 0x26698c: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x26698cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_266990:
    // 0x266990: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_266994:
    if (ctx->pc == 0x266994u) {
        ctx->pc = 0x266994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266990u;
        // 0x266994: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266998u;
        goto label_266998;
    }
    ctx->pc = 0x266990u;
    {
        const bool branch_taken_0x266990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x266994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266990u;
        // 0x266994: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266990) {
            ctx->pc = 0x2669A4u;
            goto label_2669a4;
        }
    }
    ctx->pc = 0x266998u;
label_266998:
    // 0x266998: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x266998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_26699c:
    // 0x26699c: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
label_2669a0:
    if (ctx->pc == 0x2669A0u) {
        ctx->pc = 0x2669A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26699Cu;
        // 0x2669a0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2669A4u;
        goto label_2669a4;
    }
    ctx->pc = 0x26699Cu;
    {
        const bool branch_taken_0x26699c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26699c) {
            ctx->pc = 0x2669A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26699Cu;
            // 0x2669a0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2669D0u;
            goto label_2669d0;
        }
    }
    ctx->pc = 0x2669A4u;
label_2669a4:
    // 0x2669a4: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x2669a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_2669a8:
    // 0x2669a8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2669a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2669ac:
    // 0x2669ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2669acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2669b0:
    // 0x2669b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2669b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2669b4:
    // 0x2669b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2669b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2669b8:
    // 0x2669b8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2669b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2669bc:
    // 0x2669bc: 0x40f809  jalr        $v0
label_2669c0:
    if (ctx->pc == 0x2669C0u) {
        ctx->pc = 0x2669C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669BCu;
        // 0x2669c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2669C4u;
        goto label_2669c4;
    }
    ctx->pc = 0x2669BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2669C4u);
        ctx->pc = 0x2669C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669BCu;
        // 0x2669c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2669BCu, 0x2669C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2669C4u;
label_2669c4:
    // 0x2669c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2669c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2669c8:
    // 0x2669c8: 0x10000007  b           . + 4 + (0x7 << 2)
label_2669cc:
    if (ctx->pc == 0x2669CCu) {
        ctx->pc = 0x2669CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669C8u;
        // 0x2669cc: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2669D0u;
        goto label_2669d0;
    }
    ctx->pc = 0x2669C8u;
    {
        const bool branch_taken_0x2669c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2669CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669C8u;
        // 0x2669cc: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2669c8) {
            ctx->pc = 0x2669E8u;
            goto label_2669e8;
        }
    }
    ctx->pc = 0x2669D0u;
label_2669d0:
    // 0x2669d0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2669d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2669d4:
    // 0x2669d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2669d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2669d8:
    // 0x2669d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2669d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2669dc:
    // 0x2669dc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2669dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2669e0:
    // 0x2669e0: 0x40f809  jalr        $v0
label_2669e4:
    if (ctx->pc == 0x2669E4u) {
        ctx->pc = 0x2669E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669E0u;
        // 0x2669e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2669E8u;
        goto label_2669e8;
    }
    ctx->pc = 0x2669E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2669E8u);
        ctx->pc = 0x2669E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669E0u;
        // 0x2669e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2669E0u, 0x2669E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2669E8u;
label_2669e8:
    // 0x2669e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2669e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2669ec:
    // 0x2669ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2669ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2669f0:
    // 0x2669f0: 0x3e00008  jr          $ra
label_2669f4:
    if (ctx->pc == 0x2669F4u) {
        ctx->pc = 0x2669F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669F0u;
        // 0x2669f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2669F8u;
        goto label_fallthrough_0x2669f0;
    }
    ctx->pc = 0x2669F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2669F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669F0u;
        // 0x2669f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2669F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2669f0:
    ctx->pc = 0x2669F8u;
}
