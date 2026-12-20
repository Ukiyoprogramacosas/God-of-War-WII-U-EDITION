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

// Function: func_00132088
// Address: 0x132088 - 0x132480
void func_00132088_0x132088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00132088_0x132088");
#endif

    switch (ctx->pc) {
        case 0x132088u: goto label_132088;
        case 0x13208cu: goto label_13208c;
        case 0x132090u: goto label_132090;
        case 0x132094u: goto label_132094;
        case 0x132098u: goto label_132098;
        case 0x13209cu: goto label_13209c;
        case 0x1320a0u: goto label_1320a0;
        case 0x1320a4u: goto label_1320a4;
        case 0x1320a8u: goto label_1320a8;
        case 0x1320acu: goto label_1320ac;
        case 0x1320b0u: goto label_1320b0;
        case 0x1320b4u: goto label_1320b4;
        case 0x1320b8u: goto label_1320b8;
        case 0x1320bcu: goto label_1320bc;
        case 0x1320c0u: goto label_1320c0;
        case 0x1320c4u: goto label_1320c4;
        case 0x1320c8u: goto label_1320c8;
        case 0x1320ccu: goto label_1320cc;
        case 0x1320d0u: goto label_1320d0;
        case 0x1320d4u: goto label_1320d4;
        case 0x1320d8u: goto label_1320d8;
        case 0x1320dcu: goto label_1320dc;
        case 0x1320e0u: goto label_1320e0;
        case 0x1320e4u: goto label_1320e4;
        case 0x1320e8u: goto label_1320e8;
        case 0x1320ecu: goto label_1320ec;
        case 0x1320f0u: goto label_1320f0;
        case 0x1320f4u: goto label_1320f4;
        case 0x1320f8u: goto label_1320f8;
        case 0x1320fcu: goto label_1320fc;
        case 0x132100u: goto label_132100;
        case 0x132104u: goto label_132104;
        case 0x132108u: goto label_132108;
        case 0x13210cu: goto label_13210c;
        case 0x132110u: goto label_132110;
        case 0x132114u: goto label_132114;
        case 0x132118u: goto label_132118;
        case 0x13211cu: goto label_13211c;
        case 0x132120u: goto label_132120;
        case 0x132124u: goto label_132124;
        case 0x132128u: goto label_132128;
        case 0x13212cu: goto label_13212c;
        case 0x132130u: goto label_132130;
        case 0x132134u: goto label_132134;
        case 0x132138u: goto label_132138;
        case 0x13213cu: goto label_13213c;
        case 0x132140u: goto label_132140;
        case 0x132144u: goto label_132144;
        case 0x132148u: goto label_132148;
        case 0x13214cu: goto label_13214c;
        case 0x132150u: goto label_132150;
        case 0x132154u: goto label_132154;
        case 0x132158u: goto label_132158;
        case 0x13215cu: goto label_13215c;
        case 0x132160u: goto label_132160;
        case 0x132164u: goto label_132164;
        case 0x132168u: goto label_132168;
        case 0x13216cu: goto label_13216c;
        case 0x132170u: goto label_132170;
        case 0x132174u: goto label_132174;
        case 0x132178u: goto label_132178;
        case 0x13217cu: goto label_13217c;
        case 0x132180u: goto label_132180;
        case 0x132184u: goto label_132184;
        case 0x132188u: goto label_132188;
        case 0x13218cu: goto label_13218c;
        case 0x132190u: goto label_132190;
        case 0x132194u: goto label_132194;
        case 0x132198u: goto label_132198;
        case 0x13219cu: goto label_13219c;
        case 0x1321a0u: goto label_1321a0;
        case 0x1321a4u: goto label_1321a4;
        case 0x1321a8u: goto label_1321a8;
        case 0x1321acu: goto label_1321ac;
        case 0x1321b0u: goto label_1321b0;
        case 0x1321b4u: goto label_1321b4;
        case 0x1321b8u: goto label_1321b8;
        case 0x1321bcu: goto label_1321bc;
        case 0x1321c0u: goto label_1321c0;
        case 0x1321c4u: goto label_1321c4;
        case 0x1321c8u: goto label_1321c8;
        case 0x1321ccu: goto label_1321cc;
        case 0x1321d0u: goto label_1321d0;
        case 0x1321d4u: goto label_1321d4;
        case 0x1321d8u: goto label_1321d8;
        case 0x1321dcu: goto label_1321dc;
        case 0x1321e0u: goto label_1321e0;
        case 0x1321e4u: goto label_1321e4;
        case 0x1321e8u: goto label_1321e8;
        case 0x1321ecu: goto label_1321ec;
        case 0x1321f0u: goto label_1321f0;
        case 0x1321f4u: goto label_1321f4;
        case 0x1321f8u: goto label_1321f8;
        case 0x1321fcu: goto label_1321fc;
        case 0x132200u: goto label_132200;
        case 0x132204u: goto label_132204;
        case 0x132208u: goto label_132208;
        case 0x13220cu: goto label_13220c;
        case 0x132210u: goto label_132210;
        case 0x132214u: goto label_132214;
        case 0x132218u: goto label_132218;
        case 0x13221cu: goto label_13221c;
        case 0x132220u: goto label_132220;
        case 0x132224u: goto label_132224;
        case 0x132228u: goto label_132228;
        case 0x13222cu: goto label_13222c;
        case 0x132230u: goto label_132230;
        case 0x132234u: goto label_132234;
        case 0x132238u: goto label_132238;
        case 0x13223cu: goto label_13223c;
        case 0x132240u: goto label_132240;
        case 0x132244u: goto label_132244;
        case 0x132248u: goto label_132248;
        case 0x13224cu: goto label_13224c;
        case 0x132250u: goto label_132250;
        case 0x132254u: goto label_132254;
        case 0x132258u: goto label_132258;
        case 0x13225cu: goto label_13225c;
        case 0x132260u: goto label_132260;
        case 0x132264u: goto label_132264;
        case 0x132268u: goto label_132268;
        case 0x13226cu: goto label_13226c;
        case 0x132270u: goto label_132270;
        case 0x132274u: goto label_132274;
        case 0x132278u: goto label_132278;
        case 0x13227cu: goto label_13227c;
        case 0x132280u: goto label_132280;
        case 0x132284u: goto label_132284;
        case 0x132288u: goto label_132288;
        case 0x13228cu: goto label_13228c;
        case 0x132290u: goto label_132290;
        case 0x132294u: goto label_132294;
        case 0x132298u: goto label_132298;
        case 0x13229cu: goto label_13229c;
        case 0x1322a0u: goto label_1322a0;
        case 0x1322a4u: goto label_1322a4;
        case 0x1322a8u: goto label_1322a8;
        case 0x1322acu: goto label_1322ac;
        case 0x1322b0u: goto label_1322b0;
        case 0x1322b4u: goto label_1322b4;
        case 0x1322b8u: goto label_1322b8;
        case 0x1322bcu: goto label_1322bc;
        case 0x1322c0u: goto label_1322c0;
        case 0x1322c4u: goto label_1322c4;
        case 0x1322c8u: goto label_1322c8;
        case 0x1322ccu: goto label_1322cc;
        case 0x1322d0u: goto label_1322d0;
        case 0x1322d4u: goto label_1322d4;
        case 0x1322d8u: goto label_1322d8;
        case 0x1322dcu: goto label_1322dc;
        case 0x1322e0u: goto label_1322e0;
        case 0x1322e4u: goto label_1322e4;
        case 0x1322e8u: goto label_1322e8;
        case 0x1322ecu: goto label_1322ec;
        case 0x1322f0u: goto label_1322f0;
        case 0x1322f4u: goto label_1322f4;
        case 0x1322f8u: goto label_1322f8;
        case 0x1322fcu: goto label_1322fc;
        case 0x132300u: goto label_132300;
        case 0x132304u: goto label_132304;
        case 0x132308u: goto label_132308;
        case 0x13230cu: goto label_13230c;
        case 0x132310u: goto label_132310;
        case 0x132314u: goto label_132314;
        case 0x132318u: goto label_132318;
        case 0x13231cu: goto label_13231c;
        case 0x132320u: goto label_132320;
        case 0x132324u: goto label_132324;
        case 0x132328u: goto label_132328;
        case 0x13232cu: goto label_13232c;
        case 0x132330u: goto label_132330;
        case 0x132334u: goto label_132334;
        case 0x132338u: goto label_132338;
        case 0x13233cu: goto label_13233c;
        case 0x132340u: goto label_132340;
        case 0x132344u: goto label_132344;
        case 0x132348u: goto label_132348;
        case 0x13234cu: goto label_13234c;
        case 0x132350u: goto label_132350;
        case 0x132354u: goto label_132354;
        case 0x132358u: goto label_132358;
        case 0x13235cu: goto label_13235c;
        case 0x132360u: goto label_132360;
        case 0x132364u: goto label_132364;
        case 0x132368u: goto label_132368;
        case 0x13236cu: goto label_13236c;
        case 0x132370u: goto label_132370;
        case 0x132374u: goto label_132374;
        case 0x132378u: goto label_132378;
        case 0x13237cu: goto label_13237c;
        case 0x132380u: goto label_132380;
        case 0x132384u: goto label_132384;
        case 0x132388u: goto label_132388;
        case 0x13238cu: goto label_13238c;
        case 0x132390u: goto label_132390;
        case 0x132394u: goto label_132394;
        case 0x132398u: goto label_132398;
        case 0x13239cu: goto label_13239c;
        case 0x1323a0u: goto label_1323a0;
        case 0x1323a4u: goto label_1323a4;
        case 0x1323a8u: goto label_1323a8;
        case 0x1323acu: goto label_1323ac;
        case 0x1323b0u: goto label_1323b0;
        case 0x1323b4u: goto label_1323b4;
        case 0x1323b8u: goto label_1323b8;
        case 0x1323bcu: goto label_1323bc;
        case 0x1323c0u: goto label_1323c0;
        case 0x1323c4u: goto label_1323c4;
        case 0x1323c8u: goto label_1323c8;
        case 0x1323ccu: goto label_1323cc;
        case 0x1323d0u: goto label_1323d0;
        case 0x1323d4u: goto label_1323d4;
        case 0x1323d8u: goto label_1323d8;
        case 0x1323dcu: goto label_1323dc;
        case 0x1323e0u: goto label_1323e0;
        case 0x1323e4u: goto label_1323e4;
        case 0x1323e8u: goto label_1323e8;
        case 0x1323ecu: goto label_1323ec;
        case 0x1323f0u: goto label_1323f0;
        case 0x1323f4u: goto label_1323f4;
        case 0x1323f8u: goto label_1323f8;
        case 0x1323fcu: goto label_1323fc;
        case 0x132400u: goto label_132400;
        case 0x132404u: goto label_132404;
        case 0x132408u: goto label_132408;
        case 0x13240cu: goto label_13240c;
        case 0x132410u: goto label_132410;
        case 0x132414u: goto label_132414;
        case 0x132418u: goto label_132418;
        case 0x13241cu: goto label_13241c;
        case 0x132420u: goto label_132420;
        case 0x132424u: goto label_132424;
        case 0x132428u: goto label_132428;
        case 0x13242cu: goto label_13242c;
        case 0x132430u: goto label_132430;
        case 0x132434u: goto label_132434;
        case 0x132438u: goto label_132438;
        case 0x13243cu: goto label_13243c;
        case 0x132440u: goto label_132440;
        case 0x132444u: goto label_132444;
        case 0x132448u: goto label_132448;
        case 0x13244cu: goto label_13244c;
        case 0x132450u: goto label_132450;
        case 0x132454u: goto label_132454;
        case 0x132458u: goto label_132458;
        case 0x13245cu: goto label_13245c;
        case 0x132460u: goto label_132460;
        case 0x132464u: goto label_132464;
        case 0x132468u: goto label_132468;
        case 0x13246cu: goto label_13246c;
        case 0x132470u: goto label_132470;
        case 0x132474u: goto label_132474;
        case 0x132478u: goto label_132478;
        case 0x13247cu: goto label_13247c;
        default: break;
    }

    ctx->pc = 0x132088u;

label_132088:
    // 0x132088: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x132088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_13208c:
    // 0x13208c: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x13208cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
label_132090:
    // 0x132090: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x132090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
label_132094:
    // 0x132094: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x132094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132098:
    // 0x132098: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x132098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
label_13209c:
    // 0x13209c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x13209cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1320a0:
    // 0x1320a0: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x1320a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
label_1320a4:
    // 0x1320a4: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x1320a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
label_1320a8:
    // 0x1320a8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x1320a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_1320ac:
    // 0x1320ac: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x1320acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_1320b0:
    // 0x1320b0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1320b4:
    if (ctx->pc == 0x1320B4u) {
        ctx->pc = 0x1320B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320B0u;
        // 0x1320b4: 0x96620004  lhu         $v0, 0x4($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1320B8u;
        goto label_1320b8;
    }
    ctx->pc = 0x1320B0u;
    {
        const bool branch_taken_0x1320b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1320b0) {
            ctx->pc = 0x1320B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1320B0u;
            // 0x1320b4: 0x96620004  lhu         $v0, 0x4($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1320C4u;
            goto label_1320c4;
        }
    }
    ctx->pc = 0x1320B8u;
label_1320b8:
    // 0x1320b8: 0xc04c55c  jal         func_131570
label_1320bc:
    if (ctx->pc == 0x1320BCu) {
        ctx->pc = 0x1320C0u;
        goto label_1320c0;
    }
    ctx->pc = 0x1320B8u;
    SET_GPR_U32(ctx, 31, 0x1320C0u);
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x1320B8u, 0x1320C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1320C0u;
label_1320c0:
    // 0x1320c0: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x1320c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
label_1320c4:
    // 0x1320c4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1320c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1320c8:
    // 0x1320c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1320cc:
    if (ctx->pc == 0x1320CCu) {
        ctx->pc = 0x1320CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320C8u;
        // 0x1320cc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1320D0u;
        goto label_1320d0;
    }
    ctx->pc = 0x1320C8u;
    {
        const bool branch_taken_0x1320c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1320CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320C8u;
        // 0x1320cc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1320c8) {
            ctx->pc = 0x132100u;
            goto label_132100;
        }
    }
    ctx->pc = 0x1320D0u;
label_1320d0:
    // 0x1320d0: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x1320d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_1320d4:
    // 0x1320d4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1320d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1320d8:
    // 0x1320d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1320d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1320dc:
    // 0x1320dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1320dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1320e0:
    // 0x1320e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1320e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1320e4:
    // 0x1320e4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1320e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1320e8:
    // 0x1320e8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1320e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1320ec:
    // 0x1320ec: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1320ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1320f0:
    // 0x1320f0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1320f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1320f4:
    // 0x1320f4: 0x40f809  jalr        $v0
label_1320f8:
    if (ctx->pc == 0x1320F8u) {
        ctx->pc = 0x1320F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320F4u;
        // 0x1320f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1320FCu;
        goto label_1320fc;
    }
    ctx->pc = 0x1320F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1320FCu);
        ctx->pc = 0x1320F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1320F4u;
        // 0x1320f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1320F4u, 0x1320FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1320FCu;
label_1320fc:
    // 0x1320fc: 0x0  nop
    ctx->pc = 0x1320fcu;
    // NOP
label_132100:
    // 0x132100: 0xc04c398  jal         func_130E60
label_132104:
    if (ctx->pc == 0x132104u) {
        ctx->pc = 0x132104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132100u;
        // 0x132104: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132108u;
        goto label_132108;
    }
    ctx->pc = 0x132100u;
    SET_GPR_U32(ctx, 31, 0x132108u);
    ctx->pc = 0x132104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132100u;
    // 0x132104: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130E60u, 0x132100u, 0x132108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132108u;
label_132108:
    // 0x132108: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x132108u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_13210c:
    // 0x13210c: 0x2622ec58  addiu       $v0, $s1, -0x13A8
    ctx->pc = 0x13210cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962264));
label_132110:
    // 0x132110: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x132110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_132114:
    // 0x132114: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x132114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_132118:
    // 0x132118: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x132118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_13211c:
    // 0x13211c: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x13211cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_132120:
    // 0x132120: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_132124:
    if (ctx->pc == 0x132124u) {
        ctx->pc = 0x132124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132120u;
        // 0x132124: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132128u;
        goto label_132128;
    }
    ctx->pc = 0x132120u;
    {
        const bool branch_taken_0x132120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x132124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132120u;
        // 0x132124: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132120) {
            ctx->pc = 0x132138u;
            goto label_132138;
        }
    }
    ctx->pc = 0x132128u;
label_132128:
    // 0x132128: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x132128u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_13212c:
    // 0x13212c: 0x10000003  b           . + 4 + (0x3 << 2)
label_132130:
    if (ctx->pc == 0x132130u) {
        ctx->pc = 0x132130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13212Cu;
        // 0x132130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132134u;
        goto label_132134;
    }
    ctx->pc = 0x13212Cu;
    {
        const bool branch_taken_0x13212c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13212Cu;
        // 0x132130: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13212c) {
            ctx->pc = 0x13213Cu;
            goto label_13213c;
        }
    }
    ctx->pc = 0x132134u;
label_132134:
    // 0x132134: 0x0  nop
    ctx->pc = 0x132134u;
    // NOP
label_132138:
    // 0x132138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x132138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13213c:
    // 0x13213c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_132140:
    if (ctx->pc == 0x132140u) {
        ctx->pc = 0x132140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13213Cu;
        // 0x132140: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132144u;
        goto label_132144;
    }
    ctx->pc = 0x13213Cu;
    {
        const bool branch_taken_0x13213c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x132140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13213Cu;
        // 0x132140: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13213c) {
            ctx->pc = 0x132150u;
            goto label_132150;
        }
    }
    ctx->pc = 0x132144u;
label_132144:
    // 0x132144: 0xc055ac0  jal         func_156B00
label_132148:
    if (ctx->pc == 0x132148u) {
        ctx->pc = 0x13214Cu;
        goto label_13214c;
    }
    ctx->pc = 0x132144u;
    SET_GPR_U32(ctx, 31, 0x13214Cu);
    ctx->pc = 0x156B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156B00u, 0x132144u, 0x13214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13214Cu;
label_13214c:
    // 0x13214c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13214cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_132150:
    // 0x132150: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x132150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_132154:
    // 0x132154: 0xc047e1c  jal         func_11F870
label_132158:
    if (ctx->pc == 0x132158u) {
        ctx->pc = 0x132158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132154u;
        // 0x132158: 0x8c44e89c  lw          $a0, -0x1764($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13215Cu;
        goto label_13215c;
    }
    ctx->pc = 0x132154u;
    SET_GPR_U32(ctx, 31, 0x13215Cu);
    ctx->pc = 0x132158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132154u;
    // 0x132158: 0x8c44e89c  lw          $a0, -0x1764($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F870u, 0x132154u, 0x13215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13215Cu;
label_13215c:
    // 0x13215c: 0x2622ec58  addiu       $v0, $s1, -0x13A8
    ctx->pc = 0x13215cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962264));
label_132160:
    // 0x132160: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x132160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_132164:
    // 0x132164: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x132164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_132168:
    // 0x132168: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x132168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_13216c:
    // 0x13216c: 0x8c5000c0  lw          $s0, 0xC0($v0)
    ctx->pc = 0x13216cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_132170:
    // 0x132170: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_132174:
    if (ctx->pc == 0x132174u) {
        ctx->pc = 0x132174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132170u;
        // 0x132174: 0x2622ec58  addiu       $v0, $s1, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132178u;
        goto label_132178;
    }
    ctx->pc = 0x132170u;
    {
        const bool branch_taken_0x132170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x132174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132170u;
        // 0x132174: 0x2622ec58  addiu       $v0, $s1, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132170) {
            ctx->pc = 0x1321B0u;
            goto label_1321b0;
        }
    }
    ctx->pc = 0x132178u;
label_132178:
    // 0x132178: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x132178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
label_13217c:
    // 0x13217c: 0x0  nop
    ctx->pc = 0x13217cu;
    // NOP
label_132180:
    // 0x132180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x132180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132184:
    // 0x132184: 0x50200b  movn        $a0, $v0, $s0
    ctx->pc = 0x132184u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_132188:
    // 0x132188: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x132188u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_13218c:
    // 0x13218c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_132190:
    if (ctx->pc == 0x132190u) {
        ctx->pc = 0x132190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13218Cu;
        // 0x132190: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132194u;
        goto label_132194;
    }
    ctx->pc = 0x13218Cu;
    {
        const bool branch_taken_0x13218c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13218c) {
            ctx->pc = 0x132190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13218Cu;
            // 0x132190: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1321A0u;
            goto label_1321a0;
        }
    }
    ctx->pc = 0x132194u;
label_132194:
    // 0x132194: 0xc056eae  jal         func_15BAB8
label_132198:
    if (ctx->pc == 0x132198u) {
        ctx->pc = 0x13219Cu;
        goto label_13219c;
    }
    ctx->pc = 0x132194u;
    SET_GPR_U32(ctx, 31, 0x13219Cu);
    ctx->pc = 0x15BAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BAB8u, 0x132194u, 0x13219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13219Cu;
label_13219c:
    // 0x13219c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x13219cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1321a0:
    // 0x1321a0: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
label_1321a4:
    if (ctx->pc == 0x1321A4u) {
        ctx->pc = 0x1321A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321A0u;
        // 0x1321a4: 0x2602ffec  addiu       $v0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321A8u;
        goto label_1321a8;
    }
    ctx->pc = 0x1321A0u;
    {
        const bool branch_taken_0x1321a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1321A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321A0u;
        // 0x1321a4: 0x2602ffec  addiu       $v0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1321a0) {
            ctx->pc = 0x132180u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_132180;
        }
    }
    ctx->pc = 0x1321A8u;
label_1321a8:
    // 0x1321a8: 0x2622ec58  addiu       $v0, $s1, -0x13A8
    ctx->pc = 0x1321a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962264));
label_1321ac:
    // 0x1321ac: 0x0  nop
    ctx->pc = 0x1321acu;
    // NOP
label_1321b0:
    // 0x1321b0: 0x8c420068  lw          $v0, 0x68($v0)
    ctx->pc = 0x1321b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
label_1321b4:
    // 0x1321b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1321b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1321b8:
    // 0x1321b8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1321b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1321bc:
    // 0x1321bc: 0x8c5000c0  lw          $s0, 0xC0($v0)
    ctx->pc = 0x1321bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1321c0:
    // 0x1321c0: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
label_1321c4:
    if (ctx->pc == 0x1321C4u) {
        ctx->pc = 0x1321C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321C0u;
        // 0x1321c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321C8u;
        goto label_1321c8;
    }
    ctx->pc = 0x1321C0u;
    {
        const bool branch_taken_0x1321c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1321c0) {
            ctx->pc = 0x1321C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1321C0u;
            // 0x1321c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1321E8u;
            goto label_1321e8;
        }
    }
    ctx->pc = 0x1321C8u;
label_1321c8:
    // 0x1321c8: 0x2604ffec  addiu       $a0, $s0, -0x14
    ctx->pc = 0x1321c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
label_1321cc:
    // 0x1321cc: 0x0  nop
    ctx->pc = 0x1321ccu;
    // NOP
label_1321d0:
    // 0x1321d0: 0xc05c24e  jal         func_170938
label_1321d4:
    if (ctx->pc == 0x1321D4u) {
        ctx->pc = 0x1321D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321D0u;
        // 0x1321d4: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321D8u;
        goto label_1321d8;
    }
    ctx->pc = 0x1321D0u;
    SET_GPR_U32(ctx, 31, 0x1321D8u);
    ctx->pc = 0x1321D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1321D0u;
    // 0x1321d4: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170938u, 0x1321D0u, 0x1321D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1321D8u;
label_1321d8:
    // 0x1321d8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1321d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1321dc:
    // 0x1321dc: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_1321e0:
    if (ctx->pc == 0x1321E0u) {
        ctx->pc = 0x1321E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321DCu;
        // 0x1321e0: 0x2604ffec  addiu       $a0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1321E4u;
        goto label_1321e4;
    }
    ctx->pc = 0x1321DCu;
    {
        const bool branch_taken_0x1321dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1321E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1321DCu;
        // 0x1321e0: 0x2604ffec  addiu       $a0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1321dc) {
            ctx->pc = 0x1321D0u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_1321d0;
        }
    }
    ctx->pc = 0x1321E4u;
label_1321e4:
    // 0x1321e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1321e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1321e8:
    // 0x1321e8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1321e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1321ec:
    // 0x1321ec: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1321ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1321f0:
    // 0x1321f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1321f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1321f4:
    // 0x1321f4: 0x0  nop
    ctx->pc = 0x1321f4u;
    // NOP
label_1321f8:
    // 0x1321f8: 0x0  nop
    ctx->pc = 0x1321f8u;
    // NOP
label_1321fc:
    // 0x1321fc: 0x0  nop
    ctx->pc = 0x1321fcu;
    // NOP
label_132200:
    // 0x132200: 0x0  nop
    ctx->pc = 0x132200u;
    // NOP
label_132204:
    // 0x132204: 0x0  nop
    ctx->pc = 0x132204u;
    // NOP
label_132208:
    // 0x132208: 0x0  nop
    ctx->pc = 0x132208u;
    // NOP
label_13220c:
    // 0x13220c: 0x54a2fffa  bnel        $a1, $v0, . + 4 + (-0x6 << 2)
label_132210:
    if (ctx->pc == 0x132210u) {
        ctx->pc = 0x132210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13220Cu;
        // 0x132210: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132214u;
        goto label_132214;
    }
    ctx->pc = 0x13220Cu;
    {
        const bool branch_taken_0x13220c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x13220c) {
            ctx->pc = 0x132210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13220Cu;
            // 0x132210: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1321F8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1321f8;
        }
    }
    ctx->pc = 0x132214u;
label_132214:
    // 0x132214: 0x8e6300b4  lw          $v1, 0xB4($s3)
    ctx->pc = 0x132214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
label_132218:
    // 0x132218: 0xac850080  sw          $a1, 0x80($a0)
    ctx->pc = 0x132218u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 5));
label_13221c:
    // 0x13221c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_132220:
    if (ctx->pc == 0x132220u) {
        ctx->pc = 0x132220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13221Cu;
        // 0x132220: 0xac800084  sw          $zero, 0x84($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132224u;
        goto label_132224;
    }
    ctx->pc = 0x13221Cu;
    {
        const bool branch_taken_0x13221c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x132220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13221Cu;
        // 0x132220: 0xac800084  sw          $zero, 0x84($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13221c) {
            ctx->pc = 0x132260u;
            goto label_132260;
        }
    }
    ctx->pc = 0x132224u;
label_132224:
    // 0x132224: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x132224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_132228:
    // 0x132228: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
label_13222c:
    if (ctx->pc == 0x13222Cu) {
        ctx->pc = 0x13222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132228u;
        // 0x13222c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132230u;
        goto label_132230;
    }
    ctx->pc = 0x132228u;
    {
        const bool branch_taken_0x132228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132228u;
        // 0x13222c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132228) {
            ctx->pc = 0x132264u;
            goto label_132264;
        }
    }
    ctx->pc = 0x132230u;
label_132230:
    // 0x132230: 0xac800080  sw          $zero, 0x80($a0)
    ctx->pc = 0x132230u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 0));
label_132234:
    // 0x132234: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x132234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_132238:
    // 0x132238: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x132238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_13223c:
    // 0x13223c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x13223cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_132240:
    // 0x132240: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x132240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_132244:
    // 0x132244: 0x8c820080  lw          $v0, 0x80($a0)
    ctx->pc = 0x132244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
label_132248:
    // 0x132248: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x132248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_13224c:
    // 0x13224c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x13224cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_132250:
    // 0x132250: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x132250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_132254:
    // 0x132254: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x132254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_132258:
    // 0x132258: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x132258u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_13225c:
    // 0x13225c: 0x0  nop
    ctx->pc = 0x13225cu;
    // NOP
label_132260:
    // 0x132260: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x132260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_132264:
    // 0x132264: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x132264u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_132268:
    // 0x132268: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x132268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_13226c:
    // 0x13226c: 0x50400050  beql        $v0, $zero, . + 4 + (0x50 << 2)
label_132270:
    if (ctx->pc == 0x132270u) {
        ctx->pc = 0x132270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13226Cu;
        // 0x132270: 0x8e62001c  lw          $v0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132274u;
        goto label_132274;
    }
    ctx->pc = 0x13226Cu;
    {
        const bool branch_taken_0x13226c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13226c) {
            ctx->pc = 0x132270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13226Cu;
            // 0x132270: 0x8e62001c  lw          $v0, 0x1C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1323B0u;
            goto label_1323b0;
        }
    }
    ctx->pc = 0x132274u;
label_132274:
    // 0x132274: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x132274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_132278:
    // 0x132278: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x132278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_13227c:
    // 0x13227c: 0x0  nop
    ctx->pc = 0x13227cu;
    // NOP
label_132280:
    // 0x132280: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x132280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_132284:
    // 0x132284: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x132284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_132288:
    // 0x132288: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x132288u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_13228c:
    // 0x13228c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13228cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132290:
    // 0x132290: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x132290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_132294:
    // 0x132294: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x132294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_132298:
    // 0x132298: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x132298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_13229c:
    // 0x13229c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x13229cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1322a0:
    // 0x1322a0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1322a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1322a4:
    // 0x1322a4: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_1322a8:
    if (ctx->pc == 0x1322A8u) {
        ctx->pc = 0x1322A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322A4u;
        // 0x1322a8: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1322ACu;
        goto label_1322ac;
    }
    ctx->pc = 0x1322A4u;
    {
        const bool branch_taken_0x1322a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1322A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322A4u;
        // 0x1322a8: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322a4) {
            ctx->pc = 0x1322E8u;
            goto label_1322e8;
        }
    }
    ctx->pc = 0x1322ACu;
label_1322ac:
    // 0x1322ac: 0x0  nop
    ctx->pc = 0x1322acu;
    // NOP
label_1322b0:
    // 0x1322b0: 0x8cc20080  lw          $v0, 0x80($a2)
    ctx->pc = 0x1322b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_1322b4:
    // 0x1322b4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1322b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1322b8:
    // 0x1322b8: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x1322b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_1322bc:
    // 0x1322bc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1322bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1322c0:
    // 0x1322c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1322c4:
    if (ctx->pc == 0x1322C4u) {
        ctx->pc = 0x1322C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322C0u;
        // 0x1322c4: 0xacc30080  sw          $v1, 0x80($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1322C8u;
        goto label_1322c8;
    }
    ctx->pc = 0x1322C0u;
    {
        const bool branch_taken_0x1322c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1322C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322C0u;
        // 0x1322c4: 0xacc30080  sw          $v1, 0x80($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322c0) {
            ctx->pc = 0x1322E8u;
            goto label_1322e8;
        }
    }
    ctx->pc = 0x1322C8u;
label_1322c8:
    // 0x1322c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1322c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1322cc:
    // 0x1322cc: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x1322ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1322d0:
    // 0x1322d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1322d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1322d4:
    // 0x1322d4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1322d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1322d8:
    // 0x1322d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1322d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1322dc:
    // 0x1322dc: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
label_1322e0:
    if (ctx->pc == 0x1322E0u) {
        ctx->pc = 0x1322E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322DCu;
        // 0x1322e0: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1322E4u;
        goto label_1322e4;
    }
    ctx->pc = 0x1322DCu;
    {
        const bool branch_taken_0x1322dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1322E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322DCu;
        // 0x1322e0: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322dc) {
            ctx->pc = 0x1322B0u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_1322b0;
        }
    }
    ctx->pc = 0x1322E4u;
label_1322e4:
    // 0x1322e4: 0x0  nop
    ctx->pc = 0x1322e4u;
    // NOP
label_1322e8:
    // 0x1322e8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1322e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1322ec:
    // 0x1322ec: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_1322f0:
    if (ctx->pc == 0x1322F0u) {
        ctx->pc = 0x1322F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322ECu;
        // 0x1322f0: 0xacc00084  sw          $zero, 0x84($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1322F4u;
        goto label_1322f4;
    }
    ctx->pc = 0x1322ECu;
    {
        const bool branch_taken_0x1322ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1322F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322ECu;
        // 0x1322f0: 0xacc00084  sw          $zero, 0x84($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322ec) {
            ctx->pc = 0x1323A0u;
            goto label_1323a0;
        }
    }
    ctx->pc = 0x1322F4u;
label_1322f4:
    // 0x1322f4: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x1322f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_1322f8:
    // 0x1322f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1322f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1322fc:
    // 0x1322fc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_132300:
    if (ctx->pc == 0x132300u) {
        ctx->pc = 0x132300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322FCu;
        // 0x132300: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132304u;
        goto label_132304;
    }
    ctx->pc = 0x1322FCu;
    {
        const bool branch_taken_0x1322fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x132300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1322FCu;
        // 0x132300: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1322fc) {
            ctx->pc = 0x13230Cu;
            goto label_13230c;
        }
    }
    ctx->pc = 0x132304u;
label_132304:
    // 0x132304: 0x10000008  b           . + 4 + (0x8 << 2)
label_132308:
    if (ctx->pc == 0x132308u) {
        ctx->pc = 0x132308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132304u;
        // 0x132308: 0x26030020  addiu       $v1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13230Cu;
        goto label_13230c;
    }
    ctx->pc = 0x132304u;
    {
        const bool branch_taken_0x132304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132304u;
        // 0x132308: 0x26030020  addiu       $v1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132304) {
            ctx->pc = 0x132328u;
            goto label_132328;
        }
    }
    ctx->pc = 0x13230Cu;
label_13230c:
    // 0x13230c: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x13230cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_132310:
    // 0x132310: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x132310u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_132314:
    // 0x132314: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_132318:
    if (ctx->pc == 0x132318u) {
        ctx->pc = 0x132318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132314u;
        // 0x132318: 0x26030070  addiu       $v1, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13231Cu;
        goto label_13231c;
    }
    ctx->pc = 0x132314u;
    {
        const bool branch_taken_0x132314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x132318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132314u;
        // 0x132318: 0x26030070  addiu       $v1, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132314) {
            ctx->pc = 0x132328u;
            goto label_132328;
        }
    }
    ctx->pc = 0x13231Cu;
label_13231c:
    // 0x13231c: 0xc04c0f4  jal         func_1303D0
label_132320:
    if (ctx->pc == 0x132320u) {
        ctx->pc = 0x132320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13231Cu;
        // 0x132320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132324u;
        goto label_132324;
    }
    ctx->pc = 0x13231Cu;
    SET_GPR_U32(ctx, 31, 0x132324u);
    ctx->pc = 0x132320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13231Cu;
    // 0x132320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x13231Cu, 0x132324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132324u;
label_132324:
    // 0x132324: 0x26030070  addiu       $v1, $s0, 0x70
    ctx->pc = 0x132324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_132328:
    // 0x132328: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x132328u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_13232c:
    // 0x13232c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13232cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_132330:
    // 0x132330: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x132330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_132334:
    // 0x132334: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x132334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_132338:
    // 0x132338: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x132338u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_13233c:
    // 0x13233c: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x13233cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
label_132340:
    // 0x132340: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x132340u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_132344:
    // 0x132344: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x132344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
label_132348:
    // 0x132348: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x132348u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_13234c:
    // 0x13234c: 0xc04c55c  jal         func_131570
label_132350:
    if (ctx->pc == 0x132350u) {
        ctx->pc = 0x132350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13234Cu;
        // 0x132350: 0x7fa200e0  sq          $v0, 0xE0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132354u;
        goto label_132354;
    }
    ctx->pc = 0x13234Cu;
    SET_GPR_U32(ctx, 31, 0x132354u);
    ctx->pc = 0x132350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13234Cu;
    // 0x132350: 0x7fa200e0  sq          $v0, 0xE0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x13234Cu, 0x132354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132354u;
label_132354:
    // 0x132354: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x132354u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_132358:
    // 0x132358: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x132358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_13235c:
    // 0x13235c: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x13235cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_132360:
    // 0x132360: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x132360u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
label_132364:
    // 0x132364: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x132364u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_132368:
    // 0x132368: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x132368u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_13236c:
    // 0x13236c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x13236cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_132370:
    // 0x132370: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x132370u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_132374:
    // 0x132374: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x132374u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_132378:
    // 0x132378: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x132378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13237c:
    // 0x13237c: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x13237cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_132380:
    // 0x132380: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x132380u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132384:
    // 0x132384: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x132384u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_132388:
    // 0x132388: 0x7e020040  sq          $v0, 0x40($s0)
    ctx->pc = 0x132388u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
label_13238c:
    // 0x13238c: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x13238cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_132390:
    // 0x132390: 0x7e020050  sq          $v0, 0x50($s0)
    ctx->pc = 0x132390u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 2));
label_132394:
    // 0x132394: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x132394u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_132398:
    // 0x132398: 0xfe030068  sd          $v1, 0x68($s0)
    ctx->pc = 0x132398u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 3));
label_13239c:
    // 0x13239c: 0x0  nop
    ctx->pc = 0x13239cu;
    // NOP
label_1323a0:
    // 0x1323a0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1323a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1323a4:
    // 0x1323a4: 0x441ffb6  bgez        $v0, . + 4 + (-0x4A << 2)
label_1323a8:
    if (ctx->pc == 0x1323A8u) {
        ctx->pc = 0x1323A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323A4u;
        // 0x1323a8: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1323ACu;
        goto label_1323ac;
    }
    ctx->pc = 0x1323A4u;
    {
        const bool branch_taken_0x1323a4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1323A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323A4u;
        // 0x1323a8: 0x210c0  sll         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1323a4) {
            ctx->pc = 0x132280u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_132280;
        }
    }
    ctx->pc = 0x1323ACu;
label_1323ac:
    // 0x1323ac: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x1323acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_1323b0:
    // 0x1323b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1323b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1323b4:
    // 0x1323b4: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1323b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_1323b8:
    // 0x1323b8: 0xc08c85c  jal         func_232170
label_1323bc:
    if (ctx->pc == 0x1323BCu) {
        ctx->pc = 0x1323BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323B8u;
        // 0x1323bc: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1323C0u;
        goto label_1323c0;
    }
    ctx->pc = 0x1323B8u;
    SET_GPR_U32(ctx, 31, 0x1323C0u);
    ctx->pc = 0x1323BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1323B8u;
    // 0x1323bc: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232170u, 0x1323B8u, 0x1323C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323C0u;
label_1323c0:
    // 0x1323c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1323c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1323c4:
    // 0x1323c4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1323c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1323c8:
    // 0x1323c8: 0x267100c0  addiu       $s1, $s3, 0xC0
    ctx->pc = 0x1323c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 192));
label_1323cc:
    // 0x1323cc: 0x0  nop
    ctx->pc = 0x1323ccu;
    // NOP
label_1323d0:
    // 0x1323d0: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x1323d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1323d4:
    // 0x1323d4: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
label_1323d8:
    if (ctx->pc == 0x1323D8u) {
        ctx->pc = 0x1323D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323D4u;
        // 0x1323d8: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1323DCu;
        goto label_1323dc;
    }
    ctx->pc = 0x1323D4u;
    {
        const bool branch_taken_0x1323d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1323d4) {
            ctx->pc = 0x1323D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1323D4u;
            // 0x1323d8: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132414u;
            goto label_132414;
        }
    }
    ctx->pc = 0x1323DCu;
label_1323dc:
    // 0x1323dc: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x1323dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
label_1323e0:
    // 0x1323e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1323e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1323e4:
    // 0x1323e4: 0x50200b  movn        $a0, $v0, $s0
    ctx->pc = 0x1323e4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_1323e8:
    // 0x1323e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1323e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1323ec:
    // 0x1323ec: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1323ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_1323f0:
    // 0x1323f0: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
label_1323f4:
    if (ctx->pc == 0x1323F4u) {
        ctx->pc = 0x1323F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323F0u;
        // 0x1323f4: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1323F8u;
        goto label_1323f8;
    }
    ctx->pc = 0x1323F0u;
    {
        const bool branch_taken_0x1323f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1323f0) {
            ctx->pc = 0x1323F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1323F0u;
            // 0x1323f4: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132408u;
            goto label_132408;
        }
    }
    ctx->pc = 0x1323F8u;
label_1323f8:
    // 0x1323f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1323f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1323fc:
    // 0x1323fc: 0xc0402de  jal         func_100B78
label_132400:
    if (ctx->pc == 0x132400u) {
        ctx->pc = 0x132400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323FCu;
        // 0x132400: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132404u;
        goto label_132404;
    }
    ctx->pc = 0x1323FCu;
    SET_GPR_U32(ctx, 31, 0x132404u);
    ctx->pc = 0x132400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1323FCu;
    // 0x132400: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B78u, 0x1323FCu, 0x132404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132404u;
label_132404:
    // 0x132404: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x132404u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_132408:
    // 0x132408: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
label_13240c:
    if (ctx->pc == 0x13240Cu) {
        ctx->pc = 0x13240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132408u;
        // 0x13240c: 0x2602ffec  addiu       $v0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132410u;
        goto label_132410;
    }
    ctx->pc = 0x132408u;
    {
        const bool branch_taken_0x132408 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x13240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132408u;
        // 0x13240c: 0x2602ffec  addiu       $v0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132408) {
            ctx->pc = 0x1323E0u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_1323e0;
        }
    }
    ctx->pc = 0x132410u;
label_132410:
    // 0x132410: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x132410u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_132414:
    // 0x132414: 0x2e82000d  sltiu       $v0, $s4, 0xD
    ctx->pc = 0x132414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_132418:
    // 0x132418: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_13241c:
    if (ctx->pc == 0x13241Cu) {
        ctx->pc = 0x13241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132418u;
        // 0x13241c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132420u;
        goto label_132420;
    }
    ctx->pc = 0x132418u;
    {
        const bool branch_taken_0x132418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132418u;
        // 0x13241c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132418) {
            ctx->pc = 0x1323D0u;
            if (runtime->eeCheckpointDue(20u)) {
                return;
            }
            goto label_1323d0;
        }
    }
    ctx->pc = 0x132420u;
label_132420:
    // 0x132420: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x132420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_132424:
    // 0x132424: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x132424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_132428:
    // 0x132428: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x132428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_13242c:
    // 0x13242c: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x13242cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_132430:
    // 0x132430: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x132430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_132434:
    // 0x132434: 0xc04f684  jal         func_13DA10
label_132438:
    if (ctx->pc == 0x132438u) {
        ctx->pc = 0x132438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132434u;
        // 0x132438: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13243Cu;
        goto label_13243c;
    }
    ctx->pc = 0x132434u;
    SET_GPR_U32(ctx, 31, 0x13243Cu);
    ctx->pc = 0x132438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132434u;
    // 0x132438: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x132434u, 0x13243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13243Cu;
label_13243c:
    // 0x13243c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x13243cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_132440:
    // 0x132440: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x132440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_132444:
    // 0x132444: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x132444u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
label_132448:
    // 0x132448: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x132448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_13244c:
    // 0x13244c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x13244cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_132450:
    // 0x132450: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x132450u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_132454:
    // 0x132454: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x132454u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_132458:
    // 0x132458: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x132458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_13245c:
    // 0x13245c: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x13245cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_132460:
    // 0x132460: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x132460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_132464:
    // 0x132464: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x132464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_132468:
    // 0x132468: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x132468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_13246c:
    // 0x13246c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x13246cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_132470:
    // 0x132470: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x132470u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_132474:
    // 0x132474: 0x3e00008  jr          $ra
label_132478:
    if (ctx->pc == 0x132478u) {
        ctx->pc = 0x132478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132474u;
        // 0x132478: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13247Cu;
        goto label_13247c;
    }
    ctx->pc = 0x132474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132474u;
        // 0x132478: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13247Cu;
label_13247c:
    // 0x13247c: 0x0  nop
    ctx->pc = 0x13247cu;
    // NOP
    ctx->pc = 0x132480u;
}
