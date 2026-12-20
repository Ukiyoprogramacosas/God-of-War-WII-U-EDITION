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

// Function: func_001B8318
// Address: 0x1b8318 - 0x1b8408
void func_001B8318_0x1b8318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B8318_0x1b8318");
#endif

    switch (ctx->pc) {
        case 0x1b8348u: goto label_1b8348;
        case 0x1b8360u: goto label_1b8360;
        case 0x1b8370u: goto label_1b8370;
        case 0x1b8384u: goto label_1b8384;
        case 0x1b839cu: goto label_1b839c;
        case 0x1b83acu: goto label_1b83ac;
        case 0x1b83c0u: goto label_1b83c0;
        case 0x1b83d8u: goto label_1b83d8;
        case 0x1b83e8u: goto label_1b83e8;
        default: break;
    }

    ctx->pc = 0x1b8318u;

    // 0x1b8318: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b8318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b831c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1b831cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1b8320: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b8320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8324: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b8324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b8328: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1b8328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1b832c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b832cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8330: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1b8330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
    // 0x1b8334: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b8334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b8338: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b8338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b833c: 0x24a55660  addiu       $a1, $a1, 0x5660
    ctx->pc = 0x1b833cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22112));
    // 0x1b8340: 0xc0a25f1  jal         func_2897C4
    ctx->pc = 0x1B8340u;
    SET_GPR_U32(ctx, 31, 0x1B8348u);
    ctx->pc = 0x1B8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8340u;
    // 0x1b8344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2897C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2897C4u, 0x1B8340u, 0x1B8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8348u;
label_1b8348:
    // 0x1b8348: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B8348u;
    {
        const bool branch_taken_0x1b8348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8348u;
        // 0x1b834c: 0x3c05002b  lui         $a1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8348) {
            ctx->pc = 0x1B8378u;
            goto label_1b8378;
        }
    }
    ctx->pc = 0x1B8350u;
    // 0x1b8350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8354: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b8354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8358: 0xc0a441e  jal         func_291078
    ctx->pc = 0x1B8358u;
    SET_GPR_U32(ctx, 31, 0x1B8360u);
    ctx->pc = 0x1B835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8358u;
    // 0x1b835c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291078u, 0x1B8358u, 0x1B8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8360u;
label_1b8360:
    // 0x1b8360: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1b8360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b8364: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1b8364u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1b8368: 0xc08b822  jal         func_22E088
    ctx->pc = 0x1B8368u;
    SET_GPR_U32(ctx, 31, 0x1B8370u);
    ctx->pc = 0x22E088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E088u, 0x1B8368u, 0x1B8370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8370u;
label_1b8370:
    // 0x1b8370: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1B8370u;
    {
        const bool branch_taken_0x1b8370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8370u;
        // 0x1b8374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8370) {
            ctx->pc = 0x1B83ECu;
            goto label_1b83ec;
        }
    }
    ctx->pc = 0x1B8378u;
label_1b8378:
    // 0x1b8378: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b837c: 0xc0a25f1  jal         func_2897C4
    ctx->pc = 0x1B837Cu;
    SET_GPR_U32(ctx, 31, 0x1B8384u);
    ctx->pc = 0x1B8380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B837Cu;
    // 0x1b8380: 0x24a55678  addiu       $a1, $a1, 0x5678 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2897C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2897C4u, 0x1B837Cu, 0x1B8384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8384u;
label_1b8384:
    // 0x1b8384: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B8384u;
    {
        const bool branch_taken_0x1b8384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8384u;
        // 0x1b8388: 0x3c05002b  lui         $a1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8384) {
            ctx->pc = 0x1B83B4u;
            goto label_1b83b4;
        }
    }
    ctx->pc = 0x1B838Cu;
    // 0x1b838c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x1b838cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1b8390: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8394: 0xc0a441e  jal         func_291078
    ctx->pc = 0x1B8394u;
    SET_GPR_U32(ctx, 31, 0x1B839Cu);
    ctx->pc = 0x1B8398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8394u;
    // 0x1b8398: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291078u, 0x1B8394u, 0x1B839Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B839Cu;
label_1b839c:
    // 0x1b839c: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x1b839cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b83a0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1b83a0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1b83a4: 0xc06e730  jal         func_1B9CC0
    ctx->pc = 0x1B83A4u;
    SET_GPR_U32(ctx, 31, 0x1B83ACu);
    ctx->pc = 0x1B83A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83A4u;
    // 0x1b83a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9CC0u, 0x1B83A4u, 0x1B83ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83ACu;
label_1b83ac:
    // 0x1b83ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1B83ACu;
    {
        const bool branch_taken_0x1b83ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B83B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83ACu;
        // 0x1b83b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b83ac) {
            ctx->pc = 0x1B83ECu;
            goto label_1b83ec;
        }
    }
    ctx->pc = 0x1B83B4u;
label_1b83b4:
    // 0x1b83b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b83b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b83b8: 0xc0a25f1  jal         func_2897C4
    ctx->pc = 0x1B83B8u;
    SET_GPR_U32(ctx, 31, 0x1B83C0u);
    ctx->pc = 0x1B83BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83B8u;
    // 0x1b83bc: 0x24a55688  addiu       $a1, $a1, 0x5688 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2897C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2897C4u, 0x1B83B8u, 0x1B83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83C0u;
label_1b83c0:
    // 0x1b83c0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B83C0u;
    {
        const bool branch_taken_0x1b83c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B83C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83C0u;
        // 0x1b83c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b83c0) {
            ctx->pc = 0x1B83ECu;
            goto label_1b83ec;
        }
    }
    ctx->pc = 0x1B83C8u;
    // 0x1b83c8: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x1b83c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1b83cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b83ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b83d0: 0xc0a441e  jal         func_291078
    ctx->pc = 0x1B83D0u;
    SET_GPR_U32(ctx, 31, 0x1B83D8u);
    ctx->pc = 0x1B83D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83D0u;
    // 0x1b83d4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291078u, 0x1B83D0u, 0x1B83D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83D8u;
label_1b83d8:
    // 0x1b83d8: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x1b83d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b83dc: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1b83dcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1b83e0: 0xc06e8b2  jal         func_1BA2C8
    ctx->pc = 0x1B83E0u;
    SET_GPR_U32(ctx, 31, 0x1B83E8u);
    ctx->pc = 0x1B83E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83E0u;
    // 0x1b83e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA2C8u, 0x1B83E0u, 0x1B83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83E8u;
label_1b83e8:
    // 0x1b83e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b83e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b83ec:
    // 0x1b83ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1b83ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b83f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1b83f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b83f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b83f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b83f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b83f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b83fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B83FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B83FCu;
        // 0x1b8400: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B83FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8404u;
    // 0x1b8404: 0x0  nop
    ctx->pc = 0x1b8404u;
    // NOP
    ctx->pc = 0x1b8408u;
}
