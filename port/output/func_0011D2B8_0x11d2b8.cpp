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

// Function: func_0011D2B8
// Address: 0x11d2b8 - 0x11d498
void func_0011D2B8_0x11d2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D2B8_0x11d2b8");
#endif

    switch (ctx->pc) {
        case 0x11d2b8u: goto label_11d2b8;
        case 0x11d2bcu: goto label_11d2bc;
        case 0x11d2c0u: goto label_11d2c0;
        case 0x11d2c4u: goto label_11d2c4;
        case 0x11d2c8u: goto label_11d2c8;
        case 0x11d2ccu: goto label_11d2cc;
        case 0x11d2d0u: goto label_11d2d0;
        case 0x11d2d4u: goto label_11d2d4;
        case 0x11d2d8u: goto label_11d2d8;
        case 0x11d2dcu: goto label_11d2dc;
        case 0x11d2e0u: goto label_11d2e0;
        case 0x11d2e4u: goto label_11d2e4;
        case 0x11d2e8u: goto label_11d2e8;
        case 0x11d2ecu: goto label_11d2ec;
        case 0x11d2f0u: goto label_11d2f0;
        case 0x11d2f4u: goto label_11d2f4;
        case 0x11d2f8u: goto label_11d2f8;
        case 0x11d2fcu: goto label_11d2fc;
        case 0x11d300u: goto label_11d300;
        case 0x11d304u: goto label_11d304;
        case 0x11d308u: goto label_11d308;
        case 0x11d30cu: goto label_11d30c;
        case 0x11d310u: goto label_11d310;
        case 0x11d314u: goto label_11d314;
        case 0x11d318u: goto label_11d318;
        case 0x11d31cu: goto label_11d31c;
        case 0x11d320u: goto label_11d320;
        case 0x11d324u: goto label_11d324;
        case 0x11d328u: goto label_11d328;
        case 0x11d32cu: goto label_11d32c;
        case 0x11d330u: goto label_11d330;
        case 0x11d334u: goto label_11d334;
        case 0x11d338u: goto label_11d338;
        case 0x11d33cu: goto label_11d33c;
        case 0x11d340u: goto label_11d340;
        case 0x11d344u: goto label_11d344;
        case 0x11d348u: goto label_11d348;
        case 0x11d34cu: goto label_11d34c;
        case 0x11d350u: goto label_11d350;
        case 0x11d354u: goto label_11d354;
        case 0x11d358u: goto label_11d358;
        case 0x11d35cu: goto label_11d35c;
        case 0x11d360u: goto label_11d360;
        case 0x11d364u: goto label_11d364;
        case 0x11d368u: goto label_11d368;
        case 0x11d36cu: goto label_11d36c;
        case 0x11d370u: goto label_11d370;
        case 0x11d374u: goto label_11d374;
        case 0x11d378u: goto label_11d378;
        case 0x11d37cu: goto label_11d37c;
        case 0x11d380u: goto label_11d380;
        case 0x11d384u: goto label_11d384;
        case 0x11d388u: goto label_11d388;
        case 0x11d38cu: goto label_11d38c;
        case 0x11d390u: goto label_11d390;
        case 0x11d394u: goto label_11d394;
        case 0x11d398u: goto label_11d398;
        case 0x11d39cu: goto label_11d39c;
        case 0x11d3a0u: goto label_11d3a0;
        case 0x11d3a4u: goto label_11d3a4;
        case 0x11d3a8u: goto label_11d3a8;
        case 0x11d3acu: goto label_11d3ac;
        case 0x11d3b0u: goto label_11d3b0;
        case 0x11d3b4u: goto label_11d3b4;
        case 0x11d3b8u: goto label_11d3b8;
        case 0x11d3bcu: goto label_11d3bc;
        case 0x11d3c0u: goto label_11d3c0;
        case 0x11d3c4u: goto label_11d3c4;
        case 0x11d3c8u: goto label_11d3c8;
        case 0x11d3ccu: goto label_11d3cc;
        case 0x11d3d0u: goto label_11d3d0;
        case 0x11d3d4u: goto label_11d3d4;
        case 0x11d3d8u: goto label_11d3d8;
        case 0x11d3dcu: goto label_11d3dc;
        case 0x11d3e0u: goto label_11d3e0;
        case 0x11d3e4u: goto label_11d3e4;
        case 0x11d3e8u: goto label_11d3e8;
        case 0x11d3ecu: goto label_11d3ec;
        case 0x11d3f0u: goto label_11d3f0;
        case 0x11d3f4u: goto label_11d3f4;
        case 0x11d3f8u: goto label_11d3f8;
        case 0x11d3fcu: goto label_11d3fc;
        case 0x11d400u: goto label_11d400;
        case 0x11d404u: goto label_11d404;
        case 0x11d408u: goto label_11d408;
        case 0x11d40cu: goto label_11d40c;
        case 0x11d410u: goto label_11d410;
        case 0x11d414u: goto label_11d414;
        case 0x11d418u: goto label_11d418;
        case 0x11d41cu: goto label_11d41c;
        case 0x11d420u: goto label_11d420;
        case 0x11d424u: goto label_11d424;
        case 0x11d428u: goto label_11d428;
        case 0x11d42cu: goto label_11d42c;
        case 0x11d430u: goto label_11d430;
        case 0x11d434u: goto label_11d434;
        case 0x11d438u: goto label_11d438;
        case 0x11d43cu: goto label_11d43c;
        case 0x11d440u: goto label_11d440;
        case 0x11d444u: goto label_11d444;
        case 0x11d448u: goto label_11d448;
        case 0x11d44cu: goto label_11d44c;
        case 0x11d450u: goto label_11d450;
        case 0x11d454u: goto label_11d454;
        case 0x11d458u: goto label_11d458;
        case 0x11d45cu: goto label_11d45c;
        case 0x11d460u: goto label_11d460;
        case 0x11d464u: goto label_11d464;
        case 0x11d468u: goto label_11d468;
        case 0x11d46cu: goto label_11d46c;
        case 0x11d470u: goto label_11d470;
        case 0x11d474u: goto label_11d474;
        case 0x11d478u: goto label_11d478;
        case 0x11d47cu: goto label_11d47c;
        case 0x11d480u: goto label_11d480;
        case 0x11d484u: goto label_11d484;
        case 0x11d488u: goto label_11d488;
        case 0x11d48cu: goto label_11d48c;
        case 0x11d490u: goto label_11d490;
        case 0x11d494u: goto label_11d494;
        default: break;
    }

    ctx->pc = 0x11d2b8u;

label_11d2b8:
    // 0x11d2b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11d2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_11d2bc:
    // 0x11d2bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x11d2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_11d2c0:
    // 0x11d2c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11d2c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11d2c4:
    // 0x11d2c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11d2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_11d2c8:
    // 0x11d2c8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x11d2c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_11d2cc:
    // 0x11d2cc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x11d2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_11d2d0:
    // 0x11d2d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_11d2d4:
    // 0x11d2d4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x11d2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_11d2d8:
    // 0x11d2d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11d2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11d2dc:
    // 0x11d2dc: 0x24a51408  addiu       $a1, $a1, 0x1408
    ctx->pc = 0x11d2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5128));
label_11d2e0:
    // 0x11d2e0: 0xc0a2480  jal         func_289200
label_11d2e4:
    if (ctx->pc == 0x11D2E4u) {
        ctx->pc = 0x11D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2E0u;
        // 0x11d2e4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D2E8u;
        goto label_11d2e8;
    }
    ctx->pc = 0x11D2E0u;
    SET_GPR_U32(ctx, 31, 0x11D2E8u);
    ctx->pc = 0x11D2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2E0u;
    // 0x11d2e4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289200u, 0x11D2E0u, 0x11D2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2E8u;
label_11d2e8:
    // 0x11d2e8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_11d2ec:
    if (ctx->pc == 0x11D2ECu) {
        ctx->pc = 0x11D2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2E8u;
        // 0x11d2ec: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D2F0u;
        goto label_11d2f0;
    }
    ctx->pc = 0x11D2E8u;
    {
        const bool branch_taken_0x11d2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2E8u;
        // 0x11d2ec: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d2e8) {
            ctx->pc = 0x11D31Cu;
            goto label_11d31c;
        }
    }
    ctx->pc = 0x11D2F0u;
label_11d2f0:
    // 0x11d2f0: 0xc04f824  jal         func_13E090
label_11d2f4:
    if (ctx->pc == 0x11D2F4u) {
        ctx->pc = 0x11D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2F0u;
        // 0x11d2f4: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D2F8u;
        goto label_11d2f8;
    }
    ctx->pc = 0x11D2F0u;
    SET_GPR_U32(ctx, 31, 0x11D2F8u);
    ctx->pc = 0x11D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D2F0u;
    // 0x11d2f4: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x11D2F0u, 0x11D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D2F8u;
label_11d2f8:
    // 0x11d2f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11d2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11d2fc:
    // 0x11d2fc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x11d2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_11d300:
    // 0x11d300: 0xc04f71e  jal         func_13DC78
label_11d304:
    if (ctx->pc == 0x11D304u) {
        ctx->pc = 0x11D304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D300u;
        // 0x11d304: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D308u;
        goto label_11d308;
    }
    ctx->pc = 0x11D300u;
    SET_GPR_U32(ctx, 31, 0x11D308u);
    ctx->pc = 0x11D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D300u;
    // 0x11d304: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x11D300u, 0x11D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D308u;
label_11d308:
    // 0x11d308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11d308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11d30c:
    // 0x11d30c: 0xc04e37a  jal         func_138DE8
label_11d310:
    if (ctx->pc == 0x11D310u) {
        ctx->pc = 0x11D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D30Cu;
        // 0x11d310: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D314u;
        goto label_11d314;
    }
    ctx->pc = 0x11D30Cu;
    SET_GPR_U32(ctx, 31, 0x11D314u);
    ctx->pc = 0x11D310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D30Cu;
    // 0x11d310: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DE8u, 0x11D30Cu, 0x11D314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D314u;
label_11d314:
    // 0x11d314: 0x1000005a  b           . + 4 + (0x5A << 2)
label_11d318:
    if (ctx->pc == 0x11D318u) {
        ctx->pc = 0x11D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D314u;
        // 0x11d318: 0xae02bd34  sw          $v0, -0x42CC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294950196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D31Cu;
        goto label_11d31c;
    }
    ctx->pc = 0x11D314u;
    {
        const bool branch_taken_0x11d314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D314u;
        // 0x11d318: 0xae02bd34  sw          $v0, -0x42CC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294950196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d314) {
            ctx->pc = 0x11D480u;
            goto label_11d480;
        }
    }
    ctx->pc = 0x11D31Cu;
label_11d31c:
    // 0x11d31c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x11d31cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_11d320:
    // 0x11d320: 0x24a51418  addiu       $a1, $a1, 0x1418
    ctx->pc = 0x11d320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5144));
label_11d324:
    // 0x11d324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11d328:
    // 0x11d328: 0xc0a2480  jal         func_289200
label_11d32c:
    if (ctx->pc == 0x11D32Cu) {
        ctx->pc = 0x11D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D328u;
        // 0x11d32c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D330u;
        goto label_11d330;
    }
    ctx->pc = 0x11D328u;
    SET_GPR_U32(ctx, 31, 0x11D330u);
    ctx->pc = 0x11D32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D328u;
    // 0x11d32c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289200u, 0x11D328u, 0x11D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D330u;
label_11d330:
    // 0x11d330: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_11d334:
    if (ctx->pc == 0x11D334u) {
        ctx->pc = 0x11D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D330u;
        // 0x11d334: 0x3c05002b  lui         $a1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D338u;
        goto label_11d338;
    }
    ctx->pc = 0x11D330u;
    {
        const bool branch_taken_0x11d330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D330u;
        // 0x11d334: 0x3c05002b  lui         $a1, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d330) {
            ctx->pc = 0x11D358u;
            goto label_11d358;
        }
    }
    ctx->pc = 0x11D338u;
label_11d338:
    // 0x11d338: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11d338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_11d33c:
    // 0x11d33c: 0x8c44bd34  lw          $a0, -0x42CC($v0)
    ctx->pc = 0x11d33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950196)));
label_11d340:
    // 0x11d340: 0x1080004f  beqz        $a0, . + 4 + (0x4F << 2)
label_11d344:
    if (ctx->pc == 0x11D344u) {
        ctx->pc = 0x11D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D340u;
        // 0x11d344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D348u;
        goto label_11d348;
    }
    ctx->pc = 0x11D340u;
    {
        const bool branch_taken_0x11d340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D340u;
        // 0x11d344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d340) {
            ctx->pc = 0x11D480u;
            goto label_11d480;
        }
    }
    ctx->pc = 0x11D348u;
label_11d348:
    // 0x11d348: 0xc04e3de  jal         func_138F78
label_11d34c:
    if (ctx->pc == 0x11D34Cu) {
        ctx->pc = 0x11D34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D348u;
        // 0x11d34c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D350u;
        goto label_11d350;
    }
    ctx->pc = 0x11D348u;
    SET_GPR_U32(ctx, 31, 0x11D350u);
    ctx->pc = 0x11D34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D348u;
    // 0x11d34c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138F78u, 0x11D348u, 0x11D350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D350u;
label_11d350:
    // 0x11d350: 0x1000004b  b           . + 4 + (0x4B << 2)
label_11d354:
    if (ctx->pc == 0x11D354u) {
        ctx->pc = 0x11D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D350u;
        // 0x11d354: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D358u;
        goto label_11d358;
    }
    ctx->pc = 0x11D350u;
    {
        const bool branch_taken_0x11d350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D350u;
        // 0x11d354: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d350) {
            ctx->pc = 0x11D480u;
            goto label_11d480;
        }
    }
    ctx->pc = 0x11D358u;
label_11d358:
    // 0x11d358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11d358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11d35c:
    // 0x11d35c: 0x24a51428  addiu       $a1, $a1, 0x1428
    ctx->pc = 0x11d35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5160));
label_11d360:
    // 0x11d360: 0xc0a2480  jal         func_289200
label_11d364:
    if (ctx->pc == 0x11D364u) {
        ctx->pc = 0x11D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D360u;
        // 0x11d364: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D368u;
        goto label_11d368;
    }
    ctx->pc = 0x11D360u;
    SET_GPR_U32(ctx, 31, 0x11D368u);
    ctx->pc = 0x11D364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D360u;
    // 0x11d364: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289200u, 0x11D360u, 0x11D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D368u;
label_11d368:
    // 0x11d368: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
label_11d36c:
    if (ctx->pc == 0x11D36Cu) {
        ctx->pc = 0x11D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D368u;
        // 0x11d36c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D370u;
        goto label_11d370;
    }
    ctx->pc = 0x11D368u;
    {
        const bool branch_taken_0x11d368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D368u;
        // 0x11d36c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d368) {
            ctx->pc = 0x11D47Cu;
            goto label_11d47c;
        }
    }
    ctx->pc = 0x11D370u;
label_11d370:
    // 0x11d370: 0xc04f824  jal         func_13E090
label_11d374:
    if (ctx->pc == 0x11D374u) {
        ctx->pc = 0x11D378u;
        goto label_11d378;
    }
    ctx->pc = 0x11D370u;
    SET_GPR_U32(ctx, 31, 0x11D378u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x11D370u, 0x11D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D378u;
label_11d378:
    // 0x11d378: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x11d378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_11d37c:
    // 0x11d37c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x11d37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_11d380:
    // 0x11d380: 0xc04f71e  jal         func_13DC78
label_11d384:
    if (ctx->pc == 0x11D384u) {
        ctx->pc = 0x11D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D380u;
        // 0x11d384: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D388u;
        goto label_11d388;
    }
    ctx->pc = 0x11D380u;
    SET_GPR_U32(ctx, 31, 0x11D388u);
    ctx->pc = 0x11D384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D380u;
    // 0x11d384: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x11D380u, 0x11D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D388u;
label_11d388:
    // 0x11d388: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x11d388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_11d38c:
    // 0x11d38c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11d38cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11d390:
    // 0x11d390: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x11d390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
label_11d394:
    // 0x11d394: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x11d394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_11d398:
    // 0x11d398: 0x61402  srl         $v0, $a2, 16
    ctx->pc = 0x11d398u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
label_11d39c:
    // 0x11d39c: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x11d39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
label_11d3a0:
    // 0x11d3a0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x11d3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_11d3a4:
    // 0x11d3a4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x11d3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_11d3a8:
    // 0x11d3a8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x11d3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_11d3ac:
    // 0x11d3ac: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x11d3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_11d3b0:
    // 0x11d3b0: 0xa6050004  sh          $a1, 0x4($s0)
    ctx->pc = 0x11d3b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 5));
label_11d3b4:
    // 0x11d3b4: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x11d3b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
label_11d3b8:
    // 0x11d3b8: 0xa6060000  sh          $a2, 0x0($s0)
    ctx->pc = 0x11d3b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 6));
label_11d3bc:
    // 0x11d3bc: 0xc08e43e  jal         func_2390F8
label_11d3c0:
    if (ctx->pc == 0x11D3C0u) {
        ctx->pc = 0x11D3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D3BCu;
        // 0x11d3c0: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D3C4u;
        goto label_11d3c4;
    }
    ctx->pc = 0x11D3BCu;
    SET_GPR_U32(ctx, 31, 0x11D3C4u);
    ctx->pc = 0x11D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D3BCu;
    // 0x11d3c0: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2390F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390F8u, 0x11D3BCu, 0x11D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D3C4u;
label_11d3c4:
    // 0x11d3c4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x11d3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_11d3c8:
    // 0x11d3c8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x11d3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_11d3cc:
    // 0x11d3cc: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x11d3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_11d3d0:
    // 0x11d3d0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11d3d4:
    // 0x11d3d4: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11d3d8:
    // 0x11d3d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11d3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11d3dc:
    // 0x11d3dc: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x11d3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_11d3e0:
    // 0x11d3e0: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x11d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_11d3e4:
    // 0x11d3e4: 0x40f809  jalr        $v0
label_11d3e8:
    if (ctx->pc == 0x11D3E8u) {
        ctx->pc = 0x11D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D3E4u;
        // 0x11d3e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D3ECu;
        goto label_11d3ec;
    }
    ctx->pc = 0x11D3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11D3ECu);
        ctx->pc = 0x11D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D3E4u;
        // 0x11d3e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D3E4u, 0x11D3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11D3ECu;
label_11d3ec:
    // 0x11d3ec: 0x26030020  addiu       $v1, $s0, 0x20
    ctx->pc = 0x11d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_11d3f0:
    // 0x11d3f0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x11d3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_11d3f4:
    // 0x11d3f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x11d3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_11d3f8:
    // 0x11d3f8: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x11d3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
label_11d3fc:
    // 0x11d3fc: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x11d3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_11d400:
    // 0x11d400: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x11d400u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_11d404:
    // 0x11d404: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x11d404u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
label_11d408:
    // 0x11d408: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x11d408u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
label_11d40c:
    // 0x11d40c: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x11d40cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_11d410:
    // 0x11d410: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x11d410u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
label_11d414:
    // 0x11d414: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x11d414u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
label_11d418:
    // 0x11d418: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x11d418u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
label_11d41c:
    // 0x11d41c: 0xc04f824  jal         func_13E090
label_11d420:
    if (ctx->pc == 0x11D420u) {
        ctx->pc = 0x11D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D41Cu;
        // 0x11d420: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D424u;
        goto label_11d424;
    }
    ctx->pc = 0x11D41Cu;
    SET_GPR_U32(ctx, 31, 0x11D424u);
    ctx->pc = 0x11D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D41Cu;
    // 0x11d420: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x11D41Cu, 0x11D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D424u;
label_11d424:
    // 0x11d424: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11d424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11d428:
    // 0x11d428: 0x24050160  addiu       $a1, $zero, 0x160
    ctx->pc = 0x11d428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 352));
label_11d42c:
    // 0x11d42c: 0xc04f71e  jal         func_13DC78
label_11d430:
    if (ctx->pc == 0x11D430u) {
        ctx->pc = 0x11D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D42Cu;
        // 0x11d430: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D434u;
        goto label_11d434;
    }
    ctx->pc = 0x11D42Cu;
    SET_GPR_U32(ctx, 31, 0x11D434u);
    ctx->pc = 0x11D430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D42Cu;
    // 0x11d430: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x11D42Cu, 0x11D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D434u;
label_11d434:
    // 0x11d434: 0x96470002  lhu         $a3, 0x2($s2)
    ctx->pc = 0x11d434u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_11d438:
    // 0x11d438: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11d438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11d43c:
    // 0x11d43c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11d43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11d440:
    // 0x11d440: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11d440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11d444:
    // 0x11d444: 0xc05ac8c  jal         func_16B230
label_11d448:
    if (ctx->pc == 0x11D448u) {
        ctx->pc = 0x11D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D444u;
        // 0x11d448: 0x30e72000  andi        $a3, $a3, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D44Cu;
        goto label_11d44c;
    }
    ctx->pc = 0x11D444u;
    SET_GPR_U32(ctx, 31, 0x11D44Cu);
    ctx->pc = 0x11D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D444u;
    // 0x11d448: 0x30e72000  andi        $a3, $a3, 0x2000 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8192);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B230u, 0x11D444u, 0x11D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D44Cu;
label_11d44c:
    // 0x11d44c: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x11d44cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_11d450:
    // 0x11d450: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11d450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11d454:
    // 0x11d454: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x11d454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_11d458:
    // 0x11d458: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_11d45c:
    if (ctx->pc == 0x11D45Cu) {
        ctx->pc = 0x11D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D458u;
        // 0x11d45c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D460u;
        goto label_11d460;
    }
    ctx->pc = 0x11D458u;
    {
        const bool branch_taken_0x11d458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d458) {
            ctx->pc = 0x11D45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D458u;
            // 0x11d45c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D470u;
            goto label_11d470;
        }
    }
    ctx->pc = 0x11D460u;
label_11d460:
    // 0x11d460: 0x34625000  ori         $v0, $v1, 0x5000
    ctx->pc = 0x11d460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
label_11d464:
    // 0x11d464: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x11d464u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
label_11d468:
    // 0x11d468: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x11d468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_11d46c:
    // 0x11d46c: 0x0  nop
    ctx->pc = 0x11d46cu;
    // NOP
label_11d470:
    // 0x11d470: 0xae040048  sw          $a0, 0x48($s0)
    ctx->pc = 0x11d470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 4));
label_11d474:
    // 0x11d474: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x11d474u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_11d478:
    // 0x11d478: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11d478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11d47c:
    // 0x11d47c: 0x0  nop
    ctx->pc = 0x11d47cu;
    // NOP
label_11d480:
    // 0x11d480: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11d480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11d484:
    // 0x11d484: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11d484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11d488:
    // 0x11d488: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x11d488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11d48c:
    // 0x11d48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11d490:
    // 0x11d490: 0x3e00008  jr          $ra
label_11d494:
    if (ctx->pc == 0x11D494u) {
        ctx->pc = 0x11D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D490u;
        // 0x11d494: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D498u;
        goto label_fallthrough_0x11d490;
    }
    ctx->pc = 0x11D490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D490u;
        // 0x11d494: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11d490:
    ctx->pc = 0x11D498u;
}
