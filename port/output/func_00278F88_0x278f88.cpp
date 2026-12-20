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

// Function: func_00278F88
// Address: 0x278f88 - 0x2791f8
void func_00278F88_0x278f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00278F88_0x278f88");
#endif

    switch (ctx->pc) {
        case 0x278f9cu: goto label_278f9c;
        case 0x278ff0u: goto label_278ff0;
        case 0x278ffcu: goto label_278ffc;
        case 0x27900cu: goto label_27900c;
        case 0x279018u: goto label_279018;
        case 0x279024u: goto label_279024;
        case 0x279034u: goto label_279034;
        case 0x279044u: goto label_279044;
        case 0x279050u: goto label_279050;
        case 0x279080u: goto label_279080;
        case 0x27908cu: goto label_27908c;
        case 0x279098u: goto label_279098;
        case 0x2790a4u: goto label_2790a4;
        case 0x2790b0u: goto label_2790b0;
        case 0x2790bcu: goto label_2790bc;
        case 0x2790c8u: goto label_2790c8;
        case 0x2790d4u: goto label_2790d4;
        case 0x2790e0u: goto label_2790e0;
        case 0x2790ecu: goto label_2790ec;
        case 0x279180u: goto label_279180;
        case 0x279188u: goto label_279188;
        case 0x2791a0u: goto label_2791a0;
        case 0x2791b0u: goto label_2791b0;
        case 0x2791c4u: goto label_2791c4;
        default: break;
    }

    ctx->pc = 0x278f88u;

    // 0x278f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x278f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x278f8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x278f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x278f90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x278f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x278f94: 0xc09e37a  jal         func_278DE8
    ctx->pc = 0x278F94u;
    SET_GPR_U32(ctx, 31, 0x278F9Cu);
    ctx->pc = 0x278F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278F94u;
    // 0x278f98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278DE8u, 0x278F94u, 0x278F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278F9Cu;
label_278f9c:
    // 0x278f9c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x278f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x278fa0: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x278fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x278fa4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x278fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u));
    // 0x278fa8: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x278fa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x278fac: 0x31823  negu        $v1, $v1
    ctx->pc = 0x278facu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x278fb0: 0x30650007  andi        $a1, $v1, 0x7
    ctx->pc = 0x278fb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x278fb4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x278FB4u;
    {
        const bool branch_taken_0x278fb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x278FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278FB4u;
        // 0x278fb8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278fb4) {
            ctx->pc = 0x278FCCu;
            goto label_278fcc;
        }
    }
    ctx->pc = 0x278FBCu;
    // 0x278fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x278fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278fc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x278fc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x278fc4: 0x809e388  j           func_278E20
    ctx->pc = 0x278FC4u;
    ctx->pc = 0x278FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278FC4u;
    // 0x278fc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278E20u;
    func_00278E20_0x278e20(rdram, ctx, runtime); return;
    ctx->pc = 0x278FCCu;
label_278fcc:
    // 0x278fcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x278fccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x278fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x278FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278FD0u;
        // 0x278fd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278FD8u;
    // 0x278fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x278fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x278fdc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x278fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x278fe0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x278fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x278fe4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x278fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x278fe8: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x278FE8u;
    SET_GPR_U32(ctx, 31, 0x278FF0u);
    ctx->pc = 0x278FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278FE8u;
    // 0x278fec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x278FE8u, 0x278FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278FF0u;
label_278ff0:
    // 0x278ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x278ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278ff4: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x278FF4u;
    SET_GPR_U32(ctx, 31, 0x278FFCu);
    ctx->pc = 0x278FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278FF4u;
    // 0x278ff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x278FF4u, 0x278FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278FFCu;
label_278ffc:
    // 0x278ffc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x278FFCu;
    {
        const bool branch_taken_0x278ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x279000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278FFCu;
        // 0x279000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278ffc) {
            ctx->pc = 0x279028u;
            goto label_279028;
        }
    }
    ctx->pc = 0x279004u;
    // 0x279004: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x279004u;
    SET_GPR_U32(ctx, 31, 0x27900Cu);
    ctx->pc = 0x279008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279004u;
    // 0x279008: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x279004u, 0x27900Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27900Cu;
label_27900c:
    // 0x27900c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27900cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279010: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x279010u;
    SET_GPR_U32(ctx, 31, 0x279018u);
    ctx->pc = 0x279014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279010u;
    // 0x279014: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x279010u, 0x279018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279018u;
label_279018:
    // 0x279018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x279018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27901c: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x27901Cu;
    SET_GPR_U32(ctx, 31, 0x279024u);
    ctx->pc = 0x279020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27901Cu;
    // 0x279020: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x27901Cu, 0x279024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279024u;
label_279024:
    // 0x279024: 0xae020154  sw          $v0, 0x154($s0)
    ctx->pc = 0x279024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
label_279028:
    // 0x279028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x279028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27902c: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x27902Cu;
    SET_GPR_U32(ctx, 31, 0x279034u);
    ctx->pc = 0x279030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27902Cu;
    // 0x279030: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x27902Cu, 0x279034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279034u;
label_279034:
    // 0x279034: 0xae020158  sw          $v0, 0x158($s0)
    ctx->pc = 0x279034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 2));
    // 0x279038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x279038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27903c: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x27903Cu;
    SET_GPR_U32(ctx, 31, 0x279044u);
    ctx->pc = 0x279040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27903Cu;
    // 0x279040: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x27903Cu, 0x279044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279044u;
label_279044:
    // 0x279044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x279044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279048: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x279048u;
    SET_GPR_U32(ctx, 31, 0x279050u);
    ctx->pc = 0x27904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279048u;
    // 0x27904c: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x279048u, 0x279050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279050u;
label_279050:
    // 0x279050: 0xae02015c  sw          $v0, 0x15C($s0)
    ctx->pc = 0x279050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 348), GPR_U32(ctx, 2));
    // 0x279054: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x279054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279058: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x279058u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27905c: 0x3e00008  jr          $ra
    ctx->pc = 0x27905Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27905Cu;
        // 0x279060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27905Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279064u;
    // 0x279064: 0x0  nop
    ctx->pc = 0x279064u;
    // NOP
    // 0x279068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x279068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27906c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x27906cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279070: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x279070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x279074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x279074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x279078: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x279078u;
    SET_GPR_U32(ctx, 31, 0x279080u);
    ctx->pc = 0x27907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279078u;
    // 0x27907c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x279078u, 0x279080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279080u;
label_279080:
    // 0x279080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x279080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279084: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x279084u;
    SET_GPR_U32(ctx, 31, 0x27908Cu);
    ctx->pc = 0x279088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279084u;
    // 0x279088: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x279084u, 0x27908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27908Cu;
label_27908c:
    // 0x27908c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27908cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279090: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x279090u;
    SET_GPR_U32(ctx, 31, 0x279098u);
    ctx->pc = 0x279094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279090u;
    // 0x279094: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x279090u, 0x279098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279098u;
label_279098:
    // 0x279098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x279098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27909c: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x27909Cu;
    SET_GPR_U32(ctx, 31, 0x2790A4u);
    ctx->pc = 0x2790A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27909Cu;
    // 0x2790a0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x27909Cu, 0x2790A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790A4u;
label_2790a4:
    // 0x2790a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2790a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790a8: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x2790A8u;
    SET_GPR_U32(ctx, 31, 0x2790B0u);
    ctx->pc = 0x2790ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2790A8u;
    // 0x2790ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x2790A8u, 0x2790B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790B0u;
label_2790b0:
    // 0x2790b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2790b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790b4: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x2790B4u;
    SET_GPR_U32(ctx, 31, 0x2790BCu);
    ctx->pc = 0x2790B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2790B4u;
    // 0x2790b8: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x2790B4u, 0x2790BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790BCu;
label_2790bc:
    // 0x2790bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2790bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790c0: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x2790C0u;
    SET_GPR_U32(ctx, 31, 0x2790C8u);
    ctx->pc = 0x2790C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2790C0u;
    // 0x2790c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x2790C0u, 0x2790C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790C8u;
label_2790c8:
    // 0x2790c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2790c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790cc: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x2790CCu;
    SET_GPR_U32(ctx, 31, 0x2790D4u);
    ctx->pc = 0x2790D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2790CCu;
    // 0x2790d0: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x2790CCu, 0x2790D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790D4u;
label_2790d4:
    // 0x2790d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2790d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790d8: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x2790D8u;
    SET_GPR_U32(ctx, 31, 0x2790E0u);
    ctx->pc = 0x2790DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2790D8u;
    // 0x2790dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x2790D8u, 0x2790E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790E0u;
label_2790e0:
    // 0x2790e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2790e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2790e4: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x2790E4u;
    SET_GPR_U32(ctx, 31, 0x2790ECu);
    ctx->pc = 0x2790E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2790E4u;
    // 0x2790e8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x2790E4u, 0x2790ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2790ECu;
label_2790ec:
    // 0x2790ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2790ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2790f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2790f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2790f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2790F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2790F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2790F4u;
        // 0x2790f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2790F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2790FCu;
    // 0x2790fc: 0x0  nop
    ctx->pc = 0x2790fcu;
    // NOP
    // 0x279100: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x279100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x279104: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x279104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x279108: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x279108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x27910c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27910cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279110: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x279110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x279114: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x279114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x279118: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x279118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x27911c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x27911cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x279120: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x279120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x279124: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x279124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x279128: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x279128u;
    {
        const bool branch_taken_0x279128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x279128) {
            ctx->pc = 0x27912Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279128u;
            // 0x27912c: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27914Cu;
            goto label_27914c;
        }
    }
    ctx->pc = 0x279130u;
    // 0x279130: 0x8e220194  lw          $v0, 0x194($s1)
    ctx->pc = 0x279130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
    // 0x279134: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x279134u;
    {
        const bool branch_taken_0x279134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x279138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279134u;
        // 0x279138: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279134) {
            ctx->pc = 0x279158u;
            goto label_279158;
        }
    }
    ctx->pc = 0x27913Cu;
    // 0x27913c: 0x8e230188  lw          $v1, 0x188($s1)
    ctx->pc = 0x27913cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x279140: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x279140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x279144: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x279144u;
    {
        const bool branch_taken_0x279144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279144u;
        // 0x279148: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279144) {
            ctx->pc = 0x279168u;
            goto label_279168;
        }
    }
    ctx->pc = 0x27914Cu;
label_27914c:
    // 0x27914c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x27914cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x279150: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x279150u;
    {
        const bool branch_taken_0x279150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x279150) {
            ctx->pc = 0x279154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279150u;
            // 0x279154: 0x8e220194  lw          $v0, 0x194($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279160u;
            goto label_279160;
        }
    }
    ctx->pc = 0x279158u;
label_279158:
    // 0x279158: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x279158u;
    {
        const bool branch_taken_0x279158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279158u;
        // 0x27915c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279158) {
            ctx->pc = 0x279168u;
            goto label_279168;
        }
    }
    ctx->pc = 0x279160u;
label_279160:
    // 0x279160: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x279160u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x279164: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x279164u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_279168:
    // 0x279168: 0x1a600019  blez        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x279168u;
    {
        const bool branch_taken_0x279168 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x27916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279168u;
        // 0x27916c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279168) {
            ctx->pc = 0x2791D0u;
            goto label_2791d0;
        }
    }
    ctx->pc = 0x279170u;
    // 0x279170: 0x2635019c  addiu       $s5, $s1, 0x19C
    ctx->pc = 0x279170u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 412));
    // 0x279174: 0x263401a8  addiu       $s4, $s1, 0x1A8
    ctx->pc = 0x279174u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 424));
    // 0x279178: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x279178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27917c: 0x0  nop
    ctx->pc = 0x27917cu;
    // NOP
label_279180:
    // 0x279180: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x279180u;
    SET_GPR_U32(ctx, 31, 0x279188u);
    ctx->pc = 0x279184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279180u;
    // 0x279184: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x279180u, 0x279188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279188u;
label_279188:
    // 0x279188: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x279188u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x27918c: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x27918cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x279190: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x279190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279194: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x279194u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x279198: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x279198u;
    SET_GPR_U32(ctx, 31, 0x2791A0u);
    ctx->pc = 0x27919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279198u;
    // 0x27919c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x279198u, 0x2791A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2791A0u;
label_2791a0:
    // 0x2791a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2791a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2791a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2791a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2791a8: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x2791A8u;
    SET_GPR_U32(ctx, 31, 0x2791B0u);
    ctx->pc = 0x2791ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2791A8u;
    // 0x2791ac: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x2791A8u, 0x2791B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2791B0u;
label_2791b0:
    // 0x2791b0: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x2791b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x2791b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2791b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2791b8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2791b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2791bc: 0xc09daaa  jal         func_276AA8
    ctx->pc = 0x2791BCu;
    SET_GPR_U32(ctx, 31, 0x2791C4u);
    ctx->pc = 0x2791C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2791BCu;
    // 0x2791c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276AA8u, 0x2791BCu, 0x2791C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2791C4u;
label_2791c4:
    // 0x2791c4: 0x253182a  slt         $v1, $s2, $s3
    ctx->pc = 0x2791c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2791c8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2791C8u;
    {
        const bool branch_taken_0x2791c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2791CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2791C8u;
        // 0x2791cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2791c8) {
            ctx->pc = 0x279180u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_279180;
        }
    }
    ctx->pc = 0x2791D0u;
label_2791d0:
    // 0x2791d0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2791d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2791d4: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x2791d4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2791d8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x2791d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2791dc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x2791dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2791e0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2791e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2791e4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x2791e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2791e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2791e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2791ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2791ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2791F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2791ECu;
        // 0x2791f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2791ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2791F4u;
    // 0x2791f4: 0x0  nop
    ctx->pc = 0x2791f4u;
    // NOP
    ctx->pc = 0x2791f8u;
}
