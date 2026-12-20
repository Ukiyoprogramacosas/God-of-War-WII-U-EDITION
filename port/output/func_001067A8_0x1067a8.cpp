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

// Function: func_001067A8
// Address: 0x1067a8 - 0x106b20
void func_001067A8_0x1067a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001067A8_0x1067a8");
#endif

    switch (ctx->pc) {
        case 0x1067a8u: goto label_1067a8;
        case 0x1067acu: goto label_1067ac;
        case 0x1067b0u: goto label_1067b0;
        case 0x1067b4u: goto label_1067b4;
        case 0x1067b8u: goto label_1067b8;
        case 0x1067bcu: goto label_1067bc;
        case 0x1067c0u: goto label_1067c0;
        case 0x1067c4u: goto label_1067c4;
        case 0x1067c8u: goto label_1067c8;
        case 0x1067ccu: goto label_1067cc;
        case 0x1067d0u: goto label_1067d0;
        case 0x1067d4u: goto label_1067d4;
        case 0x1067d8u: goto label_1067d8;
        case 0x1067dcu: goto label_1067dc;
        case 0x1067e0u: goto label_1067e0;
        case 0x1067e4u: goto label_1067e4;
        case 0x1067e8u: goto label_1067e8;
        case 0x1067ecu: goto label_1067ec;
        case 0x1067f0u: goto label_1067f0;
        case 0x1067f4u: goto label_1067f4;
        case 0x1067f8u: goto label_1067f8;
        case 0x1067fcu: goto label_1067fc;
        case 0x106800u: goto label_106800;
        case 0x106804u: goto label_106804;
        case 0x106808u: goto label_106808;
        case 0x10680cu: goto label_10680c;
        case 0x106810u: goto label_106810;
        case 0x106814u: goto label_106814;
        case 0x106818u: goto label_106818;
        case 0x10681cu: goto label_10681c;
        case 0x106820u: goto label_106820;
        case 0x106824u: goto label_106824;
        case 0x106828u: goto label_106828;
        case 0x10682cu: goto label_10682c;
        case 0x106830u: goto label_106830;
        case 0x106834u: goto label_106834;
        case 0x106838u: goto label_106838;
        case 0x10683cu: goto label_10683c;
        case 0x106840u: goto label_106840;
        case 0x106844u: goto label_106844;
        case 0x106848u: goto label_106848;
        case 0x10684cu: goto label_10684c;
        case 0x106850u: goto label_106850;
        case 0x106854u: goto label_106854;
        case 0x106858u: goto label_106858;
        case 0x10685cu: goto label_10685c;
        case 0x106860u: goto label_106860;
        case 0x106864u: goto label_106864;
        case 0x106868u: goto label_106868;
        case 0x10686cu: goto label_10686c;
        case 0x106870u: goto label_106870;
        case 0x106874u: goto label_106874;
        case 0x106878u: goto label_106878;
        case 0x10687cu: goto label_10687c;
        case 0x106880u: goto label_106880;
        case 0x106884u: goto label_106884;
        case 0x106888u: goto label_106888;
        case 0x10688cu: goto label_10688c;
        case 0x106890u: goto label_106890;
        case 0x106894u: goto label_106894;
        case 0x106898u: goto label_106898;
        case 0x10689cu: goto label_10689c;
        case 0x1068a0u: goto label_1068a0;
        case 0x1068a4u: goto label_1068a4;
        case 0x1068a8u: goto label_1068a8;
        case 0x1068acu: goto label_1068ac;
        case 0x1068b0u: goto label_1068b0;
        case 0x1068b4u: goto label_1068b4;
        case 0x1068b8u: goto label_1068b8;
        case 0x1068bcu: goto label_1068bc;
        case 0x1068c0u: goto label_1068c0;
        case 0x1068c4u: goto label_1068c4;
        case 0x1068c8u: goto label_1068c8;
        case 0x1068ccu: goto label_1068cc;
        case 0x1068d0u: goto label_1068d0;
        case 0x1068d4u: goto label_1068d4;
        case 0x1068d8u: goto label_1068d8;
        case 0x1068dcu: goto label_1068dc;
        case 0x1068e0u: goto label_1068e0;
        case 0x1068e4u: goto label_1068e4;
        case 0x1068e8u: goto label_1068e8;
        case 0x1068ecu: goto label_1068ec;
        case 0x1068f0u: goto label_1068f0;
        case 0x1068f4u: goto label_1068f4;
        case 0x1068f8u: goto label_1068f8;
        case 0x1068fcu: goto label_1068fc;
        case 0x106900u: goto label_106900;
        case 0x106904u: goto label_106904;
        case 0x106908u: goto label_106908;
        case 0x10690cu: goto label_10690c;
        case 0x106910u: goto label_106910;
        case 0x106914u: goto label_106914;
        case 0x106918u: goto label_106918;
        case 0x10691cu: goto label_10691c;
        case 0x106920u: goto label_106920;
        case 0x106924u: goto label_106924;
        case 0x106928u: goto label_106928;
        case 0x10692cu: goto label_10692c;
        case 0x106930u: goto label_106930;
        case 0x106934u: goto label_106934;
        case 0x106938u: goto label_106938;
        case 0x10693cu: goto label_10693c;
        case 0x106940u: goto label_106940;
        case 0x106944u: goto label_106944;
        case 0x106948u: goto label_106948;
        case 0x10694cu: goto label_10694c;
        case 0x106950u: goto label_106950;
        case 0x106954u: goto label_106954;
        case 0x106958u: goto label_106958;
        case 0x10695cu: goto label_10695c;
        case 0x106960u: goto label_106960;
        case 0x106964u: goto label_106964;
        case 0x106968u: goto label_106968;
        case 0x10696cu: goto label_10696c;
        case 0x106970u: goto label_106970;
        case 0x106974u: goto label_106974;
        case 0x106978u: goto label_106978;
        case 0x10697cu: goto label_10697c;
        case 0x106980u: goto label_106980;
        case 0x106984u: goto label_106984;
        case 0x106988u: goto label_106988;
        case 0x10698cu: goto label_10698c;
        case 0x106990u: goto label_106990;
        case 0x106994u: goto label_106994;
        case 0x106998u: goto label_106998;
        case 0x10699cu: goto label_10699c;
        case 0x1069a0u: goto label_1069a0;
        case 0x1069a4u: goto label_1069a4;
        case 0x1069a8u: goto label_1069a8;
        case 0x1069acu: goto label_1069ac;
        case 0x1069b0u: goto label_1069b0;
        case 0x1069b4u: goto label_1069b4;
        case 0x1069b8u: goto label_1069b8;
        case 0x1069bcu: goto label_1069bc;
        case 0x1069c0u: goto label_1069c0;
        case 0x1069c4u: goto label_1069c4;
        case 0x1069c8u: goto label_1069c8;
        case 0x1069ccu: goto label_1069cc;
        case 0x1069d0u: goto label_1069d0;
        case 0x1069d4u: goto label_1069d4;
        case 0x1069d8u: goto label_1069d8;
        case 0x1069dcu: goto label_1069dc;
        case 0x1069e0u: goto label_1069e0;
        case 0x1069e4u: goto label_1069e4;
        case 0x1069e8u: goto label_1069e8;
        case 0x1069ecu: goto label_1069ec;
        case 0x1069f0u: goto label_1069f0;
        case 0x1069f4u: goto label_1069f4;
        case 0x1069f8u: goto label_1069f8;
        case 0x1069fcu: goto label_1069fc;
        case 0x106a00u: goto label_106a00;
        case 0x106a04u: goto label_106a04;
        case 0x106a08u: goto label_106a08;
        case 0x106a0cu: goto label_106a0c;
        case 0x106a10u: goto label_106a10;
        case 0x106a14u: goto label_106a14;
        case 0x106a18u: goto label_106a18;
        case 0x106a1cu: goto label_106a1c;
        case 0x106a20u: goto label_106a20;
        case 0x106a24u: goto label_106a24;
        case 0x106a28u: goto label_106a28;
        case 0x106a2cu: goto label_106a2c;
        case 0x106a30u: goto label_106a30;
        case 0x106a34u: goto label_106a34;
        case 0x106a38u: goto label_106a38;
        case 0x106a3cu: goto label_106a3c;
        case 0x106a40u: goto label_106a40;
        case 0x106a44u: goto label_106a44;
        case 0x106a48u: goto label_106a48;
        case 0x106a4cu: goto label_106a4c;
        case 0x106a50u: goto label_106a50;
        case 0x106a54u: goto label_106a54;
        case 0x106a58u: goto label_106a58;
        case 0x106a5cu: goto label_106a5c;
        case 0x106a60u: goto label_106a60;
        case 0x106a64u: goto label_106a64;
        case 0x106a68u: goto label_106a68;
        case 0x106a6cu: goto label_106a6c;
        case 0x106a70u: goto label_106a70;
        case 0x106a74u: goto label_106a74;
        case 0x106a78u: goto label_106a78;
        case 0x106a7cu: goto label_106a7c;
        case 0x106a80u: goto label_106a80;
        case 0x106a84u: goto label_106a84;
        case 0x106a88u: goto label_106a88;
        case 0x106a8cu: goto label_106a8c;
        case 0x106a90u: goto label_106a90;
        case 0x106a94u: goto label_106a94;
        case 0x106a98u: goto label_106a98;
        case 0x106a9cu: goto label_106a9c;
        case 0x106aa0u: goto label_106aa0;
        case 0x106aa4u: goto label_106aa4;
        case 0x106aa8u: goto label_106aa8;
        case 0x106aacu: goto label_106aac;
        case 0x106ab0u: goto label_106ab0;
        case 0x106ab4u: goto label_106ab4;
        case 0x106ab8u: goto label_106ab8;
        case 0x106abcu: goto label_106abc;
        case 0x106ac0u: goto label_106ac0;
        case 0x106ac4u: goto label_106ac4;
        case 0x106ac8u: goto label_106ac8;
        case 0x106accu: goto label_106acc;
        case 0x106ad0u: goto label_106ad0;
        case 0x106ad4u: goto label_106ad4;
        case 0x106ad8u: goto label_106ad8;
        case 0x106adcu: goto label_106adc;
        case 0x106ae0u: goto label_106ae0;
        case 0x106ae4u: goto label_106ae4;
        case 0x106ae8u: goto label_106ae8;
        case 0x106aecu: goto label_106aec;
        case 0x106af0u: goto label_106af0;
        case 0x106af4u: goto label_106af4;
        case 0x106af8u: goto label_106af8;
        case 0x106afcu: goto label_106afc;
        case 0x106b00u: goto label_106b00;
        case 0x106b04u: goto label_106b04;
        case 0x106b08u: goto label_106b08;
        case 0x106b0cu: goto label_106b0c;
        case 0x106b10u: goto label_106b10;
        case 0x106b14u: goto label_106b14;
        case 0x106b18u: goto label_106b18;
        case 0x106b1cu: goto label_106b1c;
        default: break;
    }

    ctx->pc = 0x1067a8u;

label_1067a8:
    // 0x1067a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1067a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_1067ac:
    // 0x1067ac: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1067acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_1067b0:
    // 0x1067b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1067b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_1067b4:
    // 0x1067b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1067b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1067b8:
    // 0x1067b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1067b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_1067bc:
    // 0x1067bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1067bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1067c0:
    // 0x1067c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1067c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_1067c4:
    // 0x1067c4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1067c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1067c8:
    // 0x1067c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1067c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_1067cc:
    // 0x1067cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1067ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1067d0:
    // 0x1067d0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1067d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_1067d4:
    // 0x1067d4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1067d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1067d8:
    // 0x1067d8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1067d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_1067dc:
    // 0x1067dc: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1067dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1067e0:
    // 0x1067e0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x1067e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_1067e4:
    // 0x1067e4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x1067e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_1067e8:
    // 0x1067e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1067e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1067ec:
    // 0x1067ec: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_1067f0:
    if (ctx->pc == 0x1067F0u) {
        ctx->pc = 0x1067F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1067ECu;
        // 0x1067f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1067F4u;
        goto label_1067f4;
    }
    ctx->pc = 0x1067ECu;
    {
        const bool branch_taken_0x1067ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1067F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1067ECu;
        // 0x1067f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1067ec) {
            ctx->pc = 0x1067F8u;
            goto label_1067f8;
        }
    }
    ctx->pc = 0x1067F4u;
label_1067f4:
    // 0x1067f4: 0x12282b  sltu        $a1, $zero, $s2
    ctx->pc = 0x1067f4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1067f8:
    // 0x1067f8: 0x14a00022  bnez        $a1, . + 4 + (0x22 << 2)
label_1067fc:
    if (ctx->pc == 0x1067FCu) {
        ctx->pc = 0x106800u;
        goto label_106800;
    }
    ctx->pc = 0x1067F8u;
    {
        const bool branch_taken_0x1067f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1067f8) {
            ctx->pc = 0x106884u;
            goto label_106884;
        }
    }
    ctx->pc = 0x106800u;
label_106800:
    // 0x106800: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x106800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_106804:
    // 0x106804: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x106804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_106808:
    // 0x106808: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_10680c:
    if (ctx->pc == 0x10680Cu) {
        ctx->pc = 0x10680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106808u;
        // 0x10680c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106810u;
        goto label_106810;
    }
    ctx->pc = 0x106808u;
    {
        const bool branch_taken_0x106808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106808u;
        // 0x10680c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106808) {
            ctx->pc = 0x106848u;
            goto label_106848;
        }
    }
    ctx->pc = 0x106810u;
label_106810:
    // 0x106810: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x106810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_106814:
    // 0x106814: 0x0  nop
    ctx->pc = 0x106814u;
    // NOP
label_106818:
    // 0x106818: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x106818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_10681c:
    // 0x10681c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x10681cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_106820:
    // 0x106820: 0x433818  mult        $a3, $v0, $v1
    ctx->pc = 0x106820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_106824:
    // 0x106824: 0xf31021  addu        $v0, $a3, $s3
    ctx->pc = 0x106824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
label_106828:
    // 0x106828: 0x94420066  lhu         $v0, 0x66($v0)
    ctx->pc = 0x106828u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 102)));
label_10682c:
    // 0x10682c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_106830:
    if (ctx->pc == 0x106830u) {
        ctx->pc = 0x106830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10682Cu;
        // 0x106830: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106834u;
        goto label_106834;
    }
    ctx->pc = 0x10682Cu;
    {
        const bool branch_taken_0x10682c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10682Cu;
        // 0x106830: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10682c) {
            ctx->pc = 0x10687Cu;
            goto label_10687c;
        }
    }
    ctx->pc = 0x106834u;
label_106834:
    // 0x106834: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x106834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_106838:
    // 0x106838: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_10683c:
    if (ctx->pc == 0x10683Cu) {
        ctx->pc = 0x10683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106838u;
        // 0x10683c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106840u;
        goto label_106840;
    }
    ctx->pc = 0x106838u;
    {
        const bool branch_taken_0x106838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x106838) {
            ctx->pc = 0x10683Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106838u;
            // 0x10683c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106818u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_106818;
        }
    }
    ctx->pc = 0x106840u;
label_106840:
    // 0x106840: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
label_106844:
    if (ctx->pc == 0x106844u) {
        ctx->pc = 0x106848u;
        goto label_106848;
    }
    ctx->pc = 0x106840u;
    {
        const bool branch_taken_0x106840 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x106840) {
            ctx->pc = 0x106884u;
            goto label_106884;
        }
    }
    ctx->pc = 0x106848u;
label_106848:
    // 0x106848: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x106848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_10684c:
    // 0x10684c: 0x30420108  andi        $v0, $v0, 0x108
    ctx->pc = 0x10684cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)264);
label_106850:
    // 0x106850: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
label_106854:
    if (ctx->pc == 0x106854u) {
        ctx->pc = 0x106854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106850u;
        // 0x106854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106858u;
        goto label_106858;
    }
    ctx->pc = 0x106850u;
    {
        const bool branch_taken_0x106850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106850u;
        // 0x106854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106850) {
            ctx->pc = 0x106AF0u;
            goto label_106af0;
        }
    }
    ctx->pc = 0x106858u;
label_106858:
    // 0x106858: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x106858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_10685c:
    // 0x10685c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10685cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_106860:
    // 0x106860: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x106860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_106864:
    // 0x106864: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x106864u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_106868:
    // 0x106868: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x106868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_10686c:
    // 0x10686c: 0x40f809  jalr        $v0
label_106870:
    if (ctx->pc == 0x106870u) {
        ctx->pc = 0x106870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10686Cu;
        // 0x106870: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106874u;
        goto label_106874;
    }
    ctx->pc = 0x10686Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x106874u);
        ctx->pc = 0x106870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10686Cu;
        // 0x106870: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10686Cu, 0x106874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x106874u;
label_106874:
    // 0x106874: 0x1000009e  b           . + 4 + (0x9E << 2)
label_106878:
    if (ctx->pc == 0x106878u) {
        ctx->pc = 0x106878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106874u;
        // 0x106878: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10687Cu;
        goto label_10687c;
    }
    ctx->pc = 0x106874u;
    {
        const bool branch_taken_0x106874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106874u;
        // 0x106878: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106874) {
            ctx->pc = 0x106AF0u;
            goto label_106af0;
        }
    }
    ctx->pc = 0x10687Cu;
label_10687c:
    // 0x10687c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_106880:
    if (ctx->pc == 0x106880u) {
        ctx->pc = 0x106880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10687Cu;
        // 0x106880: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106884u;
        goto label_106884;
    }
    ctx->pc = 0x10687Cu;
    {
        const bool branch_taken_0x10687c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10687Cu;
        // 0x106880: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10687c) {
            ctx->pc = 0x106840u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_106840;
        }
    }
    ctx->pc = 0x106884u;
label_106884:
    // 0x106884: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
label_106888:
    if (ctx->pc == 0x106888u) {
        ctx->pc = 0x106888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106884u;
        // 0x106888: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10688Cu;
        goto label_10688c;
    }
    ctx->pc = 0x106884u;
    {
        const bool branch_taken_0x106884 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x106884) {
            ctx->pc = 0x106888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106884u;
            // 0x106888: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1068F8u;
            goto label_1068f8;
        }
    }
    ctx->pc = 0x10688Cu;
label_10688c:
    // 0x10688c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x10688cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_106890:
    // 0x106890: 0x30420108  andi        $v0, $v0, 0x108
    ctx->pc = 0x106890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)264);
label_106894:
    // 0x106894: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_106898:
    if (ctx->pc == 0x106898u) {
        ctx->pc = 0x106898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106894u;
        // 0x106898: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10689Cu;
        goto label_10689c;
    }
    ctx->pc = 0x106894u;
    {
        const bool branch_taken_0x106894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106894) {
            ctx->pc = 0x106898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106894u;
            // 0x106898: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1068F8u;
            goto label_1068f8;
        }
    }
    ctx->pc = 0x10689Cu;
label_10689c:
    // 0x10689c: 0x52400016  beql        $s2, $zero, . + 4 + (0x16 << 2)
label_1068a0:
    if (ctx->pc == 0x1068A0u) {
        ctx->pc = 0x1068A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10689Cu;
        // 0x1068a0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1068A4u;
        goto label_1068a4;
    }
    ctx->pc = 0x10689Cu;
    {
        const bool branch_taken_0x10689c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x10689c) {
            ctx->pc = 0x1068A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10689Cu;
            // 0x1068a0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1068F8u;
            goto label_1068f8;
        }
    }
    ctx->pc = 0x1068A4u;
label_1068a4:
    // 0x1068a4: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x1068a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_1068a8:
    // 0x1068a8: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1068a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1068ac:
    // 0x1068ac: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1068acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1068b0:
    // 0x1068b0: 0x40f809  jalr        $v0
label_1068b4:
    if (ctx->pc == 0x1068B4u) {
        ctx->pc = 0x1068B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068B0u;
        // 0x1068b4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1068B8u;
        goto label_1068b8;
    }
    ctx->pc = 0x1068B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1068B8u);
        ctx->pc = 0x1068B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068B0u;
        // 0x1068b4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1068B0u, 0x1068B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1068B8u;
label_1068b8:
    // 0x1068b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1068bc:
    if (ctx->pc == 0x1068BCu) {
        ctx->pc = 0x1068BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068B8u;
        // 0x1068bc: 0x26230014  addiu       $v1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1068C0u;
        goto label_1068c0;
    }
    ctx->pc = 0x1068B8u;
    {
        const bool branch_taken_0x1068b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1068BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068B8u;
        // 0x1068bc: 0x26230014  addiu       $v1, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1068b8) {
            ctx->pc = 0x1068E0u;
            goto label_1068e0;
        }
    }
    ctx->pc = 0x1068C0u;
label_1068c0:
    // 0x1068c0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x1068c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1068c4:
    // 0x1068c4: 0x10a30042  beq         $a1, $v1, . + 4 + (0x42 << 2)
label_1068c8:
    if (ctx->pc == 0x1068C8u) {
        ctx->pc = 0x1068CCu;
        goto label_1068cc;
    }
    ctx->pc = 0x1068C4u;
    {
        const bool branch_taken_0x1068c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1068c4) {
            ctx->pc = 0x1069D0u;
            goto label_1069d0;
        }
    }
    ctx->pc = 0x1068CCu;
label_1068cc:
    // 0x1068cc: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x1068ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_1068d0:
    // 0x1068d0: 0x54500005  bnel        $v0, $s0, . + 4 + (0x5 << 2)
label_1068d4:
    if (ctx->pc == 0x1068D4u) {
        ctx->pc = 0x1068D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068D0u;
        // 0x1068d4: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1068D8u;
        goto label_1068d8;
    }
    ctx->pc = 0x1068D0u;
    {
        const bool branch_taken_0x1068d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1068d0) {
            ctx->pc = 0x1068D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1068D0u;
            // 0x1068d4: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1068E8u;
            goto label_1068e8;
        }
    }
    ctx->pc = 0x1068D8u;
label_1068d8:
    // 0x1068d8: 0xc041ee4  jal         func_107B90
label_1068dc:
    if (ctx->pc == 0x1068DCu) {
        ctx->pc = 0x1068DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068D8u;
        // 0x1068dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1068E0u;
        goto label_1068e0;
    }
    ctx->pc = 0x1068D8u;
    SET_GPR_U32(ctx, 31, 0x1068E0u);
    ctx->pc = 0x1068DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1068D8u;
    // 0x1068dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107B90u, 0x1068D8u, 0x1068E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1068E0u;
label_1068e0:
    // 0x1068e0: 0x10000083  b           . + 4 + (0x83 << 2)
label_1068e4:
    if (ctx->pc == 0x1068E4u) {
        ctx->pc = 0x1068E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068E0u;
        // 0x1068e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1068E8u;
        goto label_1068e8;
    }
    ctx->pc = 0x1068E0u;
    {
        const bool branch_taken_0x1068e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1068E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068E0u;
        // 0x1068e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1068e0) {
            ctx->pc = 0x106AF0u;
            goto label_106af0;
        }
    }
    ctx->pc = 0x1068E8u;
label_1068e8:
    // 0x1068e8: 0x54a3fff9  bnel        $a1, $v1, . + 4 + (-0x7 << 2)
label_1068ec:
    if (ctx->pc == 0x1068ECu) {
        ctx->pc = 0x1068ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068E8u;
        // 0x1068ec: 0x8ca2001c  lw          $v0, 0x1C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1068F0u;
        goto label_1068f0;
    }
    ctx->pc = 0x1068E8u;
    {
        const bool branch_taken_0x1068e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1068e8) {
            ctx->pc = 0x1068ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1068E8u;
            // 0x1068ec: 0x8ca2001c  lw          $v0, 0x1C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1068D0u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_1068d0;
        }
    }
    ctx->pc = 0x1068F0u;
label_1068f0:
    // 0x1068f0: 0x10000037  b           . + 4 + (0x37 << 2)
label_1068f4:
    if (ctx->pc == 0x1068F4u) {
        ctx->pc = 0x1068F8u;
        goto label_1068f8;
    }
    ctx->pc = 0x1068F0u;
    {
        const bool branch_taken_0x1068f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1068f0) {
            ctx->pc = 0x1069D0u;
            goto label_1069d0;
        }
    }
    ctx->pc = 0x1068F8u;
label_1068f8:
    // 0x1068f8: 0x30420108  andi        $v0, $v0, 0x108
    ctx->pc = 0x1068f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)264);
label_1068fc:
    // 0x1068fc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_106900:
    if (ctx->pc == 0x106900u) {
        ctx->pc = 0x106904u;
        goto label_106904;
    }
    ctx->pc = 0x1068FCu;
    {
        const bool branch_taken_0x1068fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1068fc) {
            ctx->pc = 0x106940u;
            goto label_106940;
        }
    }
    ctx->pc = 0x106904u;
label_106904:
    // 0x106904: 0xc041f04  jal         func_107C10
label_106908:
    if (ctx->pc == 0x106908u) {
        ctx->pc = 0x106908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106904u;
        // 0x106908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10690Cu;
        goto label_10690c;
    }
    ctx->pc = 0x106904u;
    SET_GPR_U32(ctx, 31, 0x10690Cu);
    ctx->pc = 0x106908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106904u;
    // 0x106908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107C10u, 0x106904u, 0x10690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10690Cu;
label_10690c:
    // 0x10690c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_106910:
    if (ctx->pc == 0x106910u) {
        ctx->pc = 0x106914u;
        goto label_106914;
    }
    ctx->pc = 0x10690Cu;
    {
        const bool branch_taken_0x10690c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10690c) {
            ctx->pc = 0x106940u;
            goto label_106940;
        }
    }
    ctx->pc = 0x106914u;
label_106914:
    // 0x106914: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_106918:
    if (ctx->pc == 0x106918u) {
        ctx->pc = 0x106918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106914u;
        // 0x106918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10691Cu;
        goto label_10691c;
    }
    ctx->pc = 0x106914u;
    {
        const bool branch_taken_0x106914 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x106914) {
            ctx->pc = 0x106918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106914u;
            // 0x106918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106928u;
            goto label_106928;
        }
    }
    ctx->pc = 0x10691Cu;
label_10691c:
    // 0x10691c: 0x5640000b  bnel        $s2, $zero, . + 4 + (0xB << 2)
label_106920:
    if (ctx->pc == 0x106920u) {
        ctx->pc = 0x106920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10691Cu;
        // 0x106920: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x106924u;
        goto label_106924;
    }
    ctx->pc = 0x10691Cu;
    {
        const bool branch_taken_0x10691c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x10691c) {
            ctx->pc = 0x106920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10691Cu;
            // 0x106920: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x10694Cu;
            goto label_10694c;
        }
    }
    ctx->pc = 0x106924u;
label_106924:
    // 0x106924: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x106924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106928:
    // 0x106928: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x106928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_10692c:
    // 0x10692c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x10692cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_106930:
    // 0x106930: 0xc041dcc  jal         func_107730
label_106934:
    if (ctx->pc == 0x106934u) {
        ctx->pc = 0x106934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106930u;
        // 0x106934: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106938u;
        goto label_106938;
    }
    ctx->pc = 0x106930u;
    SET_GPR_U32(ctx, 31, 0x106938u);
    ctx->pc = 0x106934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106930u;
    // 0x106934: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107730u, 0x106930u, 0x106938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106938u;
label_106938:
    // 0x106938: 0x1000006e  b           . + 4 + (0x6E << 2)
label_10693c:
    if (ctx->pc == 0x10693Cu) {
        ctx->pc = 0x10693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106938u;
        // 0x10693c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106940u;
        goto label_106940;
    }
    ctx->pc = 0x106938u;
    {
        const bool branch_taken_0x106938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106938u;
        // 0x10693c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106938) {
            ctx->pc = 0x106AF4u;
            goto label_106af4;
        }
    }
    ctx->pc = 0x106940u;
label_106940:
    // 0x106940: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
label_106944:
    if (ctx->pc == 0x106944u) {
        ctx->pc = 0x106948u;
        goto label_106948;
    }
    ctx->pc = 0x106940u;
    {
        const bool branch_taken_0x106940 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x106940) {
            ctx->pc = 0x1069A8u;
            goto label_1069a8;
        }
    }
    ctx->pc = 0x106948u;
label_106948:
    // 0x106948: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x106948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_10694c:
    // 0x10694c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x10694cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_106950:
    // 0x106950: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x106950u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_106954:
    // 0x106954: 0x45010014  bc1t        . + 4 + (0x14 << 2)
label_106958:
    if (ctx->pc == 0x106958u) {
        ctx->pc = 0x10695Cu;
        goto label_10695c;
    }
    ctx->pc = 0x106954u;
    {
        const bool branch_taken_0x106954 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x106954) {
            ctx->pc = 0x1069A8u;
            goto label_1069a8;
        }
    }
    ctx->pc = 0x10695Cu;
label_10695c:
    // 0x10695c: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x10695cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_106960:
    // 0x106960: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x106960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_106964:
    // 0x106964: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x106964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_106968:
    // 0x106968: 0x40f809  jalr        $v0
label_10696c:
    if (ctx->pc == 0x10696Cu) {
        ctx->pc = 0x10696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106968u;
        // 0x10696c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106970u;
        goto label_106970;
    }
    ctx->pc = 0x106968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x106970u);
        ctx->pc = 0x10696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106968u;
        // 0x10696c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106968u, 0x106970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x106970u;
label_106970:
    // 0x106970: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_106974:
    if (ctx->pc == 0x106974u) {
        ctx->pc = 0x106978u;
        goto label_106978;
    }
    ctx->pc = 0x106970u;
    {
        const bool branch_taken_0x106970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106970) {
            ctx->pc = 0x1069A8u;
            goto label_1069a8;
        }
    }
    ctx->pc = 0x106978u;
label_106978:
    // 0x106978: 0xc041f04  jal         func_107C10
label_10697c:
    if (ctx->pc == 0x10697Cu) {
        ctx->pc = 0x10697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106978u;
        // 0x10697c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106980u;
        goto label_106980;
    }
    ctx->pc = 0x106978u;
    SET_GPR_U32(ctx, 31, 0x106980u);
    ctx->pc = 0x10697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106978u;
    // 0x10697c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107C10u, 0x106978u, 0x106980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106980u;
label_106980:
    // 0x106980: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_106984:
    if (ctx->pc == 0x106984u) {
        ctx->pc = 0x106984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106980u;
        // 0x106984: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106988u;
        goto label_106988;
    }
    ctx->pc = 0x106980u;
    {
        const bool branch_taken_0x106980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106980u;
        // 0x106984: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106980) {
            ctx->pc = 0x1069A8u;
            goto label_1069a8;
        }
    }
    ctx->pc = 0x106988u;
label_106988:
    // 0x106988: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x106988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_10698c:
    // 0x10698c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x10698cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_106990:
    // 0x106990: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x106990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_106994:
    // 0x106994: 0xc041e4a  jal         func_107928
label_106998:
    if (ctx->pc == 0x106998u) {
        ctx->pc = 0x106998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106994u;
        // 0x106998: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10699Cu;
        goto label_10699c;
    }
    ctx->pc = 0x106994u;
    SET_GPR_U32(ctx, 31, 0x10699Cu);
    ctx->pc = 0x106998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106994u;
    // 0x106998: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107928u, 0x106994u, 0x10699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10699Cu;
label_10699c:
    // 0x10699c: 0x10000055  b           . + 4 + (0x55 << 2)
label_1069a0:
    if (ctx->pc == 0x1069A0u) {
        ctx->pc = 0x1069A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10699Cu;
        // 0x1069a0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1069A4u;
        goto label_1069a4;
    }
    ctx->pc = 0x10699Cu;
    {
        const bool branch_taken_0x10699c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1069A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10699Cu;
        // 0x1069a0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10699c) {
            ctx->pc = 0x106AF4u;
            goto label_106af4;
        }
    }
    ctx->pc = 0x1069A4u;
label_1069a4:
    // 0x1069a4: 0x0  nop
    ctx->pc = 0x1069a4u;
    // NOP
label_1069a8:
    // 0x1069a8: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_1069ac:
    if (ctx->pc == 0x1069ACu) {
        ctx->pc = 0x1069B0u;
        goto label_1069b0;
    }
    ctx->pc = 0x1069A8u;
    {
        const bool branch_taken_0x1069a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1069a8) {
            ctx->pc = 0x1069E8u;
            goto label_1069e8;
        }
    }
    ctx->pc = 0x1069B0u;
label_1069b0:
    // 0x1069b0: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
label_1069b4:
    if (ctx->pc == 0x1069B4u) {
        ctx->pc = 0x1069B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069B0u;
        // 0x1069b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1069B8u;
        goto label_1069b8;
    }
    ctx->pc = 0x1069B0u;
    {
        const bool branch_taken_0x1069b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1069B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069B0u;
        // 0x1069b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1069b0) {
            ctx->pc = 0x1069E8u;
            goto label_1069e8;
        }
    }
    ctx->pc = 0x1069B8u;
label_1069b8:
    // 0x1069b8: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x1069b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_1069bc:
    // 0x1069bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1069bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1069c0:
    // 0x1069c0: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x1069c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_1069c4:
    // 0x1069c4: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1069c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_1069c8:
    // 0x1069c8: 0x40f809  jalr        $v0
label_1069cc:
    if (ctx->pc == 0x1069CCu) {
        ctx->pc = 0x1069CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069C8u;
        // 0x1069cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1069D0u;
        goto label_1069d0;
    }
    ctx->pc = 0x1069C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1069D0u);
        ctx->pc = 0x1069CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069C8u;
        // 0x1069cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1069C8u, 0x1069D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1069D0u;
label_1069d0:
    // 0x1069d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1069d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1069d4:
    // 0x1069d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1069d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1069d8:
    // 0x1069d8: 0xc041e1e  jal         func_107878
label_1069dc:
    if (ctx->pc == 0x1069DCu) {
        ctx->pc = 0x1069DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069D8u;
        // 0x1069dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1069E0u;
        goto label_1069e0;
    }
    ctx->pc = 0x1069D8u;
    SET_GPR_U32(ctx, 31, 0x1069E0u);
    ctx->pc = 0x1069DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1069D8u;
    // 0x1069dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107878u, 0x1069D8u, 0x1069E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1069E0u;
label_1069e0:
    // 0x1069e0: 0x10000043  b           . + 4 + (0x43 << 2)
label_1069e4:
    if (ctx->pc == 0x1069E4u) {
        ctx->pc = 0x1069E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069E0u;
        // 0x1069e4: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1069E8u;
        goto label_1069e8;
    }
    ctx->pc = 0x1069E0u;
    {
        const bool branch_taken_0x1069e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1069E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069E0u;
        // 0x1069e4: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1069e0) {
            ctx->pc = 0x106AF0u;
            goto label_106af0;
        }
    }
    ctx->pc = 0x1069E8u;
label_1069e8:
    // 0x1069e8: 0xc04196a  jal         func_1065A8
label_1069ec:
    if (ctx->pc == 0x1069ECu) {
        ctx->pc = 0x1069ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069E8u;
        // 0x1069ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1069F0u;
        goto label_1069f0;
    }
    ctx->pc = 0x1069E8u;
    SET_GPR_U32(ctx, 31, 0x1069F0u);
    ctx->pc = 0x1069ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1069E8u;
    // 0x1069ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1065A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1065A8u, 0x1069E8u, 0x1069F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1069F0u;
label_1069f0:
    // 0x1069f0: 0x26370014  addiu       $s7, $s1, 0x14
    ctx->pc = 0x1069f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_1069f4:
    // 0x1069f4: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x1069f4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1069f8:
    // 0x1069f8: 0x12570035  beq         $s2, $s7, . + 4 + (0x35 << 2)
label_1069fc:
    if (ctx->pc == 0x1069FCu) {
        ctx->pc = 0x1069FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069F8u;
        // 0x1069fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106A00u;
        goto label_106a00;
    }
    ctx->pc = 0x1069F8u;
    {
        const bool branch_taken_0x1069f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 23));
        ctx->pc = 0x1069FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069F8u;
        // 0x1069fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1069f8) {
            ctx->pc = 0x106AD0u;
            goto label_106ad0;
        }
    }
    ctx->pc = 0x106A00u;
label_106a00:
    // 0x106a00: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x106a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_106a04:
    // 0x106a04: 0x0  nop
    ctx->pc = 0x106a04u;
    // NOP
label_106a08:
    // 0x106a08: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x106a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_106a0c:
    // 0x106a0c: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
label_106a10:
    if (ctx->pc == 0x106A10u) {
        ctx->pc = 0x106A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A0Cu;
        // 0x106a10: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106A14u;
        goto label_106a14;
    }
    ctx->pc = 0x106A0Cu;
    {
        const bool branch_taken_0x106a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106a0c) {
            ctx->pc = 0x106A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106A0Cu;
            // 0x106a10: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106AC8u;
            goto label_106ac8;
        }
    }
    ctx->pc = 0x106A14u;
label_106a14:
    // 0x106a14: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x106a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_106a18:
    // 0x106a18: 0x5040002b  beql        $v0, $zero, . + 4 + (0x2B << 2)
label_106a1c:
    if (ctx->pc == 0x106A1Cu) {
        ctx->pc = 0x106A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A18u;
        // 0x106a1c: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106A20u;
        goto label_106a20;
    }
    ctx->pc = 0x106A18u;
    {
        const bool branch_taken_0x106a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106a18) {
            ctx->pc = 0x106A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106A18u;
            // 0x106a1c: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106AC8u;
            goto label_106ac8;
        }
    }
    ctx->pc = 0x106A20u;
label_106a20:
    // 0x106a20: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x106a20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_106a24:
    // 0x106a24: 0x26550008  addiu       $s5, $s2, 0x8
    ctx->pc = 0x106a24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_106a28:
    // 0x106a28: 0x52150027  beql        $s0, $s5, . + 4 + (0x27 << 2)
label_106a2c:
    if (ctx->pc == 0x106A2Cu) {
        ctx->pc = 0x106A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A28u;
        // 0x106a2c: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106A30u;
        goto label_106a30;
    }
    ctx->pc = 0x106A28u;
    {
        const bool branch_taken_0x106a28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        if (branch_taken_0x106a28) {
            ctx->pc = 0x106A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106A28u;
            // 0x106a2c: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106AC8u;
            goto label_106ac8;
        }
    }
    ctx->pc = 0x106A30u;
label_106a30:
    // 0x106a30: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x106a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_106a34:
    // 0x106a34: 0x0  nop
    ctx->pc = 0x106a34u;
    // NOP
label_106a38:
    // 0x106a38: 0x30420108  andi        $v0, $v0, 0x108
    ctx->pc = 0x106a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)264);
label_106a3c:
    // 0x106a3c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_106a40:
    if (ctx->pc == 0x106A40u) {
        ctx->pc = 0x106A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A3Cu;
        // 0x106a40: 0x8e1e0000  lw          $fp, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106A44u;
        goto label_106a44;
    }
    ctx->pc = 0x106A3Cu;
    {
        const bool branch_taken_0x106a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A3Cu;
        // 0x106a40: 0x8e1e0000  lw          $fp, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a3c) {
            ctx->pc = 0x106AB8u;
            goto label_106ab8;
        }
    }
    ctx->pc = 0x106A44u;
label_106a44:
    // 0x106a44: 0x1680001a  bnez        $s4, . + 4 + (0x1A << 2)
label_106a48:
    if (ctx->pc == 0x106A48u) {
        ctx->pc = 0x106A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A44u;
        // 0x106a48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106A4Cu;
        goto label_106a4c;
    }
    ctx->pc = 0x106A44u;
    {
        const bool branch_taken_0x106a44 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x106A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A44u;
        // 0x106a48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106a44) {
            ctx->pc = 0x106AB0u;
            goto label_106ab0;
        }
    }
    ctx->pc = 0x106A4Cu;
label_106a4c:
    // 0x106a4c: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x106a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_106a50:
    // 0x106a50: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x106a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_106a54:
    // 0x106a54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x106a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_106a58:
    // 0x106a58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x106a58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_106a5c:
    // 0x106a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x106a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_106a60:
    // 0x106a60: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x106a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_106a64:
    // 0x106a64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x106a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_106a68:
    // 0x106a68: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x106a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_106a6c:
    // 0x106a6c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x106a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_106a70:
    // 0x106a70: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x106a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_106a74:
    // 0x106a74: 0xae130038  sw          $s3, 0x38($s0)
    ctx->pc = 0x106a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 19));
label_106a78:
    // 0x106a78: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x106a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_106a7c:
    // 0x106a7c: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x106a7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_106a80:
    // 0x106a80: 0xae03003c  sw          $v1, 0x3C($s0)
    ctx->pc = 0x106a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
label_106a84:
    // 0x106a84: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x106a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
label_106a88:
    // 0x106a88: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x106a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_106a8c:
    // 0x106a8c: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x106a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_106a90:
    // 0x106a90: 0xc045d58  jal         func_117560
label_106a94:
    if (ctx->pc == 0x106A94u) {
        ctx->pc = 0x106A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106A90u;
        // 0x106a94: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x106A98u;
        goto label_106a98;
    }
    ctx->pc = 0x106A90u;
    SET_GPR_U32(ctx, 31, 0x106A98u);
    ctx->pc = 0x106A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106A90u;
    // 0x106a94: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x117560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117560u, 0x106A90u, 0x106A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106A98u;
label_106a98:
    // 0x106a98: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x106a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_106a9c:
    // 0x106a9c: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x106a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_106aa0:
    // 0x106aa0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x106aa0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_106aa4:
    // 0x106aa4: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x106aa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_106aa8:
    // 0x106aa8: 0x10000003  b           . + 4 + (0x3 << 2)
label_106aac:
    if (ctx->pc == 0x106AACu) {
        ctx->pc = 0x106AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AA8u;
        // 0x106aac: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x106AB0u;
        goto label_106ab0;
    }
    ctx->pc = 0x106AA8u;
    {
        const bool branch_taken_0x106aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AA8u;
        // 0x106aac: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x106aa8) {
            ctx->pc = 0x106AB8u;
            goto label_106ab8;
        }
    }
    ctx->pc = 0x106AB0u;
label_106ab0:
    // 0x106ab0: 0xc045e74  jal         func_1179D0
label_106ab4:
    if (ctx->pc == 0x106AB4u) {
        ctx->pc = 0x106AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AB0u;
        // 0x106ab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106AB8u;
        goto label_106ab8;
    }
    ctx->pc = 0x106AB0u;
    SET_GPR_U32(ctx, 31, 0x106AB8u);
    ctx->pc = 0x106AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106AB0u;
    // 0x106ab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1179D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1179D0u, 0x106AB0u, 0x106AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106AB8u;
label_106ab8:
    // 0x106ab8: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x106ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_106abc:
    // 0x106abc: 0x5615ffde  bnel        $s0, $s5, . + 4 + (-0x22 << 2)
label_106ac0:
    if (ctx->pc == 0x106AC0u) {
        ctx->pc = 0x106AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106ABCu;
        // 0x106ac0: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106AC4u;
        goto label_106ac4;
    }
    ctx->pc = 0x106ABCu;
    {
        const bool branch_taken_0x106abc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x106abc) {
            ctx->pc = 0x106AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106ABCu;
            // 0x106ac0: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106A38u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_106a38;
        }
    }
    ctx->pc = 0x106AC4u;
label_106ac4:
    // 0x106ac4: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x106ac4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_106ac8:
    // 0x106ac8: 0x5657ffcf  bnel        $s2, $s7, . + 4 + (-0x31 << 2)
label_106acc:
    if (ctx->pc == 0x106ACCu) {
        ctx->pc = 0x106ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AC8u;
        // 0x106acc: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106AD0u;
        goto label_106ad0;
    }
    ctx->pc = 0x106AC8u;
    {
        const bool branch_taken_0x106ac8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        if (branch_taken_0x106ac8) {
            ctx->pc = 0x106ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106AC8u;
            // 0x106acc: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106A08u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_106a08;
        }
    }
    ctx->pc = 0x106AD0u;
label_106ad0:
    // 0x106ad0: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
label_106ad4:
    if (ctx->pc == 0x106AD4u) {
        ctx->pc = 0x106AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AD0u;
        // 0x106ad4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106AD8u;
        goto label_106ad8;
    }
    ctx->pc = 0x106AD0u;
    {
        const bool branch_taken_0x106ad0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x106AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AD0u;
        // 0x106ad4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ad0) {
            ctx->pc = 0x106AF0u;
            goto label_106af0;
        }
    }
    ctx->pc = 0x106AD8u;
label_106ad8:
    // 0x106ad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x106ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_106adc:
    // 0x106adc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x106adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_106ae0:
    // 0x106ae0: 0xc041d66  jal         func_107598
label_106ae4:
    if (ctx->pc == 0x106AE4u) {
        ctx->pc = 0x106AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AE0u;
        // 0x106ae4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106AE8u;
        goto label_106ae8;
    }
    ctx->pc = 0x106AE0u;
    SET_GPR_U32(ctx, 31, 0x106AE8u);
    ctx->pc = 0x106AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106AE0u;
    // 0x106ae4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107598u, 0x106AE0u, 0x106AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106AE8u;
label_106ae8:
    // 0x106ae8: 0x10000002  b           . + 4 + (0x2 << 2)
label_106aec:
    if (ctx->pc == 0x106AECu) {
        ctx->pc = 0x106AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AE8u;
        // 0x106aec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106AF0u;
        goto label_106af0;
    }
    ctx->pc = 0x106AE8u;
    {
        const bool branch_taken_0x106ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106AE8u;
        // 0x106aec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ae8) {
            ctx->pc = 0x106AF4u;
            goto label_106af4;
        }
    }
    ctx->pc = 0x106AF0u;
label_106af0:
    // 0x106af0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x106af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_106af4:
    // 0x106af4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x106af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_106af8:
    // 0x106af8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x106af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_106afc:
    // 0x106afc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x106afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_106b00:
    // 0x106b00: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x106b00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_106b04:
    // 0x106b04: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x106b04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_106b08:
    // 0x106b08: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x106b08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_106b0c:
    // 0x106b0c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x106b0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_106b10:
    // 0x106b10: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x106b10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_106b14:
    // 0x106b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_106b18:
    // 0x106b18: 0x3e00008  jr          $ra
label_106b1c:
    if (ctx->pc == 0x106B1Cu) {
        ctx->pc = 0x106B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B18u;
        // 0x106b1c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106B20u;
        goto label_fallthrough_0x106b18;
    }
    ctx->pc = 0x106B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106B18u;
        // 0x106b1c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x106b18:
    ctx->pc = 0x106B20u;
}
