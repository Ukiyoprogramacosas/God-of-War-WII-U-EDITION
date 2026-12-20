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

// Function: func_0012E2F8
// Address: 0x12e2f8 - 0x12e410
void func_0012E2F8_0x12e2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012E2F8_0x12e2f8");
#endif

    switch (ctx->pc) {
        case 0x12e2f8u: goto label_12e2f8;
        case 0x12e2fcu: goto label_12e2fc;
        case 0x12e300u: goto label_12e300;
        case 0x12e304u: goto label_12e304;
        case 0x12e308u: goto label_12e308;
        case 0x12e30cu: goto label_12e30c;
        case 0x12e310u: goto label_12e310;
        case 0x12e314u: goto label_12e314;
        case 0x12e318u: goto label_12e318;
        case 0x12e31cu: goto label_12e31c;
        case 0x12e320u: goto label_12e320;
        case 0x12e324u: goto label_12e324;
        case 0x12e328u: goto label_12e328;
        case 0x12e32cu: goto label_12e32c;
        case 0x12e330u: goto label_12e330;
        case 0x12e334u: goto label_12e334;
        case 0x12e338u: goto label_12e338;
        case 0x12e33cu: goto label_12e33c;
        case 0x12e340u: goto label_12e340;
        case 0x12e344u: goto label_12e344;
        case 0x12e348u: goto label_12e348;
        case 0x12e34cu: goto label_12e34c;
        case 0x12e350u: goto label_12e350;
        case 0x12e354u: goto label_12e354;
        case 0x12e358u: goto label_12e358;
        case 0x12e35cu: goto label_12e35c;
        case 0x12e360u: goto label_12e360;
        case 0x12e364u: goto label_12e364;
        case 0x12e368u: goto label_12e368;
        case 0x12e36cu: goto label_12e36c;
        case 0x12e370u: goto label_12e370;
        case 0x12e374u: goto label_12e374;
        case 0x12e378u: goto label_12e378;
        case 0x12e37cu: goto label_12e37c;
        case 0x12e380u: goto label_12e380;
        case 0x12e384u: goto label_12e384;
        case 0x12e388u: goto label_12e388;
        case 0x12e38cu: goto label_12e38c;
        case 0x12e390u: goto label_12e390;
        case 0x12e394u: goto label_12e394;
        case 0x12e398u: goto label_12e398;
        case 0x12e39cu: goto label_12e39c;
        case 0x12e3a0u: goto label_12e3a0;
        case 0x12e3a4u: goto label_12e3a4;
        case 0x12e3a8u: goto label_12e3a8;
        case 0x12e3acu: goto label_12e3ac;
        case 0x12e3b0u: goto label_12e3b0;
        case 0x12e3b4u: goto label_12e3b4;
        case 0x12e3b8u: goto label_12e3b8;
        case 0x12e3bcu: goto label_12e3bc;
        case 0x12e3c0u: goto label_12e3c0;
        case 0x12e3c4u: goto label_12e3c4;
        case 0x12e3c8u: goto label_12e3c8;
        case 0x12e3ccu: goto label_12e3cc;
        case 0x12e3d0u: goto label_12e3d0;
        case 0x12e3d4u: goto label_12e3d4;
        case 0x12e3d8u: goto label_12e3d8;
        case 0x12e3dcu: goto label_12e3dc;
        case 0x12e3e0u: goto label_12e3e0;
        case 0x12e3e4u: goto label_12e3e4;
        case 0x12e3e8u: goto label_12e3e8;
        case 0x12e3ecu: goto label_12e3ec;
        case 0x12e3f0u: goto label_12e3f0;
        case 0x12e3f4u: goto label_12e3f4;
        case 0x12e3f8u: goto label_12e3f8;
        case 0x12e3fcu: goto label_12e3fc;
        case 0x12e400u: goto label_12e400;
        case 0x12e404u: goto label_12e404;
        case 0x12e408u: goto label_12e408;
        case 0x12e40cu: goto label_12e40c;
        default: break;
    }

    ctx->pc = 0x12e2f8u;

label_12e2f8:
    // 0x12e2f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12e2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_12e2fc:
    // 0x12e2fc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12e2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_12e300:
    // 0x12e300: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x12e300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_12e304:
    // 0x12e304: 0x2442c448  addiu       $v0, $v0, -0x3BB8
    ctx->pc = 0x12e304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952008));
label_12e308:
    // 0x12e308: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x12e308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_12e30c:
    // 0x12e30c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12e30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12e310:
    // 0x12e310: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12e310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_12e314:
    // 0x12e314: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x12e314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12e318:
    // 0x12e318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12e318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12e31c:
    // 0x12e31c: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x12e31cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
label_12e320:
    // 0x12e320: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x12e320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_12e324:
    // 0x12e324: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x12e324u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_12e328:
    // 0x12e328: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x12e328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_12e32c:
    // 0x12e32c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_12e330:
    if (ctx->pc == 0x12E330u) {
        ctx->pc = 0x12E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E32Cu;
        // 0x12e330: 0x8c91001c  lw          $s1, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E334u;
        goto label_12e334;
    }
    ctx->pc = 0x12E32Cu;
    {
        const bool branch_taken_0x12e32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E32Cu;
        // 0x12e330: 0x8c91001c  lw          $s1, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e32c) {
            ctx->pc = 0x12E368u;
            goto label_12e368;
        }
    }
    ctx->pc = 0x12E334u;
label_12e334:
    // 0x12e334: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x12e334u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_12e338:
    // 0x12e338: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12e338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12e33c:
    // 0x12e33c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x12e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_12e340:
    // 0x12e340: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12e340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12e344:
    // 0x12e344: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x12e344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12e348:
    // 0x12e348: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x12e348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12e34c:
    // 0x12e34c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12e34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12e350:
    // 0x12e350: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x12e350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_12e354:
    // 0x12e354: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x12e354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_12e358:
    // 0x12e358: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x12e358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_12e35c:
    // 0x12e35c: 0x40f809  jalr        $v0
label_12e360:
    if (ctx->pc == 0x12E360u) {
        ctx->pc = 0x12E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E35Cu;
        // 0x12e360: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E364u;
        goto label_12e364;
    }
    ctx->pc = 0x12E35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12E364u);
        ctx->pc = 0x12E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E35Cu;
        // 0x12e360: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E35Cu, 0x12E364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12E364u;
label_12e364:
    // 0x12e364: 0x0  nop
    ctx->pc = 0x12e364u;
    // NOP
label_12e368:
    // 0x12e368: 0x8e050184  lw          $a1, 0x184($s0)
    ctx->pc = 0x12e368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_12e36c:
    // 0x12e36c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x12e36cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_12e370:
    // 0x12e370: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12e370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12e374:
    // 0x12e374: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x12e374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_12e378:
    // 0x12e378: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12e378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12e37c:
    // 0x12e37c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x12e37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12e380:
    // 0x12e380: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12e380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12e384:
    // 0x12e384: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x12e384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_12e388:
    // 0x12e388: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x12e388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_12e38c:
    // 0x12e38c: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x12e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_12e390:
    // 0x12e390: 0x40f809  jalr        $v0
label_12e394:
    if (ctx->pc == 0x12E394u) {
        ctx->pc = 0x12E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E390u;
        // 0x12e394: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E398u;
        goto label_12e398;
    }
    ctx->pc = 0x12E390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12E398u);
        ctx->pc = 0x12E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E390u;
        // 0x12e394: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E390u, 0x12E398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12E398u;
label_12e398:
    // 0x12e398: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_12e39c:
    if (ctx->pc == 0x12E39Cu) {
        ctx->pc = 0x12E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E398u;
        // 0x12e39c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E3A0u;
        goto label_12e3a0;
    }
    ctx->pc = 0x12E398u;
    {
        const bool branch_taken_0x12e398 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E398u;
        // 0x12e39c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e398) {
            ctx->pc = 0x12E3A8u;
            goto label_12e3a8;
        }
    }
    ctx->pc = 0x12E3A0u;
label_12e3a0:
    // 0x12e3a0: 0xc08f75e  jal         func_23DD78
label_12e3a4:
    if (ctx->pc == 0x12E3A4u) {
        ctx->pc = 0x12E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3A0u;
        // 0x12e3a4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E3A8u;
        goto label_12e3a8;
    }
    ctx->pc = 0x12E3A0u;
    SET_GPR_U32(ctx, 31, 0x12E3A8u);
    ctx->pc = 0x12E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E3A0u;
    // 0x12e3a4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD78u, 0x12E3A0u, 0x12E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E3A8u;
label_12e3a8:
    // 0x12e3a8: 0x8e040180  lw          $a0, 0x180($s0)
    ctx->pc = 0x12e3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
label_12e3ac:
    // 0x12e3ac: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_12e3b0:
    if (ctx->pc == 0x12E3B0u) {
        ctx->pc = 0x12E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3ACu;
        // 0x12e3b0: 0x26040120  addiu       $a0, $s0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E3B4u;
        goto label_12e3b4;
    }
    ctx->pc = 0x12E3ACu;
    {
        const bool branch_taken_0x12e3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e3ac) {
            ctx->pc = 0x12E3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12E3ACu;
            // 0x12e3b0: 0x26040120  addiu       $a0, $s0, 0x120 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12E3C0u;
            goto label_12e3c0;
        }
    }
    ctx->pc = 0x12E3B4u;
label_12e3b4:
    // 0x12e3b4: 0xc04f5b0  jal         func_13D6C0
label_12e3b8:
    if (ctx->pc == 0x12E3B8u) {
        ctx->pc = 0x12E3BCu;
        goto label_12e3bc;
    }
    ctx->pc = 0x12E3B4u;
    SET_GPR_U32(ctx, 31, 0x12E3BCu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x12E3B4u, 0x12E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E3BCu;
label_12e3bc:
    // 0x12e3bc: 0x26040120  addiu       $a0, $s0, 0x120
    ctx->pc = 0x12e3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
label_12e3c0:
    // 0x12e3c0: 0xc04bd42  jal         func_12F508
label_12e3c4:
    if (ctx->pc == 0x12E3C4u) {
        ctx->pc = 0x12E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3C0u;
        // 0x12e3c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E3C8u;
        goto label_12e3c8;
    }
    ctx->pc = 0x12E3C0u;
    SET_GPR_U32(ctx, 31, 0x12E3C8u);
    ctx->pc = 0x12E3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E3C0u;
    // 0x12e3c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F508u, 0x12E3C0u, 0x12E3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E3C8u;
label_12e3c8:
    // 0x12e3c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_12e3cc:
    // 0x12e3cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12e3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12e3d0:
    // 0x12e3d0: 0x2442c9b8  addiu       $v0, $v0, -0x3648
    ctx->pc = 0x12e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953400));
label_12e3d4:
    // 0x12e3d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12e3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12e3d8:
    // 0x12e3d8: 0xc08e4a0  jal         func_239280
label_12e3dc:
    if (ctx->pc == 0x12E3DCu) {
        ctx->pc = 0x12E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3D8u;
        // 0x12e3dc: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E3E0u;
        goto label_12e3e0;
    }
    ctx->pc = 0x12E3D8u;
    SET_GPR_U32(ctx, 31, 0x12E3E0u);
    ctx->pc = 0x12E3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E3D8u;
    // 0x12e3dc: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239280u, 0x12E3D8u, 0x12E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E3E0u;
label_12e3e0:
    // 0x12e3e0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x12e3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_12e3e4:
    // 0x12e3e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_12e3e8:
    if (ctx->pc == 0x12E3E8u) {
        ctx->pc = 0x12E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3E4u;
        // 0x12e3e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E3ECu;
        goto label_12e3ec;
    }
    ctx->pc = 0x12E3E4u;
    {
        const bool branch_taken_0x12e3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e3e4) {
            ctx->pc = 0x12E3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12E3E4u;
            // 0x12e3e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12E3F8u;
            goto label_12e3f8;
        }
    }
    ctx->pc = 0x12E3ECu;
label_12e3ec:
    // 0x12e3ec: 0xc04f6e6  jal         func_13DB98
label_12e3f0:
    if (ctx->pc == 0x12E3F0u) {
        ctx->pc = 0x12E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E3ECu;
        // 0x12e3f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E3F4u;
        goto label_12e3f4;
    }
    ctx->pc = 0x12E3ECu;
    SET_GPR_U32(ctx, 31, 0x12E3F4u);
    ctx->pc = 0x12E3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E3ECu;
    // 0x12e3f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x12E3ECu, 0x12E3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E3F4u;
label_12e3f4:
    // 0x12e3f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x12e3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12e3f8:
    // 0x12e3f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12e3f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12e3fc:
    // 0x12e3fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x12e3fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12e400:
    // 0x12e400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12e400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12e404:
    // 0x12e404: 0x3e00008  jr          $ra
label_12e408:
    if (ctx->pc == 0x12E408u) {
        ctx->pc = 0x12E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E404u;
        // 0x12e408: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E40Cu;
        goto label_12e40c;
    }
    ctx->pc = 0x12E404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E404u;
        // 0x12e408: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E40Cu;
label_12e40c:
    // 0x12e40c: 0x0  nop
    ctx->pc = 0x12e40cu;
    // NOP
    ctx->pc = 0x12e410u;
}
