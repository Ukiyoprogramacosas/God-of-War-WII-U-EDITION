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

// Function: func_00241208
// Address: 0x241208 - 0x241418
void func_00241208_0x241208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241208_0x241208");
#endif

    switch (ctx->pc) {
        case 0x241208u: goto label_241208;
        case 0x24120cu: goto label_24120c;
        case 0x241210u: goto label_241210;
        case 0x241214u: goto label_241214;
        case 0x241218u: goto label_241218;
        case 0x24121cu: goto label_24121c;
        case 0x241220u: goto label_241220;
        case 0x241224u: goto label_241224;
        case 0x241228u: goto label_241228;
        case 0x24122cu: goto label_24122c;
        case 0x241230u: goto label_241230;
        case 0x241234u: goto label_241234;
        case 0x241238u: goto label_241238;
        case 0x24123cu: goto label_24123c;
        case 0x241240u: goto label_241240;
        case 0x241244u: goto label_241244;
        case 0x241248u: goto label_241248;
        case 0x24124cu: goto label_24124c;
        case 0x241250u: goto label_241250;
        case 0x241254u: goto label_241254;
        case 0x241258u: goto label_241258;
        case 0x24125cu: goto label_24125c;
        case 0x241260u: goto label_241260;
        case 0x241264u: goto label_241264;
        case 0x241268u: goto label_241268;
        case 0x24126cu: goto label_24126c;
        case 0x241270u: goto label_241270;
        case 0x241274u: goto label_241274;
        case 0x241278u: goto label_241278;
        case 0x24127cu: goto label_24127c;
        case 0x241280u: goto label_241280;
        case 0x241284u: goto label_241284;
        case 0x241288u: goto label_241288;
        case 0x24128cu: goto label_24128c;
        case 0x241290u: goto label_241290;
        case 0x241294u: goto label_241294;
        case 0x241298u: goto label_241298;
        case 0x24129cu: goto label_24129c;
        case 0x2412a0u: goto label_2412a0;
        case 0x2412a4u: goto label_2412a4;
        case 0x2412a8u: goto label_2412a8;
        case 0x2412acu: goto label_2412ac;
        case 0x2412b0u: goto label_2412b0;
        case 0x2412b4u: goto label_2412b4;
        case 0x2412b8u: goto label_2412b8;
        case 0x2412bcu: goto label_2412bc;
        case 0x2412c0u: goto label_2412c0;
        case 0x2412c4u: goto label_2412c4;
        case 0x2412c8u: goto label_2412c8;
        case 0x2412ccu: goto label_2412cc;
        case 0x2412d0u: goto label_2412d0;
        case 0x2412d4u: goto label_2412d4;
        case 0x2412d8u: goto label_2412d8;
        case 0x2412dcu: goto label_2412dc;
        case 0x2412e0u: goto label_2412e0;
        case 0x2412e4u: goto label_2412e4;
        case 0x2412e8u: goto label_2412e8;
        case 0x2412ecu: goto label_2412ec;
        case 0x2412f0u: goto label_2412f0;
        case 0x2412f4u: goto label_2412f4;
        case 0x2412f8u: goto label_2412f8;
        case 0x2412fcu: goto label_2412fc;
        case 0x241300u: goto label_241300;
        case 0x241304u: goto label_241304;
        case 0x241308u: goto label_241308;
        case 0x24130cu: goto label_24130c;
        case 0x241310u: goto label_241310;
        case 0x241314u: goto label_241314;
        case 0x241318u: goto label_241318;
        case 0x24131cu: goto label_24131c;
        case 0x241320u: goto label_241320;
        case 0x241324u: goto label_241324;
        case 0x241328u: goto label_241328;
        case 0x24132cu: goto label_24132c;
        case 0x241330u: goto label_241330;
        case 0x241334u: goto label_241334;
        case 0x241338u: goto label_241338;
        case 0x24133cu: goto label_24133c;
        case 0x241340u: goto label_241340;
        case 0x241344u: goto label_241344;
        case 0x241348u: goto label_241348;
        case 0x24134cu: goto label_24134c;
        case 0x241350u: goto label_241350;
        case 0x241354u: goto label_241354;
        case 0x241358u: goto label_241358;
        case 0x24135cu: goto label_24135c;
        case 0x241360u: goto label_241360;
        case 0x241364u: goto label_241364;
        case 0x241368u: goto label_241368;
        case 0x24136cu: goto label_24136c;
        case 0x241370u: goto label_241370;
        case 0x241374u: goto label_241374;
        case 0x241378u: goto label_241378;
        case 0x24137cu: goto label_24137c;
        case 0x241380u: goto label_241380;
        case 0x241384u: goto label_241384;
        case 0x241388u: goto label_241388;
        case 0x24138cu: goto label_24138c;
        case 0x241390u: goto label_241390;
        case 0x241394u: goto label_241394;
        case 0x241398u: goto label_241398;
        case 0x24139cu: goto label_24139c;
        case 0x2413a0u: goto label_2413a0;
        case 0x2413a4u: goto label_2413a4;
        case 0x2413a8u: goto label_2413a8;
        case 0x2413acu: goto label_2413ac;
        case 0x2413b0u: goto label_2413b0;
        case 0x2413b4u: goto label_2413b4;
        case 0x2413b8u: goto label_2413b8;
        case 0x2413bcu: goto label_2413bc;
        case 0x2413c0u: goto label_2413c0;
        case 0x2413c4u: goto label_2413c4;
        case 0x2413c8u: goto label_2413c8;
        case 0x2413ccu: goto label_2413cc;
        case 0x2413d0u: goto label_2413d0;
        case 0x2413d4u: goto label_2413d4;
        case 0x2413d8u: goto label_2413d8;
        case 0x2413dcu: goto label_2413dc;
        case 0x2413e0u: goto label_2413e0;
        case 0x2413e4u: goto label_2413e4;
        case 0x2413e8u: goto label_2413e8;
        case 0x2413ecu: goto label_2413ec;
        case 0x2413f0u: goto label_2413f0;
        case 0x2413f4u: goto label_2413f4;
        case 0x2413f8u: goto label_2413f8;
        case 0x2413fcu: goto label_2413fc;
        case 0x241400u: goto label_241400;
        case 0x241404u: goto label_241404;
        case 0x241408u: goto label_241408;
        case 0x24140cu: goto label_24140c;
        case 0x241410u: goto label_241410;
        case 0x241414u: goto label_241414;
        default: break;
    }

    ctx->pc = 0x241208u;

label_241208:
    // 0x241208: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x241208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_24120c:
    // 0x24120c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24120cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_241210:
    // 0x241210: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x241210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_241214:
    // 0x241214: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x241214u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241218:
    // 0x241218: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x241218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_24121c:
    // 0x24121c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x24121cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241220:
    // 0x241220: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x241220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_241224:
    // 0x241224: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x241224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_241228:
    // 0x241228: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x241228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_24122c:
    // 0x24122c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x24122cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_241230:
    // 0x241230: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x241230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_241234:
    // 0x241234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_241238:
    // 0x241238: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x241238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_24123c:
    // 0x24123c: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x24123cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_241240:
    // 0x241240: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x241240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_241244:
    // 0x241244: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x241244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_241248:
    // 0x241248: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x241248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_24124c:
    // 0x24124c: 0x40f809  jalr        $v0
label_241250:
    if (ctx->pc == 0x241250u) {
        ctx->pc = 0x241250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24124Cu;
        // 0x241250: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241254u;
        goto label_241254;
    }
    ctx->pc = 0x24124Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241254u);
        ctx->pc = 0x241250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24124Cu;
        // 0x241250: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24124Cu, 0x241254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241254u;
label_241254:
    // 0x241254: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x241254u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_241258:
    // 0x241258: 0x1240005b  beqz        $s2, . + 4 + (0x5B << 2)
label_24125c:
    if (ctx->pc == 0x24125Cu) {
        ctx->pc = 0x24125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241258u;
        // 0x24125c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241260u;
        goto label_241260;
    }
    ctx->pc = 0x241258u;
    {
        const bool branch_taken_0x241258 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x24125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241258u;
        // 0x24125c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241258) {
            ctx->pc = 0x2413C8u;
            goto label_2413c8;
        }
    }
    ctx->pc = 0x241260u;
label_241260:
    // 0x241260: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x241260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_241264:
    // 0x241264: 0x0  nop
    ctx->pc = 0x241264u;
    // NOP
label_241268:
    // 0x241268: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x241268u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_24126c:
    // 0x24126c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24126cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241270:
    // 0x241270: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x241270u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_241274:
    // 0x241274: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x241274u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_241278:
    // 0x241278: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x241278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_24127c:
    // 0x24127c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_241280:
    if (ctx->pc == 0x241280u) {
        ctx->pc = 0x241280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24127Cu;
        // 0x241280: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241284u;
        goto label_241284;
    }
    ctx->pc = 0x24127Cu;
    {
        const bool branch_taken_0x24127c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24127Cu;
        // 0x241280: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24127c) {
            ctx->pc = 0x2413C0u;
            goto label_2413c0;
        }
    }
    ctx->pc = 0x241284u;
label_241284:
    // 0x241284: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x241284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_241288:
    // 0x241288: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_24128c:
    if (ctx->pc == 0x24128Cu) {
        ctx->pc = 0x24128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241288u;
        // 0x24128c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241290u;
        goto label_241290;
    }
    ctx->pc = 0x241288u;
    {
        const bool branch_taken_0x241288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241288u;
        // 0x24128c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241288) {
            ctx->pc = 0x2412B0u;
            goto label_2412b0;
        }
    }
    ctx->pc = 0x241290u;
label_241290:
    // 0x241290: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x241290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_241294:
    // 0x241294: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x241294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_241298:
    // 0x241298: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x241298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_24129c:
    // 0x24129c: 0x40f809  jalr        $v0
label_2412a0:
    if (ctx->pc == 0x2412A0u) {
        ctx->pc = 0x2412A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24129Cu;
        // 0x2412a0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2412A4u;
        goto label_2412a4;
    }
    ctx->pc = 0x24129Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2412A4u);
        ctx->pc = 0x2412A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24129Cu;
        // 0x2412a0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24129Cu, 0x2412A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2412A4u;
label_2412a4:
    // 0x2412a4: 0x10000046  b           . + 4 + (0x46 << 2)
label_2412a8:
    if (ctx->pc == 0x2412A8u) {
        ctx->pc = 0x2412ACu;
        goto label_2412ac;
    }
    ctx->pc = 0x2412A4u;
    {
        const bool branch_taken_0x2412a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2412a4) {
            ctx->pc = 0x2413C0u;
            goto label_2413c0;
        }
    }
    ctx->pc = 0x2412ACu;
label_2412ac:
    // 0x2412ac: 0x0  nop
    ctx->pc = 0x2412acu;
    // NOP
label_2412b0:
    // 0x2412b0: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x2412b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_2412b4:
    // 0x2412b4: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_2412b8:
    if (ctx->pc == 0x2412B8u) {
        ctx->pc = 0x2412BCu;
        goto label_2412bc;
    }
    ctx->pc = 0x2412B4u;
    {
        const bool branch_taken_0x2412b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2412b4) {
            ctx->pc = 0x2413C0u;
            goto label_2413c0;
        }
    }
    ctx->pc = 0x2412BCu;
label_2412bc:
    // 0x2412bc: 0x8e110088  lw          $s1, 0x88($s0)
    ctx->pc = 0x2412bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_2412c0:
    // 0x2412c0: 0x12710017  beq         $s3, $s1, . + 4 + (0x17 << 2)
label_2412c4:
    if (ctx->pc == 0x2412C4u) {
        ctx->pc = 0x2412C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412C0u;
        // 0x2412c4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2412C8u;
        goto label_2412c8;
    }
    ctx->pc = 0x2412C0u;
    {
        const bool branch_taken_0x2412c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x2412C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412C0u;
        // 0x2412c4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2412c0) {
            ctx->pc = 0x241320u;
            goto label_241320;
        }
    }
    ctx->pc = 0x2412C8u;
label_2412c8:
    // 0x2412c8: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_2412cc:
    if (ctx->pc == 0x2412CCu) {
        ctx->pc = 0x2412CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412C8u;
        // 0x2412cc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2412D0u;
        goto label_2412d0;
    }
    ctx->pc = 0x2412C8u;
    {
        const bool branch_taken_0x2412c8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2412CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412C8u;
        // 0x2412cc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2412c8) {
            ctx->pc = 0x2412E8u;
            goto label_2412e8;
        }
    }
    ctx->pc = 0x2412D0u;
label_2412d0:
    // 0x2412d0: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x2412d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_2412d4:
    // 0x2412d4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2412d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2412d8:
    // 0x2412d8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x2412d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_2412dc:
    // 0x2412dc: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x2412dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_2412e0:
    // 0x2412e0: 0x40f809  jalr        $v0
label_2412e4:
    if (ctx->pc == 0x2412E4u) {
        ctx->pc = 0x2412E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412E0u;
        // 0x2412e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2412E8u;
        goto label_2412e8;
    }
    ctx->pc = 0x2412E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2412E8u);
        ctx->pc = 0x2412E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2412E0u;
        // 0x2412e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2412E0u, 0x2412E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2412E8u;
label_2412e8:
    // 0x2412e8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2412e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2412ec:
    // 0x2412ec: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x2412ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_2412f0:
    // 0x2412f0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2412f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2412f4:
    // 0x2412f4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x2412f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_2412f8:
    // 0x2412f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2412f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2412fc:
    // 0x2412fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2412fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_241300:
    // 0x241300: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x241300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_241304:
    // 0x241304: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x241304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_241308:
    // 0x241308: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x241308u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24130c:
    // 0x24130c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x24130cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_241310:
    // 0x241310: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x241310u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_241314:
    // 0x241314: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x241314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_241318:
    // 0x241318: 0x40f809  jalr        $v0
label_24131c:
    if (ctx->pc == 0x24131Cu) {
        ctx->pc = 0x24131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241318u;
        // 0x24131c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241320u;
        goto label_241320;
    }
    ctx->pc = 0x241318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241320u);
        ctx->pc = 0x24131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241318u;
        // 0x24131c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241318u, 0x241320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241320u;
label_241320:
    // 0x241320: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x241320u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_241324:
    // 0x241324: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x241324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_241328:
    // 0x241328: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x241328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_24132c:
    // 0x24132c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24132cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_241330:
    // 0x241330: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x241330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_241334:
    // 0x241334: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x241334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_241338:
    // 0x241338: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x241338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24133c:
    // 0x24133c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x24133cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_241340:
    // 0x241340: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x241340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_241344:
    // 0x241344: 0x40f809  jalr        $v0
label_241348:
    if (ctx->pc == 0x241348u) {
        ctx->pc = 0x241348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241344u;
        // 0x241348: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24134Cu;
        goto label_24134c;
    }
    ctx->pc = 0x241344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24134Cu);
        ctx->pc = 0x241348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241344u;
        // 0x241348: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241344u, 0x24134Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24134Cu;
label_24134c:
    // 0x24134c: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_241350:
    if (ctx->pc == 0x241350u) {
        ctx->pc = 0x241350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24134Cu;
        // 0x241350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241354u;
        goto label_241354;
    }
    ctx->pc = 0x24134Cu;
    {
        const bool branch_taken_0x24134c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x241350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24134Cu;
        // 0x241350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24134c) {
            ctx->pc = 0x241380u;
            goto label_241380;
        }
    }
    ctx->pc = 0x241354u;
label_241354:
    // 0x241354: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x241354u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_241358:
    // 0x241358: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x241358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_24135c:
    // 0x24135c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x24135cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_241360:
    // 0x241360: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x241360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_241364:
    // 0x241364: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x241364u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_241368:
    // 0x241368: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x241368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_24136c:
    // 0x24136c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x24136cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_241370:
    // 0x241370: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x241370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_241374:
    // 0x241374: 0x40f809  jalr        $v0
label_241378:
    if (ctx->pc == 0x241378u) {
        ctx->pc = 0x241378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241374u;
        // 0x241378: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24137Cu;
        goto label_24137c;
    }
    ctx->pc = 0x241374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24137Cu);
        ctx->pc = 0x241378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241374u;
        // 0x241378: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241374u, 0x24137Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24137Cu;
label_24137c:
    // 0x24137c: 0x0  nop
    ctx->pc = 0x24137cu;
    // NOP
label_241380:
    // 0x241380: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x241380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_241384:
    // 0x241384: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x241384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_241388:
    // 0x241388: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x241388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_24138c:
    // 0x24138c: 0x40f809  jalr        $v0
label_241390:
    if (ctx->pc == 0x241390u) {
        ctx->pc = 0x241390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24138Cu;
        // 0x241390: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241394u;
        goto label_241394;
    }
    ctx->pc = 0x24138Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241394u);
        ctx->pc = 0x241390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24138Cu;
        // 0x241390: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24138Cu, 0x241394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241394u;
label_241394:
    // 0x241394: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
label_241398:
    if (ctx->pc == 0x241398u) {
        ctx->pc = 0x24139Cu;
        goto label_24139c;
    }
    ctx->pc = 0x241394u;
    {
        const bool branch_taken_0x241394 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x241394) {
            ctx->pc = 0x2413C0u;
            goto label_2413c0;
        }
    }
    ctx->pc = 0x24139Cu;
label_24139c:
    // 0x24139c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x24139cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2413a0:
    // 0x2413a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2413a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2413a4:
    // 0x2413a4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2413a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2413a8:
    // 0x2413a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2413a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2413ac:
    // 0x2413ac: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2413acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2413b0:
    // 0x2413b0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x2413b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_2413b4:
    // 0x2413b4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x2413b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_2413b8:
    // 0x2413b8: 0x40f809  jalr        $v0
label_2413bc:
    if (ctx->pc == 0x2413BCu) {
        ctx->pc = 0x2413BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413B8u;
        // 0x2413bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2413C0u;
        goto label_2413c0;
    }
    ctx->pc = 0x2413B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2413C0u);
        ctx->pc = 0x2413BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413B8u;
        // 0x2413bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2413B8u, 0x2413C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2413C0u;
label_2413c0:
    // 0x2413c0: 0x16c0ffa9  bnez        $s6, . + 4 + (-0x57 << 2)
label_2413c4:
    if (ctx->pc == 0x2413C4u) {
        ctx->pc = 0x2413C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413C0u;
        // 0x2413c4: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2413C8u;
        goto label_2413c8;
    }
    ctx->pc = 0x2413C0u;
    {
        const bool branch_taken_0x2413c0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x2413C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413C0u;
        // 0x2413c4: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2413c0) {
            ctx->pc = 0x241268u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_241268;
        }
    }
    ctx->pc = 0x2413C8u;
label_2413c8:
    // 0x2413c8: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_2413cc:
    if (ctx->pc == 0x2413CCu) {
        ctx->pc = 0x2413CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413C8u;
        // 0x2413cc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2413D0u;
        goto label_2413d0;
    }
    ctx->pc = 0x2413C8u;
    {
        const bool branch_taken_0x2413c8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2413CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413C8u;
        // 0x2413cc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2413c8) {
            ctx->pc = 0x2413E8u;
            goto label_2413e8;
        }
    }
    ctx->pc = 0x2413D0u;
label_2413d0:
    // 0x2413d0: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x2413d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_2413d4:
    // 0x2413d4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2413d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2413d8:
    // 0x2413d8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x2413d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_2413dc:
    // 0x2413dc: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x2413dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_2413e0:
    // 0x2413e0: 0x40f809  jalr        $v0
label_2413e4:
    if (ctx->pc == 0x2413E4u) {
        ctx->pc = 0x2413E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413E0u;
        // 0x2413e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2413E8u;
        goto label_2413e8;
    }
    ctx->pc = 0x2413E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2413E8u);
        ctx->pc = 0x2413E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413E0u;
        // 0x2413e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2413E0u, 0x2413E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2413E8u;
label_2413e8:
    // 0x2413e8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2413e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2413ec:
    // 0x2413ec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2413ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2413f0:
    // 0x2413f0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2413f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2413f4:
    // 0x2413f4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2413f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2413f8:
    // 0x2413f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2413f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2413fc:
    // 0x2413fc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2413fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_241400:
    // 0x241400: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x241400u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_241404:
    // 0x241404: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x241404u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_241408:
    // 0x241408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24140c:
    // 0x24140c: 0x3e00008  jr          $ra
label_241410:
    if (ctx->pc == 0x241410u) {
        ctx->pc = 0x241410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24140Cu;
        // 0x241410: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241414u;
        goto label_241414;
    }
    ctx->pc = 0x24140Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24140Cu;
        // 0x241410: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24140Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241414u;
label_241414:
    // 0x241414: 0x0  nop
    ctx->pc = 0x241414u;
    // NOP
    ctx->pc = 0x241418u;
}
