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

// Function: func_002522C0
// Address: 0x2522c0 - 0x2524d0
void func_002522C0_0x2522c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002522C0_0x2522c0");
#endif

    switch (ctx->pc) {
        case 0x2522c0u: goto label_2522c0;
        case 0x2522c4u: goto label_2522c4;
        case 0x2522c8u: goto label_2522c8;
        case 0x2522ccu: goto label_2522cc;
        case 0x2522d0u: goto label_2522d0;
        case 0x2522d4u: goto label_2522d4;
        case 0x2522d8u: goto label_2522d8;
        case 0x2522dcu: goto label_2522dc;
        case 0x2522e0u: goto label_2522e0;
        case 0x2522e4u: goto label_2522e4;
        case 0x2522e8u: goto label_2522e8;
        case 0x2522ecu: goto label_2522ec;
        case 0x2522f0u: goto label_2522f0;
        case 0x2522f4u: goto label_2522f4;
        case 0x2522f8u: goto label_2522f8;
        case 0x2522fcu: goto label_2522fc;
        case 0x252300u: goto label_252300;
        case 0x252304u: goto label_252304;
        case 0x252308u: goto label_252308;
        case 0x25230cu: goto label_25230c;
        case 0x252310u: goto label_252310;
        case 0x252314u: goto label_252314;
        case 0x252318u: goto label_252318;
        case 0x25231cu: goto label_25231c;
        case 0x252320u: goto label_252320;
        case 0x252324u: goto label_252324;
        case 0x252328u: goto label_252328;
        case 0x25232cu: goto label_25232c;
        case 0x252330u: goto label_252330;
        case 0x252334u: goto label_252334;
        case 0x252338u: goto label_252338;
        case 0x25233cu: goto label_25233c;
        case 0x252340u: goto label_252340;
        case 0x252344u: goto label_252344;
        case 0x252348u: goto label_252348;
        case 0x25234cu: goto label_25234c;
        case 0x252350u: goto label_252350;
        case 0x252354u: goto label_252354;
        case 0x252358u: goto label_252358;
        case 0x25235cu: goto label_25235c;
        case 0x252360u: goto label_252360;
        case 0x252364u: goto label_252364;
        case 0x252368u: goto label_252368;
        case 0x25236cu: goto label_25236c;
        case 0x252370u: goto label_252370;
        case 0x252374u: goto label_252374;
        case 0x252378u: goto label_252378;
        case 0x25237cu: goto label_25237c;
        case 0x252380u: goto label_252380;
        case 0x252384u: goto label_252384;
        case 0x252388u: goto label_252388;
        case 0x25238cu: goto label_25238c;
        case 0x252390u: goto label_252390;
        case 0x252394u: goto label_252394;
        case 0x252398u: goto label_252398;
        case 0x25239cu: goto label_25239c;
        case 0x2523a0u: goto label_2523a0;
        case 0x2523a4u: goto label_2523a4;
        case 0x2523a8u: goto label_2523a8;
        case 0x2523acu: goto label_2523ac;
        case 0x2523b0u: goto label_2523b0;
        case 0x2523b4u: goto label_2523b4;
        case 0x2523b8u: goto label_2523b8;
        case 0x2523bcu: goto label_2523bc;
        case 0x2523c0u: goto label_2523c0;
        case 0x2523c4u: goto label_2523c4;
        case 0x2523c8u: goto label_2523c8;
        case 0x2523ccu: goto label_2523cc;
        case 0x2523d0u: goto label_2523d0;
        case 0x2523d4u: goto label_2523d4;
        case 0x2523d8u: goto label_2523d8;
        case 0x2523dcu: goto label_2523dc;
        case 0x2523e0u: goto label_2523e0;
        case 0x2523e4u: goto label_2523e4;
        case 0x2523e8u: goto label_2523e8;
        case 0x2523ecu: goto label_2523ec;
        case 0x2523f0u: goto label_2523f0;
        case 0x2523f4u: goto label_2523f4;
        case 0x2523f8u: goto label_2523f8;
        case 0x2523fcu: goto label_2523fc;
        case 0x252400u: goto label_252400;
        case 0x252404u: goto label_252404;
        case 0x252408u: goto label_252408;
        case 0x25240cu: goto label_25240c;
        case 0x252410u: goto label_252410;
        case 0x252414u: goto label_252414;
        case 0x252418u: goto label_252418;
        case 0x25241cu: goto label_25241c;
        case 0x252420u: goto label_252420;
        case 0x252424u: goto label_252424;
        case 0x252428u: goto label_252428;
        case 0x25242cu: goto label_25242c;
        case 0x252430u: goto label_252430;
        case 0x252434u: goto label_252434;
        case 0x252438u: goto label_252438;
        case 0x25243cu: goto label_25243c;
        case 0x252440u: goto label_252440;
        case 0x252444u: goto label_252444;
        case 0x252448u: goto label_252448;
        case 0x25244cu: goto label_25244c;
        case 0x252450u: goto label_252450;
        case 0x252454u: goto label_252454;
        case 0x252458u: goto label_252458;
        case 0x25245cu: goto label_25245c;
        case 0x252460u: goto label_252460;
        case 0x252464u: goto label_252464;
        case 0x252468u: goto label_252468;
        case 0x25246cu: goto label_25246c;
        case 0x252470u: goto label_252470;
        case 0x252474u: goto label_252474;
        case 0x252478u: goto label_252478;
        case 0x25247cu: goto label_25247c;
        case 0x252480u: goto label_252480;
        case 0x252484u: goto label_252484;
        case 0x252488u: goto label_252488;
        case 0x25248cu: goto label_25248c;
        case 0x252490u: goto label_252490;
        case 0x252494u: goto label_252494;
        case 0x252498u: goto label_252498;
        case 0x25249cu: goto label_25249c;
        case 0x2524a0u: goto label_2524a0;
        case 0x2524a4u: goto label_2524a4;
        case 0x2524a8u: goto label_2524a8;
        case 0x2524acu: goto label_2524ac;
        case 0x2524b0u: goto label_2524b0;
        case 0x2524b4u: goto label_2524b4;
        case 0x2524b8u: goto label_2524b8;
        case 0x2524bcu: goto label_2524bc;
        case 0x2524c0u: goto label_2524c0;
        case 0x2524c4u: goto label_2524c4;
        case 0x2524c8u: goto label_2524c8;
        case 0x2524ccu: goto label_2524cc;
        default: break;
    }

    ctx->pc = 0x2522c0u;

label_2522c0:
    // 0x2522c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2522c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2522c4:
    // 0x2522c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2522c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2522c8:
    // 0x2522c8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2522c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2522cc:
    // 0x2522cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2522ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2522d0:
    // 0x2522d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2522d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2522d4:
    // 0x2522d4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2522d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2522d8:
    // 0x2522d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2522d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2522dc:
    // 0x2522dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2522dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2522e0:
    // 0x2522e0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2522e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2522e4:
    // 0x2522e4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2522e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2522e8:
    // 0x2522e8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2522e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_2522ec:
    // 0x2522ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2522ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2522f0:
    // 0x2522f0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2522f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2522f4:
    // 0x2522f4: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x2522f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_2522f8:
    // 0x2522f8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2522f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2522fc:
    // 0x2522fc: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x2522fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_252300:
    // 0x252300: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x252300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_252304:
    // 0x252304: 0x40f809  jalr        $v0
label_252308:
    if (ctx->pc == 0x252308u) {
        ctx->pc = 0x252308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252304u;
        // 0x252308: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25230Cu;
        goto label_25230c;
    }
    ctx->pc = 0x252304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25230Cu);
        ctx->pc = 0x252308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252304u;
        // 0x252308: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252304u, 0x25230Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25230Cu;
label_25230c:
    // 0x25230c: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x25230cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_252310:
    // 0x252310: 0x1240005b  beqz        $s2, . + 4 + (0x5B << 2)
label_252314:
    if (ctx->pc == 0x252314u) {
        ctx->pc = 0x252314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252310u;
        // 0x252314: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252318u;
        goto label_252318;
    }
    ctx->pc = 0x252310u;
    {
        const bool branch_taken_0x252310 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x252314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252310u;
        // 0x252314: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252310) {
            ctx->pc = 0x252480u;
            goto label_252480;
        }
    }
    ctx->pc = 0x252318u;
label_252318:
    // 0x252318: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x252318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_25231c:
    // 0x25231c: 0x0  nop
    ctx->pc = 0x25231cu;
    // NOP
label_252320:
    // 0x252320: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x252320u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_252324:
    // 0x252324: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x252324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_252328:
    // 0x252328: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x252328u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_25232c:
    // 0x25232c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x25232cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_252330:
    // 0x252330: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x252330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_252334:
    // 0x252334: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_252338:
    if (ctx->pc == 0x252338u) {
        ctx->pc = 0x252338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252334u;
        // 0x252338: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25233Cu;
        goto label_25233c;
    }
    ctx->pc = 0x252334u;
    {
        const bool branch_taken_0x252334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x252338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252334u;
        // 0x252338: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252334) {
            ctx->pc = 0x252478u;
            goto label_252478;
        }
    }
    ctx->pc = 0x25233Cu;
label_25233c:
    // 0x25233c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25233cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_252340:
    // 0x252340: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_252344:
    if (ctx->pc == 0x252344u) {
        ctx->pc = 0x252344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252340u;
        // 0x252344: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252348u;
        goto label_252348;
    }
    ctx->pc = 0x252340u;
    {
        const bool branch_taken_0x252340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252340u;
        // 0x252344: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252340) {
            ctx->pc = 0x252368u;
            goto label_252368;
        }
    }
    ctx->pc = 0x252348u;
label_252348:
    // 0x252348: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x252348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_25234c:
    // 0x25234c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25234cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_252350:
    // 0x252350: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x252350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_252354:
    // 0x252354: 0x40f809  jalr        $v0
label_252358:
    if (ctx->pc == 0x252358u) {
        ctx->pc = 0x252358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252354u;
        // 0x252358: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25235Cu;
        goto label_25235c;
    }
    ctx->pc = 0x252354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25235Cu);
        ctx->pc = 0x252358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252354u;
        // 0x252358: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252354u, 0x25235Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25235Cu;
label_25235c:
    // 0x25235c: 0x10000046  b           . + 4 + (0x46 << 2)
label_252360:
    if (ctx->pc == 0x252360u) {
        ctx->pc = 0x252364u;
        goto label_252364;
    }
    ctx->pc = 0x25235Cu;
    {
        const bool branch_taken_0x25235c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25235c) {
            ctx->pc = 0x252478u;
            goto label_252478;
        }
    }
    ctx->pc = 0x252364u;
label_252364:
    // 0x252364: 0x0  nop
    ctx->pc = 0x252364u;
    // NOP
label_252368:
    // 0x252368: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x252368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_25236c:
    // 0x25236c: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_252370:
    if (ctx->pc == 0x252370u) {
        ctx->pc = 0x252374u;
        goto label_252374;
    }
    ctx->pc = 0x25236Cu;
    {
        const bool branch_taken_0x25236c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25236c) {
            ctx->pc = 0x252478u;
            goto label_252478;
        }
    }
    ctx->pc = 0x252374u;
label_252374:
    // 0x252374: 0x8e110040  lw          $s1, 0x40($s0)
    ctx->pc = 0x252374u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_252378:
    // 0x252378: 0x12710017  beq         $s3, $s1, . + 4 + (0x17 << 2)
label_25237c:
    if (ctx->pc == 0x25237Cu) {
        ctx->pc = 0x25237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252378u;
        // 0x25237c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252380u;
        goto label_252380;
    }
    ctx->pc = 0x252378u;
    {
        const bool branch_taken_0x252378 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x25237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252378u;
        // 0x25237c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252378) {
            ctx->pc = 0x2523D8u;
            goto label_2523d8;
        }
    }
    ctx->pc = 0x252380u;
label_252380:
    // 0x252380: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_252384:
    if (ctx->pc == 0x252384u) {
        ctx->pc = 0x252384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252380u;
        // 0x252384: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252388u;
        goto label_252388;
    }
    ctx->pc = 0x252380u;
    {
        const bool branch_taken_0x252380 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x252384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252380u;
        // 0x252384: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252380) {
            ctx->pc = 0x2523A0u;
            goto label_2523a0;
        }
    }
    ctx->pc = 0x252388u;
label_252388:
    // 0x252388: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x252388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_25238c:
    // 0x25238c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25238cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252390:
    // 0x252390: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x252390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_252394:
    // 0x252394: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x252394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_252398:
    // 0x252398: 0x40f809  jalr        $v0
label_25239c:
    if (ctx->pc == 0x25239Cu) {
        ctx->pc = 0x25239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252398u;
        // 0x25239c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2523A0u;
        goto label_2523a0;
    }
    ctx->pc = 0x252398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2523A0u);
        ctx->pc = 0x25239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252398u;
        // 0x25239c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252398u, 0x2523A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2523A0u;
label_2523a0:
    // 0x2523a0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2523a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2523a4:
    // 0x2523a4: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x2523a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_2523a8:
    // 0x2523a8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2523a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2523ac:
    // 0x2523ac: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x2523acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_2523b0:
    // 0x2523b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2523b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2523b4:
    // 0x2523b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2523b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2523b8:
    // 0x2523b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2523b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2523bc:
    // 0x2523bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2523bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2523c0:
    // 0x2523c0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2523c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2523c4:
    // 0x2523c4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2523c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2523c8:
    // 0x2523c8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x2523c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_2523cc:
    // 0x2523cc: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x2523ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_2523d0:
    // 0x2523d0: 0x40f809  jalr        $v0
label_2523d4:
    if (ctx->pc == 0x2523D4u) {
        ctx->pc = 0x2523D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523D0u;
        // 0x2523d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2523D8u;
        goto label_2523d8;
    }
    ctx->pc = 0x2523D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2523D8u);
        ctx->pc = 0x2523D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523D0u;
        // 0x2523d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2523D0u, 0x2523D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2523D8u;
label_2523d8:
    // 0x2523d8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x2523d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2523dc:
    // 0x2523dc: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x2523dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_2523e0:
    // 0x2523e0: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x2523e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_2523e4:
    // 0x2523e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2523e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2523e8:
    // 0x2523e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2523e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2523ec:
    // 0x2523ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2523ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2523f0:
    // 0x2523f0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2523f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2523f4:
    // 0x2523f4: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x2523f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_2523f8:
    // 0x2523f8: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x2523f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_2523fc:
    // 0x2523fc: 0x40f809  jalr        $v0
label_252400:
    if (ctx->pc == 0x252400u) {
        ctx->pc = 0x252400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523FCu;
        // 0x252400: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252404u;
        goto label_252404;
    }
    ctx->pc = 0x2523FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252404u);
        ctx->pc = 0x252400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2523FCu;
        // 0x252400: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2523FCu, 0x252404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252404u;
label_252404:
    // 0x252404: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_252408:
    if (ctx->pc == 0x252408u) {
        ctx->pc = 0x252408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252404u;
        // 0x252408: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25240Cu;
        goto label_25240c;
    }
    ctx->pc = 0x252404u;
    {
        const bool branch_taken_0x252404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x252408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252404u;
        // 0x252408: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252404) {
            ctx->pc = 0x252438u;
            goto label_252438;
        }
    }
    ctx->pc = 0x25240Cu;
label_25240c:
    // 0x25240c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x25240cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_252410:
    // 0x252410: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x252410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_252414:
    // 0x252414: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x252414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_252418:
    // 0x252418: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x252418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25241c:
    // 0x25241c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x25241cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_252420:
    // 0x252420: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x252420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252424:
    // 0x252424: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x252424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_252428:
    // 0x252428: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x252428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_25242c:
    // 0x25242c: 0x40f809  jalr        $v0
label_252430:
    if (ctx->pc == 0x252430u) {
        ctx->pc = 0x252430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25242Cu;
        // 0x252430: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252434u;
        goto label_252434;
    }
    ctx->pc = 0x25242Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252434u);
        ctx->pc = 0x252430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25242Cu;
        // 0x252430: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25242Cu, 0x252434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252434u;
label_252434:
    // 0x252434: 0x0  nop
    ctx->pc = 0x252434u;
    // NOP
label_252438:
    // 0x252438: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x252438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_25243c:
    // 0x25243c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x25243cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_252440:
    // 0x252440: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x252440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_252444:
    // 0x252444: 0x40f809  jalr        $v0
label_252448:
    if (ctx->pc == 0x252448u) {
        ctx->pc = 0x252448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252444u;
        // 0x252448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25244Cu;
        goto label_25244c;
    }
    ctx->pc = 0x252444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25244Cu);
        ctx->pc = 0x252448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252444u;
        // 0x252448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252444u, 0x25244Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25244Cu;
label_25244c:
    // 0x25244c: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
label_252450:
    if (ctx->pc == 0x252450u) {
        ctx->pc = 0x252454u;
        goto label_252454;
    }
    ctx->pc = 0x25244Cu;
    {
        const bool branch_taken_0x25244c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x25244c) {
            ctx->pc = 0x252478u;
            goto label_252478;
        }
    }
    ctx->pc = 0x252454u;
label_252454:
    // 0x252454: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x252454u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_252458:
    // 0x252458: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x252458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25245c:
    // 0x25245c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x25245cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_252460:
    // 0x252460: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x252460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252464:
    // 0x252464: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x252464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252468:
    // 0x252468: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x252468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_25246c:
    // 0x25246c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x25246cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_252470:
    // 0x252470: 0x40f809  jalr        $v0
label_252474:
    if (ctx->pc == 0x252474u) {
        ctx->pc = 0x252474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252470u;
        // 0x252474: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252478u;
        goto label_252478;
    }
    ctx->pc = 0x252470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252478u);
        ctx->pc = 0x252474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252470u;
        // 0x252474: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252470u, 0x252478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252478u;
label_252478:
    // 0x252478: 0x16c0ffa9  bnez        $s6, . + 4 + (-0x57 << 2)
label_25247c:
    if (ctx->pc == 0x25247Cu) {
        ctx->pc = 0x25247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252478u;
        // 0x25247c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252480u;
        goto label_252480;
    }
    ctx->pc = 0x252478u;
    {
        const bool branch_taken_0x252478 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x25247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252478u;
        // 0x25247c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252478) {
            ctx->pc = 0x252320u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_252320;
        }
    }
    ctx->pc = 0x252480u;
label_252480:
    // 0x252480: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_252484:
    if (ctx->pc == 0x252484u) {
        ctx->pc = 0x252484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252480u;
        // 0x252484: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252488u;
        goto label_252488;
    }
    ctx->pc = 0x252480u;
    {
        const bool branch_taken_0x252480 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x252484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252480u;
        // 0x252484: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252480) {
            ctx->pc = 0x2524A0u;
            goto label_2524a0;
        }
    }
    ctx->pc = 0x252488u;
label_252488:
    // 0x252488: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x252488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_25248c:
    // 0x25248c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25248cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252490:
    // 0x252490: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x252490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_252494:
    // 0x252494: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x252494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_252498:
    // 0x252498: 0x40f809  jalr        $v0
label_25249c:
    if (ctx->pc == 0x25249Cu) {
        ctx->pc = 0x25249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252498u;
        // 0x25249c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2524A0u;
        goto label_2524a0;
    }
    ctx->pc = 0x252498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2524A0u);
        ctx->pc = 0x25249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252498u;
        // 0x25249c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252498u, 0x2524A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2524A0u;
label_2524a0:
    // 0x2524a0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2524a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2524a4:
    // 0x2524a4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2524a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2524a8:
    // 0x2524a8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2524a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2524ac:
    // 0x2524ac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2524acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2524b0:
    // 0x2524b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2524b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2524b4:
    // 0x2524b4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2524b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2524b8:
    // 0x2524b8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2524b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2524bc:
    // 0x2524bc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2524bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2524c0:
    // 0x2524c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2524c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2524c4:
    // 0x2524c4: 0x3e00008  jr          $ra
label_2524c8:
    if (ctx->pc == 0x2524C8u) {
        ctx->pc = 0x2524C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524C4u;
        // 0x2524c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2524CCu;
        goto label_2524cc;
    }
    ctx->pc = 0x2524C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2524C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2524C4u;
        // 0x2524c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2524C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2524CCu;
label_2524cc:
    // 0x2524cc: 0x0  nop
    ctx->pc = 0x2524ccu;
    // NOP
    ctx->pc = 0x2524d0u;
}
