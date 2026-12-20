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

// Function: func_002978B8
// Address: 0x2978b8 - 0x297928
void func_002978B8_0x2978b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002978B8_0x2978b8");
#endif

    switch (ctx->pc) {
        case 0x2978d4u: goto label_2978d4;
        case 0x2978dcu: goto label_2978dc;
        case 0x2978f0u: goto label_2978f0;
        case 0x29790cu: goto label_29790c;
        default: break;
    }

    ctx->pc = 0x2978b8u;

    // 0x2978b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2978b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2978bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2978bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2978c0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2978c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x2978c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2978c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2978c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2978c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2978cc: 0xc0a5db2  jal         func_2976C8
    ctx->pc = 0x2978CCu;
    SET_GPR_U32(ctx, 31, 0x2978D4u);
    ctx->pc = 0x2978D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2978CCu;
    // 0x2978d0: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2976C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2976C8u, 0x2978CCu, 0x2978D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2978D4u;
label_2978d4:
    // 0x2978d4: 0xc0a4f18  jal         func_293C60
    ctx->pc = 0x2978D4u;
    SET_GPR_U32(ctx, 31, 0x2978DCu);
    ctx->pc = 0x2978D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2978D4u;
    // 0x2978d8: 0x8e244b50  lw          $a0, 0x4B50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C60u, 0x2978D4u, 0x2978DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2978DCu;
label_2978dc:
    // 0x2978dc: 0x2e030020  sltiu       $v1, $s0, 0x20
    ctx->pc = 0x2978dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x2978e0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2978E0u;
    {
        const bool branch_taken_0x2978e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2978E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2978E0u;
        // 0x2978e4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2978e0) {
            ctx->pc = 0x2978F8u;
            goto label_2978f8;
        }
    }
    ctx->pc = 0x2978E8u;
    // 0x2978e8: 0xc0a4f10  jal         func_293C40
    ctx->pc = 0x2978E8u;
    SET_GPR_U32(ctx, 31, 0x2978F0u);
    ctx->pc = 0x2978ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2978E8u;
    // 0x2978ec: 0x8e244b50  lw          $a0, 0x4B50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C40u, 0x2978E8u, 0x2978F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2978F0u;
label_2978f0:
    // 0x2978f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2978F0u;
    {
        const bool branch_taken_0x2978f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2978F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2978F0u;
        // 0x2978f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2978f0) {
            ctx->pc = 0x297910u;
            goto label_297910;
        }
    }
    ctx->pc = 0x2978F8u;
label_2978f8:
    // 0x2978f8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x2978f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2978fc: 0x2442a840  addiu       $v0, $v0, -0x57C0
    ctx->pc = 0x2978fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944832));
    // 0x297900: 0x8e244b50  lw          $a0, 0x4B50($s1)
    ctx->pc = 0x297900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19280)));
    // 0x297904: 0xc0a4f10  jal         func_293C40
    ctx->pc = 0x297904u;
    SET_GPR_U32(ctx, 31, 0x29790Cu);
    ctx->pc = 0x297908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297904u;
    // 0x297908: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C40u, 0x297904u, 0x29790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29790Cu;
label_29790c:
    // 0x29790c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x29790cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_297910:
    // 0x297910: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x297910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297914: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x297914u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x297918: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x297918u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29791c: 0x3e00008  jr          $ra
    ctx->pc = 0x29791Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29791Cu;
        // 0x297920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29791Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297924u;
    // 0x297924: 0x0  nop
    ctx->pc = 0x297924u;
    // NOP
    ctx->pc = 0x297928u;
}
