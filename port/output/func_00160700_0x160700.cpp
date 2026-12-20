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

// Function: func_00160700
// Address: 0x160700 - 0x160c20
void func_00160700_0x160700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00160700_0x160700");
#endif

    switch (ctx->pc) {
        case 0x160700u: goto label_160700;
        case 0x160704u: goto label_160704;
        case 0x160708u: goto label_160708;
        case 0x16070cu: goto label_16070c;
        case 0x160710u: goto label_160710;
        case 0x160714u: goto label_160714;
        case 0x160718u: goto label_160718;
        case 0x16071cu: goto label_16071c;
        case 0x160720u: goto label_160720;
        case 0x160724u: goto label_160724;
        case 0x160728u: goto label_160728;
        case 0x16072cu: goto label_16072c;
        case 0x160730u: goto label_160730;
        case 0x160734u: goto label_160734;
        case 0x160738u: goto label_160738;
        case 0x16073cu: goto label_16073c;
        case 0x160740u: goto label_160740;
        case 0x160744u: goto label_160744;
        case 0x160748u: goto label_160748;
        case 0x16074cu: goto label_16074c;
        case 0x160750u: goto label_160750;
        case 0x160754u: goto label_160754;
        case 0x160758u: goto label_160758;
        case 0x16075cu: goto label_16075c;
        case 0x160760u: goto label_160760;
        case 0x160764u: goto label_160764;
        case 0x160768u: goto label_160768;
        case 0x16076cu: goto label_16076c;
        case 0x160770u: goto label_160770;
        case 0x160774u: goto label_160774;
        case 0x160778u: goto label_160778;
        case 0x16077cu: goto label_16077c;
        case 0x160780u: goto label_160780;
        case 0x160784u: goto label_160784;
        case 0x160788u: goto label_160788;
        case 0x16078cu: goto label_16078c;
        case 0x160790u: goto label_160790;
        case 0x160794u: goto label_160794;
        case 0x160798u: goto label_160798;
        case 0x16079cu: goto label_16079c;
        case 0x1607a0u: goto label_1607a0;
        case 0x1607a4u: goto label_1607a4;
        case 0x1607a8u: goto label_1607a8;
        case 0x1607acu: goto label_1607ac;
        case 0x1607b0u: goto label_1607b0;
        case 0x1607b4u: goto label_1607b4;
        case 0x1607b8u: goto label_1607b8;
        case 0x1607bcu: goto label_1607bc;
        case 0x1607c0u: goto label_1607c0;
        case 0x1607c4u: goto label_1607c4;
        case 0x1607c8u: goto label_1607c8;
        case 0x1607ccu: goto label_1607cc;
        case 0x1607d0u: goto label_1607d0;
        case 0x1607d4u: goto label_1607d4;
        case 0x1607d8u: goto label_1607d8;
        case 0x1607dcu: goto label_1607dc;
        case 0x1607e0u: goto label_1607e0;
        case 0x1607e4u: goto label_1607e4;
        case 0x1607e8u: goto label_1607e8;
        case 0x1607ecu: goto label_1607ec;
        case 0x1607f0u: goto label_1607f0;
        case 0x1607f4u: goto label_1607f4;
        case 0x1607f8u: goto label_1607f8;
        case 0x1607fcu: goto label_1607fc;
        case 0x160800u: goto label_160800;
        case 0x160804u: goto label_160804;
        case 0x160808u: goto label_160808;
        case 0x16080cu: goto label_16080c;
        case 0x160810u: goto label_160810;
        case 0x160814u: goto label_160814;
        case 0x160818u: goto label_160818;
        case 0x16081cu: goto label_16081c;
        case 0x160820u: goto label_160820;
        case 0x160824u: goto label_160824;
        case 0x160828u: goto label_160828;
        case 0x16082cu: goto label_16082c;
        case 0x160830u: goto label_160830;
        case 0x160834u: goto label_160834;
        case 0x160838u: goto label_160838;
        case 0x16083cu: goto label_16083c;
        case 0x160840u: goto label_160840;
        case 0x160844u: goto label_160844;
        case 0x160848u: goto label_160848;
        case 0x16084cu: goto label_16084c;
        case 0x160850u: goto label_160850;
        case 0x160854u: goto label_160854;
        case 0x160858u: goto label_160858;
        case 0x16085cu: goto label_16085c;
        case 0x160860u: goto label_160860;
        case 0x160864u: goto label_160864;
        case 0x160868u: goto label_160868;
        case 0x16086cu: goto label_16086c;
        case 0x160870u: goto label_160870;
        case 0x160874u: goto label_160874;
        case 0x160878u: goto label_160878;
        case 0x16087cu: goto label_16087c;
        case 0x160880u: goto label_160880;
        case 0x160884u: goto label_160884;
        case 0x160888u: goto label_160888;
        case 0x16088cu: goto label_16088c;
        case 0x160890u: goto label_160890;
        case 0x160894u: goto label_160894;
        case 0x160898u: goto label_160898;
        case 0x16089cu: goto label_16089c;
        case 0x1608a0u: goto label_1608a0;
        case 0x1608a4u: goto label_1608a4;
        case 0x1608a8u: goto label_1608a8;
        case 0x1608acu: goto label_1608ac;
        case 0x1608b0u: goto label_1608b0;
        case 0x1608b4u: goto label_1608b4;
        case 0x1608b8u: goto label_1608b8;
        case 0x1608bcu: goto label_1608bc;
        case 0x1608c0u: goto label_1608c0;
        case 0x1608c4u: goto label_1608c4;
        case 0x1608c8u: goto label_1608c8;
        case 0x1608ccu: goto label_1608cc;
        case 0x1608d0u: goto label_1608d0;
        case 0x1608d4u: goto label_1608d4;
        case 0x1608d8u: goto label_1608d8;
        case 0x1608dcu: goto label_1608dc;
        case 0x1608e0u: goto label_1608e0;
        case 0x1608e4u: goto label_1608e4;
        case 0x1608e8u: goto label_1608e8;
        case 0x1608ecu: goto label_1608ec;
        case 0x1608f0u: goto label_1608f0;
        case 0x1608f4u: goto label_1608f4;
        case 0x1608f8u: goto label_1608f8;
        case 0x1608fcu: goto label_1608fc;
        case 0x160900u: goto label_160900;
        case 0x160904u: goto label_160904;
        case 0x160908u: goto label_160908;
        case 0x16090cu: goto label_16090c;
        case 0x160910u: goto label_160910;
        case 0x160914u: goto label_160914;
        case 0x160918u: goto label_160918;
        case 0x16091cu: goto label_16091c;
        case 0x160920u: goto label_160920;
        case 0x160924u: goto label_160924;
        case 0x160928u: goto label_160928;
        case 0x16092cu: goto label_16092c;
        case 0x160930u: goto label_160930;
        case 0x160934u: goto label_160934;
        case 0x160938u: goto label_160938;
        case 0x16093cu: goto label_16093c;
        case 0x160940u: goto label_160940;
        case 0x160944u: goto label_160944;
        case 0x160948u: goto label_160948;
        case 0x16094cu: goto label_16094c;
        case 0x160950u: goto label_160950;
        case 0x160954u: goto label_160954;
        case 0x160958u: goto label_160958;
        case 0x16095cu: goto label_16095c;
        case 0x160960u: goto label_160960;
        case 0x160964u: goto label_160964;
        case 0x160968u: goto label_160968;
        case 0x16096cu: goto label_16096c;
        case 0x160970u: goto label_160970;
        case 0x160974u: goto label_160974;
        case 0x160978u: goto label_160978;
        case 0x16097cu: goto label_16097c;
        case 0x160980u: goto label_160980;
        case 0x160984u: goto label_160984;
        case 0x160988u: goto label_160988;
        case 0x16098cu: goto label_16098c;
        case 0x160990u: goto label_160990;
        case 0x160994u: goto label_160994;
        case 0x160998u: goto label_160998;
        case 0x16099cu: goto label_16099c;
        case 0x1609a0u: goto label_1609a0;
        case 0x1609a4u: goto label_1609a4;
        case 0x1609a8u: goto label_1609a8;
        case 0x1609acu: goto label_1609ac;
        case 0x1609b0u: goto label_1609b0;
        case 0x1609b4u: goto label_1609b4;
        case 0x1609b8u: goto label_1609b8;
        case 0x1609bcu: goto label_1609bc;
        case 0x1609c0u: goto label_1609c0;
        case 0x1609c4u: goto label_1609c4;
        case 0x1609c8u: goto label_1609c8;
        case 0x1609ccu: goto label_1609cc;
        case 0x1609d0u: goto label_1609d0;
        case 0x1609d4u: goto label_1609d4;
        case 0x1609d8u: goto label_1609d8;
        case 0x1609dcu: goto label_1609dc;
        case 0x1609e0u: goto label_1609e0;
        case 0x1609e4u: goto label_1609e4;
        case 0x1609e8u: goto label_1609e8;
        case 0x1609ecu: goto label_1609ec;
        case 0x1609f0u: goto label_1609f0;
        case 0x1609f4u: goto label_1609f4;
        case 0x1609f8u: goto label_1609f8;
        case 0x1609fcu: goto label_1609fc;
        case 0x160a00u: goto label_160a00;
        case 0x160a04u: goto label_160a04;
        case 0x160a08u: goto label_160a08;
        case 0x160a0cu: goto label_160a0c;
        case 0x160a10u: goto label_160a10;
        case 0x160a14u: goto label_160a14;
        case 0x160a18u: goto label_160a18;
        case 0x160a1cu: goto label_160a1c;
        case 0x160a20u: goto label_160a20;
        case 0x160a24u: goto label_160a24;
        case 0x160a28u: goto label_160a28;
        case 0x160a2cu: goto label_160a2c;
        case 0x160a30u: goto label_160a30;
        case 0x160a34u: goto label_160a34;
        case 0x160a38u: goto label_160a38;
        case 0x160a3cu: goto label_160a3c;
        case 0x160a40u: goto label_160a40;
        case 0x160a44u: goto label_160a44;
        case 0x160a48u: goto label_160a48;
        case 0x160a4cu: goto label_160a4c;
        case 0x160a50u: goto label_160a50;
        case 0x160a54u: goto label_160a54;
        case 0x160a58u: goto label_160a58;
        case 0x160a5cu: goto label_160a5c;
        case 0x160a60u: goto label_160a60;
        case 0x160a64u: goto label_160a64;
        case 0x160a68u: goto label_160a68;
        case 0x160a6cu: goto label_160a6c;
        case 0x160a70u: goto label_160a70;
        case 0x160a74u: goto label_160a74;
        case 0x160a78u: goto label_160a78;
        case 0x160a7cu: goto label_160a7c;
        case 0x160a80u: goto label_160a80;
        case 0x160a84u: goto label_160a84;
        case 0x160a88u: goto label_160a88;
        case 0x160a8cu: goto label_160a8c;
        case 0x160a90u: goto label_160a90;
        case 0x160a94u: goto label_160a94;
        case 0x160a98u: goto label_160a98;
        case 0x160a9cu: goto label_160a9c;
        case 0x160aa0u: goto label_160aa0;
        case 0x160aa4u: goto label_160aa4;
        case 0x160aa8u: goto label_160aa8;
        case 0x160aacu: goto label_160aac;
        case 0x160ab0u: goto label_160ab0;
        case 0x160ab4u: goto label_160ab4;
        case 0x160ab8u: goto label_160ab8;
        case 0x160abcu: goto label_160abc;
        case 0x160ac0u: goto label_160ac0;
        case 0x160ac4u: goto label_160ac4;
        case 0x160ac8u: goto label_160ac8;
        case 0x160accu: goto label_160acc;
        case 0x160ad0u: goto label_160ad0;
        case 0x160ad4u: goto label_160ad4;
        case 0x160ad8u: goto label_160ad8;
        case 0x160adcu: goto label_160adc;
        case 0x160ae0u: goto label_160ae0;
        case 0x160ae4u: goto label_160ae4;
        case 0x160ae8u: goto label_160ae8;
        case 0x160aecu: goto label_160aec;
        case 0x160af0u: goto label_160af0;
        case 0x160af4u: goto label_160af4;
        case 0x160af8u: goto label_160af8;
        case 0x160afcu: goto label_160afc;
        case 0x160b00u: goto label_160b00;
        case 0x160b04u: goto label_160b04;
        case 0x160b08u: goto label_160b08;
        case 0x160b0cu: goto label_160b0c;
        case 0x160b10u: goto label_160b10;
        case 0x160b14u: goto label_160b14;
        case 0x160b18u: goto label_160b18;
        case 0x160b1cu: goto label_160b1c;
        case 0x160b20u: goto label_160b20;
        case 0x160b24u: goto label_160b24;
        case 0x160b28u: goto label_160b28;
        case 0x160b2cu: goto label_160b2c;
        case 0x160b30u: goto label_160b30;
        case 0x160b34u: goto label_160b34;
        case 0x160b38u: goto label_160b38;
        case 0x160b3cu: goto label_160b3c;
        case 0x160b40u: goto label_160b40;
        case 0x160b44u: goto label_160b44;
        case 0x160b48u: goto label_160b48;
        case 0x160b4cu: goto label_160b4c;
        case 0x160b50u: goto label_160b50;
        case 0x160b54u: goto label_160b54;
        case 0x160b58u: goto label_160b58;
        case 0x160b5cu: goto label_160b5c;
        case 0x160b60u: goto label_160b60;
        case 0x160b64u: goto label_160b64;
        case 0x160b68u: goto label_160b68;
        case 0x160b6cu: goto label_160b6c;
        case 0x160b70u: goto label_160b70;
        case 0x160b74u: goto label_160b74;
        case 0x160b78u: goto label_160b78;
        case 0x160b7cu: goto label_160b7c;
        case 0x160b80u: goto label_160b80;
        case 0x160b84u: goto label_160b84;
        case 0x160b88u: goto label_160b88;
        case 0x160b8cu: goto label_160b8c;
        case 0x160b90u: goto label_160b90;
        case 0x160b94u: goto label_160b94;
        case 0x160b98u: goto label_160b98;
        case 0x160b9cu: goto label_160b9c;
        case 0x160ba0u: goto label_160ba0;
        case 0x160ba4u: goto label_160ba4;
        case 0x160ba8u: goto label_160ba8;
        case 0x160bacu: goto label_160bac;
        case 0x160bb0u: goto label_160bb0;
        case 0x160bb4u: goto label_160bb4;
        case 0x160bb8u: goto label_160bb8;
        case 0x160bbcu: goto label_160bbc;
        case 0x160bc0u: goto label_160bc0;
        case 0x160bc4u: goto label_160bc4;
        case 0x160bc8u: goto label_160bc8;
        case 0x160bccu: goto label_160bcc;
        case 0x160bd0u: goto label_160bd0;
        case 0x160bd4u: goto label_160bd4;
        case 0x160bd8u: goto label_160bd8;
        case 0x160bdcu: goto label_160bdc;
        case 0x160be0u: goto label_160be0;
        case 0x160be4u: goto label_160be4;
        case 0x160be8u: goto label_160be8;
        case 0x160becu: goto label_160bec;
        case 0x160bf0u: goto label_160bf0;
        case 0x160bf4u: goto label_160bf4;
        case 0x160bf8u: goto label_160bf8;
        case 0x160bfcu: goto label_160bfc;
        case 0x160c00u: goto label_160c00;
        case 0x160c04u: goto label_160c04;
        case 0x160c08u: goto label_160c08;
        case 0x160c0cu: goto label_160c0c;
        case 0x160c10u: goto label_160c10;
        case 0x160c14u: goto label_160c14;
        case 0x160c18u: goto label_160c18;
        case 0x160c1cu: goto label_160c1c;
        default: break;
    }

    ctx->pc = 0x160700u;

label_160700:
    // 0x160700: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x160700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_160704:
    // 0x160704: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x160704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_160708:
    // 0x160708: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x160708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_16070c:
    // 0x16070c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16070cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_160710:
    // 0x160710: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x160710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_160714:
    // 0x160714: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x160714u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_160718:
    // 0x160718: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x160718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_16071c:
    // 0x16071c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x16071cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_160720:
    // 0x160720: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x160720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_160724:
    // 0x160724: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x160724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_160728:
    // 0x160728: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_16072c:
    if (ctx->pc == 0x16072Cu) {
        ctx->pc = 0x16072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160728u;
        // 0x16072c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160730u;
        goto label_160730;
    }
    ctx->pc = 0x160728u;
    {
        const bool branch_taken_0x160728 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x16072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160728u;
        // 0x16072c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160728) {
            ctx->pc = 0x16076Cu;
            goto label_16076c;
        }
    }
    ctx->pc = 0x160730u;
label_160730:
    // 0x160730: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x160730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_160734:
    // 0x160734: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x160734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_160738:
    // 0x160738: 0x8c44c2b8  lw          $a0, -0x3D48($v0)
    ctx->pc = 0x160738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951608)));
label_16073c:
    // 0x16073c: 0xc05a2ec  jal         func_168BB0
label_160740:
    if (ctx->pc == 0x160740u) {
        ctx->pc = 0x160740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16073Cu;
        // 0x160740: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160744u;
        goto label_160744;
    }
    ctx->pc = 0x16073Cu;
    SET_GPR_U32(ctx, 31, 0x160744u);
    ctx->pc = 0x160740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16073Cu;
    // 0x160740: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168BB0u, 0x16073Cu, 0x160744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160744u;
label_160744:
    // 0x160744: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x160744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_160748:
    // 0x160748: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x160748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16074c:
    // 0x16074c: 0x8c44c2bc  lw          $a0, -0x3D44($v0)
    ctx->pc = 0x16074cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951612)));
label_160750:
    // 0x160750: 0xc05a2ec  jal         func_168BB0
label_160754:
    if (ctx->pc == 0x160754u) {
        ctx->pc = 0x160754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160750u;
        // 0x160754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160758u;
        goto label_160758;
    }
    ctx->pc = 0x160750u;
    SET_GPR_U32(ctx, 31, 0x160758u);
    ctx->pc = 0x160754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160750u;
    // 0x160754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168BB0u, 0x160750u, 0x160758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160758u;
label_160758:
    // 0x160758: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x160758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_16075c:
    // 0x16075c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16075cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_160760:
    // 0x160760: 0x8c44c2c0  lw          $a0, -0x3D40($v0)
    ctx->pc = 0x160760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951616)));
label_160764:
    // 0x160764: 0xc05a2ec  jal         func_168BB0
label_160768:
    if (ctx->pc == 0x160768u) {
        ctx->pc = 0x160768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160764u;
        // 0x160768: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16076Cu;
        goto label_16076c;
    }
    ctx->pc = 0x160764u;
    SET_GPR_U32(ctx, 31, 0x16076Cu);
    ctx->pc = 0x160768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160764u;
    // 0x160768: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168BB0u, 0x160764u, 0x16076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16076Cu;
label_16076c:
    // 0x16076c: 0x12800032  beqz        $s4, . + 4 + (0x32 << 2)
label_160770:
    if (ctx->pc == 0x160770u) {
        ctx->pc = 0x160770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16076Cu;
        // 0x160770: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160774u;
        goto label_160774;
    }
    ctx->pc = 0x16076Cu;
    {
        const bool branch_taken_0x16076c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x160770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16076Cu;
        // 0x160770: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16076c) {
            ctx->pc = 0x160838u;
            goto label_160838;
        }
    }
    ctx->pc = 0x160774u;
label_160774:
    // 0x160774: 0xc04fd50  jal         func_13F540
label_160778:
    if (ctx->pc == 0x160778u) {
        ctx->pc = 0x160778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160774u;
        // 0x160778: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16077Cu;
        goto label_16077c;
    }
    ctx->pc = 0x160774u;
    SET_GPR_U32(ctx, 31, 0x16077Cu);
    ctx->pc = 0x160778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160774u;
    // 0x160778: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x160774u, 0x16077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16077Cu;
label_16077c:
    // 0x16077c: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x16077cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
label_160780:
    // 0x160780: 0x8e02f168  lw          $v0, -0xE98($s0)
    ctx->pc = 0x160780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_160784:
    // 0x160784: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x160784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_160788:
    // 0x160788: 0x8e02f168  lw          $v0, -0xE98($s0)
    ctx->pc = 0x160788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_16078c:
    // 0x16078c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16078cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_160790:
    // 0x160790: 0xc04fe88  jal         func_13FA20
label_160794:
    if (ctx->pc == 0x160794u) {
        ctx->pc = 0x160794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160790u;
        // 0x160794: 0xae02f168  sw          $v0, -0xE98($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160798u;
        goto label_160798;
    }
    ctx->pc = 0x160790u;
    SET_GPR_U32(ctx, 31, 0x160798u);
    ctx->pc = 0x160794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160790u;
    // 0x160794: 0xae02f168  sw          $v0, -0xE98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA20u, 0x160790u, 0x160798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160798u;
label_160798:
    // 0x160798: 0x8e02f168  lw          $v0, -0xE98($s0)
    ctx->pc = 0x160798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_16079c:
    // 0x16079c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x16079cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1607a0:
    // 0x1607a0: 0x34038002  ori         $v1, $zero, 0x8002
    ctx->pc = 0x1607a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32770);
label_1607a4:
    // 0x1607a4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x1607a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
label_1607a8:
    // 0x1607a8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1607a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1607ac:
    // 0x1607ac: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x1607acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
label_1607b0:
    // 0x1607b0: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x1607b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
label_1607b4:
    // 0x1607b4: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x1607b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
label_1607b8:
    // 0x1607b8: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x1607b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
label_1607bc:
    // 0x1607bc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1607bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1607c0:
    // 0x1607c0: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x1607c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
label_1607c4:
    // 0x1607c4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1607c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_1607c8:
    // 0x1607c8: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x1607c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_1607cc:
    // 0x1607cc: 0x240a004d  addiu       $t2, $zero, 0x4D
    ctx->pc = 0x1607ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_1607d0:
    // 0x1607d0: 0x8ca4dd58  lw          $a0, -0x22A8($a1)
    ctx->pc = 0x1607d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294958424)));
label_1607d4:
    // 0x1607d4: 0x9d02f1ac  lwu         $v0, -0xE54($t0)
    ctx->pc = 0x1607d4u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 8), 4294963628)));
label_1607d8:
    // 0x1607d8: 0x42182  srl         $a0, $a0, 6
    ctx->pc = 0x1607d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
label_1607dc:
    // 0x1607dc: 0x9ce3f1a8  lwu         $v1, -0xE58($a3)
    ctx->pc = 0x1607dcu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 7), 4294963624)));
label_1607e0:
    // 0x1607e0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1607e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
label_1607e4:
    // 0x1607e4: 0x8e05f168  lw          $a1, -0xE98($s0)
    ctx->pc = 0x1607e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_1607e8:
    // 0x1607e8: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x1607e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
label_1607ec:
    // 0x1607ec: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x1607ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_1607f0:
    // 0x1607f0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1607f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_1607f4:
    // 0x1607f4: 0xfca60018  sd          $a2, 0x18($a1)
    ctx->pc = 0x1607f4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 6));
label_1607f8:
    // 0x1607f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1607f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1607fc:
    // 0x1607fc: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x1607fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
label_160800:
    // 0x160800: 0x24a30030  addiu       $v1, $a1, 0x30
    ctx->pc = 0x160800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
label_160804:
    // 0x160804: 0xfca20010  sd          $v0, 0x10($a1)
    ctx->pc = 0x160804u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 2));
label_160808:
    // 0x160808: 0xae03f168  sw          $v1, -0xE98($s0)
    ctx->pc = 0x160808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 3));
label_16080c:
    // 0x16080c: 0x9d02f1ac  lwu         $v0, -0xE54($t0)
    ctx->pc = 0x16080cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 8), 4294963628)));
label_160810:
    // 0x160810: 0x9ce3f1a8  lwu         $v1, -0xE58($a3)
    ctx->pc = 0x160810u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 7), 4294963624)));
label_160814:
    // 0x160814: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x160814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_160818:
    // 0x160818: 0xfcaa0028  sd          $t2, 0x28($a1)
    ctx->pc = 0x160818u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 10));
label_16081c:
    // 0x16081c: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x16081cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_160820:
    // 0x160820: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x160820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_160824:
    // 0x160824: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x160824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
label_160828:
    // 0x160828: 0xc04fe92  jal         func_13FA48
label_16082c:
    if (ctx->pc == 0x16082Cu) {
        ctx->pc = 0x16082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160828u;
        // 0x16082c: 0xfca20020  sd          $v0, 0x20($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160830u;
        goto label_160830;
    }
    ctx->pc = 0x160828u;
    SET_GPR_U32(ctx, 31, 0x160830u);
    ctx->pc = 0x16082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160828u;
    // 0x16082c: 0xfca20020  sd          $v0, 0x20($a1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA48u, 0x160828u, 0x160830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160830u;
label_160830:
    // 0x160830: 0xc04fd78  jal         func_13F5E0
label_160834:
    if (ctx->pc == 0x160834u) {
        ctx->pc = 0x160838u;
        goto label_160838;
    }
    ctx->pc = 0x160830u;
    SET_GPR_U32(ctx, 31, 0x160838u);
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x160830u, 0x160838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160838u;
label_160838:
    // 0x160838: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x160838u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_16083c:
    // 0x16083c: 0x8e43c2b8  lw          $v1, -0x3D48($s2)
    ctx->pc = 0x16083cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
label_160840:
    // 0x160840: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x160840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_160844:
    // 0x160844: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160848:
    if (ctx->pc == 0x160848u) {
        ctx->pc = 0x160848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160844u;
        // 0x160848: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16084Cu;
        goto label_16084c;
    }
    ctx->pc = 0x160844u;
    {
        const bool branch_taken_0x160844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160844u;
        // 0x160848: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160844) {
            ctx->pc = 0x16086Cu;
            goto label_16086c;
        }
    }
    ctx->pc = 0x16084Cu;
label_16084c:
    // 0x16084c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16084cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_160850:
    // 0x160850: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160854:
    // 0x160854: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x160854u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160858:
    // 0x160858: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_16085c:
    // 0x16085c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16085cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160860:
    // 0x160860: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x160860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160864:
    // 0x160864: 0x40f809  jalr        $v0
label_160868:
    if (ctx->pc == 0x160868u) {
        ctx->pc = 0x160868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160864u;
        // 0x160868: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16086Cu;
        goto label_16086c;
    }
    ctx->pc = 0x160864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16086Cu);
        ctx->pc = 0x160868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160864u;
        // 0x160868: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160864u, 0x16086Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16086Cu;
label_16086c:
    // 0x16086c: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x16086cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_160870:
    // 0x160870: 0x8e23c2bc  lw          $v1, -0x3D44($s1)
    ctx->pc = 0x160870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951612)));
label_160874:
    // 0x160874: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x160874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_160878:
    // 0x160878: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_16087c:
    if (ctx->pc == 0x16087Cu) {
        ctx->pc = 0x16087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160878u;
        // 0x16087c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160880u;
        goto label_160880;
    }
    ctx->pc = 0x160878u;
    {
        const bool branch_taken_0x160878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160878u;
        // 0x16087c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160878) {
            ctx->pc = 0x1608A0u;
            goto label_1608a0;
        }
    }
    ctx->pc = 0x160880u;
label_160880:
    // 0x160880: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_160884:
    // 0x160884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160888:
    // 0x160888: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x160888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16088c:
    // 0x16088c: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x16088cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160890:
    // 0x160890: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160890u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160894:
    // 0x160894: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x160894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160898:
    // 0x160898: 0x40f809  jalr        $v0
label_16089c:
    if (ctx->pc == 0x16089Cu) {
        ctx->pc = 0x16089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160898u;
        // 0x16089c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608A0u;
        goto label_1608a0;
    }
    ctx->pc = 0x160898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1608A0u);
        ctx->pc = 0x16089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160898u;
        // 0x16089c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160898u, 0x1608A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1608A0u;
label_1608a0:
    // 0x1608a0: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1608a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_1608a4:
    // 0x1608a4: 0x8e03c2c0  lw          $v1, -0x3D40($s0)
    ctx->pc = 0x1608a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951616)));
label_1608a8:
    // 0x1608a8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x1608a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1608ac:
    // 0x1608ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1608b0:
    if (ctx->pc == 0x1608B0u) {
        ctx->pc = 0x1608B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608ACu;
        // 0x1608b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608B4u;
        goto label_1608b4;
    }
    ctx->pc = 0x1608ACu;
    {
        const bool branch_taken_0x1608ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1608B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608ACu;
        // 0x1608b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1608ac) {
            ctx->pc = 0x1608D4u;
            goto label_1608d4;
        }
    }
    ctx->pc = 0x1608B4u;
label_1608b4:
    // 0x1608b4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1608b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1608b8:
    // 0x1608b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1608b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1608bc:
    // 0x1608bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1608bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1608c0:
    // 0x1608c0: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x1608c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_1608c4:
    // 0x1608c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1608c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1608c8:
    // 0x1608c8: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x1608c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_1608cc:
    // 0x1608cc: 0x40f809  jalr        $v0
label_1608d0:
    if (ctx->pc == 0x1608D0u) {
        ctx->pc = 0x1608D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608CCu;
        // 0x1608d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608D4u;
        goto label_1608d4;
    }
    ctx->pc = 0x1608CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1608D4u);
        ctx->pc = 0x1608D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608CCu;
        // 0x1608d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1608CCu, 0x1608D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1608D4u;
label_1608d4:
    // 0x1608d4: 0x8e43c2b8  lw          $v1, -0x3D48($s2)
    ctx->pc = 0x1608d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
label_1608d8:
    // 0x1608d8: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x1608d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_1608dc:
    // 0x1608dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1608e0:
    if (ctx->pc == 0x1608E0u) {
        ctx->pc = 0x1608E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608DCu;
        // 0x1608e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608E4u;
        goto label_1608e4;
    }
    ctx->pc = 0x1608DCu;
    {
        const bool branch_taken_0x1608dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1608E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608DCu;
        // 0x1608e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1608dc) {
            ctx->pc = 0x160908u;
            goto label_160908;
        }
    }
    ctx->pc = 0x1608E4u;
label_1608e4:
    // 0x1608e4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1608e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1608e8:
    // 0x1608e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1608e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1608ec:
    // 0x1608ec: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1608ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1608f0:
    // 0x1608f0: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x1608f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_1608f4:
    // 0x1608f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1608f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1608f8:
    // 0x1608f8: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x1608f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_1608fc:
    // 0x1608fc: 0x40f809  jalr        $v0
label_160900:
    if (ctx->pc == 0x160900u) {
        ctx->pc = 0x160900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608FCu;
        // 0x160900: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160904u;
        goto label_160904;
    }
    ctx->pc = 0x1608FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160904u);
        ctx->pc = 0x160900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608FCu;
        // 0x160900: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1608FCu, 0x160904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160904u;
label_160904:
    // 0x160904: 0x0  nop
    ctx->pc = 0x160904u;
    // NOP
label_160908:
    // 0x160908: 0x8e23c2bc  lw          $v1, -0x3D44($s1)
    ctx->pc = 0x160908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951612)));
label_16090c:
    // 0x16090c: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x16090cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_160910:
    // 0x160910: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160914:
    if (ctx->pc == 0x160914u) {
        ctx->pc = 0x160914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160910u;
        // 0x160914: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160918u;
        goto label_160918;
    }
    ctx->pc = 0x160910u;
    {
        const bool branch_taken_0x160910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160910u;
        // 0x160914: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160910) {
            ctx->pc = 0x160938u;
            goto label_160938;
        }
    }
    ctx->pc = 0x160918u;
label_160918:
    // 0x160918: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16091c:
    // 0x16091c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16091cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160920:
    // 0x160920: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x160920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_160924:
    // 0x160924: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160924u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160928:
    // 0x160928: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160928u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16092c:
    // 0x16092c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x16092cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160930:
    // 0x160930: 0x40f809  jalr        $v0
label_160934:
    if (ctx->pc == 0x160934u) {
        ctx->pc = 0x160934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160930u;
        // 0x160934: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160938u;
        goto label_160938;
    }
    ctx->pc = 0x160930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160938u);
        ctx->pc = 0x160934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160930u;
        // 0x160934: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160930u, 0x160938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160938u;
label_160938:
    // 0x160938: 0x8e03c2c0  lw          $v1, -0x3D40($s0)
    ctx->pc = 0x160938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951616)));
label_16093c:
    // 0x16093c: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x16093cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_160940:
    // 0x160940: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160944:
    if (ctx->pc == 0x160944u) {
        ctx->pc = 0x160944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160940u;
        // 0x160944: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160948u;
        goto label_160948;
    }
    ctx->pc = 0x160940u;
    {
        const bool branch_taken_0x160940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160940u;
        // 0x160944: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160940) {
            ctx->pc = 0x160968u;
            goto label_160968;
        }
    }
    ctx->pc = 0x160948u;
label_160948:
    // 0x160948: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16094c:
    // 0x16094c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16094cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160950:
    // 0x160950: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x160950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_160954:
    // 0x160954: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160958:
    // 0x160958: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160958u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16095c:
    // 0x16095c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x16095cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160960:
    // 0x160960: 0x40f809  jalr        $v0
label_160964:
    if (ctx->pc == 0x160964u) {
        ctx->pc = 0x160964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160960u;
        // 0x160964: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160968u;
        goto label_160968;
    }
    ctx->pc = 0x160960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160968u);
        ctx->pc = 0x160964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160960u;
        // 0x160964: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160960u, 0x160968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160968u;
label_160968:
    // 0x160968: 0x8e43c2b8  lw          $v1, -0x3D48($s2)
    ctx->pc = 0x160968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
label_16096c:
    // 0x16096c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x16096cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_160970:
    // 0x160970: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160974:
    if (ctx->pc == 0x160974u) {
        ctx->pc = 0x160974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160970u;
        // 0x160974: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160978u;
        goto label_160978;
    }
    ctx->pc = 0x160970u;
    {
        const bool branch_taken_0x160970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160970u;
        // 0x160974: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160970) {
            ctx->pc = 0x160998u;
            goto label_160998;
        }
    }
    ctx->pc = 0x160978u;
label_160978:
    // 0x160978: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16097c:
    // 0x16097c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16097cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160980:
    // 0x160980: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x160980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_160984:
    // 0x160984: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160988:
    // 0x160988: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160988u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16098c:
    // 0x16098c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x16098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160990:
    // 0x160990: 0x40f809  jalr        $v0
label_160994:
    if (ctx->pc == 0x160994u) {
        ctx->pc = 0x160994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160990u;
        // 0x160994: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160998u;
        goto label_160998;
    }
    ctx->pc = 0x160990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160998u);
        ctx->pc = 0x160994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160990u;
        // 0x160994: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160990u, 0x160998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160998u;
label_160998:
    // 0x160998: 0x8e23c2bc  lw          $v1, -0x3D44($s1)
    ctx->pc = 0x160998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951612)));
label_16099c:
    // 0x16099c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x16099cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_1609a0:
    // 0x1609a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1609a4:
    if (ctx->pc == 0x1609A4u) {
        ctx->pc = 0x1609A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609A0u;
        // 0x1609a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1609A8u;
        goto label_1609a8;
    }
    ctx->pc = 0x1609A0u;
    {
        const bool branch_taken_0x1609a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1609A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609A0u;
        // 0x1609a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1609a0) {
            ctx->pc = 0x1609C8u;
            goto label_1609c8;
        }
    }
    ctx->pc = 0x1609A8u;
label_1609a8:
    // 0x1609a8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1609a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1609ac:
    // 0x1609ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1609acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1609b0:
    // 0x1609b0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1609b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1609b4:
    // 0x1609b4: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x1609b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_1609b8:
    // 0x1609b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1609b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1609bc:
    // 0x1609bc: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x1609bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_1609c0:
    // 0x1609c0: 0x40f809  jalr        $v0
label_1609c4:
    if (ctx->pc == 0x1609C4u) {
        ctx->pc = 0x1609C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609C0u;
        // 0x1609c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1609C8u;
        goto label_1609c8;
    }
    ctx->pc = 0x1609C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1609C8u);
        ctx->pc = 0x1609C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609C0u;
        // 0x1609c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1609C0u, 0x1609C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1609C8u;
label_1609c8:
    // 0x1609c8: 0x8e03c2c0  lw          $v1, -0x3D40($s0)
    ctx->pc = 0x1609c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951616)));
label_1609cc:
    // 0x1609cc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x1609ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_1609d0:
    // 0x1609d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1609d4:
    if (ctx->pc == 0x1609D4u) {
        ctx->pc = 0x1609D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609D0u;
        // 0x1609d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1609D8u;
        goto label_1609d8;
    }
    ctx->pc = 0x1609D0u;
    {
        const bool branch_taken_0x1609d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1609D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609D0u;
        // 0x1609d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1609d0) {
            ctx->pc = 0x1609F8u;
            goto label_1609f8;
        }
    }
    ctx->pc = 0x1609D8u;
label_1609d8:
    // 0x1609d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1609d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1609dc:
    // 0x1609dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1609dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1609e0:
    // 0x1609e0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1609e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1609e4:
    // 0x1609e4: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x1609e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_1609e8:
    // 0x1609e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1609e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1609ec:
    // 0x1609ec: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x1609ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_1609f0:
    // 0x1609f0: 0x40f809  jalr        $v0
label_1609f4:
    if (ctx->pc == 0x1609F4u) {
        ctx->pc = 0x1609F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609F0u;
        // 0x1609f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1609F8u;
        goto label_1609f8;
    }
    ctx->pc = 0x1609F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1609F8u);
        ctx->pc = 0x1609F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609F0u;
        // 0x1609f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1609F0u, 0x1609F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1609F8u;
label_1609f8:
    // 0x1609f8: 0x8e43c2b8  lw          $v1, -0x3D48($s2)
    ctx->pc = 0x1609f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
label_1609fc:
    // 0x1609fc: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x1609fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_160a00:
    // 0x160a00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160a04:
    if (ctx->pc == 0x160A04u) {
        ctx->pc = 0x160A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A00u;
        // 0x160a04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A08u;
        goto label_160a08;
    }
    ctx->pc = 0x160A00u;
    {
        const bool branch_taken_0x160a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A00u;
        // 0x160a04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a00) {
            ctx->pc = 0x160A28u;
            goto label_160a28;
        }
    }
    ctx->pc = 0x160A08u;
label_160a08:
    // 0x160a08: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_160a0c:
    // 0x160a0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160a10:
    // 0x160a10: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x160a10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_160a14:
    // 0x160a14: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160a18:
    // 0x160a18: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160a18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160a1c:
    // 0x160a1c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x160a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160a20:
    // 0x160a20: 0x40f809  jalr        $v0
label_160a24:
    if (ctx->pc == 0x160A24u) {
        ctx->pc = 0x160A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A20u;
        // 0x160a24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A28u;
        goto label_160a28;
    }
    ctx->pc = 0x160A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160A28u);
        ctx->pc = 0x160A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A20u;
        // 0x160a24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160A20u, 0x160A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160A28u;
label_160a28:
    // 0x160a28: 0x8e23c2bc  lw          $v1, -0x3D44($s1)
    ctx->pc = 0x160a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951612)));
label_160a2c:
    // 0x160a2c: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x160a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_160a30:
    // 0x160a30: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160a34:
    if (ctx->pc == 0x160A34u) {
        ctx->pc = 0x160A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A30u;
        // 0x160a34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A38u;
        goto label_160a38;
    }
    ctx->pc = 0x160A30u;
    {
        const bool branch_taken_0x160a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A30u;
        // 0x160a34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a30) {
            ctx->pc = 0x160A58u;
            goto label_160a58;
        }
    }
    ctx->pc = 0x160A38u;
label_160a38:
    // 0x160a38: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_160a3c:
    // 0x160a3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160a40:
    // 0x160a40: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x160a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_160a44:
    // 0x160a44: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160a48:
    // 0x160a48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160a48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160a4c:
    // 0x160a4c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x160a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160a50:
    // 0x160a50: 0x40f809  jalr        $v0
label_160a54:
    if (ctx->pc == 0x160A54u) {
        ctx->pc = 0x160A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A50u;
        // 0x160a54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A58u;
        goto label_160a58;
    }
    ctx->pc = 0x160A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160A58u);
        ctx->pc = 0x160A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A50u;
        // 0x160a54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160A50u, 0x160A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160A58u;
label_160a58:
    // 0x160a58: 0x8e03c2c0  lw          $v1, -0x3D40($s0)
    ctx->pc = 0x160a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951616)));
label_160a5c:
    // 0x160a5c: 0x8c620050  lw          $v0, 0x50($v1)
    ctx->pc = 0x160a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_160a60:
    // 0x160a60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160a64:
    if (ctx->pc == 0x160A64u) {
        ctx->pc = 0x160A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A60u;
        // 0x160a64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A68u;
        goto label_160a68;
    }
    ctx->pc = 0x160A60u;
    {
        const bool branch_taken_0x160a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A60u;
        // 0x160a64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a60) {
            ctx->pc = 0x160A88u;
            goto label_160a88;
        }
    }
    ctx->pc = 0x160A68u;
label_160a68:
    // 0x160a68: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_160a6c:
    // 0x160a6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160a70:
    // 0x160a70: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x160a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_160a74:
    // 0x160a74: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160a74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160a78:
    // 0x160a78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160a78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160a7c:
    // 0x160a7c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x160a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160a80:
    // 0x160a80: 0x40f809  jalr        $v0
label_160a84:
    if (ctx->pc == 0x160A84u) {
        ctx->pc = 0x160A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A80u;
        // 0x160a84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A88u;
        goto label_160a88;
    }
    ctx->pc = 0x160A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160A88u);
        ctx->pc = 0x160A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A80u;
        // 0x160a84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160A80u, 0x160A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160A88u;
label_160a88:
    // 0x160a88: 0x8e43c2b8  lw          $v1, -0x3D48($s2)
    ctx->pc = 0x160a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
label_160a8c:
    // 0x160a8c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x160a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_160a90:
    // 0x160a90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160a94:
    if (ctx->pc == 0x160A94u) {
        ctx->pc = 0x160A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A90u;
        // 0x160a94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160A98u;
        goto label_160a98;
    }
    ctx->pc = 0x160A90u;
    {
        const bool branch_taken_0x160a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A90u;
        // 0x160a94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160a90) {
            ctx->pc = 0x160AB8u;
            goto label_160ab8;
        }
    }
    ctx->pc = 0x160A98u;
label_160a98:
    // 0x160a98: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_160a9c:
    // 0x160a9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160a9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160aa0:
    // 0x160aa0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x160aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_160aa4:
    // 0x160aa4: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160aa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160aa8:
    // 0x160aa8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160aa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160aac:
    // 0x160aac: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x160aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160ab0:
    // 0x160ab0: 0x40f809  jalr        $v0
label_160ab4:
    if (ctx->pc == 0x160AB4u) {
        ctx->pc = 0x160AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AB0u;
        // 0x160ab4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160AB8u;
        goto label_160ab8;
    }
    ctx->pc = 0x160AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160AB8u);
        ctx->pc = 0x160AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AB0u;
        // 0x160ab4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160AB0u, 0x160AB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160AB8u;
label_160ab8:
    // 0x160ab8: 0x8e23c2bc  lw          $v1, -0x3D44($s1)
    ctx->pc = 0x160ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951612)));
label_160abc:
    // 0x160abc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x160abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_160ac0:
    // 0x160ac0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160ac4:
    if (ctx->pc == 0x160AC4u) {
        ctx->pc = 0x160AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AC0u;
        // 0x160ac4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160AC8u;
        goto label_160ac8;
    }
    ctx->pc = 0x160AC0u;
    {
        const bool branch_taken_0x160ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AC0u;
        // 0x160ac4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ac0) {
            ctx->pc = 0x160AE8u;
            goto label_160ae8;
        }
    }
    ctx->pc = 0x160AC8u;
label_160ac8:
    // 0x160ac8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_160acc:
    // 0x160acc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160ad0:
    // 0x160ad0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x160ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_160ad4:
    // 0x160ad4: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160ad4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160ad8:
    // 0x160ad8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160ad8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160adc:
    // 0x160adc: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x160adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160ae0:
    // 0x160ae0: 0x40f809  jalr        $v0
label_160ae4:
    if (ctx->pc == 0x160AE4u) {
        ctx->pc = 0x160AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AE0u;
        // 0x160ae4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160AE8u;
        goto label_160ae8;
    }
    ctx->pc = 0x160AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160AE8u);
        ctx->pc = 0x160AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AE0u;
        // 0x160ae4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160AE0u, 0x160AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160AE8u;
label_160ae8:
    // 0x160ae8: 0x8e03c2c0  lw          $v1, -0x3D40($s0)
    ctx->pc = 0x160ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951616)));
label_160aec:
    // 0x160aec: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x160aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_160af0:
    // 0x160af0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_160af4:
    if (ctx->pc == 0x160AF4u) {
        ctx->pc = 0x160AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AF0u;
        // 0x160af4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160AF8u;
        goto label_160af8;
    }
    ctx->pc = 0x160AF0u;
    {
        const bool branch_taken_0x160af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160AF0u;
        // 0x160af4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160af0) {
            ctx->pc = 0x160B18u;
            goto label_160b18;
        }
    }
    ctx->pc = 0x160AF8u;
label_160af8:
    // 0x160af8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x160af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_160afc:
    // 0x160afc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x160afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160b00:
    // 0x160b00: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x160b00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_160b04:
    // 0x160b04: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x160b04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_160b08:
    // 0x160b08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x160b08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160b0c:
    // 0x160b0c: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x160b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_160b10:
    // 0x160b10: 0x40f809  jalr        $v0
label_160b14:
    if (ctx->pc == 0x160B14u) {
        ctx->pc = 0x160B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B10u;
        // 0x160b14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160B18u;
        goto label_160b18;
    }
    ctx->pc = 0x160B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160B18u);
        ctx->pc = 0x160B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B10u;
        // 0x160b14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160B10u, 0x160B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160B18u;
label_160b18:
    // 0x160b18: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
label_160b1c:
    if (ctx->pc == 0x160B1Cu) {
        ctx->pc = 0x160B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B18u;
        // 0x160b1c: 0x2662006c  addiu       $v0, $s3, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160B20u;
        goto label_160b20;
    }
    ctx->pc = 0x160B18u;
    {
        const bool branch_taken_0x160b18 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x160B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B18u;
        // 0x160b1c: 0x2662006c  addiu       $v0, $s3, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160b18) {
            ctx->pc = 0x160B40u;
            goto label_160b40;
        }
    }
    ctx->pc = 0x160B20u;
label_160b20:
    // 0x160b20: 0x8e63006c  lw          $v1, 0x6C($s3)
    ctx->pc = 0x160b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
label_160b24:
    // 0x160b24: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_160b28:
    if (ctx->pc == 0x160B28u) {
        ctx->pc = 0x160B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B24u;
        // 0x160b28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160B2Cu;
        goto label_160b2c;
    }
    ctx->pc = 0x160B24u;
    {
        const bool branch_taken_0x160b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x160B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B24u;
        // 0x160b28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160b24) {
            ctx->pc = 0x160B40u;
            goto label_160b40;
        }
    }
    ctx->pc = 0x160B2Cu;
label_160b2c:
    // 0x160b2c: 0x3c074000  lui         $a3, 0x4000
    ctx->pc = 0x160b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
label_160b30:
    // 0x160b30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_160b34:
    // 0x160b34: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x160b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_160b38:
    // 0x160b38: 0xc057d10  jal         func_15F440
label_160b3c:
    if (ctx->pc == 0x160B3Cu) {
        ctx->pc = 0x160B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B38u;
        // 0x160b3c: 0x34e70055  ori         $a3, $a3, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
        ctx->in_delay_slot = false;
        ctx->pc = 0x160B40u;
        goto label_160b40;
    }
    ctx->pc = 0x160B38u;
    SET_GPR_U32(ctx, 31, 0x160B40u);
    ctx->pc = 0x160B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B38u;
    // 0x160b3c: 0x34e70055  ori         $a3, $a3, 0x55 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)85);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F440u, 0x160B38u, 0x160B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B40u;
label_160b40:
    // 0x160b40: 0x1280002e  beqz        $s4, . + 4 + (0x2E << 2)
label_160b44:
    if (ctx->pc == 0x160B44u) {
        ctx->pc = 0x160B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B40u;
        // 0x160b44: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160B48u;
        goto label_160b48;
    }
    ctx->pc = 0x160B40u;
    {
        const bool branch_taken_0x160b40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x160B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B40u;
        // 0x160b44: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160b40) {
            ctx->pc = 0x160BFCu;
            goto label_160bfc;
        }
    }
    ctx->pc = 0x160B48u;
label_160b48:
    // 0x160b48: 0xc04fd50  jal         func_13F540
label_160b4c:
    if (ctx->pc == 0x160B4Cu) {
        ctx->pc = 0x160B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B48u;
        // 0x160b4c: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160B50u;
        goto label_160b50;
    }
    ctx->pc = 0x160B48u;
    SET_GPR_U32(ctx, 31, 0x160B50u);
    ctx->pc = 0x160B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B48u;
    // 0x160b4c: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x160B48u, 0x160B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B50u;
label_160b50:
    // 0x160b50: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x160b50u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
label_160b54:
    // 0x160b54: 0x8e02f168  lw          $v0, -0xE98($s0)
    ctx->pc = 0x160b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_160b58:
    // 0x160b58: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x160b58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_160b5c:
    // 0x160b5c: 0x8e02f168  lw          $v0, -0xE98($s0)
    ctx->pc = 0x160b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_160b60:
    // 0x160b60: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x160b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_160b64:
    // 0x160b64: 0xc04fe88  jal         func_13FA20
label_160b68:
    if (ctx->pc == 0x160B68u) {
        ctx->pc = 0x160B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160B64u;
        // 0x160b68: 0xae02f168  sw          $v0, -0xE98($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160B6Cu;
        goto label_160b6c;
    }
    ctx->pc = 0x160B64u;
    SET_GPR_U32(ctx, 31, 0x160B6Cu);
    ctx->pc = 0x160B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160B64u;
    // 0x160b68: 0xae02f168  sw          $v0, -0xE98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA20u, 0x160B64u, 0x160B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B6Cu;
label_160b6c:
    // 0x160b6c: 0x8e02f168  lw          $v0, -0xE98($s0)
    ctx->pc = 0x160b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_160b70:
    // 0x160b70: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x160b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_160b74:
    // 0x160b74: 0x34038002  ori         $v1, $zero, 0x8002
    ctx->pc = 0x160b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32770);
label_160b78:
    // 0x160b78: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x160b78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
label_160b7c:
    // 0x160b7c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x160b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_160b80:
    // 0x160b80: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x160b80u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
label_160b84:
    // 0x160b84: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x160b84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
label_160b88:
    // 0x160b88: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x160b88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
label_160b8c:
    // 0x160b8c: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x160b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
label_160b90:
    // 0x160b90: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x160b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_160b94:
    // 0x160b94: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x160b94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_160b98:
    // 0x160b98: 0x2409004d  addiu       $t1, $zero, 0x4D
    ctx->pc = 0x160b98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_160b9c:
    // 0x160b9c: 0x8ca4dd58  lw          $a0, -0x22A8($a1)
    ctx->pc = 0x160b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294958424)));
label_160ba0:
    // 0x160ba0: 0x9d03f1ac  lwu         $v1, -0xE54($t0)
    ctx->pc = 0x160ba0u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 8), 4294963628)));
label_160ba4:
    // 0x160ba4: 0x42182  srl         $a0, $a0, 6
    ctx->pc = 0x160ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
label_160ba8:
    // 0x160ba8: 0x9ce2f1a8  lwu         $v0, -0xE58($a3)
    ctx->pc = 0x160ba8u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 7), 4294963624)));
label_160bac:
    // 0x160bac: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x160bacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
label_160bb0:
    // 0x160bb0: 0x8e05f168  lw          $a1, -0xE98($s0)
    ctx->pc = 0x160bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_160bb4:
    // 0x160bb4: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x160bb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
label_160bb8:
    // 0x160bb8: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x160bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
label_160bbc:
    // 0x160bbc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x160bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_160bc0:
    // 0x160bc0: 0xfca60018  sd          $a2, 0x18($a1)
    ctx->pc = 0x160bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 6));
label_160bc4:
    // 0x160bc4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x160bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_160bc8:
    // 0x160bc8: 0x24a20030  addiu       $v0, $a1, 0x30
    ctx->pc = 0x160bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
label_160bcc:
    // 0x160bcc: 0xfca30010  sd          $v1, 0x10($a1)
    ctx->pc = 0x160bccu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 3));
label_160bd0:
    // 0x160bd0: 0xae02f168  sw          $v0, -0xE98($s0)
    ctx->pc = 0x160bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 2));
label_160bd4:
    // 0x160bd4: 0x9d02f1ac  lwu         $v0, -0xE54($t0)
    ctx->pc = 0x160bd4u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 8), 4294963628)));
label_160bd8:
    // 0x160bd8: 0x9ce3f1a8  lwu         $v1, -0xE58($a3)
    ctx->pc = 0x160bd8u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 7), 4294963624)));
label_160bdc:
    // 0x160bdc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x160bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_160be0:
    // 0x160be0: 0xfca90028  sd          $t1, 0x28($a1)
    ctx->pc = 0x160be0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 9));
label_160be4:
    // 0x160be4: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x160be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_160be8:
    // 0x160be8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x160be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_160bec:
    // 0x160bec: 0xc04fe92  jal         func_13FA48
label_160bf0:
    if (ctx->pc == 0x160BF0u) {
        ctx->pc = 0x160BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160BECu;
        // 0x160bf0: 0xfca20020  sd          $v0, 0x20($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160BF4u;
        goto label_160bf4;
    }
    ctx->pc = 0x160BECu;
    SET_GPR_U32(ctx, 31, 0x160BF4u);
    ctx->pc = 0x160BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160BECu;
    // 0x160bf0: 0xfca20020  sd          $v0, 0x20($a1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA48u, 0x160BECu, 0x160BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BF4u;
label_160bf4:
    // 0x160bf4: 0xc04fd78  jal         func_13F5E0
label_160bf8:
    if (ctx->pc == 0x160BF8u) {
        ctx->pc = 0x160BFCu;
        goto label_160bfc;
    }
    ctx->pc = 0x160BF4u;
    SET_GPR_U32(ctx, 31, 0x160BFCu);
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x160BF4u, 0x160BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BFCu;
label_160bfc:
    // 0x160bfc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x160bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_160c00:
    // 0x160c00: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x160c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_160c04:
    // 0x160c04: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x160c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_160c08:
    // 0x160c08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x160c08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_160c0c:
    // 0x160c0c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x160c0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_160c10:
    // 0x160c10: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x160c10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_160c14:
    // 0x160c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x160c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160c18:
    // 0x160c18: 0x3e00008  jr          $ra
label_160c1c:
    if (ctx->pc == 0x160C1Cu) {
        ctx->pc = 0x160C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C18u;
        // 0x160c1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160C20u;
        goto label_fallthrough_0x160c18;
    }
    ctx->pc = 0x160C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160C18u;
        // 0x160c1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x160c18:
    ctx->pc = 0x160C20u;
}
