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

// Function: func_00121688
// Address: 0x121688 - 0x121ab8
void func_00121688_0x121688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00121688_0x121688");
#endif

    switch (ctx->pc) {
        case 0x121688u: goto label_121688;
        case 0x12168cu: goto label_12168c;
        case 0x121690u: goto label_121690;
        case 0x121694u: goto label_121694;
        case 0x121698u: goto label_121698;
        case 0x12169cu: goto label_12169c;
        case 0x1216a0u: goto label_1216a0;
        case 0x1216a4u: goto label_1216a4;
        case 0x1216a8u: goto label_1216a8;
        case 0x1216acu: goto label_1216ac;
        case 0x1216b0u: goto label_1216b0;
        case 0x1216b4u: goto label_1216b4;
        case 0x1216b8u: goto label_1216b8;
        case 0x1216bcu: goto label_1216bc;
        case 0x1216c0u: goto label_1216c0;
        case 0x1216c4u: goto label_1216c4;
        case 0x1216c8u: goto label_1216c8;
        case 0x1216ccu: goto label_1216cc;
        case 0x1216d0u: goto label_1216d0;
        case 0x1216d4u: goto label_1216d4;
        case 0x1216d8u: goto label_1216d8;
        case 0x1216dcu: goto label_1216dc;
        case 0x1216e0u: goto label_1216e0;
        case 0x1216e4u: goto label_1216e4;
        case 0x1216e8u: goto label_1216e8;
        case 0x1216ecu: goto label_1216ec;
        case 0x1216f0u: goto label_1216f0;
        case 0x1216f4u: goto label_1216f4;
        case 0x1216f8u: goto label_1216f8;
        case 0x1216fcu: goto label_1216fc;
        case 0x121700u: goto label_121700;
        case 0x121704u: goto label_121704;
        case 0x121708u: goto label_121708;
        case 0x12170cu: goto label_12170c;
        case 0x121710u: goto label_121710;
        case 0x121714u: goto label_121714;
        case 0x121718u: goto label_121718;
        case 0x12171cu: goto label_12171c;
        case 0x121720u: goto label_121720;
        case 0x121724u: goto label_121724;
        case 0x121728u: goto label_121728;
        case 0x12172cu: goto label_12172c;
        case 0x121730u: goto label_121730;
        case 0x121734u: goto label_121734;
        case 0x121738u: goto label_121738;
        case 0x12173cu: goto label_12173c;
        case 0x121740u: goto label_121740;
        case 0x121744u: goto label_121744;
        case 0x121748u: goto label_121748;
        case 0x12174cu: goto label_12174c;
        case 0x121750u: goto label_121750;
        case 0x121754u: goto label_121754;
        case 0x121758u: goto label_121758;
        case 0x12175cu: goto label_12175c;
        case 0x121760u: goto label_121760;
        case 0x121764u: goto label_121764;
        case 0x121768u: goto label_121768;
        case 0x12176cu: goto label_12176c;
        case 0x121770u: goto label_121770;
        case 0x121774u: goto label_121774;
        case 0x121778u: goto label_121778;
        case 0x12177cu: goto label_12177c;
        case 0x121780u: goto label_121780;
        case 0x121784u: goto label_121784;
        case 0x121788u: goto label_121788;
        case 0x12178cu: goto label_12178c;
        case 0x121790u: goto label_121790;
        case 0x121794u: goto label_121794;
        case 0x121798u: goto label_121798;
        case 0x12179cu: goto label_12179c;
        case 0x1217a0u: goto label_1217a0;
        case 0x1217a4u: goto label_1217a4;
        case 0x1217a8u: goto label_1217a8;
        case 0x1217acu: goto label_1217ac;
        case 0x1217b0u: goto label_1217b0;
        case 0x1217b4u: goto label_1217b4;
        case 0x1217b8u: goto label_1217b8;
        case 0x1217bcu: goto label_1217bc;
        case 0x1217c0u: goto label_1217c0;
        case 0x1217c4u: goto label_1217c4;
        case 0x1217c8u: goto label_1217c8;
        case 0x1217ccu: goto label_1217cc;
        case 0x1217d0u: goto label_1217d0;
        case 0x1217d4u: goto label_1217d4;
        case 0x1217d8u: goto label_1217d8;
        case 0x1217dcu: goto label_1217dc;
        case 0x1217e0u: goto label_1217e0;
        case 0x1217e4u: goto label_1217e4;
        case 0x1217e8u: goto label_1217e8;
        case 0x1217ecu: goto label_1217ec;
        case 0x1217f0u: goto label_1217f0;
        case 0x1217f4u: goto label_1217f4;
        case 0x1217f8u: goto label_1217f8;
        case 0x1217fcu: goto label_1217fc;
        case 0x121800u: goto label_121800;
        case 0x121804u: goto label_121804;
        case 0x121808u: goto label_121808;
        case 0x12180cu: goto label_12180c;
        case 0x121810u: goto label_121810;
        case 0x121814u: goto label_121814;
        case 0x121818u: goto label_121818;
        case 0x12181cu: goto label_12181c;
        case 0x121820u: goto label_121820;
        case 0x121824u: goto label_121824;
        case 0x121828u: goto label_121828;
        case 0x12182cu: goto label_12182c;
        case 0x121830u: goto label_121830;
        case 0x121834u: goto label_121834;
        case 0x121838u: goto label_121838;
        case 0x12183cu: goto label_12183c;
        case 0x121840u: goto label_121840;
        case 0x121844u: goto label_121844;
        case 0x121848u: goto label_121848;
        case 0x12184cu: goto label_12184c;
        case 0x121850u: goto label_121850;
        case 0x121854u: goto label_121854;
        case 0x121858u: goto label_121858;
        case 0x12185cu: goto label_12185c;
        case 0x121860u: goto label_121860;
        case 0x121864u: goto label_121864;
        case 0x121868u: goto label_121868;
        case 0x12186cu: goto label_12186c;
        case 0x121870u: goto label_121870;
        case 0x121874u: goto label_121874;
        case 0x121878u: goto label_121878;
        case 0x12187cu: goto label_12187c;
        case 0x121880u: goto label_121880;
        case 0x121884u: goto label_121884;
        case 0x121888u: goto label_121888;
        case 0x12188cu: goto label_12188c;
        case 0x121890u: goto label_121890;
        case 0x121894u: goto label_121894;
        case 0x121898u: goto label_121898;
        case 0x12189cu: goto label_12189c;
        case 0x1218a0u: goto label_1218a0;
        case 0x1218a4u: goto label_1218a4;
        case 0x1218a8u: goto label_1218a8;
        case 0x1218acu: goto label_1218ac;
        case 0x1218b0u: goto label_1218b0;
        case 0x1218b4u: goto label_1218b4;
        case 0x1218b8u: goto label_1218b8;
        case 0x1218bcu: goto label_1218bc;
        case 0x1218c0u: goto label_1218c0;
        case 0x1218c4u: goto label_1218c4;
        case 0x1218c8u: goto label_1218c8;
        case 0x1218ccu: goto label_1218cc;
        case 0x1218d0u: goto label_1218d0;
        case 0x1218d4u: goto label_1218d4;
        case 0x1218d8u: goto label_1218d8;
        case 0x1218dcu: goto label_1218dc;
        case 0x1218e0u: goto label_1218e0;
        case 0x1218e4u: goto label_1218e4;
        case 0x1218e8u: goto label_1218e8;
        case 0x1218ecu: goto label_1218ec;
        case 0x1218f0u: goto label_1218f0;
        case 0x1218f4u: goto label_1218f4;
        case 0x1218f8u: goto label_1218f8;
        case 0x1218fcu: goto label_1218fc;
        case 0x121900u: goto label_121900;
        case 0x121904u: goto label_121904;
        case 0x121908u: goto label_121908;
        case 0x12190cu: goto label_12190c;
        case 0x121910u: goto label_121910;
        case 0x121914u: goto label_121914;
        case 0x121918u: goto label_121918;
        case 0x12191cu: goto label_12191c;
        case 0x121920u: goto label_121920;
        case 0x121924u: goto label_121924;
        case 0x121928u: goto label_121928;
        case 0x12192cu: goto label_12192c;
        case 0x121930u: goto label_121930;
        case 0x121934u: goto label_121934;
        case 0x121938u: goto label_121938;
        case 0x12193cu: goto label_12193c;
        case 0x121940u: goto label_121940;
        case 0x121944u: goto label_121944;
        case 0x121948u: goto label_121948;
        case 0x12194cu: goto label_12194c;
        case 0x121950u: goto label_121950;
        case 0x121954u: goto label_121954;
        case 0x121958u: goto label_121958;
        case 0x12195cu: goto label_12195c;
        case 0x121960u: goto label_121960;
        case 0x121964u: goto label_121964;
        case 0x121968u: goto label_121968;
        case 0x12196cu: goto label_12196c;
        case 0x121970u: goto label_121970;
        case 0x121974u: goto label_121974;
        case 0x121978u: goto label_121978;
        case 0x12197cu: goto label_12197c;
        case 0x121980u: goto label_121980;
        case 0x121984u: goto label_121984;
        case 0x121988u: goto label_121988;
        case 0x12198cu: goto label_12198c;
        case 0x121990u: goto label_121990;
        case 0x121994u: goto label_121994;
        case 0x121998u: goto label_121998;
        case 0x12199cu: goto label_12199c;
        case 0x1219a0u: goto label_1219a0;
        case 0x1219a4u: goto label_1219a4;
        case 0x1219a8u: goto label_1219a8;
        case 0x1219acu: goto label_1219ac;
        case 0x1219b0u: goto label_1219b0;
        case 0x1219b4u: goto label_1219b4;
        case 0x1219b8u: goto label_1219b8;
        case 0x1219bcu: goto label_1219bc;
        case 0x1219c0u: goto label_1219c0;
        case 0x1219c4u: goto label_1219c4;
        case 0x1219c8u: goto label_1219c8;
        case 0x1219ccu: goto label_1219cc;
        case 0x1219d0u: goto label_1219d0;
        case 0x1219d4u: goto label_1219d4;
        case 0x1219d8u: goto label_1219d8;
        case 0x1219dcu: goto label_1219dc;
        case 0x1219e0u: goto label_1219e0;
        case 0x1219e4u: goto label_1219e4;
        case 0x1219e8u: goto label_1219e8;
        case 0x1219ecu: goto label_1219ec;
        case 0x1219f0u: goto label_1219f0;
        case 0x1219f4u: goto label_1219f4;
        case 0x1219f8u: goto label_1219f8;
        case 0x1219fcu: goto label_1219fc;
        case 0x121a00u: goto label_121a00;
        case 0x121a04u: goto label_121a04;
        case 0x121a08u: goto label_121a08;
        case 0x121a0cu: goto label_121a0c;
        case 0x121a10u: goto label_121a10;
        case 0x121a14u: goto label_121a14;
        case 0x121a18u: goto label_121a18;
        case 0x121a1cu: goto label_121a1c;
        case 0x121a20u: goto label_121a20;
        case 0x121a24u: goto label_121a24;
        case 0x121a28u: goto label_121a28;
        case 0x121a2cu: goto label_121a2c;
        case 0x121a30u: goto label_121a30;
        case 0x121a34u: goto label_121a34;
        case 0x121a38u: goto label_121a38;
        case 0x121a3cu: goto label_121a3c;
        case 0x121a40u: goto label_121a40;
        case 0x121a44u: goto label_121a44;
        case 0x121a48u: goto label_121a48;
        case 0x121a4cu: goto label_121a4c;
        case 0x121a50u: goto label_121a50;
        case 0x121a54u: goto label_121a54;
        case 0x121a58u: goto label_121a58;
        case 0x121a5cu: goto label_121a5c;
        case 0x121a60u: goto label_121a60;
        case 0x121a64u: goto label_121a64;
        case 0x121a68u: goto label_121a68;
        case 0x121a6cu: goto label_121a6c;
        case 0x121a70u: goto label_121a70;
        case 0x121a74u: goto label_121a74;
        case 0x121a78u: goto label_121a78;
        case 0x121a7cu: goto label_121a7c;
        case 0x121a80u: goto label_121a80;
        case 0x121a84u: goto label_121a84;
        case 0x121a88u: goto label_121a88;
        case 0x121a8cu: goto label_121a8c;
        case 0x121a90u: goto label_121a90;
        case 0x121a94u: goto label_121a94;
        case 0x121a98u: goto label_121a98;
        case 0x121a9cu: goto label_121a9c;
        case 0x121aa0u: goto label_121aa0;
        case 0x121aa4u: goto label_121aa4;
        case 0x121aa8u: goto label_121aa8;
        case 0x121aacu: goto label_121aac;
        case 0x121ab0u: goto label_121ab0;
        case 0x121ab4u: goto label_121ab4;
        default: break;
    }

    ctx->pc = 0x121688u;

label_121688:
    // 0x121688: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x121688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_12168c:
    // 0x12168c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12168cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_121690:
    // 0x121690: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x121690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_121694:
    // 0x121694: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x121694u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_121698:
    // 0x121698: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x121698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_12169c:
    // 0x12169c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x12169cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1216a0:
    // 0x1216a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1216a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_1216a4:
    // 0x1216a4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1216a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_1216a8:
    // 0x1216a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1216a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_1216ac:
    // 0x1216ac: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1216acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_1216b0:
    // 0x1216b0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x1216b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_1216b4:
    // 0x1216b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1216b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1216b8:
    // 0x1216b8: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1216b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_1216bc:
    // 0x1216bc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x1216bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_1216c0:
    // 0x1216c0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1216c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_1216c4:
    // 0x1216c4: 0x40f809  jalr        $v0
label_1216c8:
    if (ctx->pc == 0x1216C8u) {
        ctx->pc = 0x1216C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216C4u;
        // 0x1216c8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1216CCu;
        goto label_1216cc;
    }
    ctx->pc = 0x1216C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1216CCu);
        ctx->pc = 0x1216C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216C4u;
        // 0x1216c8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1216C4u, 0x1216CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1216CCu;
label_1216cc:
    // 0x1216cc: 0x104000ee  beqz        $v0, . + 4 + (0xEE << 2)
label_1216d0:
    if (ctx->pc == 0x1216D0u) {
        ctx->pc = 0x1216D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216CCu;
        // 0x1216d0: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1216D4u;
        goto label_1216d4;
    }
    ctx->pc = 0x1216CCu;
    {
        const bool branch_taken_0x1216cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1216D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216CCu;
        // 0x1216d0: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216cc) {
            ctx->pc = 0x121A88u;
            goto label_121a88;
        }
    }
    ctx->pc = 0x1216D4u;
label_1216d4:
    // 0x1216d4: 0x8e63ed60  lw          $v1, -0x12A0($s3)
    ctx->pc = 0x1216d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
label_1216d8:
    // 0x1216d8: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x1216d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_1216dc:
    // 0x1216dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1216dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1216e0:
    // 0x1216e0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_1216e4:
    if (ctx->pc == 0x1216E4u) {
        ctx->pc = 0x1216E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216E0u;
        // 0x1216e4: 0x8e920018  lw          $s2, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1216E8u;
        goto label_1216e8;
    }
    ctx->pc = 0x1216E0u;
    {
        const bool branch_taken_0x1216e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1216E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216E0u;
        // 0x1216e4: 0x8e920018  lw          $s2, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216e0) {
            ctx->pc = 0x121710u;
            goto label_121710;
        }
    }
    ctx->pc = 0x1216E8u;
label_1216e8:
    // 0x1216e8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1216e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1216ec:
    // 0x1216ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1216ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1216f0:
    // 0x1216f0: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x1216f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_1216f4:
    // 0x1216f4: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x1216f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_1216f8:
    // 0x1216f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1216f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1216fc:
    // 0x1216fc: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x1216fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_121700:
    // 0x121700: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x121700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_121704:
    // 0x121704: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x121704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_121708:
    // 0x121708: 0x8e63ed60  lw          $v1, -0x12A0($s3)
    ctx->pc = 0x121708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
label_12170c:
    // 0x12170c: 0x0  nop
    ctx->pc = 0x12170cu;
    // NOP
label_121710:
    // 0x121710: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x121710u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_121714:
    // 0x121714: 0x2630ed68  addiu       $s0, $s1, -0x1298
    ctx->pc = 0x121714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962536));
label_121718:
    // 0x121718: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x121718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_12171c:
    // 0x12171c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12171cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_121720:
    // 0x121720: 0x3c16002d  lui         $s6, 0x2D
    ctx->pc = 0x121720u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)45 << 16));
label_121724:
    // 0x121724: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x121724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_121728:
    // 0x121728: 0xae63ed60  sw          $v1, -0x12A0($s3)
    ctx->pc = 0x121728u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294962528), GPR_U32(ctx, 3));
label_12172c:
    // 0x12172c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12172cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_121730:
    // 0x121730: 0xc04fe32  jal         func_13F8C8
label_121734:
    if (ctx->pc == 0x121734u) {
        ctx->pc = 0x121734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121730u;
        // 0x121734: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121738u;
        goto label_121738;
    }
    ctx->pc = 0x121730u;
    SET_GPR_U32(ctx, 31, 0x121738u);
    ctx->pc = 0x121734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121730u;
    // 0x121734: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x121730u, 0x121738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121738u;
label_121738:
    // 0x121738: 0x26450018  addiu       $a1, $s2, 0x18
    ctx->pc = 0x121738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_12173c:
    // 0x12173c: 0x26c4bb98  addiu       $a0, $s6, -0x4468
    ctx->pc = 0x12173cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_121740:
    // 0x121740: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x121740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_121744:
    // 0x121744: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x121744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_121748:
    // 0x121748: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x121748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12174c:
    // 0x12174c: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x12174cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_121750:
    // 0x121750: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x121750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_121754:
    // 0x121754: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x121754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_121758:
    // 0x121758: 0x8e62ed60  lw          $v0, -0x12A0($s3)
    ctx->pc = 0x121758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
label_12175c:
    // 0x12175c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12175cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_121760:
    // 0x121760: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x121760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_121764:
    // 0x121764: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x121764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121768:
    // 0x121768: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x121768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_12176c:
    // 0x12176c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x12176cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_121770:
    // 0x121770: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x121770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_121774:
    // 0x121774: 0x40f809  jalr        $v0
label_121778:
    if (ctx->pc == 0x121778u) {
        ctx->pc = 0x121778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121774u;
        // 0x121778: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12177Cu;
        goto label_12177c;
    }
    ctx->pc = 0x121774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12177Cu);
        ctx->pc = 0x121778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121774u;
        // 0x121778: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121774u, 0x12177Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12177Cu;
label_12177c:
    // 0x12177c: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x12177cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_121780:
    // 0x121780: 0x8e62ed60  lw          $v0, -0x12A0($s3)
    ctx->pc = 0x121780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
label_121784:
    // 0x121784: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_121788:
    // 0x121788: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x121788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_12178c:
    // 0x12178c: 0xc04fe32  jal         func_13F8C8
label_121790:
    if (ctx->pc == 0x121790u) {
        ctx->pc = 0x121790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12178Cu;
        // 0x121790: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121794u;
        goto label_121794;
    }
    ctx->pc = 0x12178Cu;
    SET_GPR_U32(ctx, 31, 0x121794u);
    ctx->pc = 0x121790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12178Cu;
    // 0x121790: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12178Cu, 0x121794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121794u;
label_121794:
    // 0x121794: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x121794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
label_121798:
    // 0x121798: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x121798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
label_12179c:
    // 0x12179c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x12179cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1217a0:
    // 0x1217a0: 0x248277d0  addiu       $v0, $a0, 0x77D0
    ctx->pc = 0x1217a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 30672));
label_1217a4:
    // 0x1217a4: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x1217a4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_1217a8:
    // 0x1217a8: 0x4a211058  vmulx.w     $vf1, $vf2, $vf1x
    ctx->pc = 0x1217a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1217ac:
    // 0x1217ac: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x1217acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1217b0:
    // 0x1217b0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1217b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1217b4:
    // 0x1217b4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1217b4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_1217b8:
    // 0x1217b8: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x1217b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
label_1217bc:
    // 0x1217bc: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x1217bcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1217c0:
    // 0x1217c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1217c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1217c4:
    // 0x1217c4: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x1217c4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_1217c8:
    // 0x1217c8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1217c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1217cc:
    // 0x1217cc: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x1217ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_1217d0:
    // 0x1217d0: 0x4a431058  vmulx.z     $vf1, $vf2, $vf3x
    ctx->pc = 0x1217d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1217d4:
    // 0x1217d4: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1217d4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_1217d8:
    // 0x1217d8: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x1217d8u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
label_1217dc:
    // 0x1217dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1217dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1217e0:
    // 0x1217e0: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x1217e0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_1217e4:
    // 0x1217e4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1217e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1217e8:
    // 0x1217e8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1217e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1217ec:
    // 0x1217ec: 0x4a831058  vmulx.y     $vf1, $vf2, $vf3x
    ctx->pc = 0x1217ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1217f0:
    // 0x1217f0: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x1217f0u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_1217f4:
    // 0x1217f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1217f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1217f8:
    // 0x1217f8: 0x700517c9  prot3w      $v0, $a1
    ctx->pc = 0x1217f8u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 5)));
label_1217fc:
    // 0x1217fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1217fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_121800:
    // 0x121800: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x121800u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_121804:
    // 0x121804: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x121804u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_121808:
    // 0x121808: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x121808u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_12180c:
    // 0x12180c: 0x4b031098  vmulx.x     $vf2, $vf2, $vf3x
    ctx->pc = 0x12180cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_121810:
    // 0x121810: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x121810u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
label_121814:
    // 0x121814: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x121814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_121818:
    // 0x121818: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x121818u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_12181c:
    // 0x12181c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x12181cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_121820:
    // 0x121820: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x121820u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_121824:
    // 0x121824: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x121824u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
label_121828:
    // 0x121828: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x121828u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_12182c:
    // 0x12182c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x12182cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_121830:
    // 0x121830: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x121830u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_121834:
    // 0x121834: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x121834u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_121838:
    // 0x121838: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x121838u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
label_12183c:
    // 0x12183c: 0xc04fd50  jal         func_13F540
label_121840:
    if (ctx->pc == 0x121840u) {
        ctx->pc = 0x121840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12183Cu;
        // 0x121840: 0x3c046000  lui         $a0, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24576 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121844u;
        goto label_121844;
    }
    ctx->pc = 0x12183Cu;
    SET_GPR_U32(ctx, 31, 0x121844u);
    ctx->pc = 0x121840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12183Cu;
    // 0x121840: 0x3c046000  lui         $a0, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24576 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x12183Cu, 0x121844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121844u;
label_121844:
    // 0x121844: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x121844u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_121848:
    // 0x121848: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x121848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12184c:
    // 0x12184c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x12184cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_121850:
    // 0x121850: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x121850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_121854:
    // 0x121854: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x121854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_121858:
    // 0x121858: 0xc04fe88  jal         func_13FA20
label_12185c:
    if (ctx->pc == 0x12185Cu) {
        ctx->pc = 0x12185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121858u;
        // 0x12185c: 0xae22f168  sw          $v0, -0xE98($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121860u;
        goto label_121860;
    }
    ctx->pc = 0x121858u;
    SET_GPR_U32(ctx, 31, 0x121860u);
    ctx->pc = 0x12185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121858u;
    // 0x12185c: 0xae22f168  sw          $v0, -0xE98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA20u, 0x121858u, 0x121860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121860u;
label_121860:
    // 0x121860: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x121860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_121864:
    // 0x121864: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x121864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_121868:
    // 0x121868: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x121868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_12186c:
    // 0x12186c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x12186cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_121870:
    // 0x121870: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x121870u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_121874:
    // 0x121874: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x121874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_121878:
    // 0x121878: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x121878u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_12187c:
    // 0x12187c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x12187cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_121880:
    // 0x121880: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x121880u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
label_121884:
    // 0x121884: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x121884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_121888:
    // 0x121888: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x121888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_12188c:
    // 0x12188c: 0x9ca2f19c  lwu         $v0, -0xE64($a1)
    ctx->pc = 0x12188cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 5), 4294963612)));
label_121890:
    // 0x121890: 0x9c63f1a0  lwu         $v1, -0xE60($v1)
    ctx->pc = 0x121890u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 4294963616)));
label_121894:
    // 0x121894: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x121894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
label_121898:
    // 0x121898: 0x8e26f168  lw          $a2, -0xE98($s1)
    ctx->pc = 0x121898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12189c:
    // 0x12189c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12189cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1218a0:
    // 0x1218a0: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x1218a0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
label_1218a4:
    // 0x1218a4: 0xfcc40018  sd          $a0, 0x18($a2)
    ctx->pc = 0x1218a4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 4));
label_1218a8:
    // 0x1218a8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1218a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1218ac:
    // 0x1218ac: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1218acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1218b0:
    // 0x1218b0: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1218b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
label_1218b4:
    // 0x1218b4: 0x8c47dd58  lw          $a3, -0x22A8($v0)
    ctx->pc = 0x1218b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958424)));
label_1218b8:
    // 0x1218b8: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x1218b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
label_1218bc:
    // 0x1218bc: 0x2442dd58  addiu       $v0, $v0, -0x22A8
    ctx->pc = 0x1218bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958424));
label_1218c0:
    // 0x1218c0: 0x3404fe00  ori         $a0, $zero, 0xFE00
    ctx->pc = 0x1218c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024);
label_1218c4:
    // 0x1218c4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1218c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
label_1218c8:
    // 0x1218c8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1218c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1218cc:
    // 0x1218cc: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x1218ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_1218d0:
    // 0x1218d0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1218d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_1218d4:
    // 0x1218d4: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x1218d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
label_1218d8:
    // 0x1218d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1218d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1218dc:
    // 0x1218dc: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x1218dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
label_1218e0:
    // 0x1218e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1218e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_1218e4:
    // 0x1218e4: 0x24090044  addiu       $t1, $zero, 0x44
    ctx->pc = 0x1218e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_1218e8:
    // 0x1218e8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1218e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1218ec:
    // 0x1218ec: 0x240a0043  addiu       $t2, $zero, 0x43
    ctx->pc = 0x1218ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_1218f0:
    // 0x1218f0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1218f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
label_1218f4:
    // 0x1218f4: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x1218f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_1218f8:
    // 0x1218f8: 0xfcc20020  sd          $v0, 0x20($a2)
    ctx->pc = 0x1218f8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 32), GPR_U64(ctx, 2));
label_1218fc:
    // 0x1218fc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1218fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_121900:
    // 0x121900: 0x24080041  addiu       $t0, $zero, 0x41
    ctx->pc = 0x121900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_121904:
    // 0x121904: 0xfcc40028  sd          $a0, 0x28($a2)
    ctx->pc = 0x121904u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 40), GPR_U64(ctx, 4));
label_121908:
    // 0x121908: 0xfcc50038  sd          $a1, 0x38($a2)
    ctx->pc = 0x121908u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 56), GPR_U64(ctx, 5));
label_12190c:
    // 0x12190c: 0x24c20080  addiu       $v0, $a2, 0x80
    ctx->pc = 0x12190cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
label_121910:
    // 0x121910: 0xfcc80048  sd          $t0, 0x48($a2)
    ctx->pc = 0x121910u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 72), GPR_U64(ctx, 8));
label_121914:
    // 0x121914: 0x3c0c0033  lui         $t4, 0x33
    ctx->pc = 0x121914u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)51 << 16));
label_121918:
    // 0x121918: 0xfcc30040  sd          $v1, 0x40($a2)
    ctx->pc = 0x121918u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 64), GPR_U64(ctx, 3));
label_12191c:
    // 0x12191c: 0x3c0b0033  lui         $t3, 0x33
    ctx->pc = 0x12191cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)51 << 16));
label_121920:
    // 0x121920: 0xfcc90050  sd          $t1, 0x50($a2)
    ctx->pc = 0x121920u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 80), GPR_U64(ctx, 9));
label_121924:
    // 0x121924: 0x73982  srl         $a3, $a3, 6
    ctx->pc = 0x121924u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 6));
label_121928:
    // 0x121928: 0xfcca0058  sd          $t2, 0x58($a2)
    ctx->pc = 0x121928u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 88), GPR_U64(ctx, 10));
label_12192c:
    // 0x12192c: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x12192cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
label_121930:
    // 0x121930: 0xfcd00060  sd          $s0, 0x60($a2)
    ctx->pc = 0x121930u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 96), GPR_U64(ctx, 16));
label_121934:
    // 0x121934: 0x73c3a  dsrl        $a3, $a3, 16
    ctx->pc = 0x121934u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 16);
label_121938:
    // 0x121938: 0xfccd0068  sd          $t5, 0x68($a2)
    ctx->pc = 0x121938u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 104), GPR_U64(ctx, 13));
label_12193c:
    // 0x12193c: 0x2408004d  addiu       $t0, $zero, 0x4D
    ctx->pc = 0x12193cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_121940:
    // 0x121940: 0xfcc00030  sd          $zero, 0x30($a2)
    ctx->pc = 0x121940u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 48), GPR_U64(ctx, 0));
label_121944:
    // 0x121944: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x121944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_121948:
    // 0x121948: 0xae22f168  sw          $v0, -0xE98($s1)
    ctx->pc = 0x121948u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 2));
label_12194c:
    // 0x12194c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12194cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121950:
    // 0x121950: 0x9d82f1ac  lwu         $v0, -0xE54($t4)
    ctx->pc = 0x121950u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 12), 4294963628)));
label_121954:
    // 0x121954: 0x9d63f1a8  lwu         $v1, -0xE58($t3)
    ctx->pc = 0x121954u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 11), 4294963624)));
label_121958:
    // 0x121958: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x121958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
label_12195c:
    // 0x12195c: 0xfcc80078  sd          $t0, 0x78($a2)
    ctx->pc = 0x12195cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 120), GPR_U64(ctx, 8));
label_121960:
    // 0x121960: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x121960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_121964:
    // 0x121964: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x121964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_121968:
    // 0x121968: 0xc048200  jal         func_120800
label_12196c:
    if (ctx->pc == 0x12196Cu) {
        ctx->pc = 0x12196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121968u;
        // 0x12196c: 0xfcc20070  sd          $v0, 0x70($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 112), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121970u;
        goto label_121970;
    }
    ctx->pc = 0x121968u;
    SET_GPR_U32(ctx, 31, 0x121970u);
    ctx->pc = 0x12196Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121968u;
    // 0x12196c: 0xfcc20070  sd          $v0, 0x70($a2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 6), 112), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120800u, 0x121968u, 0x121970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121970u;
label_121970:
    // 0x121970: 0xc04fe92  jal         func_13FA48
label_121974:
    if (ctx->pc == 0x121974u) {
        ctx->pc = 0x121974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121970u;
        // 0x121974: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121978u;
        goto label_121978;
    }
    ctx->pc = 0x121970u;
    SET_GPR_U32(ctx, 31, 0x121978u);
    ctx->pc = 0x121974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121970u;
    // 0x121974: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA48u, 0x121970u, 0x121978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121978u;
label_121978:
    // 0x121978: 0xc04fd78  jal         func_13F5E0
label_12197c:
    if (ctx->pc == 0x12197Cu) {
        ctx->pc = 0x121980u;
        goto label_121980;
    }
    ctx->pc = 0x121978u;
    SET_GPR_U32(ctx, 31, 0x121980u);
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x121978u, 0x121980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121980u;
label_121980:
    // 0x121980: 0x8e04f168  lw          $a0, -0xE98($s0)
    ctx->pc = 0x121980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_121984:
    // 0x121984: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x121984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_121988:
    // 0x121988: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_12198c:
    if (ctx->pc == 0x12198Cu) {
        ctx->pc = 0x12198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121988u;
        // 0x12198c: 0x8e62ed60  lw          $v0, -0x12A0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121990u;
        goto label_121990;
    }
    ctx->pc = 0x121988u;
    {
        const bool branch_taken_0x121988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121988u;
        // 0x12198c: 0x8e62ed60  lw          $v0, -0x12A0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121988) {
            ctx->pc = 0x1219B8u;
            goto label_1219b8;
        }
    }
    ctx->pc = 0x121990u;
label_121990:
    // 0x121990: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x121990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_121994:
    // 0x121994: 0x0  nop
    ctx->pc = 0x121994u;
    // NOP
label_121998:
    // 0x121998: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x121998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_12199c:
    // 0x12199c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12199cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_1219a0:
    // 0x1219a0: 0x0  nop
    ctx->pc = 0x1219a0u;
    // NOP
label_1219a4:
    // 0x1219a4: 0x0  nop
    ctx->pc = 0x1219a4u;
    // NOP
label_1219a8:
    // 0x1219a8: 0x0  nop
    ctx->pc = 0x1219a8u;
    // NOP
label_1219ac:
    // 0x1219ac: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_1219b0:
    if (ctx->pc == 0x1219B0u) {
        ctx->pc = 0x1219B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1219ACu;
        // 0x1219b0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1219B4u;
        goto label_1219b4;
    }
    ctx->pc = 0x1219ACu;
    {
        const bool branch_taken_0x1219ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1219ac) {
            ctx->pc = 0x1219B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1219ACu;
            // 0x1219b0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121998u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_121998;
        }
    }
    ctx->pc = 0x1219B4u;
label_1219b4:
    // 0x1219b4: 0x8e62ed60  lw          $v0, -0x12A0($s3)
    ctx->pc = 0x1219b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294962528)));
label_1219b8:
    // 0x1219b8: 0x26f1ed68  addiu       $s1, $s7, -0x1298
    ctx->pc = 0x1219b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962536));
label_1219bc:
    // 0x1219bc: 0xae04f168  sw          $a0, -0xE98($s0)
    ctx->pc = 0x1219bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 4));
label_1219c0:
    // 0x1219c0: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x1219c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1219c4:
    // 0x1219c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1219c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1219c8:
    // 0x1219c8: 0xae65ed60  sw          $a1, -0x12A0($s3)
    ctx->pc = 0x1219c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294962528), GPR_U32(ctx, 5));
label_1219cc:
    // 0x1219cc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1219ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1219d0:
    // 0x1219d0: 0x2ca30100  sltiu       $v1, $a1, 0x100
    ctx->pc = 0x1219d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_1219d4:
    // 0x1219d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1219d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1219d8:
    // 0x1219d8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1219dc:
    if (ctx->pc == 0x1219DCu) {
        ctx->pc = 0x1219DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1219D8u;
        // 0x1219dc: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1219E0u;
        goto label_1219e0;
    }
    ctx->pc = 0x1219D8u;
    {
        const bool branch_taken_0x1219d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1219DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1219D8u;
        // 0x1219dc: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1219d8) {
            ctx->pc = 0x1219F0u;
            goto label_1219f0;
        }
    }
    ctx->pc = 0x1219E0u;
label_1219e0:
    // 0x1219e0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1219e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1219e4:
    // 0x1219e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1219e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1219e8:
    // 0x1219e8: 0xc04fe32  jal         func_13F8C8
label_1219ec:
    if (ctx->pc == 0x1219ECu) {
        ctx->pc = 0x1219ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1219E8u;
        // 0x1219ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1219F0u;
        goto label_1219f0;
    }
    ctx->pc = 0x1219E8u;
    SET_GPR_U32(ctx, 31, 0x1219F0u);
    ctx->pc = 0x1219ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1219E8u;
    // 0x1219ec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x1219E8u, 0x1219F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1219F0u;
label_1219f0:
    // 0x1219f0: 0x26c4bb98  addiu       $a0, $s6, -0x4468
    ctx->pc = 0x1219f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_1219f4:
    // 0x1219f4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1219f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1219f8:
    // 0x1219f8: 0x3c06bf80  lui         $a2, 0xBF80
    ctx->pc = 0x1219f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)49024 << 16));
label_1219fc:
    // 0x1219fc: 0x3c07bf80  lui         $a3, 0xBF80
    ctx->pc = 0x1219fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49024 << 16));
label_121a00:
    // 0x121a00: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x121a00u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
label_121a04:
    // 0x121a04: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x121a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_121a08:
    // 0x121a08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x121a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_121a0c:
    // 0x121a0c: 0x34a5fffd  ori         $a1, $a1, 0xFFFD
    ctx->pc = 0x121a0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65533);
label_121a10:
    // 0x121a10: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x121a10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_121a14:
    // 0x121a14: 0x3c06bf80  lui         $a2, 0xBF80
    ctx->pc = 0x121a14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)49024 << 16));
label_121a18:
    // 0x121a18: 0x3c07bf80  lui         $a3, 0xBF80
    ctx->pc = 0x121a18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49024 << 16));
label_121a1c:
    // 0x121a1c: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x121a1cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
label_121a20:
    // 0x121a20: 0x264477d0  addiu       $a0, $s2, 0x77D0
    ctx->pc = 0x121a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 30672));
label_121a24:
    // 0x121a24: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x121a24u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_121a28:
    // 0x121a28: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x121a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_121a2c:
    // 0x121a2c: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x121a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
label_121a30:
    // 0x121a30: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x121a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_121a34:
    // 0x121a34: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x121a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_121a38:
    // 0x121a38: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x121a38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
label_121a3c:
    // 0x121a3c: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x121a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_121a40:
    // 0x121a40: 0x8e05f168  lw          $a1, -0xE98($s0)
    ctx->pc = 0x121a40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_121a44:
    // 0x121a44: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x121a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121a48:
    // 0x121a48: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x121a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_121a4c:
    // 0x121a4c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_121a50:
    if (ctx->pc == 0x121A50u) {
        ctx->pc = 0x121A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A4Cu;
        // 0x121a50: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121A54u;
        goto label_121a54;
    }
    ctx->pc = 0x121A4Cu;
    {
        const bool branch_taken_0x121a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x121A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A4Cu;
        // 0x121a50: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121a4c) {
            ctx->pc = 0x121A78u;
            goto label_121a78;
        }
    }
    ctx->pc = 0x121A54u;
label_121a54:
    // 0x121a54: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x121a54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_121a58:
    // 0x121a58: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x121a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_121a5c:
    // 0x121a5c: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x121a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_121a60:
    // 0x121a60: 0x0  nop
    ctx->pc = 0x121a60u;
    // NOP
label_121a64:
    // 0x121a64: 0x0  nop
    ctx->pc = 0x121a64u;
    // NOP
label_121a68:
    // 0x121a68: 0x0  nop
    ctx->pc = 0x121a68u;
    // NOP
label_121a6c:
    // 0x121a6c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_121a70:
    if (ctx->pc == 0x121A70u) {
        ctx->pc = 0x121A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A6Cu;
        // 0x121a70: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121A74u;
        goto label_121a74;
    }
    ctx->pc = 0x121A6Cu;
    {
        const bool branch_taken_0x121a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121a6c) {
            ctx->pc = 0x121A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121A6Cu;
            // 0x121a70: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121A58u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_121a58;
        }
    }
    ctx->pc = 0x121A74u;
label_121a74:
    // 0x121a74: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x121a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_121a78:
    // 0x121a78: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x121a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_121a7c:
    // 0x121a7c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x121a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_121a80:
    // 0x121a80: 0xae03f168  sw          $v1, -0xE98($s0)
    ctx->pc = 0x121a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 3));
label_121a84:
    // 0x121a84: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x121a84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_121a88:
    // 0x121a88: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x121a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_121a8c:
    // 0x121a8c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x121a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_121a90:
    // 0x121a90: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x121a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_121a94:
    // 0x121a94: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x121a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_121a98:
    // 0x121a98: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x121a98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_121a9c:
    // 0x121a9c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x121a9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_121aa0:
    // 0x121aa0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x121aa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_121aa4:
    // 0x121aa4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x121aa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_121aa8:
    // 0x121aa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x121aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_121aac:
    // 0x121aac: 0x3e00008  jr          $ra
label_121ab0:
    if (ctx->pc == 0x121AB0u) {
        ctx->pc = 0x121AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121AACu;
        // 0x121ab0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121AB4u;
        goto label_121ab4;
    }
    ctx->pc = 0x121AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121AACu;
        // 0x121ab0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121AB4u;
label_121ab4:
    // 0x121ab4: 0x0  nop
    ctx->pc = 0x121ab4u;
    // NOP
    ctx->pc = 0x121ab8u;
}
