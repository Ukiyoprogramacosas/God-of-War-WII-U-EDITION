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

// Function: func_0017A2A0
// Address: 0x17a2a0 - 0x17a380
void func_0017A2A0_0x17a2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017A2A0_0x17a2a0");
#endif

    switch (ctx->pc) {
        case 0x17a2b0u: goto label_17a2b0;
        case 0x17a2b8u: goto label_17a2b8;
        case 0x17a2c0u: goto label_17a2c0;
        case 0x17a328u: goto label_17a328;
        case 0x17a32cu: goto label_17a32c;
        case 0x17a36cu: goto label_17a36c;
        case 0x17a374u: goto label_17a374;
        default: break;
    }

    ctx->pc = 0x17a2a0u;

    // 0x17a2a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17a2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17a2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17a2a8: 0xc060df6  jal         func_1837D8
    ctx->pc = 0x17A2A8u;
    SET_GPR_U32(ctx, 31, 0x17A2B0u);
    ctx->pc = 0x1837D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1837D8u, 0x17A2A8u, 0x17A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A2B0u;
label_17a2b0:
    // 0x17a2b0: 0xc04ff84  jal         func_13FE10
    ctx->pc = 0x17A2B0u;
    SET_GPR_U32(ctx, 31, 0x17A2B8u);
    ctx->pc = 0x13FE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE10u, 0x17A2B0u, 0x17A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A2B8u;
label_17a2b8:
    // 0x17a2b8: 0xc087f68  jal         func_21FDA0
    ctx->pc = 0x17A2B8u;
    SET_GPR_U32(ctx, 31, 0x17A2C0u);
    ctx->pc = 0x21FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FDA0u, 0x17A2B8u, 0x17A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A2C0u;
label_17a2c0:
    // 0x17a2c0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x17a2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x17a2c4: 0x3c07002c  lui         $a3, 0x2C
    ctx->pc = 0x17a2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)44 << 16));
    // 0x17a2c8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x17a2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->memory().eeTimerLoad(0x10000000u));
    // 0x17a2cc: 0x8ce27908  lw          $v0, 0x7908($a3)
    ctx->pc = 0x17a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C7908u));
    // 0x17a2d0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x17a2d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x17a2d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17A2D4u;
    {
        const bool branch_taken_0x17a2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A2D4u;
        // 0x17a2d8: 0x3c040030  lui         $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a2d4) {
            ctx->pc = 0x17A2ECu;
            goto label_17a2ec;
        }
    }
    ctx->pc = 0x17A2DCu;
    // 0x17a2dc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x17a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x17a2e0: 0xdc823628  ld          $v0, 0x3628($a0)
    ctx->pc = 0x17a2e0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 13864)));
    // 0x17a2e4: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x17a2e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x17a2e8: 0xfc823628  sd          $v0, 0x3628($a0)
    ctx->pc = 0x17a2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 13864), GPR_U64(ctx, 2));
label_17a2ec:
    // 0x17a2ec: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x17a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x17a2f0: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x17a2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x17a2f4: 0xdc423628  ld          $v0, 0x3628($v0)
    ctx->pc = 0x17a2f4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 13864)));
    // 0x17a2f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x17a2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x17a2fc: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x17a2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x17a300: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x17a300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x17a304: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x17a304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x17a308: 0xace57908  sw          $a1, 0x7908($a3)
    ctx->pc = 0x17a308u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 30984), GPR_U32(ctx, 5));
    // 0x17a30c: 0x8c834f4c  lw          $v1, 0x4F4C($a0)
    ctx->pc = 0x17a30cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x334F4Cu));
    // 0x17a310: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x17a310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x17a314: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x17a314u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x17a318: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x17a318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x17a31c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x17a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a320: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17A320u;
    {
        const bool branch_taken_0x17a320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A320u;
        // 0x17a324: 0xac82c668  sw          $v0, -0x3998($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294952552), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a320) {
            ctx->pc = 0x17A350u;
            goto label_17a350;
        }
    }
    ctx->pc = 0x17A328u;
label_17a328:
    // 0x17a328: 0x401021  addu        $v0, $v0, $zero
    ctx->pc = 0x17a328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 0)));
label_17a32c:
    // 0x17a32c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17a330: 0x0  nop
    ctx->pc = 0x17a330u;
    // NOP
    // 0x17a334: 0x0  nop
    ctx->pc = 0x17a334u;
    // NOP
    // 0x17a338: 0x0  nop
    ctx->pc = 0x17a338u;
    // NOP
    // 0x17a33c: 0x0  nop
    ctx->pc = 0x17a33cu;
    // NOP
    // 0x17a340: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17A340u;
    {
        const bool branch_taken_0x17a340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a340) {
            ctx->pc = 0x17A32Cu;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_17a32c;
        }
    }
    ctx->pc = 0x17A348u;
    // 0x17a348: 0x0  nop
    ctx->pc = 0x17a348u;
    // NOP
    // 0x17a34c: 0x0  nop
    ctx->pc = 0x17a34cu;
    // NOP
label_17a350:
    // 0x17a350: 0x8cc3c7d0  lw          $v1, -0x3830($a2)
    ctx->pc = 0x17a350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294952912)));
    // 0x17a354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17a354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a358: 0x1062fff3  beq         $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x17A358u;
    {
        const bool branch_taken_0x17a358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x17A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A358u;
        // 0x17a35c: 0x24024e20  addiu       $v0, $zero, 0x4E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a358) {
            ctx->pc = 0x17A328u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_17a328;
        }
    }
    ctx->pc = 0x17A360u;
    // 0x17a360: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x17a360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x17a364: 0xc05e874  jal         func_17A1D0
    ctx->pc = 0x17A364u;
    SET_GPR_U32(ctx, 31, 0x17A36Cu);
    ctx->pc = 0x17A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A364u;
    // 0x17a368: 0x8c44c654  lw          $a0, -0x39AC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A1D0u, 0x17A364u, 0x17A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A36Cu;
label_17a36c:
    // 0x17a36c: 0xc05e838  jal         func_17A0E0
    ctx->pc = 0x17A36Cu;
    SET_GPR_U32(ctx, 31, 0x17A374u);
    ctx->pc = 0x17A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A0E0u, 0x17A36Cu, 0x17A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A374u;
label_17a374:
    // 0x17a374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a378: 0x3e00008  jr          $ra
    ctx->pc = 0x17A378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A378u;
        // 0x17a37c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A380u;
}
