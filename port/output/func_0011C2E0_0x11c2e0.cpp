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

// Function: func_0011C2E0
// Address: 0x11c2e0 - 0x11c3a0
void func_0011C2E0_0x11c2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C2E0_0x11c2e0");
#endif

    switch (ctx->pc) {
        case 0x11c2e0u: goto label_11c2e0;
        case 0x11c2e4u: goto label_11c2e4;
        case 0x11c2e8u: goto label_11c2e8;
        case 0x11c2ecu: goto label_11c2ec;
        case 0x11c2f0u: goto label_11c2f0;
        case 0x11c2f4u: goto label_11c2f4;
        case 0x11c2f8u: goto label_11c2f8;
        case 0x11c2fcu: goto label_11c2fc;
        case 0x11c300u: goto label_11c300;
        case 0x11c304u: goto label_11c304;
        case 0x11c308u: goto label_11c308;
        case 0x11c30cu: goto label_11c30c;
        case 0x11c310u: goto label_11c310;
        case 0x11c314u: goto label_11c314;
        case 0x11c318u: goto label_11c318;
        case 0x11c31cu: goto label_11c31c;
        case 0x11c320u: goto label_11c320;
        case 0x11c324u: goto label_11c324;
        case 0x11c328u: goto label_11c328;
        case 0x11c32cu: goto label_11c32c;
        case 0x11c330u: goto label_11c330;
        case 0x11c334u: goto label_11c334;
        case 0x11c338u: goto label_11c338;
        case 0x11c33cu: goto label_11c33c;
        case 0x11c340u: goto label_11c340;
        case 0x11c344u: goto label_11c344;
        case 0x11c348u: goto label_11c348;
        case 0x11c34cu: goto label_11c34c;
        case 0x11c350u: goto label_11c350;
        case 0x11c354u: goto label_11c354;
        case 0x11c358u: goto label_11c358;
        case 0x11c35cu: goto label_11c35c;
        case 0x11c360u: goto label_11c360;
        case 0x11c364u: goto label_11c364;
        case 0x11c368u: goto label_11c368;
        case 0x11c36cu: goto label_11c36c;
        case 0x11c370u: goto label_11c370;
        case 0x11c374u: goto label_11c374;
        case 0x11c378u: goto label_11c378;
        case 0x11c37cu: goto label_11c37c;
        case 0x11c380u: goto label_11c380;
        case 0x11c384u: goto label_11c384;
        case 0x11c388u: goto label_11c388;
        case 0x11c38cu: goto label_11c38c;
        case 0x11c390u: goto label_11c390;
        case 0x11c394u: goto label_11c394;
        case 0x11c398u: goto label_11c398;
        case 0x11c39cu: goto label_11c39c;
        default: break;
    }

    ctx->pc = 0x11c2e0u;

label_11c2e0:
    // 0x11c2e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11c2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_11c2e4:
    // 0x11c2e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11c2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_11c2e8:
    // 0x11c2e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11c2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_11c2ec:
    // 0x11c2ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11c2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11c2f0:
    // 0x11c2f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11c2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_11c2f4:
    // 0x11c2f4: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x11c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_11c2f8:
    // 0x11c2f8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_11c2fc:
    if (ctx->pc == 0x11C2FCu) {
        ctx->pc = 0x11C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C2F8u;
        // 0x11c2fc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C300u;
        goto label_11c300;
    }
    ctx->pc = 0x11C2F8u;
    {
        const bool branch_taken_0x11c2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C2F8u;
        // 0x11c2fc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c2f8) {
            ctx->pc = 0x11C35Cu;
            goto label_11c35c;
        }
    }
    ctx->pc = 0x11C300u;
label_11c300:
    // 0x11c300: 0x8e080034  lw          $t0, 0x34($s0)
    ctx->pc = 0x11c300u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_11c304:
    // 0x11c304: 0x1100000d  beqz        $t0, . + 4 + (0xD << 2)
label_11c308:
    if (ctx->pc == 0x11C308u) {
        ctx->pc = 0x11C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C304u;
        // 0x11c308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C30Cu;
        goto label_11c30c;
    }
    ctx->pc = 0x11C304u;
    {
        const bool branch_taken_0x11c304 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C304u;
        // 0x11c308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c304) {
            ctx->pc = 0x11C33Cu;
            goto label_11c33c;
        }
    }
    ctx->pc = 0x11C30Cu;
label_11c30c:
    // 0x11c30c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x11c30cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_11c310:
    // 0x11c310: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x11c310u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
label_11c314:
    // 0x11c314: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11c314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11c318:
    // 0x11c318: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x11c318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11c31c:
    // 0x11c31c: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x11c31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_11c320:
    // 0x11c320: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x11c320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_11c324:
    // 0x11c324: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x11c324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_11c328:
    // 0x11c328: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11c328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_11c32c:
    // 0x11c32c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x11c32cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_11c330:
    // 0x11c330: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x11c330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_11c334:
    // 0x11c334: 0x40f809  jalr        $v0
label_11c338:
    if (ctx->pc == 0x11C338u) {
        ctx->pc = 0x11C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C334u;
        // 0x11c338: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C33Cu;
        goto label_11c33c;
    }
    ctx->pc = 0x11C334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C33Cu);
        ctx->pc = 0x11C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C334u;
        // 0x11c338: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C334u, 0x11C33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C33Cu;
label_11c33c:
    // 0x11c33c: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x11c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_11c340:
    // 0x11c340: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_11c344:
    if (ctx->pc == 0x11C344u) {
        ctx->pc = 0x11C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C340u;
        // 0x11c344: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C348u;
        goto label_11c348;
    }
    ctx->pc = 0x11C340u;
    {
        const bool branch_taken_0x11c340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C340u;
        // 0x11c344: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c340) {
            ctx->pc = 0x11C35Cu;
            goto label_11c35c;
        }
    }
    ctx->pc = 0x11C348u;
label_11c348:
    // 0x11c348: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11c348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11c34c:
    // 0x11c34c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x11c34cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_11c350:
    // 0x11c350: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11c350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_11c354:
    // 0x11c354: 0x40f809  jalr        $v0
label_11c358:
    if (ctx->pc == 0x11C358u) {
        ctx->pc = 0x11C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C354u;
        // 0x11c358: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C35Cu;
        goto label_11c35c;
    }
    ctx->pc = 0x11C354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C35Cu);
        ctx->pc = 0x11C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C354u;
        // 0x11c358: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C354u, 0x11C35Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C35Cu;
label_11c35c:
    // 0x11c35c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x11c35cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_11c360:
    // 0x11c360: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x11c360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_11c364:
    // 0x11c364: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x11c364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_11c368:
    // 0x11c368: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x11c368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_11c36c:
    // 0x11c36c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_11c370:
    if (ctx->pc == 0x11C370u) {
        ctx->pc = 0x11C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C36Cu;
        // 0x11c370: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C374u;
        goto label_11c374;
    }
    ctx->pc = 0x11C36Cu;
    {
        const bool branch_taken_0x11c36c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C36Cu;
        // 0x11c370: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c36c) {
            ctx->pc = 0x11C388u;
            goto label_11c388;
        }
    }
    ctx->pc = 0x11C374u;
label_11c374:
    // 0x11c374: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x11c374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_11c378:
    // 0x11c378: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x11c378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_11c37c:
    // 0x11c37c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x11c37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_11c380:
    // 0x11c380: 0x40f809  jalr        $v0
label_11c384:
    if (ctx->pc == 0x11C384u) {
        ctx->pc = 0x11C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C380u;
        // 0x11c384: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C388u;
        goto label_11c388;
    }
    ctx->pc = 0x11C380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C388u);
        ctx->pc = 0x11C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C380u;
        // 0x11c384: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C380u, 0x11C388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C388u;
label_11c388:
    // 0x11c388: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11c388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11c38c:
    // 0x11c38c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11c38cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11c390:
    // 0x11c390: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11c390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11c394:
    // 0x11c394: 0x3e00008  jr          $ra
label_11c398:
    if (ctx->pc == 0x11C398u) {
        ctx->pc = 0x11C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C394u;
        // 0x11c398: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C39Cu;
        goto label_11c39c;
    }
    ctx->pc = 0x11C394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C394u;
        // 0x11c398: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C39Cu;
label_11c39c:
    // 0x11c39c: 0x0  nop
    ctx->pc = 0x11c39cu;
    // NOP
    ctx->pc = 0x11c3a0u;
}
