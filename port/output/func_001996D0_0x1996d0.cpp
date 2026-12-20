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

// Function: func_001996D0
// Address: 0x1996d0 - 0x199c70
void func_001996D0_0x1996d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001996D0_0x1996d0");
#endif

    switch (ctx->pc) {
        case 0x1996d0u: goto label_1996d0;
        case 0x1996d4u: goto label_1996d4;
        case 0x1996d8u: goto label_1996d8;
        case 0x1996dcu: goto label_1996dc;
        case 0x1996e0u: goto label_1996e0;
        case 0x1996e4u: goto label_1996e4;
        case 0x1996e8u: goto label_1996e8;
        case 0x1996ecu: goto label_1996ec;
        case 0x1996f0u: goto label_1996f0;
        case 0x1996f4u: goto label_1996f4;
        case 0x1996f8u: goto label_1996f8;
        case 0x1996fcu: goto label_1996fc;
        case 0x199700u: goto label_199700;
        case 0x199704u: goto label_199704;
        case 0x199708u: goto label_199708;
        case 0x19970cu: goto label_19970c;
        case 0x199710u: goto label_199710;
        case 0x199714u: goto label_199714;
        case 0x199718u: goto label_199718;
        case 0x19971cu: goto label_19971c;
        case 0x199720u: goto label_199720;
        case 0x199724u: goto label_199724;
        case 0x199728u: goto label_199728;
        case 0x19972cu: goto label_19972c;
        case 0x199730u: goto label_199730;
        case 0x199734u: goto label_199734;
        case 0x199738u: goto label_199738;
        case 0x19973cu: goto label_19973c;
        case 0x199740u: goto label_199740;
        case 0x199744u: goto label_199744;
        case 0x199748u: goto label_199748;
        case 0x19974cu: goto label_19974c;
        case 0x199750u: goto label_199750;
        case 0x199754u: goto label_199754;
        case 0x199758u: goto label_199758;
        case 0x19975cu: goto label_19975c;
        case 0x199760u: goto label_199760;
        case 0x199764u: goto label_199764;
        case 0x199768u: goto label_199768;
        case 0x19976cu: goto label_19976c;
        case 0x199770u: goto label_199770;
        case 0x199774u: goto label_199774;
        case 0x199778u: goto label_199778;
        case 0x19977cu: goto label_19977c;
        case 0x199780u: goto label_199780;
        case 0x199784u: goto label_199784;
        case 0x199788u: goto label_199788;
        case 0x19978cu: goto label_19978c;
        case 0x199790u: goto label_199790;
        case 0x199794u: goto label_199794;
        case 0x199798u: goto label_199798;
        case 0x19979cu: goto label_19979c;
        case 0x1997a0u: goto label_1997a0;
        case 0x1997a4u: goto label_1997a4;
        case 0x1997a8u: goto label_1997a8;
        case 0x1997acu: goto label_1997ac;
        case 0x1997b0u: goto label_1997b0;
        case 0x1997b4u: goto label_1997b4;
        case 0x1997b8u: goto label_1997b8;
        case 0x1997bcu: goto label_1997bc;
        case 0x1997c0u: goto label_1997c0;
        case 0x1997c4u: goto label_1997c4;
        case 0x1997c8u: goto label_1997c8;
        case 0x1997ccu: goto label_1997cc;
        case 0x1997d0u: goto label_1997d0;
        case 0x1997d4u: goto label_1997d4;
        case 0x1997d8u: goto label_1997d8;
        case 0x1997dcu: goto label_1997dc;
        case 0x1997e0u: goto label_1997e0;
        case 0x1997e4u: goto label_1997e4;
        case 0x1997e8u: goto label_1997e8;
        case 0x1997ecu: goto label_1997ec;
        case 0x1997f0u: goto label_1997f0;
        case 0x1997f4u: goto label_1997f4;
        case 0x1997f8u: goto label_1997f8;
        case 0x1997fcu: goto label_1997fc;
        case 0x199800u: goto label_199800;
        case 0x199804u: goto label_199804;
        case 0x199808u: goto label_199808;
        case 0x19980cu: goto label_19980c;
        case 0x199810u: goto label_199810;
        case 0x199814u: goto label_199814;
        case 0x199818u: goto label_199818;
        case 0x19981cu: goto label_19981c;
        case 0x199820u: goto label_199820;
        case 0x199824u: goto label_199824;
        case 0x199828u: goto label_199828;
        case 0x19982cu: goto label_19982c;
        case 0x199830u: goto label_199830;
        case 0x199834u: goto label_199834;
        case 0x199838u: goto label_199838;
        case 0x19983cu: goto label_19983c;
        case 0x199840u: goto label_199840;
        case 0x199844u: goto label_199844;
        case 0x199848u: goto label_199848;
        case 0x19984cu: goto label_19984c;
        case 0x199850u: goto label_199850;
        case 0x199854u: goto label_199854;
        case 0x199858u: goto label_199858;
        case 0x19985cu: goto label_19985c;
        case 0x199860u: goto label_199860;
        case 0x199864u: goto label_199864;
        case 0x199868u: goto label_199868;
        case 0x19986cu: goto label_19986c;
        case 0x199870u: goto label_199870;
        case 0x199874u: goto label_199874;
        case 0x199878u: goto label_199878;
        case 0x19987cu: goto label_19987c;
        case 0x199880u: goto label_199880;
        case 0x199884u: goto label_199884;
        case 0x199888u: goto label_199888;
        case 0x19988cu: goto label_19988c;
        case 0x199890u: goto label_199890;
        case 0x199894u: goto label_199894;
        case 0x199898u: goto label_199898;
        case 0x19989cu: goto label_19989c;
        case 0x1998a0u: goto label_1998a0;
        case 0x1998a4u: goto label_1998a4;
        case 0x1998a8u: goto label_1998a8;
        case 0x1998acu: goto label_1998ac;
        case 0x1998b0u: goto label_1998b0;
        case 0x1998b4u: goto label_1998b4;
        case 0x1998b8u: goto label_1998b8;
        case 0x1998bcu: goto label_1998bc;
        case 0x1998c0u: goto label_1998c0;
        case 0x1998c4u: goto label_1998c4;
        case 0x1998c8u: goto label_1998c8;
        case 0x1998ccu: goto label_1998cc;
        case 0x1998d0u: goto label_1998d0;
        case 0x1998d4u: goto label_1998d4;
        case 0x1998d8u: goto label_1998d8;
        case 0x1998dcu: goto label_1998dc;
        case 0x1998e0u: goto label_1998e0;
        case 0x1998e4u: goto label_1998e4;
        case 0x1998e8u: goto label_1998e8;
        case 0x1998ecu: goto label_1998ec;
        case 0x1998f0u: goto label_1998f0;
        case 0x1998f4u: goto label_1998f4;
        case 0x1998f8u: goto label_1998f8;
        case 0x1998fcu: goto label_1998fc;
        case 0x199900u: goto label_199900;
        case 0x199904u: goto label_199904;
        case 0x199908u: goto label_199908;
        case 0x19990cu: goto label_19990c;
        case 0x199910u: goto label_199910;
        case 0x199914u: goto label_199914;
        case 0x199918u: goto label_199918;
        case 0x19991cu: goto label_19991c;
        case 0x199920u: goto label_199920;
        case 0x199924u: goto label_199924;
        case 0x199928u: goto label_199928;
        case 0x19992cu: goto label_19992c;
        case 0x199930u: goto label_199930;
        case 0x199934u: goto label_199934;
        case 0x199938u: goto label_199938;
        case 0x19993cu: goto label_19993c;
        case 0x199940u: goto label_199940;
        case 0x199944u: goto label_199944;
        case 0x199948u: goto label_199948;
        case 0x19994cu: goto label_19994c;
        case 0x199950u: goto label_199950;
        case 0x199954u: goto label_199954;
        case 0x199958u: goto label_199958;
        case 0x19995cu: goto label_19995c;
        case 0x199960u: goto label_199960;
        case 0x199964u: goto label_199964;
        case 0x199968u: goto label_199968;
        case 0x19996cu: goto label_19996c;
        case 0x199970u: goto label_199970;
        case 0x199974u: goto label_199974;
        case 0x199978u: goto label_199978;
        case 0x19997cu: goto label_19997c;
        case 0x199980u: goto label_199980;
        case 0x199984u: goto label_199984;
        case 0x199988u: goto label_199988;
        case 0x19998cu: goto label_19998c;
        case 0x199990u: goto label_199990;
        case 0x199994u: goto label_199994;
        case 0x199998u: goto label_199998;
        case 0x19999cu: goto label_19999c;
        case 0x1999a0u: goto label_1999a0;
        case 0x1999a4u: goto label_1999a4;
        case 0x1999a8u: goto label_1999a8;
        case 0x1999acu: goto label_1999ac;
        case 0x1999b0u: goto label_1999b0;
        case 0x1999b4u: goto label_1999b4;
        case 0x1999b8u: goto label_1999b8;
        case 0x1999bcu: goto label_1999bc;
        case 0x1999c0u: goto label_1999c0;
        case 0x1999c4u: goto label_1999c4;
        case 0x1999c8u: goto label_1999c8;
        case 0x1999ccu: goto label_1999cc;
        case 0x1999d0u: goto label_1999d0;
        case 0x1999d4u: goto label_1999d4;
        case 0x1999d8u: goto label_1999d8;
        case 0x1999dcu: goto label_1999dc;
        case 0x1999e0u: goto label_1999e0;
        case 0x1999e4u: goto label_1999e4;
        case 0x1999e8u: goto label_1999e8;
        case 0x1999ecu: goto label_1999ec;
        case 0x1999f0u: goto label_1999f0;
        case 0x1999f4u: goto label_1999f4;
        case 0x1999f8u: goto label_1999f8;
        case 0x1999fcu: goto label_1999fc;
        case 0x199a00u: goto label_199a00;
        case 0x199a04u: goto label_199a04;
        case 0x199a08u: goto label_199a08;
        case 0x199a0cu: goto label_199a0c;
        case 0x199a10u: goto label_199a10;
        case 0x199a14u: goto label_199a14;
        case 0x199a18u: goto label_199a18;
        case 0x199a1cu: goto label_199a1c;
        case 0x199a20u: goto label_199a20;
        case 0x199a24u: goto label_199a24;
        case 0x199a28u: goto label_199a28;
        case 0x199a2cu: goto label_199a2c;
        case 0x199a30u: goto label_199a30;
        case 0x199a34u: goto label_199a34;
        case 0x199a38u: goto label_199a38;
        case 0x199a3cu: goto label_199a3c;
        case 0x199a40u: goto label_199a40;
        case 0x199a44u: goto label_199a44;
        case 0x199a48u: goto label_199a48;
        case 0x199a4cu: goto label_199a4c;
        case 0x199a50u: goto label_199a50;
        case 0x199a54u: goto label_199a54;
        case 0x199a58u: goto label_199a58;
        case 0x199a5cu: goto label_199a5c;
        case 0x199a60u: goto label_199a60;
        case 0x199a64u: goto label_199a64;
        case 0x199a68u: goto label_199a68;
        case 0x199a6cu: goto label_199a6c;
        case 0x199a70u: goto label_199a70;
        case 0x199a74u: goto label_199a74;
        case 0x199a78u: goto label_199a78;
        case 0x199a7cu: goto label_199a7c;
        case 0x199a80u: goto label_199a80;
        case 0x199a84u: goto label_199a84;
        case 0x199a88u: goto label_199a88;
        case 0x199a8cu: goto label_199a8c;
        case 0x199a90u: goto label_199a90;
        case 0x199a94u: goto label_199a94;
        case 0x199a98u: goto label_199a98;
        case 0x199a9cu: goto label_199a9c;
        case 0x199aa0u: goto label_199aa0;
        case 0x199aa4u: goto label_199aa4;
        case 0x199aa8u: goto label_199aa8;
        case 0x199aacu: goto label_199aac;
        case 0x199ab0u: goto label_199ab0;
        case 0x199ab4u: goto label_199ab4;
        case 0x199ab8u: goto label_199ab8;
        case 0x199abcu: goto label_199abc;
        case 0x199ac0u: goto label_199ac0;
        case 0x199ac4u: goto label_199ac4;
        case 0x199ac8u: goto label_199ac8;
        case 0x199accu: goto label_199acc;
        case 0x199ad0u: goto label_199ad0;
        case 0x199ad4u: goto label_199ad4;
        case 0x199ad8u: goto label_199ad8;
        case 0x199adcu: goto label_199adc;
        case 0x199ae0u: goto label_199ae0;
        case 0x199ae4u: goto label_199ae4;
        case 0x199ae8u: goto label_199ae8;
        case 0x199aecu: goto label_199aec;
        case 0x199af0u: goto label_199af0;
        case 0x199af4u: goto label_199af4;
        case 0x199af8u: goto label_199af8;
        case 0x199afcu: goto label_199afc;
        case 0x199b00u: goto label_199b00;
        case 0x199b04u: goto label_199b04;
        case 0x199b08u: goto label_199b08;
        case 0x199b0cu: goto label_199b0c;
        case 0x199b10u: goto label_199b10;
        case 0x199b14u: goto label_199b14;
        case 0x199b18u: goto label_199b18;
        case 0x199b1cu: goto label_199b1c;
        case 0x199b20u: goto label_199b20;
        case 0x199b24u: goto label_199b24;
        case 0x199b28u: goto label_199b28;
        case 0x199b2cu: goto label_199b2c;
        case 0x199b30u: goto label_199b30;
        case 0x199b34u: goto label_199b34;
        case 0x199b38u: goto label_199b38;
        case 0x199b3cu: goto label_199b3c;
        case 0x199b40u: goto label_199b40;
        case 0x199b44u: goto label_199b44;
        case 0x199b48u: goto label_199b48;
        case 0x199b4cu: goto label_199b4c;
        case 0x199b50u: goto label_199b50;
        case 0x199b54u: goto label_199b54;
        case 0x199b58u: goto label_199b58;
        case 0x199b5cu: goto label_199b5c;
        case 0x199b60u: goto label_199b60;
        case 0x199b64u: goto label_199b64;
        case 0x199b68u: goto label_199b68;
        case 0x199b6cu: goto label_199b6c;
        case 0x199b70u: goto label_199b70;
        case 0x199b74u: goto label_199b74;
        case 0x199b78u: goto label_199b78;
        case 0x199b7cu: goto label_199b7c;
        case 0x199b80u: goto label_199b80;
        case 0x199b84u: goto label_199b84;
        case 0x199b88u: goto label_199b88;
        case 0x199b8cu: goto label_199b8c;
        case 0x199b90u: goto label_199b90;
        case 0x199b94u: goto label_199b94;
        case 0x199b98u: goto label_199b98;
        case 0x199b9cu: goto label_199b9c;
        case 0x199ba0u: goto label_199ba0;
        case 0x199ba4u: goto label_199ba4;
        case 0x199ba8u: goto label_199ba8;
        case 0x199bacu: goto label_199bac;
        case 0x199bb0u: goto label_199bb0;
        case 0x199bb4u: goto label_199bb4;
        case 0x199bb8u: goto label_199bb8;
        case 0x199bbcu: goto label_199bbc;
        case 0x199bc0u: goto label_199bc0;
        case 0x199bc4u: goto label_199bc4;
        case 0x199bc8u: goto label_199bc8;
        case 0x199bccu: goto label_199bcc;
        case 0x199bd0u: goto label_199bd0;
        case 0x199bd4u: goto label_199bd4;
        case 0x199bd8u: goto label_199bd8;
        case 0x199bdcu: goto label_199bdc;
        case 0x199be0u: goto label_199be0;
        case 0x199be4u: goto label_199be4;
        case 0x199be8u: goto label_199be8;
        case 0x199becu: goto label_199bec;
        case 0x199bf0u: goto label_199bf0;
        case 0x199bf4u: goto label_199bf4;
        case 0x199bf8u: goto label_199bf8;
        case 0x199bfcu: goto label_199bfc;
        case 0x199c00u: goto label_199c00;
        case 0x199c04u: goto label_199c04;
        case 0x199c08u: goto label_199c08;
        case 0x199c0cu: goto label_199c0c;
        case 0x199c10u: goto label_199c10;
        case 0x199c14u: goto label_199c14;
        case 0x199c18u: goto label_199c18;
        case 0x199c1cu: goto label_199c1c;
        case 0x199c20u: goto label_199c20;
        case 0x199c24u: goto label_199c24;
        case 0x199c28u: goto label_199c28;
        case 0x199c2cu: goto label_199c2c;
        case 0x199c30u: goto label_199c30;
        case 0x199c34u: goto label_199c34;
        case 0x199c38u: goto label_199c38;
        case 0x199c3cu: goto label_199c3c;
        case 0x199c40u: goto label_199c40;
        case 0x199c44u: goto label_199c44;
        case 0x199c48u: goto label_199c48;
        case 0x199c4cu: goto label_199c4c;
        case 0x199c50u: goto label_199c50;
        case 0x199c54u: goto label_199c54;
        case 0x199c58u: goto label_199c58;
        case 0x199c5cu: goto label_199c5c;
        case 0x199c60u: goto label_199c60;
        case 0x199c64u: goto label_199c64;
        case 0x199c68u: goto label_199c68;
        case 0x199c6cu: goto label_199c6c;
        default: break;
    }

    ctx->pc = 0x1996d0u;

label_1996d0:
    // 0x1996d0: 0x27bdfc50  addiu       $sp, $sp, -0x3B0
    ctx->pc = 0x1996d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966352));
label_1996d4:
    // 0x1996d4: 0x7fb10390  sq          $s1, 0x390($sp)
    ctx->pc = 0x1996d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 17));
label_1996d8:
    // 0x1996d8: 0x7fb003a0  sq          $s0, 0x3A0($sp)
    ctx->pc = 0x1996d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 16));
label_1996dc:
    // 0x1996dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1996dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1996e0:
    // 0x1996e0: 0x7fb20380  sq          $s2, 0x380($sp)
    ctx->pc = 0x1996e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 18));
label_1996e4:
    // 0x1996e4: 0x7fb30370  sq          $s3, 0x370($sp)
    ctx->pc = 0x1996e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 19));
label_1996e8:
    // 0x1996e8: 0xffbf0360  sd          $ra, 0x360($sp)
    ctx->pc = 0x1996e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 864), GPR_U64(ctx, 31));
label_1996ec:
    // 0x1996ec: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x1996ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1996f0:
    // 0x1996f0: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1996f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1996f4:
    // 0x1996f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1996f8:
    if (ctx->pc == 0x1996F8u) {
        ctx->pc = 0x1996F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996F4u;
        // 0x1996f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1996FCu;
        goto label_1996fc;
    }
    ctx->pc = 0x1996F4u;
    {
        const bool branch_taken_0x1996f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1996F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1996F4u;
        // 0x1996f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1996f4) {
            ctx->pc = 0x19972Cu;
            goto label_19972c;
        }
    }
    ctx->pc = 0x1996FCu;
label_1996fc:
    // 0x1996fc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1996fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_199700:
    // 0x199700: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x199700u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_199704:
    // 0x199704: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x199704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_199708:
    // 0x199708: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x199708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19970c:
    // 0x19970c: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19970cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_199710:
    // 0x199710: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x199710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_199714:
    // 0x199714: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x199714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_199718:
    // 0x199718: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19971c:
    // 0x19971c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_199720:
    if (ctx->pc == 0x199720u) {
        ctx->pc = 0x199720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19971Cu;
        // 0x199720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199724u;
        goto label_199724;
    }
    ctx->pc = 0x19971Cu;
    {
        const bool branch_taken_0x19971c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x199720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19971Cu;
        // 0x199720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19971c) {
            ctx->pc = 0x199728u;
            goto label_199728;
        }
    }
    ctx->pc = 0x199724u;
label_199724:
    // 0x199724: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x199724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_199728:
    // 0x199728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x199728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19972c:
    // 0x19972c: 0x52000147  beql        $s0, $zero, . + 4 + (0x147 << 2)
label_199730:
    if (ctx->pc == 0x199730u) {
        ctx->pc = 0x199730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19972Cu;
        // 0x199730: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199734u;
        goto label_199734;
    }
    ctx->pc = 0x19972Cu;
    {
        const bool branch_taken_0x19972c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19972c) {
            ctx->pc = 0x199730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19972Cu;
            // 0x199730: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199C4Cu;
            goto label_199c4c;
        }
    }
    ctx->pc = 0x199734u;
label_199734:
    // 0x199734: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x199734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_199738:
    // 0x199738: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x199738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19973c:
    // 0x19973c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19973cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_199740:
    // 0x199740: 0x40f809  jalr        $v0
label_199744:
    if (ctx->pc == 0x199744u) {
        ctx->pc = 0x199744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199740u;
        // 0x199744: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199748u;
        goto label_199748;
    }
    ctx->pc = 0x199740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x199748u);
        ctx->pc = 0x199744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199740u;
        // 0x199744: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199740u, 0x199748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199748u;
label_199748:
    // 0x199748: 0x1040013f  beqz        $v0, . + 4 + (0x13F << 2)
label_19974c:
    if (ctx->pc == 0x19974Cu) {
        ctx->pc = 0x19974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199748u;
        // 0x19974c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199750u;
        goto label_199750;
    }
    ctx->pc = 0x199748u;
    {
        const bool branch_taken_0x199748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199748u;
        // 0x19974c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199748) {
            ctx->pc = 0x199C48u;
            goto label_199c48;
        }
    }
    ctx->pc = 0x199750u;
label_199750:
    // 0x199750: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x199750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_199754:
    // 0x199754: 0x8c44c9ac  lw          $a0, -0x3654($v0)
    ctx->pc = 0x199754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953388)));
label_199758:
    // 0x199758: 0xc060af6  jal         func_182BD8
label_19975c:
    if (ctx->pc == 0x19975Cu) {
        ctx->pc = 0x19975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199758u;
        // 0x19975c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199760u;
        goto label_199760;
    }
    ctx->pc = 0x199758u;
    SET_GPR_U32(ctx, 31, 0x199760u);
    ctx->pc = 0x19975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199758u;
    // 0x19975c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x199758u, 0x199760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199760u;
label_199760:
    // 0x199760: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x199760u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199764:
    // 0x199764: 0x96630040  lhu         $v1, 0x40($s3)
    ctx->pc = 0x199764u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 64)));
label_199768:
    // 0x199768: 0x31242  srl         $v0, $v1, 9
    ctx->pc = 0x199768u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 9));
label_19976c:
    // 0x19976c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19976cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_199770:
    // 0x199770: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
label_199774:
    if (ctx->pc == 0x199774u) {
        ctx->pc = 0x199774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199770u;
        // 0x199774: 0x31202  srl         $v0, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199778u;
        goto label_199778;
    }
    ctx->pc = 0x199770u;
    {
        const bool branch_taken_0x199770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199770u;
        // 0x199774: 0x31202  srl         $v0, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199770) {
            ctx->pc = 0x199A20u;
            goto label_199a20;
        }
    }
    ctx->pc = 0x199778u;
label_199778:
    // 0x199778: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x199778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19977c:
    // 0x19977c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19977cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_199780:
    // 0x199780: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x199780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_199784:
    // 0x199784: 0x40f809  jalr        $v0
label_199788:
    if (ctx->pc == 0x199788u) {
        ctx->pc = 0x199788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199784u;
        // 0x199788: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19978Cu;
        goto label_19978c;
    }
    ctx->pc = 0x199784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19978Cu);
        ctx->pc = 0x199788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199784u;
        // 0x199788: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199784u, 0x19978Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19978Cu;
label_19978c:
    // 0x19978c: 0xc081c1e  jal         func_207078
label_199790:
    if (ctx->pc == 0x199790u) {
        ctx->pc = 0x199790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19978Cu;
        // 0x199790: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199794u;
        goto label_199794;
    }
    ctx->pc = 0x19978Cu;
    SET_GPR_U32(ctx, 31, 0x199794u);
    ctx->pc = 0x199790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19978Cu;
    // 0x199790: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207078u, 0x19978Cu, 0x199794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199794u;
label_199794:
    // 0x199794: 0x1040012f  beqz        $v0, . + 4 + (0x12F << 2)
label_199798:
    if (ctx->pc == 0x199798u) {
        ctx->pc = 0x199798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199794u;
        // 0x199798: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19979Cu;
        goto label_19979c;
    }
    ctx->pc = 0x199794u;
    {
        const bool branch_taken_0x199794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199794u;
        // 0x199798: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199794) {
            ctx->pc = 0x199C54u;
            goto label_199c54;
        }
    }
    ctx->pc = 0x19979Cu;
label_19979c:
    // 0x19979c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x19979cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1997a0:
    // 0x1997a0: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x1997a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_1997a4:
    // 0x1997a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_1997a8:
    if (ctx->pc == 0x1997A8u) {
        ctx->pc = 0x1997A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997A4u;
        // 0x1997a8: 0x8e310018  lw          $s1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997ACu;
        goto label_1997ac;
    }
    ctx->pc = 0x1997A4u;
    {
        const bool branch_taken_0x1997a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1997A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997A4u;
        // 0x1997a8: 0x8e310018  lw          $s1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1997a4) {
            ctx->pc = 0x1997B8u;
            goto label_1997b8;
        }
    }
    ctx->pc = 0x1997ACu;
label_1997ac:
    // 0x1997ac: 0x1000000a  b           . + 4 + (0xA << 2)
label_1997b0:
    if (ctx->pc == 0x1997B0u) {
        ctx->pc = 0x1997B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997ACu;
        // 0x1997b0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997B4u;
        goto label_1997b4;
    }
    ctx->pc = 0x1997ACu;
    {
        const bool branch_taken_0x1997ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1997B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997ACu;
        // 0x1997b0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1997ac) {
            ctx->pc = 0x1997D8u;
            goto label_1997d8;
        }
    }
    ctx->pc = 0x1997B4u;
label_1997b4:
    // 0x1997b4: 0x0  nop
    ctx->pc = 0x1997b4u;
    // NOP
label_1997b8:
    // 0x1997b8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1997b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1997bc:
    // 0x1997bc: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x1997bcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_1997c0:
    // 0x1997c0: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x1997c0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_1997c4:
    // 0x1997c4: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_1997c8:
    if (ctx->pc == 0x1997C8u) {
        ctx->pc = 0x1997C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997C4u;
        // 0x1997c8: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997CCu;
        goto label_1997cc;
    }
    ctx->pc = 0x1997C4u;
    {
        const bool branch_taken_0x1997c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1997C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997C4u;
        // 0x1997c8: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1997c4) {
            ctx->pc = 0x1997D8u;
            goto label_1997d8;
        }
    }
    ctx->pc = 0x1997CCu;
label_1997cc:
    // 0x1997cc: 0xc04c0f4  jal         func_1303D0
label_1997d0:
    if (ctx->pc == 0x1997D0u) {
        ctx->pc = 0x1997D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997CCu;
        // 0x1997d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997D4u;
        goto label_1997d4;
    }
    ctx->pc = 0x1997CCu;
    SET_GPR_U32(ctx, 31, 0x1997D4u);
    ctx->pc = 0x1997D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1997CCu;
    // 0x1997d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x1997CCu, 0x1997D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1997D4u;
label_1997d4:
    // 0x1997d4: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1997d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_1997d8:
    // 0x1997d8: 0x78840030  lq          $a0, 0x30($a0)
    ctx->pc = 0x1997d8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_1997dc:
    // 0x1997dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1997dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1997e0:
    // 0x1997e0: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x1997e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_1997e4:
    // 0x1997e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1997e8:
    if (ctx->pc == 0x1997E8u) {
        ctx->pc = 0x1997E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997E4u;
        // 0x1997e8: 0x7fa40340  sq          $a0, 0x340($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997ECu;
        goto label_1997ec;
    }
    ctx->pc = 0x1997E4u;
    {
        const bool branch_taken_0x1997e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1997E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997E4u;
        // 0x1997e8: 0x7fa40340  sq          $a0, 0x340($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1997e4) {
            ctx->pc = 0x1997F4u;
            goto label_1997f4;
        }
    }
    ctx->pc = 0x1997ECu;
label_1997ec:
    // 0x1997ec: 0x10000009  b           . + 4 + (0x9 << 2)
label_1997f0:
    if (ctx->pc == 0x1997F0u) {
        ctx->pc = 0x1997F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997ECu;
        // 0x1997f0: 0x26220020  addiu       $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1997F4u;
        goto label_1997f4;
    }
    ctx->pc = 0x1997ECu;
    {
        const bool branch_taken_0x1997ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1997F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1997ECu;
        // 0x1997f0: 0x26220020  addiu       $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1997ec) {
            ctx->pc = 0x199814u;
            goto label_199814;
        }
    }
    ctx->pc = 0x1997F4u;
label_1997f4:
    // 0x1997f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1997f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1997f8:
    // 0x1997f8: 0xde230068  ld          $v1, 0x68($s1)
    ctx->pc = 0x1997f8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 104)));
label_1997fc:
    // 0x1997fc: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x1997fcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_199800:
    // 0x199800: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_199804:
    if (ctx->pc == 0x199804u) {
        ctx->pc = 0x199804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199800u;
        // 0x199804: 0x26220070  addiu       $v0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199808u;
        goto label_199808;
    }
    ctx->pc = 0x199800u;
    {
        const bool branch_taken_0x199800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x199804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199800u;
        // 0x199804: 0x26220070  addiu       $v0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199800) {
            ctx->pc = 0x199814u;
            goto label_199814;
        }
    }
    ctx->pc = 0x199808u;
label_199808:
    // 0x199808: 0xc04c0f4  jal         func_1303D0
label_19980c:
    if (ctx->pc == 0x19980Cu) {
        ctx->pc = 0x19980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199808u;
        // 0x19980c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199810u;
        goto label_199810;
    }
    ctx->pc = 0x199808u;
    SET_GPR_U32(ctx, 31, 0x199810u);
    ctx->pc = 0x19980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199808u;
    // 0x19980c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x199808u, 0x199810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199810u;
label_199810:
    // 0x199810: 0x26220070  addiu       $v0, $s1, 0x70
    ctx->pc = 0x199810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_199814:
    // 0x199814: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x199814u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_199818:
    // 0x199818: 0xdba20340  lqc2        $vf2, 0x340($sp)
    ctx->pc = 0x199818u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 832)));
label_19981c:
    // 0x19981c: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x19981cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199820:
    // 0x199820: 0xfba10320  sqc2        $vf1, 0x320($sp)
    ctx->pc = 0x199820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), _mm_castps_si128(ctx->vu0_vf[1]));
label_199824:
    // 0x199824: 0x8e3000b0  lw          $s0, 0xB0($s1)
    ctx->pc = 0x199824u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_199828:
    // 0x199828: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x199828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_19982c:
    // 0x19982c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_199830:
    if (ctx->pc == 0x199830u) {
        ctx->pc = 0x199830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19982Cu;
        // 0x199830: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199834u;
        goto label_199834;
    }
    ctx->pc = 0x19982Cu;
    {
        const bool branch_taken_0x19982c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19982Cu;
        // 0x199830: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19982c) {
            ctx->pc = 0x199894u;
            goto label_199894;
        }
    }
    ctx->pc = 0x199834u;
label_199834:
    // 0x199834: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x199834u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_199838:
    // 0x199838: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_19983c:
    if (ctx->pc == 0x19983Cu) {
        ctx->pc = 0x19983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199838u;
        // 0x19983c: 0x27b20080  addiu       $s2, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199840u;
        goto label_199840;
    }
    ctx->pc = 0x199838u;
    {
        const bool branch_taken_0x199838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199838u;
        // 0x19983c: 0x27b20080  addiu       $s2, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199838) {
            ctx->pc = 0x199848u;
            goto label_199848;
        }
    }
    ctx->pc = 0x199840u;
label_199840:
    // 0x199840: 0x10000009  b           . + 4 + (0x9 << 2)
label_199844:
    if (ctx->pc == 0x199844u) {
        ctx->pc = 0x199844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199840u;
        // 0x199844: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199848u;
        goto label_199848;
    }
    ctx->pc = 0x199840u;
    {
        const bool branch_taken_0x199840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199840u;
        // 0x199844: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199840) {
            ctx->pc = 0x199868u;
            goto label_199868;
        }
    }
    ctx->pc = 0x199848u;
label_199848:
    // 0x199848: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x199848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19984c:
    // 0x19984c: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x19984cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_199850:
    // 0x199850: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x199850u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_199854:
    // 0x199854: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_199858:
    if (ctx->pc == 0x199858u) {
        ctx->pc = 0x199858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199854u;
        // 0x199858: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19985Cu;
        goto label_19985c;
    }
    ctx->pc = 0x199854u;
    {
        const bool branch_taken_0x199854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x199854) {
            ctx->pc = 0x199858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199854u;
            // 0x199858: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199868u;
            goto label_199868;
        }
    }
    ctx->pc = 0x19985Cu;
label_19985c:
    // 0x19985c: 0xc04c0f4  jal         func_1303D0
label_199860:
    if (ctx->pc == 0x199860u) {
        ctx->pc = 0x199860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19985Cu;
        // 0x199860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199864u;
        goto label_199864;
    }
    ctx->pc = 0x19985Cu;
    SET_GPR_U32(ctx, 31, 0x199864u);
    ctx->pc = 0x199860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19985Cu;
    // 0x199860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19985Cu, 0x199864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199864u;
label_199864:
    // 0x199864: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x199864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_199868:
    // 0x199868: 0xc0614f6  jal         func_1853D8
label_19986c:
    if (ctx->pc == 0x19986Cu) {
        ctx->pc = 0x19986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199868u;
        // 0x19986c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199870u;
        goto label_199870;
    }
    ctx->pc = 0x199868u;
    SET_GPR_U32(ctx, 31, 0x199870u);
    ctx->pc = 0x19986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199868u;
    // 0x19986c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1853D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1853D8u, 0x199868u, 0x199870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199870u;
label_199870:
    // 0x199870: 0x7ba20080  lq          $v0, 0x80($sp)
    ctx->pc = 0x199870u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_199874:
    // 0x199874: 0x7ba30090  lq          $v1, 0x90($sp)
    ctx->pc = 0x199874u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_199878:
    // 0x199878: 0x7ba400a0  lq          $a0, 0xA0($sp)
    ctx->pc = 0x199878u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_19987c:
    // 0x19987c: 0x7ba500b0  lq          $a1, 0xB0($sp)
    ctx->pc = 0x19987cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_199880:
    // 0x199880: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x199880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_199884:
    // 0x199884: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x199884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
label_199888:
    // 0x199888: 0x7fa40020  sq          $a0, 0x20($sp)
    ctx->pc = 0x199888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 4));
label_19988c:
    // 0x19988c: 0x1000000e  b           . + 4 + (0xE << 2)
label_199890:
    if (ctx->pc == 0x199890u) {
        ctx->pc = 0x199890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19988Cu;
        // 0x199890: 0x7fa50030  sq          $a1, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199894u;
        goto label_199894;
    }
    ctx->pc = 0x19988Cu;
    {
        const bool branch_taken_0x19988c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19988Cu;
        // 0x199890: 0x7fa50030  sq          $a1, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19988c) {
            ctx->pc = 0x1998C8u;
            goto label_1998c8;
        }
    }
    ctx->pc = 0x199894u;
label_199894:
    // 0x199894: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x199894u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_199898:
    // 0x199898: 0x4be3133d  vmr32.xyzw  $vf3, $vf2
    ctx->pc = 0x199898u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19989c:
    // 0x19989c: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x19989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
label_1998a0:
    // 0x1998a0: 0x4be11b3d  vmr32.xyzw  $vf1, $vf3
    ctx->pc = 0x1998a0u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1998a4:
    // 0x1998a4: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1998a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_1998a8:
    // 0x1998a8: 0x4be40b3d  vmr32.xyzw  $vf4, $vf1
    ctx->pc = 0x1998a8u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1998ac:
    // 0x1998ac: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x1998acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_1998b0:
    // 0x1998b0: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x1998b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_1998b4:
    // 0x1998b4: 0xfba200c0  sqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x1998b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[2]));
label_1998b8:
    // 0x1998b8: 0xfba300d0  sqc2        $vf3, 0xD0($sp)
    ctx->pc = 0x1998b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[3]));
label_1998bc:
    // 0x1998bc: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x1998bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_1998c0:
    // 0x1998c0: 0xfba400f0  sqc2        $vf4, 0xF0($sp)
    ctx->pc = 0x1998c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[4]));
label_1998c4:
    // 0x1998c4: 0x0  nop
    ctx->pc = 0x1998c4u;
    // NOP
label_1998c8:
    // 0x1998c8: 0x96620040  lhu         $v0, 0x40($s3)
    ctx->pc = 0x1998c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 64)));
label_1998cc:
    // 0x1998cc: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x1998ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_1998d0:
    // 0x1998d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1998d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1998d4:
    // 0x1998d4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1998d8:
    if (ctx->pc == 0x1998D8u) {
        ctx->pc = 0x1998D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998D4u;
        // 0x1998d8: 0xdba20320  lqc2        $vf2, 0x320($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1998DCu;
        goto label_1998dc;
    }
    ctx->pc = 0x1998D4u;
    {
        const bool branch_taken_0x1998d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1998D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1998D4u;
        // 0x1998d8: 0xdba20320  lqc2        $vf2, 0x320($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1998d4) {
            ctx->pc = 0x1998F8u;
            goto label_1998f8;
        }
    }
    ctx->pc = 0x1998DCu;
label_1998dc:
    // 0x1998dc: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x1998dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1998e0:
    // 0x1998e0: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1998e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1998e4:
    // 0x1998e4: 0xdba10320  lqc2        $vf1, 0x320($sp)
    ctx->pc = 0x1998e4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 800)));
label_1998e8:
    // 0x1998e8: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x1998e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1998ec:
    // 0x1998ec: 0xfba10320  sqc2        $vf1, 0x320($sp)
    ctx->pc = 0x1998ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), _mm_castps_si128(ctx->vu0_vf[1]));
label_1998f0:
    // 0x1998f0: 0xdba20320  lqc2        $vf2, 0x320($sp)
    ctx->pc = 0x1998f0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 800)));
label_1998f4:
    // 0x1998f4: 0x0  nop
    ctx->pc = 0x1998f4u;
    // NOP
label_1998f8:
    // 0x1998f8: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x1998f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1998fc:
    // 0x1998fc: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1998fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199900:
    // 0x199900: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x199900u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199904:
    // 0x199904: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x199904u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_199908:
    // 0x199908: 0x4a0003bf  vwaitq
    ctx->pc = 0x199908u;
    // VWAITQ (Q already resolved in this runtime)
label_19990c:
    // 0x19990c: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x19990cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_199910:
    // 0x199910: 0x4a0002ff  vnop
    ctx->pc = 0x199910u;
    // NOP operation, no action needed for VU0
label_199914:
    // 0x199914: 0x4a0002ff  vnop
    ctx->pc = 0x199914u;
    // NOP operation, no action needed for VU0
label_199918:
    // 0x199918: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x199918u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19991c:
    // 0x19991c: 0xfba20100  sqc2        $vf2, 0x100($sp)
    ctx->pc = 0x19991cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[2]));
label_199920:
    // 0x199920: 0xfba20330  sqc2        $vf2, 0x330($sp)
    ctx->pc = 0x199920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), _mm_castps_si128(ctx->vu0_vf[2]));
label_199924:
    // 0x199924: 0x4be218ac  vsub.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x199924u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_199928:
    // 0x199928: 0xfba20320  sqc2        $vf2, 0x320($sp)
    ctx->pc = 0x199928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), _mm_castps_si128(ctx->vu0_vf[2]));
label_19992c:
    // 0x19992c: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x19992cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_199930:
    // 0x199930: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x199930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_199934:
    // 0x199934: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x199934u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_199938:
    // 0x199938: 0x4a8118c0  vaddx.y     $vf3, $vf3, $vf1x
    ctx->pc = 0x199938u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19993c:
    // 0x19993c: 0x4bc312fe  vopmula.xyz $ACC, $vf2, $vf3
    ctx->pc = 0x19993cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_199940:
    // 0x199940: 0x4bc218ee  vopmsub.xyz $vf3, $vf3, $vf2
    ctx->pc = 0x199940u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_199944:
    // 0x199944: 0x4a2318ec  vsub.w      $vf3, $vf3, $vf3
    ctx->pc = 0x199944u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_199948:
    // 0x199948: 0xfba30060  sqc2        $vf3, 0x60($sp)
    ctx->pc = 0x199948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[3]));
label_19994c:
    // 0x19994c: 0x4bc312fe  vopmula.xyz $ACC, $vf2, $vf3
    ctx->pc = 0x19994cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_199950:
    // 0x199950: 0x4bc2186e  vopmsub.xyz $vf1, $vf3, $vf2
    ctx->pc = 0x199950u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199954:
    // 0x199954: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x199954u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199958:
    // 0x199958: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x199958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_19995c:
    // 0x19995c: 0xda280050  lqc2        $vf8, 0x50($s1)
    ctx->pc = 0x19995cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 80)));
label_199960:
    // 0x199960: 0xfba80070  sqc2        $vf8, 0x70($sp)
    ctx->pc = 0x199960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[8]));
label_199964:
    // 0x199964: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->pc = 0x199964u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_199968:
    // 0x199968: 0xdba60010  lqc2        $vf6, 0x10($sp)
    ctx->pc = 0x199968u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19996c:
    // 0x19996c: 0xdba70020  lqc2        $vf7, 0x20($sp)
    ctx->pc = 0x19996cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_199970:
    // 0x199970: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->pc = 0x199970u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_199974:
    // 0x199974: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x199974u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199978:
    // 0x199978: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x199978u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19997c:
    // 0x19997c: 0x4be138be  vmaddaz.xyzw $ACC, $vf7, $vf1z
    ctx->pc = 0x19997cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199980:
    // 0x199980: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x199980u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199984:
    // 0x199984: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x199984u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199988:
    // 0x199988: 0xfba10150  sqc2        $vf1, 0x150($sp)
    ctx->pc = 0x199988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[1]));
label_19998c:
    // 0x19998c: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x19998cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199990:
    // 0x199990: 0x4be238be  vmaddaz.xyzw $ACC, $vf7, $vf2z
    ctx->pc = 0x199990u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199994:
    // 0x199994: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x199994u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_199998:
    // 0x199998: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x199998u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_19999c:
    // 0x19999c: 0xfba20160  sqc2        $vf2, 0x160($sp)
    ctx->pc = 0x19999cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), _mm_castps_si128(ctx->vu0_vf[2]));
label_1999a0:
    // 0x1999a0: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x1999a0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1999a4:
    // 0x1999a4: 0x4be338be  vmaddaz.xyzw $ACC, $vf7, $vf3z
    ctx->pc = 0x1999a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1999a8:
    // 0x1999a8: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x1999a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1999ac:
    // 0x1999ac: 0x4be829bc  vmulax.xyzw $ACC, $vf5, $vf8x
    ctx->pc = 0x1999acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1999b0:
    // 0x1999b0: 0xfba30170  sqc2        $vf3, 0x170($sp)
    ctx->pc = 0x1999b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), _mm_castps_si128(ctx->vu0_vf[3]));
label_1999b4:
    // 0x1999b4: 0x4be830bd  vmadday.xyzw $ACC, $vf6, $vf8y
    ctx->pc = 0x1999b4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1999b8:
    // 0x1999b8: 0x4be838be  vmaddaz.xyzw $ACC, $vf7, $vf8z
    ctx->pc = 0x1999b8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1999bc:
    // 0x1999bc: 0x4be8210b  vmaddw.xyzw $vf4, $vf4, $vf8w
    ctx->pc = 0x1999bcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1999c0:
    // 0x1999c0: 0xfba40180  sqc2        $vf4, 0x180($sp)
    ctx->pc = 0x1999c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), _mm_castps_si128(ctx->vu0_vf[4]));
label_1999c4:
    // 0x1999c4: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x1999c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_1999c8:
    // 0x1999c8: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1999c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_1999cc:
    // 0x1999cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1999ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1999d0:
    // 0x1999d0: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x1999d0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_1999d4:
    // 0x1999d4: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x1999d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_1999d8:
    // 0x1999d8: 0xfba30060  sqc2        $vf3, 0x60($sp)
    ctx->pc = 0x1999d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[3]));
label_1999dc:
    // 0x1999dc: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x1999dcu;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_1999e0:
    // 0x1999e0: 0xfba40070  sqc2        $vf4, 0x70($sp)
    ctx->pc = 0x1999e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]));
label_1999e4:
    // 0x1999e4: 0xfba20120  sqc2        $vf2, 0x120($sp)
    ctx->pc = 0x1999e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[2]));
label_1999e8:
    // 0x1999e8: 0xfba30130  sqc2        $vf3, 0x130($sp)
    ctx->pc = 0x1999e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[3]));
label_1999ec:
    // 0x1999ec: 0xfba40140  sqc2        $vf4, 0x140($sp)
    ctx->pc = 0x1999ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[4]));
label_1999f0:
    // 0x1999f0: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x1999f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_1999f4:
    // 0x1999f4: 0xfa210020  sqc2        $vf1, 0x20($s1)
    ctx->pc = 0x1999f4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_1999f8:
    // 0x1999f8: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x1999f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_1999fc:
    // 0x1999fc: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x1999fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_199a00:
    // 0x199a00: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x199a00u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_199a04:
    // 0x199a04: 0x7e220030  sq          $v0, 0x30($s1)
    ctx->pc = 0x199a04u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
label_199a08:
    // 0x199a08: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x199a08u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_199a0c:
    // 0x199a0c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x199a0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_199a10:
    // 0x199a10: 0x7ba20060  lq          $v0, 0x60($sp)
    ctx->pc = 0x199a10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_199a14:
    // 0x199a14: 0x7e220040  sq          $v0, 0x40($s1)
    ctx->pc = 0x199a14u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 2));
label_199a18:
    // 0x199a18: 0x10000087  b           . + 4 + (0x87 << 2)
label_199a1c:
    if (ctx->pc == 0x199A1Cu) {
        ctx->pc = 0x199A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A18u;
        // 0x199a1c: 0x7ba20070  lq          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A20u;
        goto label_199a20;
    }
    ctx->pc = 0x199A18u;
    {
        const bool branch_taken_0x199a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A18u;
        // 0x199a1c: 0x7ba20070  lq          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a18) {
            ctx->pc = 0x199C38u;
            goto label_199c38;
        }
    }
    ctx->pc = 0x199A20u;
label_199a20:
    // 0x199a20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x199a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_199a24:
    // 0x199a24: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
label_199a28:
    if (ctx->pc == 0x199A28u) {
        ctx->pc = 0x199A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A24u;
        // 0x199a28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A2Cu;
        goto label_199a2c;
    }
    ctx->pc = 0x199A24u;
    {
        const bool branch_taken_0x199a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A24u;
        // 0x199a28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a24) {
            ctx->pc = 0x199C54u;
            goto label_199c54;
        }
    }
    ctx->pc = 0x199A2Cu;
label_199a2c:
    // 0x199a2c: 0x8e310018  lw          $s1, 0x18($s1)
    ctx->pc = 0x199a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_199a30:
    // 0x199a30: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x199a30u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_199a34:
    // 0x199a34: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_199a38:
    if (ctx->pc == 0x199A38u) {
        ctx->pc = 0x199A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A34u;
        // 0x199a38: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A3Cu;
        goto label_199a3c;
    }
    ctx->pc = 0x199A34u;
    {
        const bool branch_taken_0x199a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x199A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A34u;
        // 0x199a38: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a34) {
            ctx->pc = 0x199A48u;
            goto label_199a48;
        }
    }
    ctx->pc = 0x199A3Cu;
label_199a3c:
    // 0x199a3c: 0x10000009  b           . + 4 + (0x9 << 2)
label_199a40:
    if (ctx->pc == 0x199A40u) {
        ctx->pc = 0x199A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A3Cu;
        // 0x199a40: 0x26220020  addiu       $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A44u;
        goto label_199a44;
    }
    ctx->pc = 0x199A3Cu;
    {
        const bool branch_taken_0x199a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A3Cu;
        // 0x199a40: 0x26220020  addiu       $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a3c) {
            ctx->pc = 0x199A64u;
            goto label_199a64;
        }
    }
    ctx->pc = 0x199A44u;
label_199a44:
    // 0x199a44: 0x0  nop
    ctx->pc = 0x199a44u;
    // NOP
label_199a48:
    // 0x199a48: 0xde230068  ld          $v1, 0x68($s1)
    ctx->pc = 0x199a48u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 104)));
label_199a4c:
    // 0x199a4c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x199a4cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_199a50:
    // 0x199a50: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_199a54:
    if (ctx->pc == 0x199A54u) {
        ctx->pc = 0x199A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A50u;
        // 0x199a54: 0x26220070  addiu       $v0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A58u;
        goto label_199a58;
    }
    ctx->pc = 0x199A50u;
    {
        const bool branch_taken_0x199a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x199A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A50u;
        // 0x199a54: 0x26220070  addiu       $v0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a50) {
            ctx->pc = 0x199A64u;
            goto label_199a64;
        }
    }
    ctx->pc = 0x199A58u;
label_199a58:
    // 0x199a58: 0xc04c0f4  jal         func_1303D0
label_199a5c:
    if (ctx->pc == 0x199A5Cu) {
        ctx->pc = 0x199A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A58u;
        // 0x199a5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A60u;
        goto label_199a60;
    }
    ctx->pc = 0x199A58u;
    SET_GPR_U32(ctx, 31, 0x199A60u);
    ctx->pc = 0x199A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199A58u;
    // 0x199a5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x199A58u, 0x199A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199A60u;
label_199a60:
    // 0x199a60: 0x26220070  addiu       $v0, $s1, 0x70
    ctx->pc = 0x199a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_199a64:
    // 0x199a64: 0x78420010  lq          $v0, 0x10($v0)
    ctx->pc = 0x199a64u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_199a68:
    // 0x199a68: 0x8e3000b0  lw          $s0, 0xB0($s1)
    ctx->pc = 0x199a68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_199a6c:
    // 0x199a6c: 0x7fa20350  sq          $v0, 0x350($sp)
    ctx->pc = 0x199a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 2));
label_199a70:
    // 0x199a70: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x199a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
label_199a74:
    // 0x199a74: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_199a78:
    if (ctx->pc == 0x199A78u) {
        ctx->pc = 0x199A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A74u;
        // 0x199a78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A7Cu;
        goto label_199a7c;
    }
    ctx->pc = 0x199A74u;
    {
        const bool branch_taken_0x199a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A74u;
        // 0x199a78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a74) {
            ctx->pc = 0x199ADCu;
            goto label_199adc;
        }
    }
    ctx->pc = 0x199A7Cu;
label_199a7c:
    // 0x199a7c: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x199a7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_199a80:
    // 0x199a80: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_199a84:
    if (ctx->pc == 0x199A84u) {
        ctx->pc = 0x199A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A80u;
        // 0x199a84: 0x27b20210  addiu       $s2, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A88u;
        goto label_199a88;
    }
    ctx->pc = 0x199A80u;
    {
        const bool branch_taken_0x199a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x199A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A80u;
        // 0x199a84: 0x27b20210  addiu       $s2, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a80) {
            ctx->pc = 0x199A90u;
            goto label_199a90;
        }
    }
    ctx->pc = 0x199A88u;
label_199a88:
    // 0x199a88: 0x10000009  b           . + 4 + (0x9 << 2)
label_199a8c:
    if (ctx->pc == 0x199A8Cu) {
        ctx->pc = 0x199A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A88u;
        // 0x199a8c: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199A90u;
        goto label_199a90;
    }
    ctx->pc = 0x199A88u;
    {
        const bool branch_taken_0x199a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A88u;
        // 0x199a8c: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199a88) {
            ctx->pc = 0x199AB0u;
            goto label_199ab0;
        }
    }
    ctx->pc = 0x199A90u;
label_199a90:
    // 0x199a90: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x199a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_199a94:
    // 0x199a94: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x199a94u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_199a98:
    // 0x199a98: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x199a98u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_199a9c:
    // 0x199a9c: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_199aa0:
    if (ctx->pc == 0x199AA0u) {
        ctx->pc = 0x199AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199A9Cu;
        // 0x199aa0: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199AA4u;
        goto label_199aa4;
    }
    ctx->pc = 0x199A9Cu;
    {
        const bool branch_taken_0x199a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x199a9c) {
            ctx->pc = 0x199AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199A9Cu;
            // 0x199aa0: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199AB0u;
            goto label_199ab0;
        }
    }
    ctx->pc = 0x199AA4u;
label_199aa4:
    // 0x199aa4: 0xc04c0f4  jal         func_1303D0
label_199aa8:
    if (ctx->pc == 0x199AA8u) {
        ctx->pc = 0x199AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199AA4u;
        // 0x199aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199AACu;
        goto label_199aac;
    }
    ctx->pc = 0x199AA4u;
    SET_GPR_U32(ctx, 31, 0x199AACu);
    ctx->pc = 0x199AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199AA4u;
    // 0x199aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x199AA4u, 0x199AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199AACu;
label_199aac:
    // 0x199aac: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x199aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_199ab0:
    // 0x199ab0: 0xc0614f6  jal         func_1853D8
label_199ab4:
    if (ctx->pc == 0x199AB4u) {
        ctx->pc = 0x199AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199AB0u;
        // 0x199ab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199AB8u;
        goto label_199ab8;
    }
    ctx->pc = 0x199AB0u;
    SET_GPR_U32(ctx, 31, 0x199AB8u);
    ctx->pc = 0x199AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199AB0u;
    // 0x199ab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1853D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1853D8u, 0x199AB0u, 0x199AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199AB8u;
label_199ab8:
    // 0x199ab8: 0x7ba20210  lq          $v0, 0x210($sp)
    ctx->pc = 0x199ab8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_199abc:
    // 0x199abc: 0x7ba30220  lq          $v1, 0x220($sp)
    ctx->pc = 0x199abcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_199ac0:
    // 0x199ac0: 0x7ba40230  lq          $a0, 0x230($sp)
    ctx->pc = 0x199ac0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_199ac4:
    // 0x199ac4: 0x7ba50240  lq          $a1, 0x240($sp)
    ctx->pc = 0x199ac4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_199ac8:
    // 0x199ac8: 0x7fa20190  sq          $v0, 0x190($sp)
    ctx->pc = 0x199ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 2));
label_199acc:
    // 0x199acc: 0x7fa301a0  sq          $v1, 0x1A0($sp)
    ctx->pc = 0x199accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
label_199ad0:
    // 0x199ad0: 0x7fa401b0  sq          $a0, 0x1B0($sp)
    ctx->pc = 0x199ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 4));
label_199ad4:
    // 0x199ad4: 0x1000000e  b           . + 4 + (0xE << 2)
label_199ad8:
    if (ctx->pc == 0x199AD8u) {
        ctx->pc = 0x199AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199AD4u;
        // 0x199ad8: 0x7fa501c0  sq          $a1, 0x1C0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199ADCu;
        goto label_199adc;
    }
    ctx->pc = 0x199AD4u;
    {
        const bool branch_taken_0x199ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199AD4u;
        // 0x199ad8: 0x7fa501c0  sq          $a1, 0x1C0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199ad4) {
            ctx->pc = 0x199B10u;
            goto label_199b10;
        }
    }
    ctx->pc = 0x199ADCu;
label_199adc:
    // 0x199adc: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x199adcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_199ae0:
    // 0x199ae0: 0x4be3133d  vmr32.xyzw  $vf3, $vf2
    ctx->pc = 0x199ae0u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_199ae4:
    // 0x199ae4: 0xfba201c0  sqc2        $vf2, 0x1C0($sp)
    ctx->pc = 0x199ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), _mm_castps_si128(ctx->vu0_vf[2]));
label_199ae8:
    // 0x199ae8: 0x4be11b3d  vmr32.xyzw  $vf1, $vf3
    ctx->pc = 0x199ae8u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199aec:
    // 0x199aec: 0xfba301b0  sqc2        $vf3, 0x1B0($sp)
    ctx->pc = 0x199aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), _mm_castps_si128(ctx->vu0_vf[3]));
label_199af0:
    // 0x199af0: 0x4be40b3d  vmr32.xyzw  $vf4, $vf1
    ctx->pc = 0x199af0u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_199af4:
    // 0x199af4: 0xfba101a0  sqc2        $vf1, 0x1A0($sp)
    ctx->pc = 0x199af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), _mm_castps_si128(ctx->vu0_vf[1]));
label_199af8:
    // 0x199af8: 0xfba40190  sqc2        $vf4, 0x190($sp)
    ctx->pc = 0x199af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), _mm_castps_si128(ctx->vu0_vf[4]));
label_199afc:
    // 0x199afc: 0xfba20250  sqc2        $vf2, 0x250($sp)
    ctx->pc = 0x199afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), _mm_castps_si128(ctx->vu0_vf[2]));
label_199b00:
    // 0x199b00: 0xfba30260  sqc2        $vf3, 0x260($sp)
    ctx->pc = 0x199b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), _mm_castps_si128(ctx->vu0_vf[3]));
label_199b04:
    // 0x199b04: 0xfba10270  sqc2        $vf1, 0x270($sp)
    ctx->pc = 0x199b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), _mm_castps_si128(ctx->vu0_vf[1]));
label_199b08:
    // 0x199b08: 0xfba40280  sqc2        $vf4, 0x280($sp)
    ctx->pc = 0x199b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), _mm_castps_si128(ctx->vu0_vf[4]));
label_199b0c:
    // 0x199b0c: 0x0  nop
    ctx->pc = 0x199b0cu;
    // NOP
label_199b10:
    // 0x199b10: 0xdba10350  lqc2        $vf1, 0x350($sp)
    ctx->pc = 0x199b10u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 848)));
label_199b14:
    // 0x199b14: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x199b14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_199b18:
    // 0x199b18: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x199b18u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199b1c:
    // 0x199b1c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x199b1cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199b20:
    // 0x199b20: 0xdba20350  lqc2        $vf2, 0x350($sp)
    ctx->pc = 0x199b20u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 848)));
label_199b24:
    // 0x199b24: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x199b24u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_199b28:
    // 0x199b28: 0x4a0003bf  vwaitq
    ctx->pc = 0x199b28u;
    // VWAITQ (Q already resolved in this runtime)
label_199b2c:
    // 0x199b2c: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x199b2cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_199b30:
    // 0x199b30: 0x4a0002ff  vnop
    ctx->pc = 0x199b30u;
    // NOP operation, no action needed for VU0
label_199b34:
    // 0x199b34: 0x4a0002ff  vnop
    ctx->pc = 0x199b34u;
    // NOP operation, no action needed for VU0
label_199b38:
    // 0x199b38: 0x4be1133c  vmove.xyzw  $vf1, $vf2
    ctx->pc = 0x199b38u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
label_199b3c:
    // 0x199b3c: 0x4be40b3c  vmove.xyzw  $vf4, $vf1
    ctx->pc = 0x199b3cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
label_199b40:
    // 0x199b40: 0xfba10290  sqc2        $vf1, 0x290($sp)
    ctx->pc = 0x199b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), _mm_castps_si128(ctx->vu0_vf[1]));
label_199b44:
    // 0x199b44: 0xfba401e0  sqc2        $vf4, 0x1E0($sp)
    ctx->pc = 0x199b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), _mm_castps_si128(ctx->vu0_vf[4]));
label_199b48:
    // 0x199b48: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x199b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_199b4c:
    // 0x199b4c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x199b4cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_199b50:
    // 0x199b50: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x199b50u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199b54:
    // 0x199b54: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x199b54u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199b58:
    // 0x199b58: 0x4bc122fe  vopmula.xyz $ACC, $vf4, $vf1
    ctx->pc = 0x199b58u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_199b5c:
    // 0x199b5c: 0x4bc4086e  vopmsub.xyz $vf1, $vf1, $vf4
    ctx->pc = 0x199b5cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199b60:
    // 0x199b60: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x199b60u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199b64:
    // 0x199b64: 0xfba101f0  sqc2        $vf1, 0x1F0($sp)
    ctx->pc = 0x199b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), _mm_castps_si128(ctx->vu0_vf[1]));
label_199b68:
    // 0x199b68: 0x4bc122fe  vopmula.xyz $ACC, $vf4, $vf1
    ctx->pc = 0x199b68u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_199b6c:
    // 0x199b6c: 0x4bc408ae  vopmsub.xyz $vf2, $vf1, $vf4
    ctx->pc = 0x199b6cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_199b70:
    // 0x199b70: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x199b70u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_199b74:
    // 0x199b74: 0xfba201d0  sqc2        $vf2, 0x1D0($sp)
    ctx->pc = 0x199b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), _mm_castps_si128(ctx->vu0_vf[2]));
label_199b78:
    // 0x199b78: 0xda280050  lqc2        $vf8, 0x50($s1)
    ctx->pc = 0x199b78u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 80)));
label_199b7c:
    // 0x199b7c: 0xfba80200  sqc2        $vf8, 0x200($sp)
    ctx->pc = 0x199b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), _mm_castps_si128(ctx->vu0_vf[8]));
label_199b80:
    // 0x199b80: 0xdba50190  lqc2        $vf5, 0x190($sp)
    ctx->pc = 0x199b80u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_199b84:
    // 0x199b84: 0xdba601a0  lqc2        $vf6, 0x1A0($sp)
    ctx->pc = 0x199b84u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_199b88:
    // 0x199b88: 0xdba701b0  lqc2        $vf7, 0x1B0($sp)
    ctx->pc = 0x199b88u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_199b8c:
    // 0x199b8c: 0xdba301c0  lqc2        $vf3, 0x1C0($sp)
    ctx->pc = 0x199b8cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_199b90:
    // 0x199b90: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x199b90u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199b94:
    // 0x199b94: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x199b94u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199b98:
    // 0x199b98: 0x4be238be  vmaddaz.xyzw $ACC, $vf7, $vf2z
    ctx->pc = 0x199b98u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199b9c:
    // 0x199b9c: 0x4be2188b  vmaddw.xyzw $vf2, $vf3, $vf2w
    ctx->pc = 0x199b9cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_199ba0:
    // 0x199ba0: 0x4be429bc  vmulax.xyzw $ACC, $vf5, $vf4x
    ctx->pc = 0x199ba0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199ba4:
    // 0x199ba4: 0xfba202e0  sqc2        $vf2, 0x2E0($sp)
    ctx->pc = 0x199ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), _mm_castps_si128(ctx->vu0_vf[2]));
label_199ba8:
    // 0x199ba8: 0x4be430bd  vmadday.xyzw $ACC, $vf6, $vf4y
    ctx->pc = 0x199ba8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199bac:
    // 0x199bac: 0x4be438be  vmaddaz.xyzw $ACC, $vf7, $vf4z
    ctx->pc = 0x199bacu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199bb0:
    // 0x199bb0: 0x4be4190b  vmaddw.xyzw $vf4, $vf3, $vf4w
    ctx->pc = 0x199bb0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_199bb4:
    // 0x199bb4: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x199bb4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199bb8:
    // 0x199bb8: 0xfba402f0  sqc2        $vf4, 0x2F0($sp)
    ctx->pc = 0x199bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), _mm_castps_si128(ctx->vu0_vf[4]));
label_199bbc:
    // 0x199bbc: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x199bbcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199bc0:
    // 0x199bc0: 0x4be138be  vmaddaz.xyzw $ACC, $vf7, $vf1z
    ctx->pc = 0x199bc0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199bc4:
    // 0x199bc4: 0x4be1184b  vmaddw.xyzw $vf1, $vf3, $vf1w
    ctx->pc = 0x199bc4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_199bc8:
    // 0x199bc8: 0x4be829bc  vmulax.xyzw $ACC, $vf5, $vf8x
    ctx->pc = 0x199bc8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199bcc:
    // 0x199bcc: 0xfba10300  sqc2        $vf1, 0x300($sp)
    ctx->pc = 0x199bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), _mm_castps_si128(ctx->vu0_vf[1]));
label_199bd0:
    // 0x199bd0: 0x4be830bd  vmadday.xyzw $ACC, $vf6, $vf8y
    ctx->pc = 0x199bd0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199bd4:
    // 0x199bd4: 0x4be838be  vmaddaz.xyzw $ACC, $vf7, $vf8z
    ctx->pc = 0x199bd4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_199bd8:
    // 0x199bd8: 0x4be818cb  vmaddw.xyzw $vf3, $vf3, $vf8w
    ctx->pc = 0x199bd8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_199bdc:
    // 0x199bdc: 0xfba30310  sqc2        $vf3, 0x310($sp)
    ctx->pc = 0x199bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), _mm_castps_si128(ctx->vu0_vf[3]));
label_199be0:
    // 0x199be0: 0xfba202a0  sqc2        $vf2, 0x2A0($sp)
    ctx->pc = 0x199be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), _mm_castps_si128(ctx->vu0_vf[2]));
label_199be4:
    // 0x199be4: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x199be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_199be8:
    // 0x199be8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x199be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199bec:
    // 0x199bec: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x199becu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_199bf0:
    // 0x199bf0: 0xfba401e0  sqc2        $vf4, 0x1E0($sp)
    ctx->pc = 0x199bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), _mm_castps_si128(ctx->vu0_vf[4]));
label_199bf4:
    // 0x199bf4: 0xfba101f0  sqc2        $vf1, 0x1F0($sp)
    ctx->pc = 0x199bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), _mm_castps_si128(ctx->vu0_vf[1]));
label_199bf8:
    // 0x199bf8: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x199bf8u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_199bfc:
    // 0x199bfc: 0xfba30200  sqc2        $vf3, 0x200($sp)
    ctx->pc = 0x199bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), _mm_castps_si128(ctx->vu0_vf[3]));
label_199c00:
    // 0x199c00: 0xfba402b0  sqc2        $vf4, 0x2B0($sp)
    ctx->pc = 0x199c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), _mm_castps_si128(ctx->vu0_vf[4]));
label_199c04:
    // 0x199c04: 0xfba102c0  sqc2        $vf1, 0x2C0($sp)
    ctx->pc = 0x199c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), _mm_castps_si128(ctx->vu0_vf[1]));
label_199c08:
    // 0x199c08: 0xfba302d0  sqc2        $vf3, 0x2D0($sp)
    ctx->pc = 0x199c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), _mm_castps_si128(ctx->vu0_vf[3]));
label_199c0c:
    // 0x199c0c: 0xfba201d0  sqc2        $vf2, 0x1D0($sp)
    ctx->pc = 0x199c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), _mm_castps_si128(ctx->vu0_vf[2]));
label_199c10:
    // 0x199c10: 0xfa220020  sqc2        $vf2, 0x20($s1)
    ctx->pc = 0x199c10u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_199c14:
    // 0x199c14: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x199c14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_199c18:
    // 0x199c18: 0x7ba201e0  lq          $v0, 0x1E0($sp)
    ctx->pc = 0x199c18u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_199c1c:
    // 0x199c1c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x199c1cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_199c20:
    // 0x199c20: 0x7e220030  sq          $v0, 0x30($s1)
    ctx->pc = 0x199c20u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 2));
label_199c24:
    // 0x199c24: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x199c24u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_199c28:
    // 0x199c28: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x199c28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_199c2c:
    // 0x199c2c: 0x7ba201f0  lq          $v0, 0x1F0($sp)
    ctx->pc = 0x199c2cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_199c30:
    // 0x199c30: 0x7e220040  sq          $v0, 0x40($s1)
    ctx->pc = 0x199c30u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 2));
label_199c34:
    // 0x199c34: 0x7ba20200  lq          $v0, 0x200($sp)
    ctx->pc = 0x199c34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_199c38:
    // 0x199c38: 0x7e220050  sq          $v0, 0x50($s1)
    ctx->pc = 0x199c38u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 2));
label_199c3c:
    // 0x199c3c: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x199c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_199c40:
    // 0x199c40: 0x10000004  b           . + 4 + (0x4 << 2)
label_199c44:
    if (ctx->pc == 0x199C44u) {
        ctx->pc = 0x199C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C40u;
        // 0x199c44: 0xfe230068  sd          $v1, 0x68($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C48u;
        goto label_199c48;
    }
    ctx->pc = 0x199C40u;
    {
        const bool branch_taken_0x199c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C40u;
        // 0x199c44: 0xfe230068  sd          $v1, 0x68($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c40) {
            ctx->pc = 0x199C54u;
            goto label_199c54;
        }
    }
    ctx->pc = 0x199C48u;
label_199c48:
    // 0x199c48: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x199c48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_199c4c:
    // 0x199c4c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x199c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_199c50:
    // 0x199c50: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x199c50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
label_199c54:
    // 0x199c54: 0x7bb003a0  lq          $s0, 0x3A0($sp)
    ctx->pc = 0x199c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 928)));
label_199c58:
    // 0x199c58: 0x7bb10390  lq          $s1, 0x390($sp)
    ctx->pc = 0x199c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 912)));
label_199c5c:
    // 0x199c5c: 0x7bb20380  lq          $s2, 0x380($sp)
    ctx->pc = 0x199c5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 896)));
label_199c60:
    // 0x199c60: 0x7bb30370  lq          $s3, 0x370($sp)
    ctx->pc = 0x199c60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 880)));
label_199c64:
    // 0x199c64: 0xdfbf0360  ld          $ra, 0x360($sp)
    ctx->pc = 0x199c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 864)));
label_199c68:
    // 0x199c68: 0x3e00008  jr          $ra
label_199c6c:
    if (ctx->pc == 0x199C6Cu) {
        ctx->pc = 0x199C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C68u;
        // 0x199c6c: 0x27bd03b0  addiu       $sp, $sp, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199C70u;
        goto label_fallthrough_0x199c68;
    }
    ctx->pc = 0x199C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C68u;
        // 0x199c6c: 0x27bd03b0  addiu       $sp, $sp, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x199c68:
    ctx->pc = 0x199C70u;
}
