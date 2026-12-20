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

// Function: func_0015D308
// Address: 0x15d308 - 0x15d4a0
void func_0015D308_0x15d308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015D308_0x15d308");
#endif

    switch (ctx->pc) {
        case 0x15d308u: goto label_15d308;
        case 0x15d30cu: goto label_15d30c;
        case 0x15d310u: goto label_15d310;
        case 0x15d314u: goto label_15d314;
        case 0x15d318u: goto label_15d318;
        case 0x15d31cu: goto label_15d31c;
        case 0x15d320u: goto label_15d320;
        case 0x15d324u: goto label_15d324;
        case 0x15d328u: goto label_15d328;
        case 0x15d32cu: goto label_15d32c;
        case 0x15d330u: goto label_15d330;
        case 0x15d334u: goto label_15d334;
        case 0x15d338u: goto label_15d338;
        case 0x15d33cu: goto label_15d33c;
        case 0x15d340u: goto label_15d340;
        case 0x15d344u: goto label_15d344;
        case 0x15d348u: goto label_15d348;
        case 0x15d34cu: goto label_15d34c;
        case 0x15d350u: goto label_15d350;
        case 0x15d354u: goto label_15d354;
        case 0x15d358u: goto label_15d358;
        case 0x15d35cu: goto label_15d35c;
        case 0x15d360u: goto label_15d360;
        case 0x15d364u: goto label_15d364;
        case 0x15d368u: goto label_15d368;
        case 0x15d36cu: goto label_15d36c;
        case 0x15d370u: goto label_15d370;
        case 0x15d374u: goto label_15d374;
        case 0x15d378u: goto label_15d378;
        case 0x15d37cu: goto label_15d37c;
        case 0x15d380u: goto label_15d380;
        case 0x15d384u: goto label_15d384;
        case 0x15d388u: goto label_15d388;
        case 0x15d38cu: goto label_15d38c;
        case 0x15d390u: goto label_15d390;
        case 0x15d394u: goto label_15d394;
        case 0x15d398u: goto label_15d398;
        case 0x15d39cu: goto label_15d39c;
        case 0x15d3a0u: goto label_15d3a0;
        case 0x15d3a4u: goto label_15d3a4;
        case 0x15d3a8u: goto label_15d3a8;
        case 0x15d3acu: goto label_15d3ac;
        case 0x15d3b0u: goto label_15d3b0;
        case 0x15d3b4u: goto label_15d3b4;
        case 0x15d3b8u: goto label_15d3b8;
        case 0x15d3bcu: goto label_15d3bc;
        case 0x15d3c0u: goto label_15d3c0;
        case 0x15d3c4u: goto label_15d3c4;
        case 0x15d3c8u: goto label_15d3c8;
        case 0x15d3ccu: goto label_15d3cc;
        case 0x15d3d0u: goto label_15d3d0;
        case 0x15d3d4u: goto label_15d3d4;
        case 0x15d3d8u: goto label_15d3d8;
        case 0x15d3dcu: goto label_15d3dc;
        case 0x15d3e0u: goto label_15d3e0;
        case 0x15d3e4u: goto label_15d3e4;
        case 0x15d3e8u: goto label_15d3e8;
        case 0x15d3ecu: goto label_15d3ec;
        case 0x15d3f0u: goto label_15d3f0;
        case 0x15d3f4u: goto label_15d3f4;
        case 0x15d3f8u: goto label_15d3f8;
        case 0x15d3fcu: goto label_15d3fc;
        case 0x15d400u: goto label_15d400;
        case 0x15d404u: goto label_15d404;
        case 0x15d408u: goto label_15d408;
        case 0x15d40cu: goto label_15d40c;
        case 0x15d410u: goto label_15d410;
        case 0x15d414u: goto label_15d414;
        case 0x15d418u: goto label_15d418;
        case 0x15d41cu: goto label_15d41c;
        case 0x15d420u: goto label_15d420;
        case 0x15d424u: goto label_15d424;
        case 0x15d428u: goto label_15d428;
        case 0x15d42cu: goto label_15d42c;
        case 0x15d430u: goto label_15d430;
        case 0x15d434u: goto label_15d434;
        case 0x15d438u: goto label_15d438;
        case 0x15d43cu: goto label_15d43c;
        case 0x15d440u: goto label_15d440;
        case 0x15d444u: goto label_15d444;
        case 0x15d448u: goto label_15d448;
        case 0x15d44cu: goto label_15d44c;
        case 0x15d450u: goto label_15d450;
        case 0x15d454u: goto label_15d454;
        case 0x15d458u: goto label_15d458;
        case 0x15d45cu: goto label_15d45c;
        case 0x15d460u: goto label_15d460;
        case 0x15d464u: goto label_15d464;
        case 0x15d468u: goto label_15d468;
        case 0x15d46cu: goto label_15d46c;
        case 0x15d470u: goto label_15d470;
        case 0x15d474u: goto label_15d474;
        case 0x15d478u: goto label_15d478;
        case 0x15d47cu: goto label_15d47c;
        case 0x15d480u: goto label_15d480;
        case 0x15d484u: goto label_15d484;
        case 0x15d488u: goto label_15d488;
        case 0x15d48cu: goto label_15d48c;
        case 0x15d490u: goto label_15d490;
        case 0x15d494u: goto label_15d494;
        case 0x15d498u: goto label_15d498;
        case 0x15d49cu: goto label_15d49c;
        default: break;
    }

    ctx->pc = 0x15d308u;

label_15d308:
    // 0x15d308: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15d308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_15d30c:
    // 0x15d30c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x15d30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_15d310:
    // 0x15d310: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x15d310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_15d314:
    // 0x15d314: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x15d314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_15d318:
    // 0x15d318: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x15d318u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15d31c:
    // 0x15d31c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15d31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15d320:
    // 0x15d320: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x15d320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_15d324:
    // 0x15d324: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x15d324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_15d328:
    // 0x15d328: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_15d32c:
    if (ctx->pc == 0x15D32Cu) {
        ctx->pc = 0x15D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D328u;
        // 0x15d32c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D330u;
        goto label_15d330;
    }
    ctx->pc = 0x15D328u;
    {
        const bool branch_taken_0x15d328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D328u;
        // 0x15d32c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d328) {
            ctx->pc = 0x15D460u;
            goto label_15d460;
        }
    }
    ctx->pc = 0x15D330u;
label_15d330:
    // 0x15d330: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x15d330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_15d334:
    // 0x15d334: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_15d338:
    if (ctx->pc == 0x15D338u) {
        ctx->pc = 0x15D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D334u;
        // 0x15d338: 0x3c110033  lui         $s1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D33Cu;
        goto label_15d33c;
    }
    ctx->pc = 0x15D334u;
    {
        const bool branch_taken_0x15d334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D334u;
        // 0x15d338: 0x3c110033  lui         $s1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d334) {
            ctx->pc = 0x15D3F8u;
            goto label_15d3f8;
        }
    }
    ctx->pc = 0x15D33Cu;
label_15d33c:
    // 0x15d33c: 0x8e450070  lw          $a1, 0x70($s2)
    ctx->pc = 0x15d33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
label_15d340:
    // 0x15d340: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x15d340u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_15d344:
    // 0x15d344: 0x2631e848  addiu       $s1, $s1, -0x17B8
    ctx->pc = 0x15d344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961224));
label_15d348:
    // 0x15d348: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15d348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15d34c:
    // 0x15d34c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15d34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_15d350:
    // 0x15d350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15d350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15d354:
    // 0x15d354: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d358:
    // 0x15d358: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x15d358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_15d35c:
    // 0x15d35c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x15d35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_15d360:
    // 0x15d360: 0x40f809  jalr        $v0
label_15d364:
    if (ctx->pc == 0x15D364u) {
        ctx->pc = 0x15D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D360u;
        // 0x15d364: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D368u;
        goto label_15d368;
    }
    ctx->pc = 0x15D360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D368u);
        ctx->pc = 0x15D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D360u;
        // 0x15d364: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D360u, 0x15D368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D368u;
label_15d368:
    // 0x15d368: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x15d368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_15d36c:
    // 0x15d36c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x15d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_15d370:
    // 0x15d370: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x15d370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
label_15d374:
    // 0x15d374: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x15d374u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_15d378:
    // 0x15d378: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x15d378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_15d37c:
    // 0x15d37c: 0xae440054  sw          $a0, 0x54($s2)
    ctx->pc = 0x15d37cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 4));
label_15d380:
    // 0x15d380: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x15d380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_15d384:
    // 0x15d384: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x15d384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_15d388:
    // 0x15d388: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15d388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_15d38c:
    // 0x15d38c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x15d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_15d390:
    // 0x15d390: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d394:
    // 0x15d394: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x15d394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_15d398:
    // 0x15d398: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x15d398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_15d39c:
    // 0x15d39c: 0x40f809  jalr        $v0
label_15d3a0:
    if (ctx->pc == 0x15D3A0u) {
        ctx->pc = 0x15D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D39Cu;
        // 0x15d3a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3A4u;
        goto label_15d3a4;
    }
    ctx->pc = 0x15D39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D3A4u);
        ctx->pc = 0x15D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D39Cu;
        // 0x15d3a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D39Cu, 0x15D3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D3A4u;
label_15d3a4:
    // 0x15d3a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15d3a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d3a8:
    // 0x15d3a8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x15d3a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_15d3ac:
    // 0x15d3ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15d3b0:
    // 0x15d3b0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x15d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_15d3b4:
    // 0x15d3b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15d3b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15d3b8:
    // 0x15d3b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15d3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15d3bc:
    // 0x15d3bc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d3c0:
    // 0x15d3c0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x15d3c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_15d3c4:
    // 0x15d3c4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x15d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_15d3c8:
    // 0x15d3c8: 0x40f809  jalr        $v0
label_15d3cc:
    if (ctx->pc == 0x15D3CCu) {
        ctx->pc = 0x15D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3C8u;
        // 0x15d3cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3D0u;
        goto label_15d3d0;
    }
    ctx->pc = 0x15D3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D3D0u);
        ctx->pc = 0x15D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3C8u;
        // 0x15d3cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D3C8u, 0x15D3D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D3D0u;
label_15d3d0:
    // 0x15d3d0: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x15d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_15d3d4:
    // 0x15d3d4: 0xae500074  sw          $s0, 0x74($s2)
    ctx->pc = 0x15d3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 16));
label_15d3d8:
    // 0x15d3d8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15d3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15d3dc:
    // 0x15d3dc: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x15d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
label_15d3e0:
    // 0x15d3e0: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x15d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15d3e4:
    // 0x15d3e4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15d3e8:
    // 0x15d3e8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x15d3e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_15d3ec:
    // 0x15d3ec: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x15d3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_15d3f0:
    // 0x15d3f0: 0x40f809  jalr        $v0
label_15d3f4:
    if (ctx->pc == 0x15D3F4u) {
        ctx->pc = 0x15D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3F0u;
        // 0x15d3f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D3F8u;
        goto label_15d3f8;
    }
    ctx->pc = 0x15D3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15D3F8u);
        ctx->pc = 0x15D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3F0u;
        // 0x15d3f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D3F0u, 0x15D3F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15D3F8u;
label_15d3f8:
    // 0x15d3f8: 0xc04f58c  jal         func_13D630
label_15d3fc:
    if (ctx->pc == 0x15D3FCu) {
        ctx->pc = 0x15D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D3F8u;
        // 0x15d3fc: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D400u;
        goto label_15d400;
    }
    ctx->pc = 0x15D3F8u;
    SET_GPR_U32(ctx, 31, 0x15D400u);
    ctx->pc = 0x15D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D3F8u;
    // 0x15d3fc: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x15D3F8u, 0x15D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D400u;
label_15d400:
    // 0x15d400: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x15d400u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_15d404:
    // 0x15d404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15d404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d408:
    // 0x15d408: 0x3c05dead  lui         $a1, 0xDEAD
    ctx->pc = 0x15d408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57005 << 16));
label_15d40c:
    // 0x15d40c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x15d40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_15d410:
    // 0x15d410: 0x61402  srl         $v0, $a2, 16
    ctx->pc = 0x15d410u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
label_15d414:
    // 0x15d414: 0x34a5beef  ori         $a1, $a1, 0xBEEF
    ctx->pc = 0x15d414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48879);
label_15d418:
    // 0x15d418: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x15d418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_15d41c:
    // 0x15d41c: 0x8e510074  lw          $s1, 0x74($s2)
    ctx->pc = 0x15d41cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_15d420:
    // 0x15d420: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x15d420u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
label_15d424:
    // 0x15d424: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x15d424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_15d428:
    // 0x15d428: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x15d428u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_15d42c:
    // 0x15d42c: 0xa6060000  sh          $a2, 0x0($s0)
    ctx->pc = 0x15d42cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 6));
label_15d430:
    // 0x15d430: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x15d430u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
label_15d434:
    // 0x15d434: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x15d434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_15d438:
    // 0x15d438: 0xc08e43e  jal         func_2390F8
label_15d43c:
    if (ctx->pc == 0x15D43Cu) {
        ctx->pc = 0x15D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D438u;
        // 0x15d43c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D440u;
        goto label_15d440;
    }
    ctx->pc = 0x15D438u;
    SET_GPR_U32(ctx, 31, 0x15D440u);
    ctx->pc = 0x15D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D438u;
    // 0x15d43c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390F8u, 0x15D438u, 0x15D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D440u;
label_15d440:
    // 0x15d440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15d440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15d444:
    // 0x15d444: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x15d444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_15d448:
    // 0x15d448: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x15d448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_15d44c:
    // 0x15d44c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x15d44cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_15d450:
    // 0x15d450: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x15d450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_15d454:
    // 0x15d454: 0x1000000c  b           . + 4 + (0xC << 2)
label_15d458:
    if (ctx->pc == 0x15D458u) {
        ctx->pc = 0x15D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D454u;
        // 0x15d458: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D45Cu;
        goto label_15d45c;
    }
    ctx->pc = 0x15D454u;
    {
        const bool branch_taken_0x15d454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D454u;
        // 0x15d458: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15d454) {
            ctx->pc = 0x15D488u;
            goto label_15d488;
        }
    }
    ctx->pc = 0x15D45Cu;
label_15d45c:
    // 0x15d45c: 0x0  nop
    ctx->pc = 0x15d45cu;
    // NOP
label_15d460:
    // 0x15d460: 0xc04f824  jal         func_13E090
label_15d464:
    if (ctx->pc == 0x15D464u) {
        ctx->pc = 0x15D468u;
        goto label_15d468;
    }
    ctx->pc = 0x15D460u;
    SET_GPR_U32(ctx, 31, 0x15D468u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x15D460u, 0x15D468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D468u;
label_15d468:
    // 0x15d468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15d468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d46c:
    // 0x15d46c: 0x24050190  addiu       $a1, $zero, 0x190
    ctx->pc = 0x15d46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
label_15d470:
    // 0x15d470: 0xc04f71e  jal         func_13DC78
label_15d474:
    if (ctx->pc == 0x15D474u) {
        ctx->pc = 0x15D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D470u;
        // 0x15d474: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D478u;
        goto label_15d478;
    }
    ctx->pc = 0x15D470u;
    SET_GPR_U32(ctx, 31, 0x15D478u);
    ctx->pc = 0x15D474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D470u;
    // 0x15d474: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x15D470u, 0x15D478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D478u;
label_15d478:
    // 0x15d478: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15d478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15d47c:
    // 0x15d47c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x15d47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_15d480:
    // 0x15d480: 0xc056e0c  jal         func_15B830
label_15d484:
    if (ctx->pc == 0x15D484u) {
        ctx->pc = 0x15D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D480u;
        // 0x15d484: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D488u;
        goto label_15d488;
    }
    ctx->pc = 0x15D480u;
    SET_GPR_U32(ctx, 31, 0x15D488u);
    ctx->pc = 0x15D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15D480u;
    // 0x15d484: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B830u, 0x15D480u, 0x15D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D488u;
label_15d488:
    // 0x15d488: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x15d488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_15d48c:
    // 0x15d48c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x15d48cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_15d490:
    // 0x15d490: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x15d490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_15d494:
    // 0x15d494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15d494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15d498:
    // 0x15d498: 0x3e00008  jr          $ra
label_15d49c:
    if (ctx->pc == 0x15D49Cu) {
        ctx->pc = 0x15D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D498u;
        // 0x15d49c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15D4A0u;
        goto label_fallthrough_0x15d498;
    }
    ctx->pc = 0x15D498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15D498u;
        // 0x15d49c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15d498:
    ctx->pc = 0x15D4A0u;
}
