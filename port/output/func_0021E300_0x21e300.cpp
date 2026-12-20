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

// Function: func_0021E300
// Address: 0x21e300 - 0x21e410
void func_0021E300_0x21e300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021E300_0x21e300");
#endif

    switch (ctx->pc) {
        case 0x21e300u: goto label_21e300;
        case 0x21e304u: goto label_21e304;
        case 0x21e308u: goto label_21e308;
        case 0x21e30cu: goto label_21e30c;
        case 0x21e310u: goto label_21e310;
        case 0x21e314u: goto label_21e314;
        case 0x21e318u: goto label_21e318;
        case 0x21e31cu: goto label_21e31c;
        case 0x21e320u: goto label_21e320;
        case 0x21e324u: goto label_21e324;
        case 0x21e328u: goto label_21e328;
        case 0x21e32cu: goto label_21e32c;
        case 0x21e330u: goto label_21e330;
        case 0x21e334u: goto label_21e334;
        case 0x21e338u: goto label_21e338;
        case 0x21e33cu: goto label_21e33c;
        case 0x21e340u: goto label_21e340;
        case 0x21e344u: goto label_21e344;
        case 0x21e348u: goto label_21e348;
        case 0x21e34cu: goto label_21e34c;
        case 0x21e350u: goto label_21e350;
        case 0x21e354u: goto label_21e354;
        case 0x21e358u: goto label_21e358;
        case 0x21e35cu: goto label_21e35c;
        case 0x21e360u: goto label_21e360;
        case 0x21e364u: goto label_21e364;
        case 0x21e368u: goto label_21e368;
        case 0x21e36cu: goto label_21e36c;
        case 0x21e370u: goto label_21e370;
        case 0x21e374u: goto label_21e374;
        case 0x21e378u: goto label_21e378;
        case 0x21e37cu: goto label_21e37c;
        case 0x21e380u: goto label_21e380;
        case 0x21e384u: goto label_21e384;
        case 0x21e388u: goto label_21e388;
        case 0x21e38cu: goto label_21e38c;
        case 0x21e390u: goto label_21e390;
        case 0x21e394u: goto label_21e394;
        case 0x21e398u: goto label_21e398;
        case 0x21e39cu: goto label_21e39c;
        case 0x21e3a0u: goto label_21e3a0;
        case 0x21e3a4u: goto label_21e3a4;
        case 0x21e3a8u: goto label_21e3a8;
        case 0x21e3acu: goto label_21e3ac;
        case 0x21e3b0u: goto label_21e3b0;
        case 0x21e3b4u: goto label_21e3b4;
        case 0x21e3b8u: goto label_21e3b8;
        case 0x21e3bcu: goto label_21e3bc;
        case 0x21e3c0u: goto label_21e3c0;
        case 0x21e3c4u: goto label_21e3c4;
        case 0x21e3c8u: goto label_21e3c8;
        case 0x21e3ccu: goto label_21e3cc;
        case 0x21e3d0u: goto label_21e3d0;
        case 0x21e3d4u: goto label_21e3d4;
        case 0x21e3d8u: goto label_21e3d8;
        case 0x21e3dcu: goto label_21e3dc;
        case 0x21e3e0u: goto label_21e3e0;
        case 0x21e3e4u: goto label_21e3e4;
        case 0x21e3e8u: goto label_21e3e8;
        case 0x21e3ecu: goto label_21e3ec;
        case 0x21e3f0u: goto label_21e3f0;
        case 0x21e3f4u: goto label_21e3f4;
        case 0x21e3f8u: goto label_21e3f8;
        case 0x21e3fcu: goto label_21e3fc;
        case 0x21e400u: goto label_21e400;
        case 0x21e404u: goto label_21e404;
        case 0x21e408u: goto label_21e408;
        case 0x21e40cu: goto label_21e40c;
        default: break;
    }

    ctx->pc = 0x21e300u;

label_21e300:
    // 0x21e300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21e300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_21e304:
    // 0x21e304: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21e304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_21e308:
    // 0x21e308: 0x8c42cb94  lw          $v0, -0x346C($v0)
    ctx->pc = 0x21e308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
label_21e30c:
    // 0x21e30c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x21e30cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_21e310:
    // 0x21e310: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21e310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_21e314:
    // 0x21e314: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x21e314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_21e318:
    // 0x21e318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21e318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_21e31c:
    // 0x21e31c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21e31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_21e320:
    // 0x21e320: 0xac60e580  sw          $zero, -0x1A80($v1)
    ctx->pc = 0x21e320u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294960512), GPR_U32(ctx, 0));
label_21e324:
    // 0x21e324: 0x8c4401c4  lw          $a0, 0x1C4($v0)
    ctx->pc = 0x21e324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 452)));
label_21e328:
    // 0x21e328: 0xc06f77a  jal         func_1BDDE8
label_21e32c:
    if (ctx->pc == 0x21E32Cu) {
        ctx->pc = 0x21E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E328u;
        // 0x21e32c: 0xaca0e584  sw          $zero, -0x1A7C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294960516), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E330u;
        goto label_21e330;
    }
    ctx->pc = 0x21E328u;
    SET_GPR_U32(ctx, 31, 0x21E330u);
    ctx->pc = 0x21E32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E328u;
    // 0x21e32c: 0xaca0e584  sw          $zero, -0x1A7C($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294960516), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDDE8u, 0x21E328u, 0x21E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E330u;
label_21e330:
    // 0x21e330: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21e330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_21e334:
    // 0x21e334: 0x8c44e5d0  lw          $a0, -0x1A30($v0)
    ctx->pc = 0x21e334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960592)));
label_21e338:
    // 0x21e338: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_21e33c:
    if (ctx->pc == 0x21E33Cu) {
        ctx->pc = 0x21E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E338u;
        // 0x21e33c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E340u;
        goto label_21e340;
    }
    ctx->pc = 0x21E338u;
    {
        const bool branch_taken_0x21e338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E338u;
        // 0x21e33c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e338) {
            ctx->pc = 0x21E354u;
            goto label_21e354;
        }
    }
    ctx->pc = 0x21E340u;
label_21e340:
    // 0x21e340: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21e340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e344:
    // 0x21e344: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21e344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21e348:
    // 0x21e348: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x21e348u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21e34c:
    // 0x21e34c: 0xc0401f2  jal         func_1007C8
label_21e350:
    if (ctx->pc == 0x21E350u) {
        ctx->pc = 0x21E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E34Cu;
        // 0x21e350: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E354u;
        goto label_21e354;
    }
    ctx->pc = 0x21E34Cu;
    SET_GPR_U32(ctx, 31, 0x21E354u);
    ctx->pc = 0x21E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E34Cu;
    // 0x21e350: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x21E34Cu, 0x21E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E354u;
label_21e354:
    // 0x21e354: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21e354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_21e358:
    // 0x21e358: 0x8c45e5c4  lw          $a1, -0x1A3C($v0)
    ctx->pc = 0x21e358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960580)));
label_21e35c:
    // 0x21e35c: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_21e360:
    if (ctx->pc == 0x21E360u) {
        ctx->pc = 0x21E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E35Cu;
        // 0x21e360: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E364u;
        goto label_21e364;
    }
    ctx->pc = 0x21E35Cu;
    {
        const bool branch_taken_0x21e35c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E35Cu;
        // 0x21e360: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e35c) {
            ctx->pc = 0x21E390u;
            goto label_21e390;
        }
    }
    ctx->pc = 0x21E364u;
label_21e364:
    // 0x21e364: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x21e364u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_21e368:
    // 0x21e368: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x21e368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_21e36c:
    // 0x21e36c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21e36cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21e370:
    // 0x21e370: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21e370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_21e374:
    // 0x21e374: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21e374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21e378:
    // 0x21e378: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x21e378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_21e37c:
    // 0x21e37c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x21e37cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_21e380:
    // 0x21e380: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x21e380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_21e384:
    // 0x21e384: 0x40f809  jalr        $v0
label_21e388:
    if (ctx->pc == 0x21E388u) {
        ctx->pc = 0x21E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E384u;
        // 0x21e388: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E38Cu;
        goto label_21e38c;
    }
    ctx->pc = 0x21E384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21E38Cu);
        ctx->pc = 0x21E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E384u;
        // 0x21e388: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E384u, 0x21E38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21E38Cu;
label_21e38c:
    // 0x21e38c: 0x0  nop
    ctx->pc = 0x21e38cu;
    // NOP
label_21e390:
    // 0x21e390: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x21e390u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_21e394:
    // 0x21e394: 0x8e22e5d4  lw          $v0, -0x1A2C($s1)
    ctx->pc = 0x21e394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960596)));
label_21e398:
    // 0x21e398: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
label_21e39c:
    if (ctx->pc == 0x21E39Cu) {
        ctx->pc = 0x21E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E398u;
        // 0x21e39c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E3A0u;
        goto label_21e3a0;
    }
    ctx->pc = 0x21E398u;
    {
        const bool branch_taken_0x21e398 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x21E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E398u;
        // 0x21e39c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e398) {
            ctx->pc = 0x21E3F8u;
            goto label_21e3f8;
        }
    }
    ctx->pc = 0x21E3A0u;
label_21e3a0:
    // 0x21e3a0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x21e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_21e3a4:
    // 0x21e3a4: 0x0  nop
    ctx->pc = 0x21e3a4u;
    // NOP
label_21e3a8:
    // 0x21e3a8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x21e3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_21e3ac:
    // 0x21e3ac: 0x24424f80  addiu       $v0, $v0, 0x4F80
    ctx->pc = 0x21e3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20352));
label_21e3b0:
    // 0x21e3b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21e3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_21e3b4:
    // 0x21e3b4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x21e3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21e3b8:
    // 0x21e3b8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x21e3b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_21e3bc:
    // 0x21e3bc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x21e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_21e3c0:
    // 0x21e3c0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x21e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_21e3c4:
    // 0x21e3c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21e3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_21e3c8:
    // 0x21e3c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21e3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_21e3cc:
    // 0x21e3cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x21e3ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_21e3d0:
    // 0x21e3d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21e3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21e3d4:
    // 0x21e3d4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x21e3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_21e3d8:
    // 0x21e3d8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x21e3d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_21e3dc:
    // 0x21e3dc: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x21e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_21e3e0:
    // 0x21e3e0: 0x40f809  jalr        $v0
label_21e3e4:
    if (ctx->pc == 0x21E3E4u) {
        ctx->pc = 0x21E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E3E0u;
        // 0x21e3e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E3E8u;
        goto label_21e3e8;
    }
    ctx->pc = 0x21E3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x21E3E8u);
        ctx->pc = 0x21E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E3E0u;
        // 0x21e3e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E3E0u, 0x21E3E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21E3E8u;
label_21e3e8:
    // 0x21e3e8: 0x8e22e5d4  lw          $v0, -0x1A2C($s1)
    ctx->pc = 0x21e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294960596)));
label_21e3ec:
    // 0x21e3ec: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x21e3ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_21e3f0:
    // 0x21e3f0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_21e3f4:
    if (ctx->pc == 0x21E3F4u) {
        ctx->pc = 0x21E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E3F0u;
        // 0x21e3f4: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E3F8u;
        goto label_21e3f8;
    }
    ctx->pc = 0x21E3F0u;
    {
        const bool branch_taken_0x21e3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E3F0u;
        // 0x21e3f4: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e3f0) {
            ctx->pc = 0x21E3A8u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_21e3a8;
        }
    }
    ctx->pc = 0x21E3F8u;
label_21e3f8:
    // 0x21e3f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21e3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21e3fc:
    // 0x21e3fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21e3fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_21e400:
    // 0x21e400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21e400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21e404:
    // 0x21e404: 0x3e00008  jr          $ra
label_21e408:
    if (ctx->pc == 0x21E408u) {
        ctx->pc = 0x21E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E404u;
        // 0x21e408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21E40Cu;
        goto label_21e40c;
    }
    ctx->pc = 0x21E404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E404u;
        // 0x21e408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E40Cu;
label_21e40c:
    // 0x21e40c: 0x0  nop
    ctx->pc = 0x21e40cu;
    // NOP
    ctx->pc = 0x21e410u;
}
