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

// Function: func_001337A0
// Address: 0x1337a0 - 0x133ac0
void func_001337A0_0x1337a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001337A0_0x1337a0");
#endif

    switch (ctx->pc) {
        case 0x1337a0u: goto label_1337a0;
        case 0x1337a4u: goto label_1337a4;
        case 0x1337a8u: goto label_1337a8;
        case 0x1337acu: goto label_1337ac;
        case 0x1337b0u: goto label_1337b0;
        case 0x1337b4u: goto label_1337b4;
        case 0x1337b8u: goto label_1337b8;
        case 0x1337bcu: goto label_1337bc;
        case 0x1337c0u: goto label_1337c0;
        case 0x1337c4u: goto label_1337c4;
        case 0x1337c8u: goto label_1337c8;
        case 0x1337ccu: goto label_1337cc;
        case 0x1337d0u: goto label_1337d0;
        case 0x1337d4u: goto label_1337d4;
        case 0x1337d8u: goto label_1337d8;
        case 0x1337dcu: goto label_1337dc;
        case 0x1337e0u: goto label_1337e0;
        case 0x1337e4u: goto label_1337e4;
        case 0x1337e8u: goto label_1337e8;
        case 0x1337ecu: goto label_1337ec;
        case 0x1337f0u: goto label_1337f0;
        case 0x1337f4u: goto label_1337f4;
        case 0x1337f8u: goto label_1337f8;
        case 0x1337fcu: goto label_1337fc;
        case 0x133800u: goto label_133800;
        case 0x133804u: goto label_133804;
        case 0x133808u: goto label_133808;
        case 0x13380cu: goto label_13380c;
        case 0x133810u: goto label_133810;
        case 0x133814u: goto label_133814;
        case 0x133818u: goto label_133818;
        case 0x13381cu: goto label_13381c;
        case 0x133820u: goto label_133820;
        case 0x133824u: goto label_133824;
        case 0x133828u: goto label_133828;
        case 0x13382cu: goto label_13382c;
        case 0x133830u: goto label_133830;
        case 0x133834u: goto label_133834;
        case 0x133838u: goto label_133838;
        case 0x13383cu: goto label_13383c;
        case 0x133840u: goto label_133840;
        case 0x133844u: goto label_133844;
        case 0x133848u: goto label_133848;
        case 0x13384cu: goto label_13384c;
        case 0x133850u: goto label_133850;
        case 0x133854u: goto label_133854;
        case 0x133858u: goto label_133858;
        case 0x13385cu: goto label_13385c;
        case 0x133860u: goto label_133860;
        case 0x133864u: goto label_133864;
        case 0x133868u: goto label_133868;
        case 0x13386cu: goto label_13386c;
        case 0x133870u: goto label_133870;
        case 0x133874u: goto label_133874;
        case 0x133878u: goto label_133878;
        case 0x13387cu: goto label_13387c;
        case 0x133880u: goto label_133880;
        case 0x133884u: goto label_133884;
        case 0x133888u: goto label_133888;
        case 0x13388cu: goto label_13388c;
        case 0x133890u: goto label_133890;
        case 0x133894u: goto label_133894;
        case 0x133898u: goto label_133898;
        case 0x13389cu: goto label_13389c;
        case 0x1338a0u: goto label_1338a0;
        case 0x1338a4u: goto label_1338a4;
        case 0x1338a8u: goto label_1338a8;
        case 0x1338acu: goto label_1338ac;
        case 0x1338b0u: goto label_1338b0;
        case 0x1338b4u: goto label_1338b4;
        case 0x1338b8u: goto label_1338b8;
        case 0x1338bcu: goto label_1338bc;
        case 0x1338c0u: goto label_1338c0;
        case 0x1338c4u: goto label_1338c4;
        case 0x1338c8u: goto label_1338c8;
        case 0x1338ccu: goto label_1338cc;
        case 0x1338d0u: goto label_1338d0;
        case 0x1338d4u: goto label_1338d4;
        case 0x1338d8u: goto label_1338d8;
        case 0x1338dcu: goto label_1338dc;
        case 0x1338e0u: goto label_1338e0;
        case 0x1338e4u: goto label_1338e4;
        case 0x1338e8u: goto label_1338e8;
        case 0x1338ecu: goto label_1338ec;
        case 0x1338f0u: goto label_1338f0;
        case 0x1338f4u: goto label_1338f4;
        case 0x1338f8u: goto label_1338f8;
        case 0x1338fcu: goto label_1338fc;
        case 0x133900u: goto label_133900;
        case 0x133904u: goto label_133904;
        case 0x133908u: goto label_133908;
        case 0x13390cu: goto label_13390c;
        case 0x133910u: goto label_133910;
        case 0x133914u: goto label_133914;
        case 0x133918u: goto label_133918;
        case 0x13391cu: goto label_13391c;
        case 0x133920u: goto label_133920;
        case 0x133924u: goto label_133924;
        case 0x133928u: goto label_133928;
        case 0x13392cu: goto label_13392c;
        case 0x133930u: goto label_133930;
        case 0x133934u: goto label_133934;
        case 0x133938u: goto label_133938;
        case 0x13393cu: goto label_13393c;
        case 0x133940u: goto label_133940;
        case 0x133944u: goto label_133944;
        case 0x133948u: goto label_133948;
        case 0x13394cu: goto label_13394c;
        case 0x133950u: goto label_133950;
        case 0x133954u: goto label_133954;
        case 0x133958u: goto label_133958;
        case 0x13395cu: goto label_13395c;
        case 0x133960u: goto label_133960;
        case 0x133964u: goto label_133964;
        case 0x133968u: goto label_133968;
        case 0x13396cu: goto label_13396c;
        case 0x133970u: goto label_133970;
        case 0x133974u: goto label_133974;
        case 0x133978u: goto label_133978;
        case 0x13397cu: goto label_13397c;
        case 0x133980u: goto label_133980;
        case 0x133984u: goto label_133984;
        case 0x133988u: goto label_133988;
        case 0x13398cu: goto label_13398c;
        case 0x133990u: goto label_133990;
        case 0x133994u: goto label_133994;
        case 0x133998u: goto label_133998;
        case 0x13399cu: goto label_13399c;
        case 0x1339a0u: goto label_1339a0;
        case 0x1339a4u: goto label_1339a4;
        case 0x1339a8u: goto label_1339a8;
        case 0x1339acu: goto label_1339ac;
        case 0x1339b0u: goto label_1339b0;
        case 0x1339b4u: goto label_1339b4;
        case 0x1339b8u: goto label_1339b8;
        case 0x1339bcu: goto label_1339bc;
        case 0x1339c0u: goto label_1339c0;
        case 0x1339c4u: goto label_1339c4;
        case 0x1339c8u: goto label_1339c8;
        case 0x1339ccu: goto label_1339cc;
        case 0x1339d0u: goto label_1339d0;
        case 0x1339d4u: goto label_1339d4;
        case 0x1339d8u: goto label_1339d8;
        case 0x1339dcu: goto label_1339dc;
        case 0x1339e0u: goto label_1339e0;
        case 0x1339e4u: goto label_1339e4;
        case 0x1339e8u: goto label_1339e8;
        case 0x1339ecu: goto label_1339ec;
        case 0x1339f0u: goto label_1339f0;
        case 0x1339f4u: goto label_1339f4;
        case 0x1339f8u: goto label_1339f8;
        case 0x1339fcu: goto label_1339fc;
        case 0x133a00u: goto label_133a00;
        case 0x133a04u: goto label_133a04;
        case 0x133a08u: goto label_133a08;
        case 0x133a0cu: goto label_133a0c;
        case 0x133a10u: goto label_133a10;
        case 0x133a14u: goto label_133a14;
        case 0x133a18u: goto label_133a18;
        case 0x133a1cu: goto label_133a1c;
        case 0x133a20u: goto label_133a20;
        case 0x133a24u: goto label_133a24;
        case 0x133a28u: goto label_133a28;
        case 0x133a2cu: goto label_133a2c;
        case 0x133a30u: goto label_133a30;
        case 0x133a34u: goto label_133a34;
        case 0x133a38u: goto label_133a38;
        case 0x133a3cu: goto label_133a3c;
        case 0x133a40u: goto label_133a40;
        case 0x133a44u: goto label_133a44;
        case 0x133a48u: goto label_133a48;
        case 0x133a4cu: goto label_133a4c;
        case 0x133a50u: goto label_133a50;
        case 0x133a54u: goto label_133a54;
        case 0x133a58u: goto label_133a58;
        case 0x133a5cu: goto label_133a5c;
        case 0x133a60u: goto label_133a60;
        case 0x133a64u: goto label_133a64;
        case 0x133a68u: goto label_133a68;
        case 0x133a6cu: goto label_133a6c;
        case 0x133a70u: goto label_133a70;
        case 0x133a74u: goto label_133a74;
        case 0x133a78u: goto label_133a78;
        case 0x133a7cu: goto label_133a7c;
        case 0x133a80u: goto label_133a80;
        case 0x133a84u: goto label_133a84;
        case 0x133a88u: goto label_133a88;
        case 0x133a8cu: goto label_133a8c;
        case 0x133a90u: goto label_133a90;
        case 0x133a94u: goto label_133a94;
        case 0x133a98u: goto label_133a98;
        case 0x133a9cu: goto label_133a9c;
        case 0x133aa0u: goto label_133aa0;
        case 0x133aa4u: goto label_133aa4;
        case 0x133aa8u: goto label_133aa8;
        case 0x133aacu: goto label_133aac;
        case 0x133ab0u: goto label_133ab0;
        case 0x133ab4u: goto label_133ab4;
        case 0x133ab8u: goto label_133ab8;
        case 0x133abcu: goto label_133abc;
        default: break;
    }

    ctx->pc = 0x1337a0u;

label_1337a0:
    // 0x1337a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1337a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_1337a4:
    // 0x1337a4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1337a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1337a8:
    // 0x1337a8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1337a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_1337ac:
    // 0x1337ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1337acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_1337b0:
    // 0x1337b0: 0x8c50ed5c  lw          $s0, -0x12A4($v0)
    ctx->pc = 0x1337b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962524)));
label_1337b4:
    // 0x1337b4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1337b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_1337b8:
    // 0x1337b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1337b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_1337bc:
    // 0x1337bc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1337bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_1337c0:
    // 0x1337c0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1337c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_1337c4:
    // 0x1337c4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1337c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_1337c8:
    // 0x1337c8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x1337c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_1337cc:
    // 0x1337cc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x1337ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_1337d0:
    // 0x1337d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1337d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1337d4:
    // 0x1337d4: 0x3c160033  lui         $s6, 0x33
    ctx->pc = 0x1337d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)51 << 16));
label_1337d8:
    // 0x1337d8: 0x8ec3ed60  lw          $v1, -0x12A0($s6)
    ctx->pc = 0x1337d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_1337dc:
    // 0x1337dc: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x1337dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_1337e0:
    // 0x1337e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1337e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1337e4:
    // 0x1337e4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1337e8:
    if (ctx->pc == 0x1337E8u) {
        ctx->pc = 0x1337E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1337E4u;
        // 0x1337e8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1337ECu;
        goto label_1337ec;
    }
    ctx->pc = 0x1337E4u;
    {
        const bool branch_taken_0x1337e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1337E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1337E4u;
        // 0x1337e8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1337e4) {
            ctx->pc = 0x133810u;
            goto label_133810;
        }
    }
    ctx->pc = 0x1337ECu;
label_1337ec:
    // 0x1337ec: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1337ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1337f0:
    // 0x1337f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1337f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1337f4:
    // 0x1337f4: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x1337f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_1337f8:
    // 0x1337f8: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x1337f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_1337fc:
    // 0x1337fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1337fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_133800:
    // 0x133800: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x133800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_133804:
    // 0x133804: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x133804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_133808:
    // 0x133808: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x133808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_13380c:
    // 0x13380c: 0x8ec3ed60  lw          $v1, -0x12A0($s6)
    ctx->pc = 0x13380cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_133810:
    // 0x133810: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x133810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_133814:
    // 0x133814: 0x2445ed68  addiu       $a1, $v0, -0x1298
    ctx->pc = 0x133814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_133818:
    // 0x133818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13381c:
    // 0x13381c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13381cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_133820:
    // 0x133820: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x133820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133824:
    // 0x133824: 0xaec3ed60  sw          $v1, -0x12A0($s6)
    ctx->pc = 0x133824u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294962528), GPR_U32(ctx, 3));
label_133828:
    // 0x133828: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x133828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_13382c:
    // 0x13382c: 0xc04fe32  jal         func_13F8C8
label_133830:
    if (ctx->pc == 0x133830u) {
        ctx->pc = 0x133830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13382Cu;
        // 0x133830: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133834u;
        goto label_133834;
    }
    ctx->pc = 0x13382Cu;
    SET_GPR_U32(ctx, 31, 0x133834u);
    ctx->pc = 0x133830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13382Cu;
    // 0x133830: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x13382Cu, 0x133834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133834u;
label_133834:
    // 0x133834: 0x3c06002d  lui         $a2, 0x2D
    ctx->pc = 0x133834u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)45 << 16));
label_133838:
    // 0x133838: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x133838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_13383c:
    // 0x13383c: 0x24c4bb98  addiu       $a0, $a2, -0x4468
    ctx->pc = 0x13383cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949784));
label_133840:
    // 0x133840: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x133840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_133844:
    // 0x133844: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x133844u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133848:
    // 0x133848: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x133848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_13384c:
    // 0x13384c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x13384cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_133850:
    // 0x133850: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x133850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
label_133854:
    // 0x133854: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x133854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_133858:
    // 0x133858: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x133858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_13385c:
    // 0x13385c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13385cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_133860:
    // 0x133860: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x133860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_133864:
    // 0x133864: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x133864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_133868:
    // 0x133868: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x133868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_13386c:
    // 0x13386c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x13386cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_133870:
    // 0x133870: 0x40f809  jalr        $v0
label_133874:
    if (ctx->pc == 0x133874u) {
        ctx->pc = 0x133874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133870u;
        // 0x133874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133878u;
        goto label_133878;
    }
    ctx->pc = 0x133870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133878u);
        ctx->pc = 0x133874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133870u;
        // 0x133874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133870u, 0x133878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133878u;
label_133878:
    // 0x133878: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x133878u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_13387c:
    // 0x13387c: 0x1240005a  beqz        $s2, . + 4 + (0x5A << 2)
label_133880:
    if (ctx->pc == 0x133880u) {
        ctx->pc = 0x133880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13387Cu;
        // 0x133880: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133884u;
        goto label_133884;
    }
    ctx->pc = 0x13387Cu;
    {
        const bool branch_taken_0x13387c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x133880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13387Cu;
        // 0x133880: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13387c) {
            ctx->pc = 0x1339E8u;
            goto label_1339e8;
        }
    }
    ctx->pc = 0x133884u;
label_133884:
    // 0x133884: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x133884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_133888:
    // 0x133888: 0x8e570000  lw          $s7, 0x0($s2)
    ctx->pc = 0x133888u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13388c:
    // 0x13388c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13388cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133890:
    // 0x133890: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x133890u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_133894:
    // 0x133894: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x133894u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_133898:
    // 0x133898: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x133898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_13389c:
    // 0x13389c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_1338a0:
    if (ctx->pc == 0x1338A0u) {
        ctx->pc = 0x1338A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13389Cu;
        // 0x1338a0: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1338A4u;
        goto label_1338a4;
    }
    ctx->pc = 0x13389Cu;
    {
        const bool branch_taken_0x13389c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1338A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13389Cu;
        // 0x1338a0: 0x2e0902d  daddu       $s2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13389c) {
            ctx->pc = 0x1339E0u;
            goto label_1339e0;
        }
    }
    ctx->pc = 0x1338A4u;
label_1338a4:
    // 0x1338a4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x1338a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_1338a8:
    // 0x1338a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1338ac:
    if (ctx->pc == 0x1338ACu) {
        ctx->pc = 0x1338ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338A8u;
        // 0x1338ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1338B0u;
        goto label_1338b0;
    }
    ctx->pc = 0x1338A8u;
    {
        const bool branch_taken_0x1338a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1338ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338A8u;
        // 0x1338ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338a8) {
            ctx->pc = 0x1338D0u;
            goto label_1338d0;
        }
    }
    ctx->pc = 0x1338B0u;
label_1338b0:
    // 0x1338b0: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x1338b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_1338b4:
    // 0x1338b4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1338b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1338b8:
    // 0x1338b8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1338b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1338bc:
    // 0x1338bc: 0x40f809  jalr        $v0
label_1338c0:
    if (ctx->pc == 0x1338C0u) {
        ctx->pc = 0x1338C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338BCu;
        // 0x1338c0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1338C4u;
        goto label_1338c4;
    }
    ctx->pc = 0x1338BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1338C4u);
        ctx->pc = 0x1338C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338BCu;
        // 0x1338c0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1338BCu, 0x1338C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1338C4u;
label_1338c4:
    // 0x1338c4: 0x10000046  b           . + 4 + (0x46 << 2)
label_1338c8:
    if (ctx->pc == 0x1338C8u) {
        ctx->pc = 0x1338CCu;
        goto label_1338cc;
    }
    ctx->pc = 0x1338C4u;
    {
        const bool branch_taken_0x1338c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1338c4) {
            ctx->pc = 0x1339E0u;
            goto label_1339e0;
        }
    }
    ctx->pc = 0x1338CCu;
label_1338cc:
    // 0x1338cc: 0x0  nop
    ctx->pc = 0x1338ccu;
    // NOP
label_1338d0:
    // 0x1338d0: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x1338d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_1338d4:
    // 0x1338d4: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_1338d8:
    if (ctx->pc == 0x1338D8u) {
        ctx->pc = 0x1338DCu;
        goto label_1338dc;
    }
    ctx->pc = 0x1338D4u;
    {
        const bool branch_taken_0x1338d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1338d4) {
            ctx->pc = 0x1339E0u;
            goto label_1339e0;
        }
    }
    ctx->pc = 0x1338DCu;
label_1338dc:
    // 0x1338dc: 0x8e110088  lw          $s1, 0x88($s0)
    ctx->pc = 0x1338dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_1338e0:
    // 0x1338e0: 0x12710017  beq         $s3, $s1, . + 4 + (0x17 << 2)
label_1338e4:
    if (ctx->pc == 0x1338E4u) {
        ctx->pc = 0x1338E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338E0u;
        // 0x1338e4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1338E8u;
        goto label_1338e8;
    }
    ctx->pc = 0x1338E0u;
    {
        const bool branch_taken_0x1338e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x1338E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338E0u;
        // 0x1338e4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338e0) {
            ctx->pc = 0x133940u;
            goto label_133940;
        }
    }
    ctx->pc = 0x1338E8u;
label_1338e8:
    // 0x1338e8: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_1338ec:
    if (ctx->pc == 0x1338ECu) {
        ctx->pc = 0x1338ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338E8u;
        // 0x1338ec: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1338F0u;
        goto label_1338f0;
    }
    ctx->pc = 0x1338E8u;
    {
        const bool branch_taken_0x1338e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1338ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1338E8u;
        // 0x1338ec: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1338e8) {
            ctx->pc = 0x133908u;
            goto label_133908;
        }
    }
    ctx->pc = 0x1338F0u;
label_1338f0:
    // 0x1338f0: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1338f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1338f4:
    // 0x1338f4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1338f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1338f8:
    // 0x1338f8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1338f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1338fc:
    // 0x1338fc: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1338fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_133900:
    // 0x133900: 0x40f809  jalr        $v0
label_133904:
    if (ctx->pc == 0x133904u) {
        ctx->pc = 0x133904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133900u;
        // 0x133904: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133908u;
        goto label_133908;
    }
    ctx->pc = 0x133900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133908u);
        ctx->pc = 0x133904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133900u;
        // 0x133904: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133900u, 0x133908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133908u;
label_133908:
    // 0x133908: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x133908u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13390c:
    // 0x13390c: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x13390cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_133910:
    // 0x133910: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x133910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_133914:
    // 0x133914: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x133914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_133918:
    // 0x133918: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x133918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13391c:
    // 0x13391c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13391cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_133920:
    // 0x133920: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x133920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_133924:
    // 0x133924: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x133924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_133928:
    // 0x133928: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x133928u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13392c:
    // 0x13392c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x13392cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_133930:
    // 0x133930: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x133930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_133934:
    // 0x133934: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x133934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_133938:
    // 0x133938: 0x40f809  jalr        $v0
label_13393c:
    if (ctx->pc == 0x13393Cu) {
        ctx->pc = 0x13393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133938u;
        // 0x13393c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133940u;
        goto label_133940;
    }
    ctx->pc = 0x133938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133940u);
        ctx->pc = 0x13393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133938u;
        // 0x13393c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133938u, 0x133940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133940u;
label_133940:
    // 0x133940: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x133940u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_133944:
    // 0x133944: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x133944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_133948:
    // 0x133948: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x133948u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_13394c:
    // 0x13394c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13394cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_133950:
    // 0x133950: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x133950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_133954:
    // 0x133954: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x133954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133958:
    // 0x133958: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x133958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_13395c:
    // 0x13395c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x13395cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_133960:
    // 0x133960: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x133960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_133964:
    // 0x133964: 0x40f809  jalr        $v0
label_133968:
    if (ctx->pc == 0x133968u) {
        ctx->pc = 0x133968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133964u;
        // 0x133968: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13396Cu;
        goto label_13396c;
    }
    ctx->pc = 0x133964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13396Cu);
        ctx->pc = 0x133968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133964u;
        // 0x133968: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133964u, 0x13396Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13396Cu;
label_13396c:
    // 0x13396c: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_133970:
    if (ctx->pc == 0x133970u) {
        ctx->pc = 0x133970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13396Cu;
        // 0x133970: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133974u;
        goto label_133974;
    }
    ctx->pc = 0x13396Cu;
    {
        const bool branch_taken_0x13396c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x133970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13396Cu;
        // 0x133970: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13396c) {
            ctx->pc = 0x1339A0u;
            goto label_1339a0;
        }
    }
    ctx->pc = 0x133974u;
label_133974:
    // 0x133974: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x133974u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_133978:
    // 0x133978: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x133978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_13397c:
    // 0x13397c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x13397cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_133980:
    // 0x133980: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x133980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133984:
    // 0x133984: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x133984u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133988:
    // 0x133988: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x133988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_13398c:
    // 0x13398c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x13398cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_133990:
    // 0x133990: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x133990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_133994:
    // 0x133994: 0x40f809  jalr        $v0
label_133998:
    if (ctx->pc == 0x133998u) {
        ctx->pc = 0x133998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133994u;
        // 0x133998: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13399Cu;
        goto label_13399c;
    }
    ctx->pc = 0x133994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13399Cu);
        ctx->pc = 0x133998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133994u;
        // 0x133998: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133994u, 0x13399Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13399Cu;
label_13399c:
    // 0x13399c: 0x0  nop
    ctx->pc = 0x13399cu;
    // NOP
label_1339a0:
    // 0x1339a0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1339a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1339a4:
    // 0x1339a4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1339a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1339a8:
    // 0x1339a8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1339a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1339ac:
    // 0x1339ac: 0x40f809  jalr        $v0
label_1339b0:
    if (ctx->pc == 0x1339B0u) {
        ctx->pc = 0x1339B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339ACu;
        // 0x1339b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1339B4u;
        goto label_1339b4;
    }
    ctx->pc = 0x1339ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1339B4u);
        ctx->pc = 0x1339B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339ACu;
        // 0x1339b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1339ACu, 0x1339B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1339B4u;
label_1339b4:
    // 0x1339b4: 0x13c0000a  beqz        $fp, . + 4 + (0xA << 2)
label_1339b8:
    if (ctx->pc == 0x1339B8u) {
        ctx->pc = 0x1339BCu;
        goto label_1339bc;
    }
    ctx->pc = 0x1339B4u;
    {
        const bool branch_taken_0x1339b4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1339b4) {
            ctx->pc = 0x1339E0u;
            goto label_1339e0;
        }
    }
    ctx->pc = 0x1339BCu;
label_1339bc:
    // 0x1339bc: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1339bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1339c0:
    // 0x1339c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1339c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1339c4:
    // 0x1339c4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1339c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1339c8:
    // 0x1339c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1339c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1339cc:
    // 0x1339cc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1339ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1339d0:
    // 0x1339d0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1339d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1339d4:
    // 0x1339d4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1339d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1339d8:
    // 0x1339d8: 0x40f809  jalr        $v0
label_1339dc:
    if (ctx->pc == 0x1339DCu) {
        ctx->pc = 0x1339DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339D8u;
        // 0x1339dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1339E0u;
        goto label_1339e0;
    }
    ctx->pc = 0x1339D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1339E0u);
        ctx->pc = 0x1339DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339D8u;
        // 0x1339dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1339D8u, 0x1339E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1339E0u;
label_1339e0:
    // 0x1339e0: 0x16e0ffa9  bnez        $s7, . + 4 + (-0x57 << 2)
label_1339e4:
    if (ctx->pc == 0x1339E4u) {
        ctx->pc = 0x1339E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339E0u;
        // 0x1339e4: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1339E8u;
        goto label_1339e8;
    }
    ctx->pc = 0x1339E0u;
    {
        const bool branch_taken_0x1339e0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1339E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339E0u;
        // 0x1339e4: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1339e0) {
            ctx->pc = 0x133888u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_133888;
        }
    }
    ctx->pc = 0x1339E8u;
label_1339e8:
    // 0x1339e8: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_1339ec:
    if (ctx->pc == 0x1339ECu) {
        ctx->pc = 0x1339ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339E8u;
        // 0x1339ec: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1339F0u;
        goto label_1339f0;
    }
    ctx->pc = 0x1339E8u;
    {
        const bool branch_taken_0x1339e8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1339ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1339E8u;
        // 0x1339ec: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1339e8) {
            ctx->pc = 0x133A08u;
            goto label_133a08;
        }
    }
    ctx->pc = 0x1339F0u;
label_1339f0:
    // 0x1339f0: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1339f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1339f4:
    // 0x1339f4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1339f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1339f8:
    // 0x1339f8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1339f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1339fc:
    // 0x1339fc: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1339fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_133a00:
    // 0x133a00: 0x40f809  jalr        $v0
label_133a04:
    if (ctx->pc == 0x133A04u) {
        ctx->pc = 0x133A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A00u;
        // 0x133a04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133A08u;
        goto label_133a08;
    }
    ctx->pc = 0x133A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133A08u);
        ctx->pc = 0x133A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A00u;
        // 0x133a04: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133A00u, 0x133A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133A08u;
label_133a08:
    // 0x133a08: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x133a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_133a0c:
    // 0x133a0c: 0x8c64f168  lw          $a0, -0xE98($v1)
    ctx->pc = 0x133a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963560)));
label_133a10:
    // 0x133a10: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x133a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_133a14:
    // 0x133a14: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_133a18:
    if (ctx->pc == 0x133A18u) {
        ctx->pc = 0x133A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A14u;
        // 0x133a18: 0x8ec2ed60  lw          $v0, -0x12A0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133A1Cu;
        goto label_133a1c;
    }
    ctx->pc = 0x133A14u;
    {
        const bool branch_taken_0x133a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A14u;
        // 0x133a18: 0x8ec2ed60  lw          $v0, -0x12A0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a14) {
            ctx->pc = 0x133A40u;
            goto label_133a40;
        }
    }
    ctx->pc = 0x133A1Cu;
label_133a1c:
    // 0x133a1c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x133a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_133a20:
    // 0x133a20: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x133a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_133a24:
    // 0x133a24: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x133a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_133a28:
    // 0x133a28: 0x0  nop
    ctx->pc = 0x133a28u;
    // NOP
label_133a2c:
    // 0x133a2c: 0x0  nop
    ctx->pc = 0x133a2cu;
    // NOP
label_133a30:
    // 0x133a30: 0x0  nop
    ctx->pc = 0x133a30u;
    // NOP
label_133a34:
    // 0x133a34: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_133a38:
    if (ctx->pc == 0x133A38u) {
        ctx->pc = 0x133A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A34u;
        // 0x133a38: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133A3Cu;
        goto label_133a3c;
    }
    ctx->pc = 0x133A34u;
    {
        const bool branch_taken_0x133a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133a34) {
            ctx->pc = 0x133A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133A34u;
            // 0x133a38: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133A20u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_133a20;
        }
    }
    ctx->pc = 0x133A3Cu;
label_133a3c:
    // 0x133a3c: 0x8ec2ed60  lw          $v0, -0x12A0($s6)
    ctx->pc = 0x133a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294962528)));
label_133a40:
    // 0x133a40: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x133a40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_133a44:
    // 0x133a44: 0x24c5ed68  addiu       $a1, $a2, -0x1298
    ctx->pc = 0x133a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962536));
label_133a48:
    // 0x133a48: 0xac64f168  sw          $a0, -0xE98($v1)
    ctx->pc = 0x133a48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294963560), GPR_U32(ctx, 4));
label_133a4c:
    // 0x133a4c: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x133a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_133a50:
    // 0x133a50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x133a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_133a54:
    // 0x133a54: 0xaec6ed60  sw          $a2, -0x12A0($s6)
    ctx->pc = 0x133a54u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294962528), GPR_U32(ctx, 6));
label_133a58:
    // 0x133a58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x133a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_133a5c:
    // 0x133a5c: 0x2cc30100  sltiu       $v1, $a2, 0x100
    ctx->pc = 0x133a5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_133a60:
    // 0x133a60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x133a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_133a64:
    // 0x133a64: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_133a68:
    if (ctx->pc == 0x133A68u) {
        ctx->pc = 0x133A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A64u;
        // 0x133a68: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133A6Cu;
        goto label_133a6c;
    }
    ctx->pc = 0x133A64u;
    {
        const bool branch_taken_0x133a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x133A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A64u;
        // 0x133a68: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133a64) {
            ctx->pc = 0x133A7Cu;
            goto label_133a7c;
        }
    }
    ctx->pc = 0x133A6Cu;
label_133a6c:
    // 0x133a6c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x133a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_133a70:
    // 0x133a70: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x133a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_133a74:
    // 0x133a74: 0xc04fe32  jal         func_13F8C8
label_133a78:
    if (ctx->pc == 0x133A78u) {
        ctx->pc = 0x133A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133A74u;
        // 0x133a78: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133A7Cu;
        goto label_133a7c;
    }
    ctx->pc = 0x133A74u;
    SET_GPR_U32(ctx, 31, 0x133A7Cu);
    ctx->pc = 0x133A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A74u;
    // 0x133a78: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x133A74u, 0x133A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A7Cu;
label_133a7c:
    // 0x133a7c: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x133a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_133a80:
    // 0x133a80: 0x2443bb98  addiu       $v1, $v0, -0x4468
    ctx->pc = 0x133a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949784));
label_133a84:
    // 0x133a84: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x133a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_133a88:
    // 0x133a88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x133a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_133a8c:
    // 0x133a8c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x133a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_133a90:
    // 0x133a90: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x133a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_133a94:
    // 0x133a94: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x133a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_133a98:
    // 0x133a98: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x133a98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_133a9c:
    // 0x133a9c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x133a9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_133aa0:
    // 0x133aa0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x133aa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_133aa4:
    // 0x133aa4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x133aa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_133aa8:
    // 0x133aa8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x133aa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_133aac:
    // 0x133aac: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x133aacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_133ab0:
    // 0x133ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_133ab4:
    // 0x133ab4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x133ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_133ab8:
    // 0x133ab8: 0x3e00008  jr          $ra
label_133abc:
    if (ctx->pc == 0x133ABCu) {
        ctx->pc = 0x133ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AB8u;
        // 0x133abc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133AC0u;
        goto label_fallthrough_0x133ab8;
    }
    ctx->pc = 0x133AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AB8u;
        // 0x133abc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x133ab8:
    ctx->pc = 0x133AC0u;
}
