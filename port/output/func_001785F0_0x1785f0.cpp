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

// Function: func_001785F0
// Address: 0x1785f0 - 0x178be8
void func_001785F0_0x1785f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001785F0_0x1785f0");
#endif

    switch (ctx->pc) {
        case 0x1785f0u: goto label_1785f0;
        case 0x1785f4u: goto label_1785f4;
        case 0x1785f8u: goto label_1785f8;
        case 0x1785fcu: goto label_1785fc;
        case 0x178600u: goto label_178600;
        case 0x178604u: goto label_178604;
        case 0x178608u: goto label_178608;
        case 0x17860cu: goto label_17860c;
        case 0x178610u: goto label_178610;
        case 0x178614u: goto label_178614;
        case 0x178618u: goto label_178618;
        case 0x17861cu: goto label_17861c;
        case 0x178620u: goto label_178620;
        case 0x178624u: goto label_178624;
        case 0x178628u: goto label_178628;
        case 0x17862cu: goto label_17862c;
        case 0x178630u: goto label_178630;
        case 0x178634u: goto label_178634;
        case 0x178638u: goto label_178638;
        case 0x17863cu: goto label_17863c;
        case 0x178640u: goto label_178640;
        case 0x178644u: goto label_178644;
        case 0x178648u: goto label_178648;
        case 0x17864cu: goto label_17864c;
        case 0x178650u: goto label_178650;
        case 0x178654u: goto label_178654;
        case 0x178658u: goto label_178658;
        case 0x17865cu: goto label_17865c;
        case 0x178660u: goto label_178660;
        case 0x178664u: goto label_178664;
        case 0x178668u: goto label_178668;
        case 0x17866cu: goto label_17866c;
        case 0x178670u: goto label_178670;
        case 0x178674u: goto label_178674;
        case 0x178678u: goto label_178678;
        case 0x17867cu: goto label_17867c;
        case 0x178680u: goto label_178680;
        case 0x178684u: goto label_178684;
        case 0x178688u: goto label_178688;
        case 0x17868cu: goto label_17868c;
        case 0x178690u: goto label_178690;
        case 0x178694u: goto label_178694;
        case 0x178698u: goto label_178698;
        case 0x17869cu: goto label_17869c;
        case 0x1786a0u: goto label_1786a0;
        case 0x1786a4u: goto label_1786a4;
        case 0x1786a8u: goto label_1786a8;
        case 0x1786acu: goto label_1786ac;
        case 0x1786b0u: goto label_1786b0;
        case 0x1786b4u: goto label_1786b4;
        case 0x1786b8u: goto label_1786b8;
        case 0x1786bcu: goto label_1786bc;
        case 0x1786c0u: goto label_1786c0;
        case 0x1786c4u: goto label_1786c4;
        case 0x1786c8u: goto label_1786c8;
        case 0x1786ccu: goto label_1786cc;
        case 0x1786d0u: goto label_1786d0;
        case 0x1786d4u: goto label_1786d4;
        case 0x1786d8u: goto label_1786d8;
        case 0x1786dcu: goto label_1786dc;
        case 0x1786e0u: goto label_1786e0;
        case 0x1786e4u: goto label_1786e4;
        case 0x1786e8u: goto label_1786e8;
        case 0x1786ecu: goto label_1786ec;
        case 0x1786f0u: goto label_1786f0;
        case 0x1786f4u: goto label_1786f4;
        case 0x1786f8u: goto label_1786f8;
        case 0x1786fcu: goto label_1786fc;
        case 0x178700u: goto label_178700;
        case 0x178704u: goto label_178704;
        case 0x178708u: goto label_178708;
        case 0x17870cu: goto label_17870c;
        case 0x178710u: goto label_178710;
        case 0x178714u: goto label_178714;
        case 0x178718u: goto label_178718;
        case 0x17871cu: goto label_17871c;
        case 0x178720u: goto label_178720;
        case 0x178724u: goto label_178724;
        case 0x178728u: goto label_178728;
        case 0x17872cu: goto label_17872c;
        case 0x178730u: goto label_178730;
        case 0x178734u: goto label_178734;
        case 0x178738u: goto label_178738;
        case 0x17873cu: goto label_17873c;
        case 0x178740u: goto label_178740;
        case 0x178744u: goto label_178744;
        case 0x178748u: goto label_178748;
        case 0x17874cu: goto label_17874c;
        case 0x178750u: goto label_178750;
        case 0x178754u: goto label_178754;
        case 0x178758u: goto label_178758;
        case 0x17875cu: goto label_17875c;
        case 0x178760u: goto label_178760;
        case 0x178764u: goto label_178764;
        case 0x178768u: goto label_178768;
        case 0x17876cu: goto label_17876c;
        case 0x178770u: goto label_178770;
        case 0x178774u: goto label_178774;
        case 0x178778u: goto label_178778;
        case 0x17877cu: goto label_17877c;
        case 0x178780u: goto label_178780;
        case 0x178784u: goto label_178784;
        case 0x178788u: goto label_178788;
        case 0x17878cu: goto label_17878c;
        case 0x178790u: goto label_178790;
        case 0x178794u: goto label_178794;
        case 0x178798u: goto label_178798;
        case 0x17879cu: goto label_17879c;
        case 0x1787a0u: goto label_1787a0;
        case 0x1787a4u: goto label_1787a4;
        case 0x1787a8u: goto label_1787a8;
        case 0x1787acu: goto label_1787ac;
        case 0x1787b0u: goto label_1787b0;
        case 0x1787b4u: goto label_1787b4;
        case 0x1787b8u: goto label_1787b8;
        case 0x1787bcu: goto label_1787bc;
        case 0x1787c0u: goto label_1787c0;
        case 0x1787c4u: goto label_1787c4;
        case 0x1787c8u: goto label_1787c8;
        case 0x1787ccu: goto label_1787cc;
        case 0x1787d0u: goto label_1787d0;
        case 0x1787d4u: goto label_1787d4;
        case 0x1787d8u: goto label_1787d8;
        case 0x1787dcu: goto label_1787dc;
        case 0x1787e0u: goto label_1787e0;
        case 0x1787e4u: goto label_1787e4;
        case 0x1787e8u: goto label_1787e8;
        case 0x1787ecu: goto label_1787ec;
        case 0x1787f0u: goto label_1787f0;
        case 0x1787f4u: goto label_1787f4;
        case 0x1787f8u: goto label_1787f8;
        case 0x1787fcu: goto label_1787fc;
        case 0x178800u: goto label_178800;
        case 0x178804u: goto label_178804;
        case 0x178808u: goto label_178808;
        case 0x17880cu: goto label_17880c;
        case 0x178810u: goto label_178810;
        case 0x178814u: goto label_178814;
        case 0x178818u: goto label_178818;
        case 0x17881cu: goto label_17881c;
        case 0x178820u: goto label_178820;
        case 0x178824u: goto label_178824;
        case 0x178828u: goto label_178828;
        case 0x17882cu: goto label_17882c;
        case 0x178830u: goto label_178830;
        case 0x178834u: goto label_178834;
        case 0x178838u: goto label_178838;
        case 0x17883cu: goto label_17883c;
        case 0x178840u: goto label_178840;
        case 0x178844u: goto label_178844;
        case 0x178848u: goto label_178848;
        case 0x17884cu: goto label_17884c;
        case 0x178850u: goto label_178850;
        case 0x178854u: goto label_178854;
        case 0x178858u: goto label_178858;
        case 0x17885cu: goto label_17885c;
        case 0x178860u: goto label_178860;
        case 0x178864u: goto label_178864;
        case 0x178868u: goto label_178868;
        case 0x17886cu: goto label_17886c;
        case 0x178870u: goto label_178870;
        case 0x178874u: goto label_178874;
        case 0x178878u: goto label_178878;
        case 0x17887cu: goto label_17887c;
        case 0x178880u: goto label_178880;
        case 0x178884u: goto label_178884;
        case 0x178888u: goto label_178888;
        case 0x17888cu: goto label_17888c;
        case 0x178890u: goto label_178890;
        case 0x178894u: goto label_178894;
        case 0x178898u: goto label_178898;
        case 0x17889cu: goto label_17889c;
        case 0x1788a0u: goto label_1788a0;
        case 0x1788a4u: goto label_1788a4;
        case 0x1788a8u: goto label_1788a8;
        case 0x1788acu: goto label_1788ac;
        case 0x1788b0u: goto label_1788b0;
        case 0x1788b4u: goto label_1788b4;
        case 0x1788b8u: goto label_1788b8;
        case 0x1788bcu: goto label_1788bc;
        case 0x1788c0u: goto label_1788c0;
        case 0x1788c4u: goto label_1788c4;
        case 0x1788c8u: goto label_1788c8;
        case 0x1788ccu: goto label_1788cc;
        case 0x1788d0u: goto label_1788d0;
        case 0x1788d4u: goto label_1788d4;
        case 0x1788d8u: goto label_1788d8;
        case 0x1788dcu: goto label_1788dc;
        case 0x1788e0u: goto label_1788e0;
        case 0x1788e4u: goto label_1788e4;
        case 0x1788e8u: goto label_1788e8;
        case 0x1788ecu: goto label_1788ec;
        case 0x1788f0u: goto label_1788f0;
        case 0x1788f4u: goto label_1788f4;
        case 0x1788f8u: goto label_1788f8;
        case 0x1788fcu: goto label_1788fc;
        case 0x178900u: goto label_178900;
        case 0x178904u: goto label_178904;
        case 0x178908u: goto label_178908;
        case 0x17890cu: goto label_17890c;
        case 0x178910u: goto label_178910;
        case 0x178914u: goto label_178914;
        case 0x178918u: goto label_178918;
        case 0x17891cu: goto label_17891c;
        case 0x178920u: goto label_178920;
        case 0x178924u: goto label_178924;
        case 0x178928u: goto label_178928;
        case 0x17892cu: goto label_17892c;
        case 0x178930u: goto label_178930;
        case 0x178934u: goto label_178934;
        case 0x178938u: goto label_178938;
        case 0x17893cu: goto label_17893c;
        case 0x178940u: goto label_178940;
        case 0x178944u: goto label_178944;
        case 0x178948u: goto label_178948;
        case 0x17894cu: goto label_17894c;
        case 0x178950u: goto label_178950;
        case 0x178954u: goto label_178954;
        case 0x178958u: goto label_178958;
        case 0x17895cu: goto label_17895c;
        case 0x178960u: goto label_178960;
        case 0x178964u: goto label_178964;
        case 0x178968u: goto label_178968;
        case 0x17896cu: goto label_17896c;
        case 0x178970u: goto label_178970;
        case 0x178974u: goto label_178974;
        case 0x178978u: goto label_178978;
        case 0x17897cu: goto label_17897c;
        case 0x178980u: goto label_178980;
        case 0x178984u: goto label_178984;
        case 0x178988u: goto label_178988;
        case 0x17898cu: goto label_17898c;
        case 0x178990u: goto label_178990;
        case 0x178994u: goto label_178994;
        case 0x178998u: goto label_178998;
        case 0x17899cu: goto label_17899c;
        case 0x1789a0u: goto label_1789a0;
        case 0x1789a4u: goto label_1789a4;
        case 0x1789a8u: goto label_1789a8;
        case 0x1789acu: goto label_1789ac;
        case 0x1789b0u: goto label_1789b0;
        case 0x1789b4u: goto label_1789b4;
        case 0x1789b8u: goto label_1789b8;
        case 0x1789bcu: goto label_1789bc;
        case 0x1789c0u: goto label_1789c0;
        case 0x1789c4u: goto label_1789c4;
        case 0x1789c8u: goto label_1789c8;
        case 0x1789ccu: goto label_1789cc;
        case 0x1789d0u: goto label_1789d0;
        case 0x1789d4u: goto label_1789d4;
        case 0x1789d8u: goto label_1789d8;
        case 0x1789dcu: goto label_1789dc;
        case 0x1789e0u: goto label_1789e0;
        case 0x1789e4u: goto label_1789e4;
        case 0x1789e8u: goto label_1789e8;
        case 0x1789ecu: goto label_1789ec;
        case 0x1789f0u: goto label_1789f0;
        case 0x1789f4u: goto label_1789f4;
        case 0x1789f8u: goto label_1789f8;
        case 0x1789fcu: goto label_1789fc;
        case 0x178a00u: goto label_178a00;
        case 0x178a04u: goto label_178a04;
        case 0x178a08u: goto label_178a08;
        case 0x178a0cu: goto label_178a0c;
        case 0x178a10u: goto label_178a10;
        case 0x178a14u: goto label_178a14;
        case 0x178a18u: goto label_178a18;
        case 0x178a1cu: goto label_178a1c;
        case 0x178a20u: goto label_178a20;
        case 0x178a24u: goto label_178a24;
        case 0x178a28u: goto label_178a28;
        case 0x178a2cu: goto label_178a2c;
        case 0x178a30u: goto label_178a30;
        case 0x178a34u: goto label_178a34;
        case 0x178a38u: goto label_178a38;
        case 0x178a3cu: goto label_178a3c;
        case 0x178a40u: goto label_178a40;
        case 0x178a44u: goto label_178a44;
        case 0x178a48u: goto label_178a48;
        case 0x178a4cu: goto label_178a4c;
        case 0x178a50u: goto label_178a50;
        case 0x178a54u: goto label_178a54;
        case 0x178a58u: goto label_178a58;
        case 0x178a5cu: goto label_178a5c;
        case 0x178a60u: goto label_178a60;
        case 0x178a64u: goto label_178a64;
        case 0x178a68u: goto label_178a68;
        case 0x178a6cu: goto label_178a6c;
        case 0x178a70u: goto label_178a70;
        case 0x178a74u: goto label_178a74;
        case 0x178a78u: goto label_178a78;
        case 0x178a7cu: goto label_178a7c;
        case 0x178a80u: goto label_178a80;
        case 0x178a84u: goto label_178a84;
        case 0x178a88u: goto label_178a88;
        case 0x178a8cu: goto label_178a8c;
        case 0x178a90u: goto label_178a90;
        case 0x178a94u: goto label_178a94;
        case 0x178a98u: goto label_178a98;
        case 0x178a9cu: goto label_178a9c;
        case 0x178aa0u: goto label_178aa0;
        case 0x178aa4u: goto label_178aa4;
        case 0x178aa8u: goto label_178aa8;
        case 0x178aacu: goto label_178aac;
        case 0x178ab0u: goto label_178ab0;
        case 0x178ab4u: goto label_178ab4;
        case 0x178ab8u: goto label_178ab8;
        case 0x178abcu: goto label_178abc;
        case 0x178ac0u: goto label_178ac0;
        case 0x178ac4u: goto label_178ac4;
        case 0x178ac8u: goto label_178ac8;
        case 0x178accu: goto label_178acc;
        case 0x178ad0u: goto label_178ad0;
        case 0x178ad4u: goto label_178ad4;
        case 0x178ad8u: goto label_178ad8;
        case 0x178adcu: goto label_178adc;
        case 0x178ae0u: goto label_178ae0;
        case 0x178ae4u: goto label_178ae4;
        case 0x178ae8u: goto label_178ae8;
        case 0x178aecu: goto label_178aec;
        case 0x178af0u: goto label_178af0;
        case 0x178af4u: goto label_178af4;
        case 0x178af8u: goto label_178af8;
        case 0x178afcu: goto label_178afc;
        case 0x178b00u: goto label_178b00;
        case 0x178b04u: goto label_178b04;
        case 0x178b08u: goto label_178b08;
        case 0x178b0cu: goto label_178b0c;
        case 0x178b10u: goto label_178b10;
        case 0x178b14u: goto label_178b14;
        case 0x178b18u: goto label_178b18;
        case 0x178b1cu: goto label_178b1c;
        case 0x178b20u: goto label_178b20;
        case 0x178b24u: goto label_178b24;
        case 0x178b28u: goto label_178b28;
        case 0x178b2cu: goto label_178b2c;
        case 0x178b30u: goto label_178b30;
        case 0x178b34u: goto label_178b34;
        case 0x178b38u: goto label_178b38;
        case 0x178b3cu: goto label_178b3c;
        case 0x178b40u: goto label_178b40;
        case 0x178b44u: goto label_178b44;
        case 0x178b48u: goto label_178b48;
        case 0x178b4cu: goto label_178b4c;
        case 0x178b50u: goto label_178b50;
        case 0x178b54u: goto label_178b54;
        case 0x178b58u: goto label_178b58;
        case 0x178b5cu: goto label_178b5c;
        case 0x178b60u: goto label_178b60;
        case 0x178b64u: goto label_178b64;
        case 0x178b68u: goto label_178b68;
        case 0x178b6cu: goto label_178b6c;
        case 0x178b70u: goto label_178b70;
        case 0x178b74u: goto label_178b74;
        case 0x178b78u: goto label_178b78;
        case 0x178b7cu: goto label_178b7c;
        case 0x178b80u: goto label_178b80;
        case 0x178b84u: goto label_178b84;
        case 0x178b88u: goto label_178b88;
        case 0x178b8cu: goto label_178b8c;
        case 0x178b90u: goto label_178b90;
        case 0x178b94u: goto label_178b94;
        case 0x178b98u: goto label_178b98;
        case 0x178b9cu: goto label_178b9c;
        case 0x178ba0u: goto label_178ba0;
        case 0x178ba4u: goto label_178ba4;
        case 0x178ba8u: goto label_178ba8;
        case 0x178bacu: goto label_178bac;
        case 0x178bb0u: goto label_178bb0;
        case 0x178bb4u: goto label_178bb4;
        case 0x178bb8u: goto label_178bb8;
        case 0x178bbcu: goto label_178bbc;
        case 0x178bc0u: goto label_178bc0;
        case 0x178bc4u: goto label_178bc4;
        case 0x178bc8u: goto label_178bc8;
        case 0x178bccu: goto label_178bcc;
        case 0x178bd0u: goto label_178bd0;
        case 0x178bd4u: goto label_178bd4;
        case 0x178bd8u: goto label_178bd8;
        case 0x178bdcu: goto label_178bdc;
        case 0x178be0u: goto label_178be0;
        case 0x178be4u: goto label_178be4;
        default: break;
    }

    ctx->pc = 0x1785f0u;

label_1785f0:
    // 0x1785f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1785f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1785f4:
    // 0x1785f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1785f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1785f8:
    // 0x1785f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1785f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1785fc:
    // 0x1785fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1785fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_178600:
    // 0x178600: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x178600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_178604:
    // 0x178604: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x178604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_178608:
    // 0x178608: 0x100000e0  b           . + 4 + (0xE0 << 2)
label_17860c:
    if (ctx->pc == 0x17860Cu) {
        ctx->pc = 0x17860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178608u;
        // 0x17860c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178610u;
        goto label_178610;
    }
    ctx->pc = 0x178608u;
    {
        const bool branch_taken_0x178608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178608u;
        // 0x17860c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178608) {
            ctx->pc = 0x17898Cu;
            goto label_17898c;
        }
    }
    ctx->pc = 0x178610u;
label_178610:
    // 0x178610: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x178610u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_178614:
    // 0x178614: 0x8e43c4bc  lw          $v1, -0x3B44($s2)
    ctx->pc = 0x178614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_178618:
    // 0x178618: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x178618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_17861c:
    // 0x17861c: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x17861cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178620:
    // 0x178620: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x178620u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_178624:
    // 0x178624: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x178624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178628:
    // 0x178628: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x178628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_17862c:
    // 0x17862c: 0x5605006a  bnel        $s0, $a1, . + 4 + (0x6A << 2)
label_178630:
    if (ctx->pc == 0x178630u) {
        ctx->pc = 0x178630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17862Cu;
        // 0x178630: 0x8ca60004  lw          $a2, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178634u;
        goto label_178634;
    }
    ctx->pc = 0x17862Cu;
    {
        const bool branch_taken_0x17862c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        if (branch_taken_0x17862c) {
            ctx->pc = 0x178630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17862Cu;
            // 0x178630: 0x8ca60004  lw          $a2, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1787D8u;
            goto label_1787d8;
        }
    }
    ctx->pc = 0x178634u;
label_178634:
    // 0x178634: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x178634u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
label_178638:
    // 0x178638: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x178638u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_17863c:
    // 0x17863c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x17863cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178640:
    // 0x178640: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x178640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178644:
    // 0x178644: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x178644u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_178648:
    // 0x178648: 0x4c30017  bgezl       $a2, . + 4 + (0x17 << 2)
label_17864c:
    if (ctx->pc == 0x17864Cu) {
        ctx->pc = 0x17864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178648u;
        // 0x17864c: 0x94a3000c  lhu         $v1, 0xC($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178650u;
        goto label_178650;
    }
    ctx->pc = 0x178648u;
    {
        const bool branch_taken_0x178648 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x178648) {
            ctx->pc = 0x17864Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x178648u;
            // 0x17864c: 0x94a3000c  lhu         $v1, 0xC($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1786A8u;
            goto label_1786a8;
        }
    }
    ctx->pc = 0x178650u;
label_178650:
    // 0x178650: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x178650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_178654:
    // 0x178654: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x178654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_178658:
    // 0x178658: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x178658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_17865c:
    // 0x17865c: 0x8c63c4b4  lw          $v1, -0x3B4C($v1)
    ctx->pc = 0x17865cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952116)));
label_178660:
    // 0x178660: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x178660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_178664:
    // 0x178664: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
label_178668:
    if (ctx->pc == 0x178668u) {
        ctx->pc = 0x178668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178664u;
        // 0x178668: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17866Cu;
        goto label_17866c;
    }
    ctx->pc = 0x178664u;
    {
        const bool branch_taken_0x178664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x178668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178664u;
        // 0x178668: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178664) {
            ctx->pc = 0x178678u;
            goto label_178678;
        }
    }
    ctx->pc = 0x17866Cu;
label_17866c:
    // 0x17866c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x17866cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_178670:
    // 0x178670: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x178670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
label_178674:
    // 0x178674: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x178674u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_178678:
    // 0x178678: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x178678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17867c:
    // 0x17867c: 0xc05d776  jal         func_175DD8
label_178680:
    if (ctx->pc == 0x178680u) {
        ctx->pc = 0x178680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17867Cu;
        // 0x178680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178684u;
        goto label_178684;
    }
    ctx->pc = 0x17867Cu;
    SET_GPR_U32(ctx, 31, 0x178684u);
    ctx->pc = 0x178680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17867Cu;
    // 0x178680: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175DD8u, 0x17867Cu, 0x178684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178684u;
label_178684:
    // 0x178684: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x178684u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_178688:
    // 0x178688: 0x8e43c4bc  lw          $v1, -0x3B44($s2)
    ctx->pc = 0x178688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_17868c:
    // 0x17868c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x17868cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178690:
    // 0x178690: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x178690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178694:
    // 0x178694: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x178694u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
label_178698:
    // 0x178698: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x178698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_17869c:
    // 0x17869c: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x17869cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1786a0:
    // 0x1786a0: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x1786a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_1786a4:
    // 0x1786a4: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x1786a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_1786a8:
    // 0x1786a8: 0x8e46c4bc  lw          $a2, -0x3B44($s2)
    ctx->pc = 0x1786a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_1786ac:
    // 0x1786ac: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1786acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1786b0:
    // 0x1786b0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1786b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1786b4:
    // 0x1786b4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1786b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1786b8:
    // 0x1786b8: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
label_1786bc:
    if (ctx->pc == 0x1786BCu) {
        ctx->pc = 0x1786BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786B8u;
        // 0x1786bc: 0x8e42c4bc  lw          $v0, -0x3B44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1786C0u;
        goto label_1786c0;
    }
    ctx->pc = 0x1786B8u;
    {
        const bool branch_taken_0x1786b8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1786BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786B8u;
        // 0x1786bc: 0x8e42c4bc  lw          $v0, -0x3B44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1786b8) {
            ctx->pc = 0x1786DCu;
            goto label_1786dc;
        }
    }
    ctx->pc = 0x1786C0u;
label_1786c0:
    // 0x1786c0: 0x94a2000a  lhu         $v0, 0xA($a1)
    ctx->pc = 0x1786c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
label_1786c4:
    // 0x1786c4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1786c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1786c8:
    // 0x1786c8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1786c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1786cc:
    // 0x1786cc: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1786ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1786d0:
    // 0x1786d0: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x1786d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_1786d4:
    // 0x1786d4: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
label_1786d8:
    if (ctx->pc == 0x1786D8u) {
        ctx->pc = 0x1786D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786D4u;
        // 0x1786d8: 0x8e42c4bc  lw          $v0, -0x3B44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1786DCu;
        goto label_1786dc;
    }
    ctx->pc = 0x1786D4u;
    {
        const bool branch_taken_0x1786d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1786D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786D4u;
        // 0x1786d8: 0x8e42c4bc  lw          $v0, -0x3B44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1786d4) {
            ctx->pc = 0x178874u;
            goto label_178874;
        }
    }
    ctx->pc = 0x1786DCu;
label_1786dc:
    // 0x1786dc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1786dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1786e0:
    // 0x1786e0: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x1786e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
label_1786e4:
    // 0x1786e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1786e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1786e8:
    // 0x1786e8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1786e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1786ec:
    // 0x1786ec: 0x4400019  bltz        $v0, . + 4 + (0x19 << 2)
label_1786f0:
    if (ctx->pc == 0x1786F0u) {
        ctx->pc = 0x1786F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786ECu;
        // 0x1786f0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1786F4u;
        goto label_1786f4;
    }
    ctx->pc = 0x1786ECu;
    {
        const bool branch_taken_0x1786ec = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1786F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786ECu;
        // 0x1786f0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1786ec) {
            ctx->pc = 0x178754u;
            goto label_178754;
        }
    }
    ctx->pc = 0x1786F4u;
label_1786f4:
    // 0x1786f4: 0x8c42c4b4  lw          $v0, -0x3B4C($v0)
    ctx->pc = 0x1786f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952116)));
label_1786f8:
    // 0x1786f8: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
label_1786fc:
    if (ctx->pc == 0x1786FCu) {
        ctx->pc = 0x1786FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786F8u;
        // 0x1786fc: 0x94a2000a  lhu         $v0, 0xA($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178700u;
        goto label_178700;
    }
    ctx->pc = 0x1786F8u;
    {
        const bool branch_taken_0x1786f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1786f8) {
            ctx->pc = 0x1786FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1786F8u;
            // 0x1786fc: 0x94a2000a  lhu         $v0, 0xA($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x178710u;
            goto label_178710;
        }
    }
    ctx->pc = 0x178700u;
label_178700:
    // 0x178700: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x178700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_178704:
    // 0x178704: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x178704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_178708:
    // 0x178708: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x178708u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_17870c:
    // 0x17870c: 0x94a2000a  lhu         $v0, 0xA($a1)
    ctx->pc = 0x17870cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
label_178710:
    // 0x178710: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x178710u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_178714:
    // 0x178714: 0x8e43c4bc  lw          $v1, -0x3B44($s2)
    ctx->pc = 0x178714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_178718:
    // 0x178718: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x178718u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_17871c:
    // 0x17871c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x17871cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178720:
    // 0x178720: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x178720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_178724:
    // 0x178724: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x178724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178728:
    // 0x178728: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x178728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_17872c:
    // 0x17872c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x17872cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_178730:
    // 0x178730: 0xc05d8fa  jal         func_1763E8
label_178734:
    if (ctx->pc == 0x178734u) {
        ctx->pc = 0x178734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178730u;
        // 0x178734: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178738u;
        goto label_178738;
    }
    ctx->pc = 0x178730u;
    SET_GPR_U32(ctx, 31, 0x178738u);
    ctx->pc = 0x178734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178730u;
    // 0x178734: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1763E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1763E8u, 0x178730u, 0x178738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178738u;
label_178738:
    // 0x178738: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x178738u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_17873c:
    // 0x17873c: 0x8e43c4bc  lw          $v1, -0x3B44($s2)
    ctx->pc = 0x17873cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_178740:
    // 0x178740: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x178740u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178744:
    // 0x178744: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x178744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178748:
    // 0x178748: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x178748u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
label_17874c:
    // 0x17874c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x17874cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178750:
    // 0x178750: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x178750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178754:
    // 0x178754: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x178754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_178758:
    // 0x178758: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x178758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_17875c:
    // 0x17875c: 0x4430009  bgezl       $v0, . + 4 + (0x9 << 2)
label_178760:
    if (ctx->pc == 0x178760u) {
        ctx->pc = 0x178760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17875Cu;
        // 0x178760: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178764u;
        goto label_178764;
    }
    ctx->pc = 0x17875Cu;
    {
        const bool branch_taken_0x17875c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x17875c) {
            ctx->pc = 0x178760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17875Cu;
            // 0x178760: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x178784u;
            goto label_178784;
        }
    }
    ctx->pc = 0x178764u;
label_178764:
    // 0x178764: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x178764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_178768:
    // 0x178768: 0x8c42c4b4  lw          $v0, -0x3B4C($v0)
    ctx->pc = 0x178768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952116)));
label_17876c:
    // 0x17876c: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
label_178770:
    if (ctx->pc == 0x178770u) {
        ctx->pc = 0x178770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17876Cu;
        // 0x178770: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178774u;
        goto label_178774;
    }
    ctx->pc = 0x17876Cu;
    {
        const bool branch_taken_0x17876c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x17876c) {
            ctx->pc = 0x178770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17876Cu;
            // 0x178770: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x178798u;
            goto label_178798;
        }
    }
    ctx->pc = 0x178774u;
label_178774:
    // 0x178774: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x178774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_178778:
    // 0x178778: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x178778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_17877c:
    // 0x17877c: 0x10000005  b           . + 4 + (0x5 << 2)
label_178780:
    if (ctx->pc == 0x178780u) {
        ctx->pc = 0x178780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17877Cu;
        // 0x178780: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178784u;
        goto label_178784;
    }
    ctx->pc = 0x17877Cu;
    {
        const bool branch_taken_0x17877c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17877Cu;
        // 0x178780: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17877c) {
            ctx->pc = 0x178794u;
            goto label_178794;
        }
    }
    ctx->pc = 0x178784u;
label_178784:
    // 0x178784: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x178784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_178788:
    // 0x178788: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x178788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_17878c:
    // 0x17878c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x17878cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_178790:
    // 0x178790: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x178790u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_178794:
    // 0x178794: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x178794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_178798:
    // 0x178798: 0x3c077fff  lui         $a3, 0x7FFF
    ctx->pc = 0x178798u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32767 << 16));
label_17879c:
    // 0x17879c: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x17879cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_1787a0:
    // 0x1787a0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1787a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_1787a4:
    // 0x1787a4: 0x8e46c4bc  lw          $a2, -0x3B44($s2)
    ctx->pc = 0x1787a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_1787a8:
    // 0x1787a8: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x1787a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_1787ac:
    // 0x1787ac: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x1787acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_1787b0:
    // 0x1787b0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1787b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_1787b4:
    // 0x1787b4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1787b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1787b8:
    // 0x1787b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1787b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1787bc:
    // 0x1787bc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1787bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_1787c0:
    // 0x1787c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1787c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1787c4:
    // 0x1787c4: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x1787c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_1787c8:
    // 0x1787c8: 0xc05d776  jal         func_175DD8
label_1787cc:
    if (ctx->pc == 0x1787CCu) {
        ctx->pc = 0x1787CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787C8u;
        // 0x1787cc: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1787D0u;
        goto label_1787d0;
    }
    ctx->pc = 0x1787C8u;
    SET_GPR_U32(ctx, 31, 0x1787D0u);
    ctx->pc = 0x1787CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1787C8u;
    // 0x1787cc: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175DD8u, 0x1787C8u, 0x1787D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1787D0u;
label_1787d0:
    // 0x1787d0: 0x1000006e  b           . + 4 + (0x6E << 2)
label_1787d4:
    if (ctx->pc == 0x1787D4u) {
        ctx->pc = 0x1787D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787D0u;
        // 0x1787d4: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1787D8u;
        goto label_1787d8;
    }
    ctx->pc = 0x1787D0u;
    {
        const bool branch_taken_0x1787d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1787D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787D0u;
        // 0x1787d4: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1787d0) {
            ctx->pc = 0x17898Cu;
            goto label_17898c;
        }
    }
    ctx->pc = 0x1787D8u;
label_1787d8:
    // 0x1787d8: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x1787d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_1787dc:
    // 0x1787dc: 0x4c30018  bgezl       $a2, . + 4 + (0x18 << 2)
label_1787e0:
    if (ctx->pc == 0x1787E0u) {
        ctx->pc = 0x1787E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787DCu;
        // 0x1787e0: 0x94a3000a  lhu         $v1, 0xA($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1787E4u;
        goto label_1787e4;
    }
    ctx->pc = 0x1787DCu;
    {
        const bool branch_taken_0x1787dc = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x1787dc) {
            ctx->pc = 0x1787E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1787DCu;
            // 0x1787e0: 0x94a3000a  lhu         $v1, 0xA($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x178840u;
            goto label_178840;
        }
    }
    ctx->pc = 0x1787E4u;
label_1787e4:
    // 0x1787e4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1787e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_1787e8:
    // 0x1787e8: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1787e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1787ec:
    // 0x1787ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1787ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1787f0:
    // 0x1787f0: 0x8c63c4b4  lw          $v1, -0x3B4C($v1)
    ctx->pc = 0x1787f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952116)));
label_1787f4:
    // 0x1787f4: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1787f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_1787f8:
    // 0x1787f8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
label_1787fc:
    if (ctx->pc == 0x1787FCu) {
        ctx->pc = 0x1787FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787F8u;
        // 0x1787fc: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178800u;
        goto label_178800;
    }
    ctx->pc = 0x1787F8u;
    {
        const bool branch_taken_0x1787f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1787FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787F8u;
        // 0x1787fc: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1787f8) {
            ctx->pc = 0x178810u;
            goto label_178810;
        }
    }
    ctx->pc = 0x178800u;
label_178800:
    // 0x178800: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x178800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_178804:
    // 0x178804: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x178804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
label_178808:
    // 0x178808: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x178808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_17880c:
    // 0x17880c: 0x0  nop
    ctx->pc = 0x17880cu;
    // NOP
label_178810:
    // 0x178810: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x178810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_178814:
    // 0x178814: 0xc05d8fa  jal         func_1763E8
label_178818:
    if (ctx->pc == 0x178818u) {
        ctx->pc = 0x178818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178814u;
        // 0x178818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17881Cu;
        goto label_17881c;
    }
    ctx->pc = 0x178814u;
    SET_GPR_U32(ctx, 31, 0x17881Cu);
    ctx->pc = 0x178818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178814u;
    // 0x178818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1763E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1763E8u, 0x178814u, 0x17881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17881Cu;
label_17881c:
    // 0x17881c: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x17881cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_178820:
    // 0x178820: 0x8e43c4bc  lw          $v1, -0x3B44($s2)
    ctx->pc = 0x178820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_178824:
    // 0x178824: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x178824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178828:
    // 0x178828: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x178828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_17882c:
    // 0x17882c: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x17882cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_178830:
    // 0x178830: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x178830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178834:
    // 0x178834: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x178834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178838:
    // 0x178838: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x178838u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
label_17883c:
    // 0x17883c: 0x3c078000  lui         $a3, 0x8000
    ctx->pc = 0x17883cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
label_178840:
    // 0x178840: 0x8e46c4bc  lw          $a2, -0x3B44($s2)
    ctx->pc = 0x178840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_178844:
    // 0x178844: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x178844u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_178848:
    // 0x178848: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x178848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_17884c:
    // 0x17884c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x17884cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_178850:
    // 0x178850: 0x4400010  bltz        $v0, . + 4 + (0x10 << 2)
label_178854:
    if (ctx->pc == 0x178854u) {
        ctx->pc = 0x178854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178850u;
        // 0x178854: 0x8e42c4bc  lw          $v0, -0x3B44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178858u;
        goto label_178858;
    }
    ctx->pc = 0x178850u;
    {
        const bool branch_taken_0x178850 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x178854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178850u;
        // 0x178854: 0x8e42c4bc  lw          $v0, -0x3B44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178850) {
            ctx->pc = 0x178894u;
            goto label_178894;
        }
    }
    ctx->pc = 0x178858u;
label_178858:
    // 0x178858: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x178858u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_17885c:
    // 0x17885c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x17885cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178860:
    // 0x178860: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x178860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_178864:
    // 0x178864: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x178864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_178868:
    // 0x178868: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x178868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_17886c:
    // 0x17886c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_178870:
    if (ctx->pc == 0x178870u) {
        ctx->pc = 0x178870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17886Cu;
        // 0x178870: 0x8e42c4bc  lw          $v0, -0x3B44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178874u;
        goto label_178874;
    }
    ctx->pc = 0x17886Cu;
    {
        const bool branch_taken_0x17886c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x178870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17886Cu;
        // 0x178870: 0x8e42c4bc  lw          $v0, -0x3B44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17886c) {
            ctx->pc = 0x178894u;
            goto label_178894;
        }
    }
    ctx->pc = 0x178874u;
label_178874:
    // 0x178874: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x178874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_178878:
    // 0x178878: 0x8c42c4b4  lw          $v0, -0x3B4C($v0)
    ctx->pc = 0x178878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952116)));
label_17887c:
    // 0x17887c: 0x10a20043  beq         $a1, $v0, . + 4 + (0x43 << 2)
label_178880:
    if (ctx->pc == 0x178880u) {
        ctx->pc = 0x178880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17887Cu;
        // 0x178880: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178884u;
        goto label_178884;
    }
    ctx->pc = 0x17887Cu;
    {
        const bool branch_taken_0x17887c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x178880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17887Cu;
        // 0x178880: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17887c) {
            ctx->pc = 0x17898Cu;
            goto label_17898c;
        }
    }
    ctx->pc = 0x178884u;
label_178884:
    // 0x178884: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x178884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_178888:
    // 0x178888: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x178888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
label_17888c:
    // 0x17888c: 0x1000003f  b           . + 4 + (0x3F << 2)
label_178890:
    if (ctx->pc == 0x178890u) {
        ctx->pc = 0x178890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17888Cu;
        // 0x178890: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178894u;
        goto label_178894;
    }
    ctx->pc = 0x17888Cu;
    {
        const bool branch_taken_0x17888c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17888Cu;
        // 0x178890: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17888c) {
            ctx->pc = 0x17898Cu;
            goto label_17898c;
        }
    }
    ctx->pc = 0x178894u;
label_178894:
    // 0x178894: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x178894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_178898:
    // 0x178898: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x178898u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
label_17889c:
    // 0x17889c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17889cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1788a0:
    // 0x1788a0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1788a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1788a4:
    // 0x1788a4: 0x4400019  bltz        $v0, . + 4 + (0x19 << 2)
label_1788a8:
    if (ctx->pc == 0x1788A8u) {
        ctx->pc = 0x1788A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1788A4u;
        // 0x1788a8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1788ACu;
        goto label_1788ac;
    }
    ctx->pc = 0x1788A4u;
    {
        const bool branch_taken_0x1788a4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1788A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1788A4u;
        // 0x1788a8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1788a4) {
            ctx->pc = 0x17890Cu;
            goto label_17890c;
        }
    }
    ctx->pc = 0x1788ACu;
label_1788ac:
    // 0x1788ac: 0x8c42c4b4  lw          $v0, -0x3B4C($v0)
    ctx->pc = 0x1788acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952116)));
label_1788b0:
    // 0x1788b0: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
label_1788b4:
    if (ctx->pc == 0x1788B4u) {
        ctx->pc = 0x1788B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1788B0u;
        // 0x1788b4: 0x94a2000c  lhu         $v0, 0xC($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1788B8u;
        goto label_1788b8;
    }
    ctx->pc = 0x1788B0u;
    {
        const bool branch_taken_0x1788b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1788b0) {
            ctx->pc = 0x1788B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1788B0u;
            // 0x1788b4: 0x94a2000c  lhu         $v0, 0xC($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1788C8u;
            goto label_1788c8;
        }
    }
    ctx->pc = 0x1788B8u;
label_1788b8:
    // 0x1788b8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1788b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1788bc:
    // 0x1788bc: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1788bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
label_1788c0:
    // 0x1788c0: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1788c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_1788c4:
    // 0x1788c4: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x1788c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_1788c8:
    // 0x1788c8: 0x3c067fff  lui         $a2, 0x7FFF
    ctx->pc = 0x1788c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
label_1788cc:
    // 0x1788cc: 0x8e43c4bc  lw          $v1, -0x3B44($s2)
    ctx->pc = 0x1788ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_1788d0:
    // 0x1788d0: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1788d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_1788d4:
    // 0x1788d4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1788d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1788d8:
    // 0x1788d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1788d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1788dc:
    // 0x1788dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1788dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1788e0:
    // 0x1788e0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1788e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1788e4:
    // 0x1788e4: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x1788e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_1788e8:
    // 0x1788e8: 0xc05d776  jal         func_175DD8
label_1788ec:
    if (ctx->pc == 0x1788ECu) {
        ctx->pc = 0x1788ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1788E8u;
        // 0x1788ec: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1788F0u;
        goto label_1788f0;
    }
    ctx->pc = 0x1788E8u;
    SET_GPR_U32(ctx, 31, 0x1788F0u);
    ctx->pc = 0x1788ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1788E8u;
    // 0x1788ec: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175DD8u, 0x1788E8u, 0x1788F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1788F0u;
label_1788f0:
    // 0x1788f0: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x1788f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1788f4:
    // 0x1788f4: 0x8e43c4bc  lw          $v1, -0x3B44($s2)
    ctx->pc = 0x1788f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_1788f8:
    // 0x1788f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1788f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_1788fc:
    // 0x1788fc: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1788fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178900:
    // 0x178900: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x178900u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_178904:
    // 0x178904: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x178904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_178908:
    // 0x178908: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x178908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_17890c:
    // 0x17890c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x17890cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_178910:
    // 0x178910: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x178910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_178914:
    // 0x178914: 0x4430009  bgezl       $v0, . + 4 + (0x9 << 2)
label_178918:
    if (ctx->pc == 0x178918u) {
        ctx->pc = 0x178918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178914u;
        // 0x178918: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17891Cu;
        goto label_17891c;
    }
    ctx->pc = 0x178914u;
    {
        const bool branch_taken_0x178914 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x178914) {
            ctx->pc = 0x178918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x178914u;
            // 0x178918: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17893Cu;
            goto label_17893c;
        }
    }
    ctx->pc = 0x17891Cu;
label_17891c:
    // 0x17891c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x17891cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_178920:
    // 0x178920: 0x8c42c4b4  lw          $v0, -0x3B4C($v0)
    ctx->pc = 0x178920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952116)));
label_178924:
    // 0x178924: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
label_178928:
    if (ctx->pc == 0x178928u) {
        ctx->pc = 0x178928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178924u;
        // 0x178928: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17892Cu;
        goto label_17892c;
    }
    ctx->pc = 0x178924u;
    {
        const bool branch_taken_0x178924 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x178924) {
            ctx->pc = 0x178928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x178924u;
            // 0x178928: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x178950u;
            goto label_178950;
        }
    }
    ctx->pc = 0x17892Cu;
label_17892c:
    // 0x17892c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x17892cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_178930:
    // 0x178930: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x178930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_178934:
    // 0x178934: 0x10000005  b           . + 4 + (0x5 << 2)
label_178938:
    if (ctx->pc == 0x178938u) {
        ctx->pc = 0x178938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178934u;
        // 0x178938: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17893Cu;
        goto label_17893c;
    }
    ctx->pc = 0x178934u;
    {
        const bool branch_taken_0x178934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178934u;
        // 0x178938: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178934) {
            ctx->pc = 0x17894Cu;
            goto label_17894c;
        }
    }
    ctx->pc = 0x17893Cu;
label_17893c:
    // 0x17893c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x17893cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_178940:
    // 0x178940: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x178940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_178944:
    // 0x178944: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x178944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_178948:
    // 0x178948: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x178948u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_17894c:
    // 0x17894c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x17894cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_178950:
    // 0x178950: 0x3c077fff  lui         $a3, 0x7FFF
    ctx->pc = 0x178950u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32767 << 16));
label_178954:
    // 0x178954: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x178954u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
label_178958:
    // 0x178958: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x178958u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_17895c:
    // 0x17895c: 0x8e46c4bc  lw          $a2, -0x3B44($s2)
    ctx->pc = 0x17895cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294952124)));
label_178960:
    // 0x178960: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x178960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_178964:
    // 0x178964: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x178964u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_178968:
    // 0x178968: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x178968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_17896c:
    // 0x17896c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x17896cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_178970:
    // 0x178970: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x178970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_178974:
    // 0x178974: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x178974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_178978:
    // 0x178978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x178978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_17897c:
    // 0x17897c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x17897cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_178980:
    // 0x178980: 0xc05d8fa  jal         func_1763E8
label_178984:
    if (ctx->pc == 0x178984u) {
        ctx->pc = 0x178984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178980u;
        // 0x178984: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178988u;
        goto label_178988;
    }
    ctx->pc = 0x178980u;
    SET_GPR_U32(ctx, 31, 0x178988u);
    ctx->pc = 0x178984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178980u;
    // 0x178984: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1763E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1763E8u, 0x178980u, 0x178988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178988u;
label_178988:
    // 0x178988: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x178988u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_17898c:
    // 0x17898c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x17898cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_178990:
    // 0x178990: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
label_178994:
    if (ctx->pc == 0x178994u) {
        ctx->pc = 0x178994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178990u;
        // 0x178994: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178998u;
        goto label_178998;
    }
    ctx->pc = 0x178990u;
    {
        const bool branch_taken_0x178990 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x178990) {
            ctx->pc = 0x178994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x178990u;
            // 0x178994: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1789A8u;
            goto label_1789a8;
        }
    }
    ctx->pc = 0x178998u;
label_178998:
    // 0x178998: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x178998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_17899c:
    // 0x17899c: 0x441ff1c  bgez        $v0, . + 4 + (-0xE4 << 2)
label_1789a0:
    if (ctx->pc == 0x1789A0u) {
        ctx->pc = 0x1789A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17899Cu;
        // 0x1789a0: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1789A4u;
        goto label_1789a4;
    }
    ctx->pc = 0x17899Cu;
    {
        const bool branch_taken_0x17899c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1789A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17899Cu;
        // 0x1789a0: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17899c) {
            ctx->pc = 0x178610u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_178610;
        }
    }
    ctx->pc = 0x1789A4u;
label_1789a4:
    // 0x1789a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1789a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1789a8:
    // 0x1789a8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1789a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_1789ac:
    // 0x1789ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1789acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1789b0:
    // 0x1789b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1789b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1789b4:
    // 0x1789b4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1789b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1789b8:
    // 0x1789b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1789b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1789bc:
    // 0x1789bc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1789bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_1789c0:
    // 0x1789c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1789c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1789c4:
    // 0x1789c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1789c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1789c8:
    // 0x1789c8: 0x3e00008  jr          $ra
label_1789cc:
    if (ctx->pc == 0x1789CCu) {
        ctx->pc = 0x1789CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1789C8u;
        // 0x1789cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1789D0u;
        goto label_1789d0;
    }
    ctx->pc = 0x1789C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1789CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1789C8u;
        // 0x1789cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1789C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1789D0u;
label_1789d0:
    // 0x1789d0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1789d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1789d4:
    // 0x1789d4: 0x0  nop
    ctx->pc = 0x1789d4u;
    // NOP
label_1789d8:
    // 0x1789d8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1789d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1789dc:
    // 0x1789dc: 0x0  nop
    ctx->pc = 0x1789dcu;
    // NOP
label_1789e0:
    // 0x1789e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1789e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1789e4:
    // 0x1789e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1789e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1789e8:
    // 0x1789e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1789e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1789ec:
    // 0x1789ec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1789ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_1789f0:
    // 0x1789f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1789f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1789f4:
    // 0x1789f4: 0x26130008  addiu       $s3, $s0, 0x8
    ctx->pc = 0x1789f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_1789f8:
    // 0x1789f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1789f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1789fc:
    // 0x1789fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1789fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_178a00:
    // 0x178a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x178a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_178a04:
    // 0x178a04: 0xc05e996  jal         func_17A658
label_178a08:
    if (ctx->pc == 0x178A08u) {
        ctx->pc = 0x178A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A04u;
        // 0x178a08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A0Cu;
        goto label_178a0c;
    }
    ctx->pc = 0x178A04u;
    SET_GPR_U32(ctx, 31, 0x178A0Cu);
    ctx->pc = 0x178A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178A04u;
    // 0x178a08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x178A04u, 0x178A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178A0Cu;
label_178a0c:
    // 0x178a0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x178a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178a10:
    // 0x178a10: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x178a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_178a14:
    // 0x178a14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_178a18:
    if (ctx->pc == 0x178A18u) {
        ctx->pc = 0x178A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A14u;
        // 0x178a18: 0x96430000  lhu         $v1, 0x0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A1Cu;
        goto label_178a1c;
    }
    ctx->pc = 0x178A14u;
    {
        const bool branch_taken_0x178a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178a14) {
            ctx->pc = 0x178A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x178A14u;
            // 0x178a18: 0x96430000  lhu         $v1, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x178A30u;
            goto label_178a30;
        }
    }
    ctx->pc = 0x178A1Cu;
label_178a1c:
    // 0x178a1c: 0x1220006a  beqz        $s1, . + 4 + (0x6A << 2)
label_178a20:
    if (ctx->pc == 0x178A20u) {
        ctx->pc = 0x178A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A1Cu;
        // 0x178a20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A24u;
        goto label_178a24;
    }
    ctx->pc = 0x178A1Cu;
    {
        const bool branch_taken_0x178a1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x178A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A1Cu;
        // 0x178a20: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a1c) {
            ctx->pc = 0x178BC8u;
            goto label_178bc8;
        }
    }
    ctx->pc = 0x178A24u;
label_178a24:
    // 0x178a24: 0x10000034  b           . + 4 + (0x34 << 2)
label_178a28:
    if (ctx->pc == 0x178A28u) {
        ctx->pc = 0x178A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A24u;
        // 0x178a28: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A2Cu;
        goto label_178a2c;
    }
    ctx->pc = 0x178A24u;
    {
        const bool branch_taken_0x178a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A24u;
        // 0x178a28: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a24) {
            ctx->pc = 0x178AF8u;
            goto label_178af8;
        }
    }
    ctx->pc = 0x178A2Cu;
label_178a2c:
    // 0x178a2c: 0x0  nop
    ctx->pc = 0x178a2cu;
    // NOP
label_178a30:
    // 0x178a30: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x178a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_178a34:
    // 0x178a34: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x178a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_178a38:
    // 0x178a38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_178a3c:
    // 0x178a3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x178a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178a40:
    // 0x178a40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x178a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_178a44:
    // 0x178a44: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x178a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_178a48:
    // 0x178a48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x178a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_178a4c:
    // 0x178a4c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x178a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_178a50:
    // 0x178a50: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x178a50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_178a54:
    // 0x178a54: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x178a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_178a58:
    // 0x178a58: 0x40f809  jalr        $v0
label_178a5c:
    if (ctx->pc == 0x178A5Cu) {
        ctx->pc = 0x178A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A58u;
        // 0x178a5c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A60u;
        goto label_178a60;
    }
    ctx->pc = 0x178A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x178A60u);
        ctx->pc = 0x178A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A58u;
        // 0x178a5c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178A58u, 0x178A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x178A60u;
label_178a60:
    // 0x178a60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x178a60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178a64:
    // 0x178a64: 0x1240004c  beqz        $s2, . + 4 + (0x4C << 2)
label_178a68:
    if (ctx->pc == 0x178A68u) {
        ctx->pc = 0x178A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A64u;
        // 0x178a68: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A6Cu;
        goto label_178a6c;
    }
    ctx->pc = 0x178A64u;
    {
        const bool branch_taken_0x178a64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x178A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A64u;
        // 0x178a68: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a64) {
            ctx->pc = 0x178B98u;
            goto label_178b98;
        }
    }
    ctx->pc = 0x178A6Cu;
label_178a6c:
    // 0x178a6c: 0x82040008  lb          $a0, 0x8($s0)
    ctx->pc = 0x178a6cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_178a70:
    // 0x178a70: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
label_178a74:
    if (ctx->pc == 0x178A74u) {
        ctx->pc = 0x178A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A70u;
        // 0x178a74: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A78u;
        goto label_178a78;
    }
    ctx->pc = 0x178A70u;
    {
        const bool branch_taken_0x178a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x178A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A70u;
        // 0x178a74: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a70) {
            ctx->pc = 0x178AF4u;
            goto label_178af4;
        }
    }
    ctx->pc = 0x178A78u;
label_178a78:
    // 0x178a78: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
label_178a7c:
    if (ctx->pc == 0x178A7Cu) {
        ctx->pc = 0x178A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A78u;
        // 0x178a7c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A80u;
        goto label_178a80;
    }
    ctx->pc = 0x178A78u;
    {
        const bool branch_taken_0x178a78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x178A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A78u;
        // 0x178a7c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a78) {
            ctx->pc = 0x178AF8u;
            goto label_178af8;
        }
    }
    ctx->pc = 0x178A80u;
label_178a80:
    // 0x178a80: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x178a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_178a84:
    // 0x178a84: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
label_178a88:
    if (ctx->pc == 0x178A88u) {
        ctx->pc = 0x178A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A84u;
        // 0x178a88: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A8Cu;
        goto label_178a8c;
    }
    ctx->pc = 0x178A84u;
    {
        const bool branch_taken_0x178a84 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x178A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A84u;
        // 0x178a88: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a84) {
            ctx->pc = 0x178A98u;
            goto label_178a98;
        }
    }
    ctx->pc = 0x178A8Cu;
label_178a8c:
    // 0x178a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x178a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_178a90:
    // 0x178a90: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
label_178a94:
    if (ctx->pc == 0x178A94u) {
        ctx->pc = 0x178A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A90u;
        // 0x178a94: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178A98u;
        goto label_178a98;
    }
    ctx->pc = 0x178A90u;
    {
        const bool branch_taken_0x178a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x178A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A90u;
        // 0x178a94: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a90) {
            ctx->pc = 0x178AF8u;
            goto label_178af8;
        }
    }
    ctx->pc = 0x178A98u;
label_178a98:
    // 0x178a98: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_178a9c:
    if (ctx->pc == 0x178A9Cu) {
        ctx->pc = 0x178AA0u;
        goto label_178aa0;
    }
    ctx->pc = 0x178A98u;
    {
        const bool branch_taken_0x178a98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x178a98) {
            ctx->pc = 0x178ABCu;
            goto label_178abc;
        }
    }
    ctx->pc = 0x178AA0u;
label_178aa0:
    // 0x178aa0: 0xc05d656  jal         func_175958
label_178aa4:
    if (ctx->pc == 0x178AA4u) {
        ctx->pc = 0x178AA8u;
        goto label_178aa8;
    }
    ctx->pc = 0x178AA0u;
    SET_GPR_U32(ctx, 31, 0x178AA8u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x178AA0u, 0x178AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AA8u;
label_178aa8:
    // 0x178aa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178aac:
    // 0x178aac: 0xc05d69c  jal         func_175A70
label_178ab0:
    if (ctx->pc == 0x178AB0u) {
        ctx->pc = 0x178AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178AACu;
        // 0x178ab0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178AB4u;
        goto label_178ab4;
    }
    ctx->pc = 0x178AACu;
    SET_GPR_U32(ctx, 31, 0x178AB4u);
    ctx->pc = 0x178AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178AACu;
    // 0x178ab0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175A70u, 0x178AACu, 0x178AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AB4u;
label_178ab4:
    // 0x178ab4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_178ab8:
    if (ctx->pc == 0x178AB8u) {
        ctx->pc = 0x178ABCu;
        goto label_178abc;
    }
    ctx->pc = 0x178AB4u;
    {
        const bool branch_taken_0x178ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178ab4) {
            ctx->pc = 0x178ADCu;
            goto label_178adc;
        }
    }
    ctx->pc = 0x178ABCu;
label_178abc:
    // 0x178abc: 0xc05d656  jal         func_175958
label_178ac0:
    if (ctx->pc == 0x178AC0u) {
        ctx->pc = 0x178AC4u;
        goto label_178ac4;
    }
    ctx->pc = 0x178ABCu;
    SET_GPR_U32(ctx, 31, 0x178AC4u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x178ABCu, 0x178AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AC4u;
label_178ac4:
    // 0x178ac4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178ac8:
    // 0x178ac8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x178ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_178acc:
    // 0x178acc: 0xc05d6ce  jal         func_175B38
label_178ad0:
    if (ctx->pc == 0x178AD0u) {
        ctx->pc = 0x178AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178ACCu;
        // 0x178ad0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178AD4u;
        goto label_178ad4;
    }
    ctx->pc = 0x178ACCu;
    SET_GPR_U32(ctx, 31, 0x178AD4u);
    ctx->pc = 0x178AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178ACCu;
    // 0x178ad0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B38u, 0x178ACCu, 0x178AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AD4u;
label_178ad4:
    // 0x178ad4: 0x10000008  b           . + 4 + (0x8 << 2)
label_178ad8:
    if (ctx->pc == 0x178AD8u) {
        ctx->pc = 0x178AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178AD4u;
        // 0x178ad8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178ADCu;
        goto label_178adc;
    }
    ctx->pc = 0x178AD4u;
    {
        const bool branch_taken_0x178ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178AD4u;
        // 0x178ad8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178ad4) {
            ctx->pc = 0x178AF8u;
            goto label_178af8;
        }
    }
    ctx->pc = 0x178ADCu;
label_178adc:
    // 0x178adc: 0xc05d656  jal         func_175958
label_178ae0:
    if (ctx->pc == 0x178AE0u) {
        ctx->pc = 0x178AE4u;
        goto label_178ae4;
    }
    ctx->pc = 0x178ADCu;
    SET_GPR_U32(ctx, 31, 0x178AE4u);
    ctx->pc = 0x175958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175958u, 0x178ADCu, 0x178AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AE4u;
label_178ae4:
    // 0x178ae4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x178ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178ae8:
    // 0x178ae8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x178ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_178aec:
    // 0x178aec: 0xc05d6c2  jal         func_175B08
label_178af0:
    if (ctx->pc == 0x178AF0u) {
        ctx->pc = 0x178AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178AECu;
        // 0x178af0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178AF4u;
        goto label_178af4;
    }
    ctx->pc = 0x178AECu;
    SET_GPR_U32(ctx, 31, 0x178AF4u);
    ctx->pc = 0x178AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178AECu;
    // 0x178af0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B08u, 0x178AECu, 0x178AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178AF4u;
label_178af4:
    // 0x178af4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x178af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_178af8:
    // 0x178af8: 0x8c433834  lw          $v1, 0x3834($v0)
    ctx->pc = 0x178af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14388)));
label_178afc:
    // 0x178afc: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x178afcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_178b00:
    // 0x178b00: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x178b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_178b04:
    // 0x178b04: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_178b08:
    if (ctx->pc == 0x178B08u) {
        ctx->pc = 0x178B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B04u;
        // 0x178b08: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178B0Cu;
        goto label_178b0c;
    }
    ctx->pc = 0x178B04u;
    {
        const bool branch_taken_0x178b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x178B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B04u;
        // 0x178b08: 0x3c060033  lui         $a2, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178b04) {
            ctx->pc = 0x178B98u;
            goto label_178b98;
        }
    }
    ctx->pc = 0x178B0Cu;
label_178b0c:
    // 0x178b0c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x178b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_178b10:
    // 0x178b10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_178b14:
    // 0x178b14: 0x24423838  addiu       $v0, $v0, 0x3838
    ctx->pc = 0x178b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14392));
label_178b18:
    // 0x178b18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x178b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178b1c:
    // 0x178b1c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x178b1cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_178b20:
    // 0x178b20: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x178b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_178b24:
    // 0x178b24: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_178b28:
    if (ctx->pc == 0x178B28u) {
        ctx->pc = 0x178B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B24u;
        // 0x178b28: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178B2Cu;
        goto label_178b2c;
    }
    ctx->pc = 0x178B24u;
    {
        const bool branch_taken_0x178b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x178b24) {
            ctx->pc = 0x178B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x178B24u;
            // 0x178b28: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x178B60u;
            goto label_178b60;
        }
    }
    ctx->pc = 0x178B2Cu;
label_178b2c:
    // 0x178b2c: 0xc05e37e  jal         func_178DF8
label_178b30:
    if (ctx->pc == 0x178B30u) {
        ctx->pc = 0x178B34u;
        goto label_178b34;
    }
    ctx->pc = 0x178B2Cu;
    SET_GPR_U32(ctx, 31, 0x178B34u);
    ctx->pc = 0x178DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DF8u, 0x178B2Cu, 0x178B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B34u;
label_178b34:
    // 0x178b34: 0xc04f684  jal         func_13DA10
label_178b38:
    if (ctx->pc == 0x178B38u) {
        ctx->pc = 0x178B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B34u;
        // 0x178b38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178B3Cu;
        goto label_178b3c;
    }
    ctx->pc = 0x178B34u;
    SET_GPR_U32(ctx, 31, 0x178B3Cu);
    ctx->pc = 0x178B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178B34u;
    // 0x178b38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x178B34u, 0x178B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B3Cu;
label_178b3c:
    // 0x178b3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x178b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_178b40:
    // 0x178b40: 0xc08e200  jal         func_238800
label_178b44:
    if (ctx->pc == 0x178B44u) {
        ctx->pc = 0x178B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B40u;
        // 0x178b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178B48u;
        goto label_178b48;
    }
    ctx->pc = 0x178B40u;
    SET_GPR_U32(ctx, 31, 0x178B48u);
    ctx->pc = 0x178B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178B40u;
    // 0x178b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238800u, 0x178B40u, 0x178B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B48u;
label_178b48:
    // 0x178b48: 0xc05e37e  jal         func_178DF8
label_178b4c:
    if (ctx->pc == 0x178B4Cu) {
        ctx->pc = 0x178B50u;
        goto label_178b50;
    }
    ctx->pc = 0x178B48u;
    SET_GPR_U32(ctx, 31, 0x178B50u);
    ctx->pc = 0x178DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DF8u, 0x178B48u, 0x178B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B50u;
label_178b50:
    // 0x178b50: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x178b50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_178b54:
    // 0x178b54: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x178b54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_178b58:
    // 0x178b58: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x178b58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_178b5c:
    // 0x178b5c: 0x0  nop
    ctx->pc = 0x178b5cu;
    // NOP
label_178b60:
    // 0x178b60: 0xc05e394  jal         func_178E50
label_178b64:
    if (ctx->pc == 0x178B64u) {
        ctx->pc = 0x178B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B60u;
        // 0x178b64: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178B68u;
        goto label_178b68;
    }
    ctx->pc = 0x178B60u;
    SET_GPR_U32(ctx, 31, 0x178B68u);
    ctx->pc = 0x178B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178B60u;
    // 0x178b64: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178E50u, 0x178B60u, 0x178B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B68u;
label_178b68:
    // 0x178b68: 0xc05e36a  jal         func_178DA8
label_178b6c:
    if (ctx->pc == 0x178B6Cu) {
        ctx->pc = 0x178B70u;
        goto label_178b70;
    }
    ctx->pc = 0x178B68u;
    SET_GPR_U32(ctx, 31, 0x178B70u);
    ctx->pc = 0x178DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DA8u, 0x178B68u, 0x178B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178B70u;
label_178b70:
    // 0x178b70: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x178b70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_178b74:
    // 0x178b74: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x178b74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_178b78:
    // 0x178b78: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x178b78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_178b7c:
    // 0x178b7c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x178b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_178b80:
    // 0x178b80: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x178b80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_178b84:
    // 0x178b84: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x178b84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_178b88:
    // 0x178b88: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x178b88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_178b8c:
    // 0x178b8c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x178b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_178b90:
    // 0x178b90: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x178b90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_178b94:
    // 0x178b94: 0x0  nop
    ctx->pc = 0x178b94u;
    // NOP
label_178b98:
    // 0x178b98: 0x8cc23830  lw          $v0, 0x3830($a2)
    ctx->pc = 0x178b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 14384)));
label_178b9c:
    // 0x178b9c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_178ba0:
    if (ctx->pc == 0x178BA0u) {
        ctx->pc = 0x178BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B9Cu;
        // 0x178ba0: 0x3c050033  lui         $a1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178BA4u;
        goto label_178ba4;
    }
    ctx->pc = 0x178B9Cu;
    {
        const bool branch_taken_0x178b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x178BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B9Cu;
        // 0x178ba0: 0x3c050033  lui         $a1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178b9c) {
            ctx->pc = 0x178BC8u;
            goto label_178bc8;
        }
    }
    ctx->pc = 0x178BA4u;
label_178ba4:
    // 0x178ba4: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x178ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_178ba8:
    // 0x178ba8: 0x8ca33834  lw          $v1, 0x3834($a1)
    ctx->pc = 0x178ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 14388)));
label_178bac:
    // 0x178bac: 0x24843838  addiu       $a0, $a0, 0x3838
    ctx->pc = 0x178bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14392));
label_178bb0:
    // 0x178bb0: 0xacc03830  sw          $zero, 0x3830($a2)
    ctx->pc = 0x178bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 14384), GPR_U32(ctx, 0));
label_178bb4:
    // 0x178bb4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x178bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_178bb8:
    // 0x178bb8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x178bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_178bbc:
    // 0x178bbc: 0xaca33834  sw          $v1, 0x3834($a1)
    ctx->pc = 0x178bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 14388), GPR_U32(ctx, 3));
label_178bc0:
    // 0x178bc0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x178bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_178bc4:
    // 0x178bc4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x178bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_178bc8:
    // 0x178bc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x178bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_178bcc:
    // 0x178bcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x178bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_178bd0:
    // 0x178bd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178bd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_178bd4:
    // 0x178bd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x178bd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_178bd8:
    // 0x178bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x178bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_178bdc:
    // 0x178bdc: 0x3e00008  jr          $ra
label_178be0:
    if (ctx->pc == 0x178BE0u) {
        ctx->pc = 0x178BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178BDCu;
        // 0x178be0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178BE4u;
        goto label_178be4;
    }
    ctx->pc = 0x178BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178BDCu;
        // 0x178be0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178BE4u;
label_178be4:
    // 0x178be4: 0x0  nop
    ctx->pc = 0x178be4u;
    // NOP
    ctx->pc = 0x178be8u;
}
