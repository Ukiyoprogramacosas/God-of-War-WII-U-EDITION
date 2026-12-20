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

// Function: func_001A1388
// Address: 0x1a1388 - 0x1a1420
void func_001A1388_0x1a1388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A1388_0x1a1388");
#endif

    switch (ctx->pc) {
        case 0x1a1388u: goto label_1a1388;
        case 0x1a138cu: goto label_1a138c;
        case 0x1a1390u: goto label_1a1390;
        case 0x1a1394u: goto label_1a1394;
        case 0x1a1398u: goto label_1a1398;
        case 0x1a139cu: goto label_1a139c;
        case 0x1a13a0u: goto label_1a13a0;
        case 0x1a13a4u: goto label_1a13a4;
        case 0x1a13a8u: goto label_1a13a8;
        case 0x1a13acu: goto label_1a13ac;
        case 0x1a13b0u: goto label_1a13b0;
        case 0x1a13b4u: goto label_1a13b4;
        case 0x1a13b8u: goto label_1a13b8;
        case 0x1a13bcu: goto label_1a13bc;
        case 0x1a13c0u: goto label_1a13c0;
        case 0x1a13c4u: goto label_1a13c4;
        case 0x1a13c8u: goto label_1a13c8;
        case 0x1a13ccu: goto label_1a13cc;
        case 0x1a13d0u: goto label_1a13d0;
        case 0x1a13d4u: goto label_1a13d4;
        case 0x1a13d8u: goto label_1a13d8;
        case 0x1a13dcu: goto label_1a13dc;
        case 0x1a13e0u: goto label_1a13e0;
        case 0x1a13e4u: goto label_1a13e4;
        case 0x1a13e8u: goto label_1a13e8;
        case 0x1a13ecu: goto label_1a13ec;
        case 0x1a13f0u: goto label_1a13f0;
        case 0x1a13f4u: goto label_1a13f4;
        case 0x1a13f8u: goto label_1a13f8;
        case 0x1a13fcu: goto label_1a13fc;
        case 0x1a1400u: goto label_1a1400;
        case 0x1a1404u: goto label_1a1404;
        case 0x1a1408u: goto label_1a1408;
        case 0x1a140cu: goto label_1a140c;
        case 0x1a1410u: goto label_1a1410;
        case 0x1a1414u: goto label_1a1414;
        case 0x1a1418u: goto label_1a1418;
        case 0x1a141cu: goto label_1a141c;
        default: break;
    }

    ctx->pc = 0x1a1388u;

label_1a1388:
    // 0x1a1388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a1388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1a138c:
    // 0x1a138c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a138cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a1390:
    // 0x1a1390: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a1390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1a1394:
    // 0x1a1394: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x1a1394u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1a1398:
    // 0x1a1398: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a139c:
    // 0x1a139c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a139cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a13a0:
    // 0x1a13a0: 0x8c44c9e4  lw          $a0, -0x361C($v0)
    ctx->pc = 0x1a13a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953444)));
label_1a13a4:
    // 0x1a13a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a13a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a13a8:
    // 0x1a13a8: 0xc060af6  jal         func_182BD8
label_1a13ac:
    if (ctx->pc == 0x1A13ACu) {
        ctx->pc = 0x1A13ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13A8u;
        // 0x1a13ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A13B0u;
        goto label_1a13b0;
    }
    ctx->pc = 0x1A13A8u;
    SET_GPR_U32(ctx, 31, 0x1A13B0u);
    ctx->pc = 0x1A13ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A13A8u;
    // 0x1a13ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1A13A8u, 0x1A13B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A13B0u;
label_1a13b0:
    // 0x1a13b0: 0x2451001c  addiu       $s1, $v0, 0x1C
    ctx->pc = 0x1a13b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
label_1a13b4:
    // 0x1a13b4: 0x8042001c  lb          $v0, 0x1C($v0)
    ctx->pc = 0x1a13b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
label_1a13b8:
    // 0x1a13b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_1a13bc:
    if (ctx->pc == 0x1A13BCu) {
        ctx->pc = 0x1A13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13B8u;
        // 0x1a13bc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A13C0u;
        goto label_1a13c0;
    }
    ctx->pc = 0x1A13B8u;
    {
        const bool branch_taken_0x1a13b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13B8u;
        // 0x1a13bc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13b8) {
            ctx->pc = 0x1A1408u;
            goto label_1a1408;
        }
    }
    ctx->pc = 0x1A13C0u;
label_1a13c0:
    // 0x1a13c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a13c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1a13c4:
    // 0x1a13c4: 0x8c46e84c  lw          $a2, -0x17B4($v0)
    ctx->pc = 0x1a13c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1a13c8:
    // 0x1a13c8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a13c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a13cc:
    // 0x1a13cc: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x1a13ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_1a13d0:
    // 0x1a13d0: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1a13d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1a13d4:
    // 0x1a13d4: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1a13d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1a13d8:
    // 0x1a13d8: 0x40f809  jalr        $v0
label_1a13dc:
    if (ctx->pc == 0x1A13DCu) {
        ctx->pc = 0x1A13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13D8u;
        // 0x1a13dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A13E0u;
        goto label_1a13e0;
    }
    ctx->pc = 0x1A13D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A13E0u);
        ctx->pc = 0x1A13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13D8u;
        // 0x1a13dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A13D8u, 0x1A13E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A13E0u;
label_1a13e0:
    // 0x1a13e0: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x1a13e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1a13e4:
    // 0x1a13e4: 0xc069cb8  jal         func_1A72E0
label_1a13e8:
    if (ctx->pc == 0x1A13E8u) {
        ctx->pc = 0x1A13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13E4u;
        // 0x1a13e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A13ECu;
        goto label_1a13ec;
    }
    ctx->pc = 0x1A13E4u;
    SET_GPR_U32(ctx, 31, 0x1A13ECu);
    ctx->pc = 0x1A13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A13E4u;
    // 0x1a13e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A72E0u, 0x1A13E4u, 0x1A13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A13ECu;
label_1a13ec:
    // 0x1a13ec: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_1a13f0:
    if (ctx->pc == 0x1A13F0u) {
        ctx->pc = 0x1A13F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13ECu;
        // 0x1a13f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A13F4u;
        goto label_1a13f4;
    }
    ctx->pc = 0x1A13ECu;
    {
        const bool branch_taken_0x1a13ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a13ec) {
            ctx->pc = 0x1A13F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A13ECu;
            // 0x1a13f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A140Cu;
            goto label_1a140c;
        }
    }
    ctx->pc = 0x1A13F4u;
label_1a13f4:
    // 0x1a13f4: 0xc06a21e  jal         func_1A8878
label_1a13f8:
    if (ctx->pc == 0x1A13F8u) {
        ctx->pc = 0x1A13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13F4u;
        // 0x1a13f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A13FCu;
        goto label_1a13fc;
    }
    ctx->pc = 0x1A13F4u;
    SET_GPR_U32(ctx, 31, 0x1A13FCu);
    ctx->pc = 0x1A13F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A13F4u;
    // 0x1a13f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8878u, 0x1A13F4u, 0x1A13FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A13FCu;
label_1a13fc:
    // 0x1a13fc: 0x10000004  b           . + 4 + (0x4 << 2)
label_1a1400:
    if (ctx->pc == 0x1A1400u) {
        ctx->pc = 0x1A1400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13FCu;
        // 0x1a1400: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1404u;
        goto label_1a1404;
    }
    ctx->pc = 0x1A13FCu;
    {
        const bool branch_taken_0x1a13fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13FCu;
        // 0x1a1400: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13fc) {
            ctx->pc = 0x1A1410u;
            goto label_1a1410;
        }
    }
    ctx->pc = 0x1A1404u;
label_1a1404:
    // 0x1a1404: 0x0  nop
    ctx->pc = 0x1a1404u;
    // NOP
label_1a1408:
    // 0x1a1408: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a140c:
    // 0x1a140c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a140cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a1410:
    // 0x1a1410: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a1410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a1414:
    // 0x1a1414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a1418:
    // 0x1a1418: 0x3e00008  jr          $ra
label_1a141c:
    if (ctx->pc == 0x1A141Cu) {
        ctx->pc = 0x1A141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1418u;
        // 0x1a141c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A1420u;
        goto label_fallthrough_0x1a1418;
    }
    ctx->pc = 0x1A1418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1418u;
        // 0x1a141c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a1418:
    ctx->pc = 0x1A1420u;
}
