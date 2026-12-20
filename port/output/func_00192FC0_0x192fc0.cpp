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

// Function: func_00192FC0
// Address: 0x192fc0 - 0x193558
void func_00192FC0_0x192fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00192FC0_0x192fc0");
#endif

    switch (ctx->pc) {
        case 0x192fc0u: goto label_192fc0;
        case 0x192fc4u: goto label_192fc4;
        case 0x192fc8u: goto label_192fc8;
        case 0x192fccu: goto label_192fcc;
        case 0x192fd0u: goto label_192fd0;
        case 0x192fd4u: goto label_192fd4;
        case 0x192fd8u: goto label_192fd8;
        case 0x192fdcu: goto label_192fdc;
        case 0x192fe0u: goto label_192fe0;
        case 0x192fe4u: goto label_192fe4;
        case 0x192fe8u: goto label_192fe8;
        case 0x192fecu: goto label_192fec;
        case 0x192ff0u: goto label_192ff0;
        case 0x192ff4u: goto label_192ff4;
        case 0x192ff8u: goto label_192ff8;
        case 0x192ffcu: goto label_192ffc;
        case 0x193000u: goto label_193000;
        case 0x193004u: goto label_193004;
        case 0x193008u: goto label_193008;
        case 0x19300cu: goto label_19300c;
        case 0x193010u: goto label_193010;
        case 0x193014u: goto label_193014;
        case 0x193018u: goto label_193018;
        case 0x19301cu: goto label_19301c;
        case 0x193020u: goto label_193020;
        case 0x193024u: goto label_193024;
        case 0x193028u: goto label_193028;
        case 0x19302cu: goto label_19302c;
        case 0x193030u: goto label_193030;
        case 0x193034u: goto label_193034;
        case 0x193038u: goto label_193038;
        case 0x19303cu: goto label_19303c;
        case 0x193040u: goto label_193040;
        case 0x193044u: goto label_193044;
        case 0x193048u: goto label_193048;
        case 0x19304cu: goto label_19304c;
        case 0x193050u: goto label_193050;
        case 0x193054u: goto label_193054;
        case 0x193058u: goto label_193058;
        case 0x19305cu: goto label_19305c;
        case 0x193060u: goto label_193060;
        case 0x193064u: goto label_193064;
        case 0x193068u: goto label_193068;
        case 0x19306cu: goto label_19306c;
        case 0x193070u: goto label_193070;
        case 0x193074u: goto label_193074;
        case 0x193078u: goto label_193078;
        case 0x19307cu: goto label_19307c;
        case 0x193080u: goto label_193080;
        case 0x193084u: goto label_193084;
        case 0x193088u: goto label_193088;
        case 0x19308cu: goto label_19308c;
        case 0x193090u: goto label_193090;
        case 0x193094u: goto label_193094;
        case 0x193098u: goto label_193098;
        case 0x19309cu: goto label_19309c;
        case 0x1930a0u: goto label_1930a0;
        case 0x1930a4u: goto label_1930a4;
        case 0x1930a8u: goto label_1930a8;
        case 0x1930acu: goto label_1930ac;
        case 0x1930b0u: goto label_1930b0;
        case 0x1930b4u: goto label_1930b4;
        case 0x1930b8u: goto label_1930b8;
        case 0x1930bcu: goto label_1930bc;
        case 0x1930c0u: goto label_1930c0;
        case 0x1930c4u: goto label_1930c4;
        case 0x1930c8u: goto label_1930c8;
        case 0x1930ccu: goto label_1930cc;
        case 0x1930d0u: goto label_1930d0;
        case 0x1930d4u: goto label_1930d4;
        case 0x1930d8u: goto label_1930d8;
        case 0x1930dcu: goto label_1930dc;
        case 0x1930e0u: goto label_1930e0;
        case 0x1930e4u: goto label_1930e4;
        case 0x1930e8u: goto label_1930e8;
        case 0x1930ecu: goto label_1930ec;
        case 0x1930f0u: goto label_1930f0;
        case 0x1930f4u: goto label_1930f4;
        case 0x1930f8u: goto label_1930f8;
        case 0x1930fcu: goto label_1930fc;
        case 0x193100u: goto label_193100;
        case 0x193104u: goto label_193104;
        case 0x193108u: goto label_193108;
        case 0x19310cu: goto label_19310c;
        case 0x193110u: goto label_193110;
        case 0x193114u: goto label_193114;
        case 0x193118u: goto label_193118;
        case 0x19311cu: goto label_19311c;
        case 0x193120u: goto label_193120;
        case 0x193124u: goto label_193124;
        case 0x193128u: goto label_193128;
        case 0x19312cu: goto label_19312c;
        case 0x193130u: goto label_193130;
        case 0x193134u: goto label_193134;
        case 0x193138u: goto label_193138;
        case 0x19313cu: goto label_19313c;
        case 0x193140u: goto label_193140;
        case 0x193144u: goto label_193144;
        case 0x193148u: goto label_193148;
        case 0x19314cu: goto label_19314c;
        case 0x193150u: goto label_193150;
        case 0x193154u: goto label_193154;
        case 0x193158u: goto label_193158;
        case 0x19315cu: goto label_19315c;
        case 0x193160u: goto label_193160;
        case 0x193164u: goto label_193164;
        case 0x193168u: goto label_193168;
        case 0x19316cu: goto label_19316c;
        case 0x193170u: goto label_193170;
        case 0x193174u: goto label_193174;
        case 0x193178u: goto label_193178;
        case 0x19317cu: goto label_19317c;
        case 0x193180u: goto label_193180;
        case 0x193184u: goto label_193184;
        case 0x193188u: goto label_193188;
        case 0x19318cu: goto label_19318c;
        case 0x193190u: goto label_193190;
        case 0x193194u: goto label_193194;
        case 0x193198u: goto label_193198;
        case 0x19319cu: goto label_19319c;
        case 0x1931a0u: goto label_1931a0;
        case 0x1931a4u: goto label_1931a4;
        case 0x1931a8u: goto label_1931a8;
        case 0x1931acu: goto label_1931ac;
        case 0x1931b0u: goto label_1931b0;
        case 0x1931b4u: goto label_1931b4;
        case 0x1931b8u: goto label_1931b8;
        case 0x1931bcu: goto label_1931bc;
        case 0x1931c0u: goto label_1931c0;
        case 0x1931c4u: goto label_1931c4;
        case 0x1931c8u: goto label_1931c8;
        case 0x1931ccu: goto label_1931cc;
        case 0x1931d0u: goto label_1931d0;
        case 0x1931d4u: goto label_1931d4;
        case 0x1931d8u: goto label_1931d8;
        case 0x1931dcu: goto label_1931dc;
        case 0x1931e0u: goto label_1931e0;
        case 0x1931e4u: goto label_1931e4;
        case 0x1931e8u: goto label_1931e8;
        case 0x1931ecu: goto label_1931ec;
        case 0x1931f0u: goto label_1931f0;
        case 0x1931f4u: goto label_1931f4;
        case 0x1931f8u: goto label_1931f8;
        case 0x1931fcu: goto label_1931fc;
        case 0x193200u: goto label_193200;
        case 0x193204u: goto label_193204;
        case 0x193208u: goto label_193208;
        case 0x19320cu: goto label_19320c;
        case 0x193210u: goto label_193210;
        case 0x193214u: goto label_193214;
        case 0x193218u: goto label_193218;
        case 0x19321cu: goto label_19321c;
        case 0x193220u: goto label_193220;
        case 0x193224u: goto label_193224;
        case 0x193228u: goto label_193228;
        case 0x19322cu: goto label_19322c;
        case 0x193230u: goto label_193230;
        case 0x193234u: goto label_193234;
        case 0x193238u: goto label_193238;
        case 0x19323cu: goto label_19323c;
        case 0x193240u: goto label_193240;
        case 0x193244u: goto label_193244;
        case 0x193248u: goto label_193248;
        case 0x19324cu: goto label_19324c;
        case 0x193250u: goto label_193250;
        case 0x193254u: goto label_193254;
        case 0x193258u: goto label_193258;
        case 0x19325cu: goto label_19325c;
        case 0x193260u: goto label_193260;
        case 0x193264u: goto label_193264;
        case 0x193268u: goto label_193268;
        case 0x19326cu: goto label_19326c;
        case 0x193270u: goto label_193270;
        case 0x193274u: goto label_193274;
        case 0x193278u: goto label_193278;
        case 0x19327cu: goto label_19327c;
        case 0x193280u: goto label_193280;
        case 0x193284u: goto label_193284;
        case 0x193288u: goto label_193288;
        case 0x19328cu: goto label_19328c;
        case 0x193290u: goto label_193290;
        case 0x193294u: goto label_193294;
        case 0x193298u: goto label_193298;
        case 0x19329cu: goto label_19329c;
        case 0x1932a0u: goto label_1932a0;
        case 0x1932a4u: goto label_1932a4;
        case 0x1932a8u: goto label_1932a8;
        case 0x1932acu: goto label_1932ac;
        case 0x1932b0u: goto label_1932b0;
        case 0x1932b4u: goto label_1932b4;
        case 0x1932b8u: goto label_1932b8;
        case 0x1932bcu: goto label_1932bc;
        case 0x1932c0u: goto label_1932c0;
        case 0x1932c4u: goto label_1932c4;
        case 0x1932c8u: goto label_1932c8;
        case 0x1932ccu: goto label_1932cc;
        case 0x1932d0u: goto label_1932d0;
        case 0x1932d4u: goto label_1932d4;
        case 0x1932d8u: goto label_1932d8;
        case 0x1932dcu: goto label_1932dc;
        case 0x1932e0u: goto label_1932e0;
        case 0x1932e4u: goto label_1932e4;
        case 0x1932e8u: goto label_1932e8;
        case 0x1932ecu: goto label_1932ec;
        case 0x1932f0u: goto label_1932f0;
        case 0x1932f4u: goto label_1932f4;
        case 0x1932f8u: goto label_1932f8;
        case 0x1932fcu: goto label_1932fc;
        case 0x193300u: goto label_193300;
        case 0x193304u: goto label_193304;
        case 0x193308u: goto label_193308;
        case 0x19330cu: goto label_19330c;
        case 0x193310u: goto label_193310;
        case 0x193314u: goto label_193314;
        case 0x193318u: goto label_193318;
        case 0x19331cu: goto label_19331c;
        case 0x193320u: goto label_193320;
        case 0x193324u: goto label_193324;
        case 0x193328u: goto label_193328;
        case 0x19332cu: goto label_19332c;
        case 0x193330u: goto label_193330;
        case 0x193334u: goto label_193334;
        case 0x193338u: goto label_193338;
        case 0x19333cu: goto label_19333c;
        case 0x193340u: goto label_193340;
        case 0x193344u: goto label_193344;
        case 0x193348u: goto label_193348;
        case 0x19334cu: goto label_19334c;
        case 0x193350u: goto label_193350;
        case 0x193354u: goto label_193354;
        case 0x193358u: goto label_193358;
        case 0x19335cu: goto label_19335c;
        case 0x193360u: goto label_193360;
        case 0x193364u: goto label_193364;
        case 0x193368u: goto label_193368;
        case 0x19336cu: goto label_19336c;
        case 0x193370u: goto label_193370;
        case 0x193374u: goto label_193374;
        case 0x193378u: goto label_193378;
        case 0x19337cu: goto label_19337c;
        case 0x193380u: goto label_193380;
        case 0x193384u: goto label_193384;
        case 0x193388u: goto label_193388;
        case 0x19338cu: goto label_19338c;
        case 0x193390u: goto label_193390;
        case 0x193394u: goto label_193394;
        case 0x193398u: goto label_193398;
        case 0x19339cu: goto label_19339c;
        case 0x1933a0u: goto label_1933a0;
        case 0x1933a4u: goto label_1933a4;
        case 0x1933a8u: goto label_1933a8;
        case 0x1933acu: goto label_1933ac;
        case 0x1933b0u: goto label_1933b0;
        case 0x1933b4u: goto label_1933b4;
        case 0x1933b8u: goto label_1933b8;
        case 0x1933bcu: goto label_1933bc;
        case 0x1933c0u: goto label_1933c0;
        case 0x1933c4u: goto label_1933c4;
        case 0x1933c8u: goto label_1933c8;
        case 0x1933ccu: goto label_1933cc;
        case 0x1933d0u: goto label_1933d0;
        case 0x1933d4u: goto label_1933d4;
        case 0x1933d8u: goto label_1933d8;
        case 0x1933dcu: goto label_1933dc;
        case 0x1933e0u: goto label_1933e0;
        case 0x1933e4u: goto label_1933e4;
        case 0x1933e8u: goto label_1933e8;
        case 0x1933ecu: goto label_1933ec;
        case 0x1933f0u: goto label_1933f0;
        case 0x1933f4u: goto label_1933f4;
        case 0x1933f8u: goto label_1933f8;
        case 0x1933fcu: goto label_1933fc;
        case 0x193400u: goto label_193400;
        case 0x193404u: goto label_193404;
        case 0x193408u: goto label_193408;
        case 0x19340cu: goto label_19340c;
        case 0x193410u: goto label_193410;
        case 0x193414u: goto label_193414;
        case 0x193418u: goto label_193418;
        case 0x19341cu: goto label_19341c;
        case 0x193420u: goto label_193420;
        case 0x193424u: goto label_193424;
        case 0x193428u: goto label_193428;
        case 0x19342cu: goto label_19342c;
        case 0x193430u: goto label_193430;
        case 0x193434u: goto label_193434;
        case 0x193438u: goto label_193438;
        case 0x19343cu: goto label_19343c;
        case 0x193440u: goto label_193440;
        case 0x193444u: goto label_193444;
        case 0x193448u: goto label_193448;
        case 0x19344cu: goto label_19344c;
        case 0x193450u: goto label_193450;
        case 0x193454u: goto label_193454;
        case 0x193458u: goto label_193458;
        case 0x19345cu: goto label_19345c;
        case 0x193460u: goto label_193460;
        case 0x193464u: goto label_193464;
        case 0x193468u: goto label_193468;
        case 0x19346cu: goto label_19346c;
        case 0x193470u: goto label_193470;
        case 0x193474u: goto label_193474;
        case 0x193478u: goto label_193478;
        case 0x19347cu: goto label_19347c;
        case 0x193480u: goto label_193480;
        case 0x193484u: goto label_193484;
        case 0x193488u: goto label_193488;
        case 0x19348cu: goto label_19348c;
        case 0x193490u: goto label_193490;
        case 0x193494u: goto label_193494;
        case 0x193498u: goto label_193498;
        case 0x19349cu: goto label_19349c;
        case 0x1934a0u: goto label_1934a0;
        case 0x1934a4u: goto label_1934a4;
        case 0x1934a8u: goto label_1934a8;
        case 0x1934acu: goto label_1934ac;
        case 0x1934b0u: goto label_1934b0;
        case 0x1934b4u: goto label_1934b4;
        case 0x1934b8u: goto label_1934b8;
        case 0x1934bcu: goto label_1934bc;
        case 0x1934c0u: goto label_1934c0;
        case 0x1934c4u: goto label_1934c4;
        case 0x1934c8u: goto label_1934c8;
        case 0x1934ccu: goto label_1934cc;
        case 0x1934d0u: goto label_1934d0;
        case 0x1934d4u: goto label_1934d4;
        case 0x1934d8u: goto label_1934d8;
        case 0x1934dcu: goto label_1934dc;
        case 0x1934e0u: goto label_1934e0;
        case 0x1934e4u: goto label_1934e4;
        case 0x1934e8u: goto label_1934e8;
        case 0x1934ecu: goto label_1934ec;
        case 0x1934f0u: goto label_1934f0;
        case 0x1934f4u: goto label_1934f4;
        case 0x1934f8u: goto label_1934f8;
        case 0x1934fcu: goto label_1934fc;
        case 0x193500u: goto label_193500;
        case 0x193504u: goto label_193504;
        case 0x193508u: goto label_193508;
        case 0x19350cu: goto label_19350c;
        case 0x193510u: goto label_193510;
        case 0x193514u: goto label_193514;
        case 0x193518u: goto label_193518;
        case 0x19351cu: goto label_19351c;
        case 0x193520u: goto label_193520;
        case 0x193524u: goto label_193524;
        case 0x193528u: goto label_193528;
        case 0x19352cu: goto label_19352c;
        case 0x193530u: goto label_193530;
        case 0x193534u: goto label_193534;
        case 0x193538u: goto label_193538;
        case 0x19353cu: goto label_19353c;
        case 0x193540u: goto label_193540;
        case 0x193544u: goto label_193544;
        case 0x193548u: goto label_193548;
        case 0x19354cu: goto label_19354c;
        case 0x193550u: goto label_193550;
        case 0x193554u: goto label_193554;
        default: break;
    }

    ctx->pc = 0x192fc0u;

label_192fc0:
    // 0x192fc0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x192fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_192fc4:
    // 0x192fc4: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x192fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_192fc8:
    // 0x192fc8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x192fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_192fcc:
    // 0x192fcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_192fd0:
    // 0x192fd0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x192fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_192fd4:
    // 0x192fd4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x192fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192fd8:
    // 0x192fd8: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x192fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_192fdc:
    // 0x192fdc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x192fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_192fe0:
    // 0x192fe0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x192fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_192fe4:
    // 0x192fe4: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x192fe4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_192fe8:
    // 0x192fe8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x192fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_192fec:
    // 0x192fec: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x192fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_192ff0:
    // 0x192ff0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x192ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_192ff4:
    // 0x192ff4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x192ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_192ff8:
    // 0x192ff8: 0x40f809  jalr        $v0
label_192ffc:
    if (ctx->pc == 0x192FFCu) {
        ctx->pc = 0x192FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FF8u;
        // 0x192ffc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193000u;
        goto label_193000;
    }
    ctx->pc = 0x192FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193000u);
        ctx->pc = 0x192FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192FF8u;
        // 0x192ffc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192FF8u, 0x193000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193000u;
label_193000:
    // 0x193000: 0x8c450080  lw          $a1, 0x80($v0)
    ctx->pc = 0x193000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_193004:
    // 0x193004: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x193004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_193008:
    // 0x193008: 0x8e84d2ac  lw          $a0, -0x2D54($s4)
    ctx->pc = 0x193008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294955692)));
label_19300c:
    // 0x19300c: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x19300cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_193010:
    // 0x193010: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x193010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_193014:
    // 0x193014: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x193014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_193018:
    // 0x193018: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x193018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_19301c:
    // 0x19301c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x19301cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_193020:
    // 0x193020: 0x50450001  beql        $v0, $a1, . + 4 + (0x1 << 2)
label_193024:
    if (ctx->pc == 0x193024u) {
        ctx->pc = 0x193024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193020u;
        // 0x193024: 0x8c920004  lw          $s2, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193028u;
        goto label_193028;
    }
    ctx->pc = 0x193020u;
    {
        const bool branch_taken_0x193020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x193020) {
            ctx->pc = 0x193024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193020u;
            // 0x193024: 0x8c920004  lw          $s2, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193028u;
            goto label_193028;
        }
    }
    ctx->pc = 0x193028u;
label_193028:
    // 0x193028: 0x12400142  beqz        $s2, . + 4 + (0x142 << 2)
label_19302c:
    if (ctx->pc == 0x19302Cu) {
        ctx->pc = 0x19302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193028u;
        // 0x19302c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193030u;
        goto label_193030;
    }
    ctx->pc = 0x193028u;
    {
        const bool branch_taken_0x193028 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193028u;
        // 0x19302c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193028) {
            ctx->pc = 0x193534u;
            goto label_193534;
        }
    }
    ctx->pc = 0x193030u;
label_193030:
    // 0x193030: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x193030u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_193034:
    // 0x193034: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x193034u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_193038:
    // 0x193038: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_19303c:
    if (ctx->pc == 0x19303Cu) {
        ctx->pc = 0x19303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193038u;
        // 0x19303c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193040u;
        goto label_193040;
    }
    ctx->pc = 0x193038u;
    {
        const bool branch_taken_0x193038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193038u;
        // 0x19303c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193038) {
            ctx->pc = 0x193048u;
            goto label_193048;
        }
    }
    ctx->pc = 0x193040u;
label_193040:
    // 0x193040: 0x10000008  b           . + 4 + (0x8 << 2)
label_193044:
    if (ctx->pc == 0x193044u) {
        ctx->pc = 0x193044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193040u;
        // 0x193044: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193048u;
        goto label_193048;
    }
    ctx->pc = 0x193040u;
    {
        const bool branch_taken_0x193040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193040u;
        // 0x193044: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193040) {
            ctx->pc = 0x193064u;
            goto label_193064;
        }
    }
    ctx->pc = 0x193048u;
label_193048:
    // 0x193048: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x193048u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_19304c:
    // 0x19304c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19304cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_193050:
    // 0x193050: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_193054:
    if (ctx->pc == 0x193054u) {
        ctx->pc = 0x193054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193050u;
        // 0x193054: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193058u;
        goto label_193058;
    }
    ctx->pc = 0x193050u;
    {
        const bool branch_taken_0x193050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x193050) {
            ctx->pc = 0x193054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193050u;
            // 0x193054: 0x26050070  addiu       $a1, $s0, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193064u;
            goto label_193064;
        }
    }
    ctx->pc = 0x193058u;
label_193058:
    // 0x193058: 0xc04c0f4  jal         func_1303D0
label_19305c:
    if (ctx->pc == 0x19305Cu) {
        ctx->pc = 0x19305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193058u;
        // 0x19305c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193060u;
        goto label_193060;
    }
    ctx->pc = 0x193058u;
    SET_GPR_U32(ctx, 31, 0x193060u);
    ctx->pc = 0x19305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193058u;
    // 0x19305c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x193058u, 0x193060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193060u;
label_193060:
    // 0x193060: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x193060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_193064:
    // 0x193064: 0xc06149c  jal         func_185270
label_193068:
    if (ctx->pc == 0x193068u) {
        ctx->pc = 0x193068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193064u;
        // 0x193068: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19306Cu;
        goto label_19306c;
    }
    ctx->pc = 0x193064u;
    SET_GPR_U32(ctx, 31, 0x19306Cu);
    ctx->pc = 0x193068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193064u;
    // 0x193068: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185270u, 0x193064u, 0x19306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19306Cu;
label_19306c:
    // 0x19306c: 0x86430060  lh          $v1, 0x60($s2)
    ctx->pc = 0x19306cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
label_193070:
    // 0x193070: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x193070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_193074:
    // 0x193074: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_193078:
    if (ctx->pc == 0x193078u) {
        ctx->pc = 0x193078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193074u;
        // 0x193078: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19307Cu;
        goto label_19307c;
    }
    ctx->pc = 0x193074u;
    {
        const bool branch_taken_0x193074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x193078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193074u;
        // 0x193078: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193074) {
            ctx->pc = 0x193084u;
            goto label_193084;
        }
    }
    ctx->pc = 0x19307Cu;
label_19307c:
    // 0x19307c: 0x10000008  b           . + 4 + (0x8 << 2)
label_193080:
    if (ctx->pc == 0x193080u) {
        ctx->pc = 0x193080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19307Cu;
        // 0x193080: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193084u;
        goto label_193084;
    }
    ctx->pc = 0x19307Cu;
    {
        const bool branch_taken_0x19307c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19307Cu;
        // 0x193080: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19307c) {
            ctx->pc = 0x1930A0u;
            goto label_1930a0;
        }
    }
    ctx->pc = 0x193084u;
label_193084:
    // 0x193084: 0xde430068  ld          $v1, 0x68($s2)
    ctx->pc = 0x193084u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 104)));
label_193088:
    // 0x193088: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x193088u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19308c:
    // 0x19308c: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_193090:
    if (ctx->pc == 0x193090u) {
        ctx->pc = 0x193090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19308Cu;
        // 0x193090: 0x26440070  addiu       $a0, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193094u;
        goto label_193094;
    }
    ctx->pc = 0x19308Cu;
    {
        const bool branch_taken_0x19308c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x193090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19308Cu;
        // 0x193090: 0x26440070  addiu       $a0, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19308c) {
            ctx->pc = 0x1930A0u;
            goto label_1930a0;
        }
    }
    ctx->pc = 0x193094u;
label_193094:
    // 0x193094: 0xc04c0f4  jal         func_1303D0
label_193098:
    if (ctx->pc == 0x193098u) {
        ctx->pc = 0x193098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193094u;
        // 0x193098: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19309Cu;
        goto label_19309c;
    }
    ctx->pc = 0x193094u;
    SET_GPR_U32(ctx, 31, 0x19309Cu);
    ctx->pc = 0x193098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193094u;
    // 0x193098: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x193094u, 0x19309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19309Cu;
label_19309c:
    // 0x19309c: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x19309cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_1930a0:
    // 0x1930a0: 0xd8810030  lqc2        $vf1, 0x30($a0)
    ctx->pc = 0x1930a0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_1930a4:
    // 0x1930a4: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1930a4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1930a8:
    // 0x1930a8: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1930a8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1930ac:
    // 0x1930ac: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x1930acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
label_1930b0:
    // 0x1930b0: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x1930b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1930b4:
    // 0x1930b4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1930b4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1930b8:
    // 0x1930b8: 0x4be30b3c  vmove.xyzw  $vf3, $vf1
    ctx->pc = 0x1930b8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
label_1930bc:
    // 0x1930bc: 0x4a8200c0  vaddx.y     $vf3, $vf0, $vf2x
    ctx->pc = 0x1930bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1930c0:
    // 0x1930c0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1930c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1930c4:
    // 0x1930c4: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x1930c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1930c8:
    // 0x1930c8: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x1930c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1930cc:
    // 0x1930cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1930ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1930d0:
    // 0x1930d0: 0x0  nop
    ctx->pc = 0x1930d0u;
    // NOP
label_1930d4:
    // 0x1930d4: 0x4501010a  bc1t        . + 4 + (0x10A << 2)
label_1930d8:
    if (ctx->pc == 0x1930D8u) {
        ctx->pc = 0x1930D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930D4u;
        // 0x1930d8: 0xfba30070  sqc2        $vf3, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1930DCu;
        goto label_1930dc;
    }
    ctx->pc = 0x1930D4u;
    {
        const bool branch_taken_0x1930d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1930D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1930D4u;
        // 0x1930d8: 0xfba30070  sqc2        $vf3, 0x70($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1930d4) {
            ctx->pc = 0x193500u;
            goto label_193500;
        }
    }
    ctx->pc = 0x1930DCu;
label_1930dc:
    // 0x1930dc: 0xc4610028  lwc1        $f1, 0x28($v1)
    ctx->pc = 0x1930dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1930e0:
    // 0x1930e0: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1930e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1930e4:
    // 0x1930e4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1930e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1930e8:
    // 0x1930e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1930e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1930ec:
    // 0x1930ec: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1930ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_1930f0:
    // 0x1930f0: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x1930f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
label_1930f4:
    // 0x1930f4: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1930f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1930f8:
    // 0x1930f8: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1930f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1930fc:
    // 0x1930fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1930fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_193100:
    // 0x193100: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x193100u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_193104:
    // 0x193104: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x193104u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_193108:
    // 0x193108: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x193108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19310c:
    // 0x19310c: 0x0  nop
    ctx->pc = 0x19310cu;
    // NOP
label_193110:
    // 0x193110: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
label_193114:
    if (ctx->pc == 0x193114u) {
        ctx->pc = 0x193114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193110u;
        // 0x193114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193118u;
        goto label_193118;
    }
    ctx->pc = 0x193110u;
    {
        const bool branch_taken_0x193110 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x193110) {
            ctx->pc = 0x193114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193110u;
            // 0x193114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193118u;
            goto label_193118;
        }
    }
    ctx->pc = 0x193118u;
label_193118:
    // 0x193118: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_19311c:
    if (ctx->pc == 0x19311Cu) {
        ctx->pc = 0x19311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193118u;
        // 0x19311c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193120u;
        goto label_193120;
    }
    ctx->pc = 0x193118u;
    {
        const bool branch_taken_0x193118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193118u;
        // 0x19311c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193118) {
            ctx->pc = 0x193158u;
            goto label_193158;
        }
    }
    ctx->pc = 0x193120u;
label_193120:
    // 0x193120: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x193120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_193124:
    // 0x193124: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x193124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_193128:
    // 0x193128: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x193128u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19312c:
    // 0x19312c: 0x0  nop
    ctx->pc = 0x19312cu;
    // NOP
label_193130:
    // 0x193130: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_193134:
    if (ctx->pc == 0x193134u) {
        ctx->pc = 0x193134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193130u;
        // 0x193134: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193138u;
        goto label_193138;
    }
    ctx->pc = 0x193130u;
    {
        const bool branch_taken_0x193130 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x193134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193130u;
        // 0x193134: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193130) {
            ctx->pc = 0x193148u;
            goto label_193148;
        }
    }
    ctx->pc = 0x193138u;
label_193138:
    // 0x193138: 0xc064ba8  jal         func_192EA0
label_19313c:
    if (ctx->pc == 0x19313Cu) {
        ctx->pc = 0x19313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193138u;
        // 0x19313c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193140u;
        goto label_193140;
    }
    ctx->pc = 0x193138u;
    SET_GPR_U32(ctx, 31, 0x193140u);
    ctx->pc = 0x19313Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193138u;
    // 0x19313c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192EA0u, 0x193138u, 0x193140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193140u;
label_193140:
    // 0x193140: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x193140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_193144:
    // 0x193144: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x193144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_193148:
    // 0x193148: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x193148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19314c:
    // 0x19314c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x19314cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_193150:
    // 0x193150: 0x100000f3  b           . + 4 + (0xF3 << 2)
label_193154:
    if (ctx->pc == 0x193154u) {
        ctx->pc = 0x193154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193150u;
        // 0x193154: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x193158u;
        goto label_193158;
    }
    ctx->pc = 0x193150u;
    {
        const bool branch_taken_0x193150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193150u;
        // 0x193154: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x193150) {
            ctx->pc = 0x193520u;
            goto label_193520;
        }
    }
    ctx->pc = 0x193158u;
label_193158:
    // 0x193158: 0xc4620020  lwc1        $f2, 0x20($v1)
    ctx->pc = 0x193158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19315c:
    // 0x19315c: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x19315cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_193160:
    // 0x193160: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x193160u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193164:
    // 0x193164: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x193164u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193168:
    // 0x193168: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x193168u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_19316c:
    // 0x19316c: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x19316cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_193170:
    // 0x193170: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x193170u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_193174:
    // 0x193174: 0x46000004  c1          0x4
    ctx->pc = 0x193174u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_193178:
    // 0x193178: 0x460110c2  mul.s       $f3, $f2, $f1
    ctx->pc = 0x193178u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_19317c:
    // 0x19317c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x19317cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_193180:
    // 0x193180: 0x0  nop
    ctx->pc = 0x193180u;
    // NOP
label_193184:
    // 0x193184: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
label_193188:
    if (ctx->pc == 0x193188u) {
        ctx->pc = 0x193188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193184u;
        // 0x193188: 0xc4620024  lwc1        $f2, 0x24($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19318Cu;
        goto label_19318c;
    }
    ctx->pc = 0x193184u;
    {
        const bool branch_taken_0x193184 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x193184) {
            ctx->pc = 0x193188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193184u;
            // 0x193188: 0xc4620024  lwc1        $f2, 0x24($v1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1931B8u;
            goto label_1931b8;
        }
    }
    ctx->pc = 0x19318Cu;
label_19318c:
    // 0x19318c: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x19318cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193190:
    // 0x193190: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x193190u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193194:
    // 0x193194: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x193194u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_193198:
    // 0x193198: 0x4a0003bf  vwaitq
    ctx->pc = 0x193198u;
    // VWAITQ (Q already resolved in this runtime)
label_19319c:
    // 0x19319c: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x19319cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1931a0:
    // 0x1931a0: 0x4a0002ff  vnop
    ctx->pc = 0x1931a0u;
    // NOP operation, no action needed for VU0
label_1931a4:
    // 0x1931a4: 0x4a0002ff  vnop
    ctx->pc = 0x1931a4u;
    // NOP operation, no action needed for VU0
label_1931a8:
    // 0x1931a8: 0x4be11b3c  vmove.xyzw  $vf1, $vf3
    ctx->pc = 0x1931a8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
label_1931ac:
    // 0x1931ac: 0xfa210000  sqc2        $vf1, 0x0($s1)
    ctx->pc = 0x1931acu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_1931b0:
    // 0x1931b0: 0x1000001f  b           . + 4 + (0x1F << 2)
label_1931b4:
    if (ctx->pc == 0x1931B4u) {
        ctx->pc = 0x1931B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1931B0u;
        // 0x1931b4: 0xfba10040  sqc2        $vf1, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1931B8u;
        goto label_1931b8;
    }
    ctx->pc = 0x1931B0u;
    {
        const bool branch_taken_0x1931b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1931B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1931B0u;
        // 0x1931b4: 0xfba10040  sqc2        $vf1, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1931b0) {
            ctx->pc = 0x193230u;
            goto label_193230;
        }
    }
    ctx->pc = 0x1931B8u;
label_1931b8:
    // 0x1931b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1931b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1931bc:
    // 0x1931bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1931bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1931c0:
    // 0x1931c0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1931c0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_1931c4:
    // 0x1931c4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1931c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1931c8:
    // 0x1931c8: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x1931c8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_1931cc:
    // 0x1931cc: 0x4be21898  vmulx.xyzw  $vf2, $vf3, $vf2x
    ctx->pc = 0x1931ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1931d0:
    // 0x1931d0: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x1931d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1931d4:
    // 0x1931d4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x1931d4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1931d8:
    // 0x1931d8: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x1931d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1931dc:
    // 0x1931dc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1931dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_1931e0:
    // 0x1931e0: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x1931e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1931e4:
    // 0x1931e4: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->pc = 0x1931e4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_1931e8:
    // 0x1931e8: 0xda210000  lqc2        $vf1, 0x0($s1)
    ctx->pc = 0x1931e8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
label_1931ec:
    // 0x1931ec: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x1931ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1931f0:
    // 0x1931f0: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1931f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1931f4:
    // 0x1931f4: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x1931f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
label_1931f8:
    // 0x1931f8: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x1931f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1931fc:
    // 0x1931fc: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1931fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193200:
    // 0x193200: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x193200u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193204:
    // 0x193204: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x193204u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_193208:
    // 0x193208: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x193208u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_19320c:
    // 0x19320c: 0x4a0003bf  vwaitq
    ctx->pc = 0x19320cu;
    // VWAITQ (Q already resolved in this runtime)
label_193210:
    // 0x193210: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x193210u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_193214:
    // 0x193214: 0x4a0002ff  vnop
    ctx->pc = 0x193214u;
    // NOP operation, no action needed for VU0
label_193218:
    // 0x193218: 0x4a0002ff  vnop
    ctx->pc = 0x193218u;
    // NOP operation, no action needed for VU0
label_19321c:
    // 0x19321c: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x19321cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_193220:
    // 0x193220: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x193220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_193224:
    // 0x193224: 0xfa220000  sqc2        $vf2, 0x0($s1)
    ctx->pc = 0x193224u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_193228:
    // 0x193228: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x193228u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19322c:
    // 0x19322c: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x19322cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
label_193230:
    // 0x193230: 0xdba20070  lqc2        $vf2, 0x70($sp)
    ctx->pc = 0x193230u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_193234:
    // 0x193234: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x193234u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_193238:
    // 0x193238: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x193238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
label_19323c:
    // 0x19323c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x19323cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_193240:
    // 0x193240: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x193240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_193244:
    // 0x193244: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x193244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_193248:
    // 0x193248: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x193248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19324c:
    // 0x19324c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_193250:
    if (ctx->pc == 0x193250u) {
        ctx->pc = 0x193250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19324Cu;
        // 0x193250: 0x3c040033  lui         $a0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193254u;
        goto label_193254;
    }
    ctx->pc = 0x19324Cu;
    {
        const bool branch_taken_0x19324c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x193250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19324Cu;
        // 0x193250: 0x3c040033  lui         $a0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19324c) {
            ctx->pc = 0x193268u;
            goto label_193268;
        }
    }
    ctx->pc = 0x193254u;
label_193254:
    // 0x193254: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x193254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_193258:
    // 0x193258: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x193258u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19325c:
    // 0x19325c: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x19325cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_193260:
    // 0x193260: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x193260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
label_193264:
    // 0x193264: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x193264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_193268:
    // 0x193268: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x193268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
label_19326c:
    // 0x19326c: 0x3c030431  lui         $v1, 0x431
    ctx->pc = 0x19326cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1073 << 16));
label_193270:
    // 0x193270: 0xdba30030  lqc2        $vf3, 0x30($sp)
    ctx->pc = 0x193270u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_193274:
    // 0x193274: 0xdba10070  lqc2        $vf1, 0x70($sp)
    ctx->pc = 0x193274u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_193278:
    // 0x193278: 0x2482f170  addiu       $v0, $a0, -0xE90
    ctx->pc = 0x193278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963568));
label_19327c:
    // 0x19327c: 0xac85f170  sw          $a1, -0xE90($a0)
    ctx->pc = 0x19327cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963568), GPR_U32(ctx, 5));
label_193280:
    // 0x193280: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x193280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_193284:
    // 0x193284: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x193284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_193288:
    // 0x193288: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x193288u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19328c:
    // 0x19328c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x19328cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_193290:
    // 0x193290: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x193290u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
label_193294:
    // 0x193294: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x193294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_193298:
    // 0x193298: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x193298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_19329c:
    // 0x19329c: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x19329cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_1932a0:
    // 0x1932a0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x1932a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_1932a4:
    // 0x1932a4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x1932a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_1932a8:
    // 0x1932a8: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1932a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_1932ac:
    // 0x1932ac: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1932acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_1932b0:
    // 0x1932b0: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x1932b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
label_1932b4:
    // 0x1932b4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1932b4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1932b8:
    // 0x1932b8: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1932b8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1932bc:
    // 0x1932bc: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x1932bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
label_1932c0:
    // 0x1932c0: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x1932c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1932c4:
    // 0x1932c4: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x1932c4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_1932c8:
    // 0x1932c8: 0x4be118ac  vsub.xyzw   $vf2, $vf3, $vf1
    ctx->pc = 0x1932c8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1932cc:
    // 0x1932cc: 0x8e44bcf8  lw          $a0, -0x4308($s2)
    ctx->pc = 0x1932ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294950136)));
label_1932d0:
    // 0x1932d0: 0x48261000  qmfc2.ni    $a2, $vf2
    ctx->pc = 0x1932d0u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[2]));
label_1932d4:
    // 0x1932d4: 0x4be118a8  vadd.xyzw   $vf2, $vf3, $vf1
    ctx->pc = 0x1932d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1932d8:
    // 0x1932d8: 0xc047864  jal         func_11E190
label_1932dc:
    if (ctx->pc == 0x1932DCu) {
        ctx->pc = 0x1932DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1932D8u;
        // 0x1932dc: 0x48251000  qmfc2.ni    $a1, $vf2 (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1932E0u;
        goto label_1932e0;
    }
    ctx->pc = 0x1932D8u;
    SET_GPR_U32(ctx, 31, 0x1932E0u);
    ctx->pc = 0x1932DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932D8u;
    // 0x1932dc: 0x48251000  qmfc2.ni    $a1, $vf2 (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E190u, 0x1932D8u, 0x1932E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932E0u;
label_1932e0:
    // 0x1932e0: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
label_1932e4:
    if (ctx->pc == 0x1932E4u) {
        ctx->pc = 0x1932E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1932E0u;
        // 0x1932e4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1932E8u;
        goto label_1932e8;
    }
    ctx->pc = 0x1932E0u;
    {
        const bool branch_taken_0x1932e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1932E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1932E0u;
        // 0x1932e4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1932e0) {
            ctx->pc = 0x193514u;
            goto label_193514;
        }
    }
    ctx->pc = 0x1932E8u;
label_1932e8:
    // 0x1932e8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x1932e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1932ec:
    // 0x1932ec: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x1932ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_1932f0:
    // 0x1932f0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1932f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_1932f4:
    // 0x1932f4: 0x700227c9  prot3w      $a0, $v0
    ctx->pc = 0x1932f4u;
    SET_GPR_VEC(ctx, 4, PS2_PROT3W(GPR_VEC(ctx, 2)));
label_1932f8:
    // 0x1932f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1932f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1932fc:
    // 0x1932fc: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x1932fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
label_193300:
    // 0x193300: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x193300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_193304:
    // 0x193304: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x193304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_193308:
    // 0x193308: 0x40f809  jalr        $v0
label_19330c:
    if (ctx->pc == 0x19330Cu) {
        ctx->pc = 0x19330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193308u;
        // 0x19330c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193310u;
        goto label_193310;
    }
    ctx->pc = 0x193308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193310u);
        ctx->pc = 0x19330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193308u;
        // 0x19330c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193308u, 0x193310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193310u;
label_193310:
    // 0x193310: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x193310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_193314:
    // 0x193314: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x193314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
label_193318:
    // 0x193318: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x193318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19331c:
    // 0x19331c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x19331cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_193320:
    // 0x193320: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x193320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_193324:
    // 0x193324: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_193328:
    if (ctx->pc == 0x193328u) {
        ctx->pc = 0x193328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193324u;
        // 0x193328: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19332Cu;
        goto label_19332c;
    }
    ctx->pc = 0x193324u;
    {
        const bool branch_taken_0x193324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x193328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193324u;
        // 0x193328: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x193324) {
            ctx->pc = 0x193340u;
            goto label_193340;
        }
    }
    ctx->pc = 0x19332Cu;
label_19332c:
    // 0x19332c: 0xdba10090  lqc2        $vf1, 0x90($sp)
    ctx->pc = 0x19332cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_193330:
    // 0x193330: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x193330u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_193334:
    // 0x193334: 0x4a820041  vaddy.y     $vf1, $vf0, $vf2y
    ctx->pc = 0x193334u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193338:
    // 0x193338: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x193338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
label_19333c:
    // 0x19333c: 0x0  nop
    ctx->pc = 0x19333cu;
    // NOP
label_193340:
    // 0x193340: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->pc = 0x193340u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_193344:
    // 0x193344: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x193344u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_193348:
    // 0x193348: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x193348u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19334c:
    // 0x19334c: 0xdba300a0  lqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x19334cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_193350:
    // 0x193350: 0x4a8118c0  vaddx.y     $vf3, $vf3, $vf1x
    ctx->pc = 0x193350u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_193354:
    // 0x193354: 0x4be32128  vadd.xyzw   $vf4, $vf4, $vf3
    ctx->pc = 0x193354u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_193358:
    // 0x193358: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x193358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
label_19335c:
    // 0x19335c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x19335cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_193360:
    // 0x193360: 0xdba20070  lqc2        $vf2, 0x70($sp)
    ctx->pc = 0x193360u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_193364:
    // 0x193364: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x193364u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_193368:
    // 0x193368: 0xdba10090  lqc2        $vf1, 0x90($sp)
    ctx->pc = 0x193368u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19336c:
    // 0x19336c: 0x4be30868  vadd.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x19336cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193370:
    // 0x193370: 0x8e44bcf8  lw          $a0, -0x4308($s2)
    ctx->pc = 0x193370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294950136)));
label_193374:
    // 0x193374: 0x4be208e8  vadd.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x193374u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_193378:
    // 0x193378: 0x4be2206c  vsub.xyzw   $vf1, $vf4, $vf2
    ctx->pc = 0x193378u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19337c:
    // 0x19337c: 0x48261800  qmfc2.ni    $a2, $vf3
    ctx->pc = 0x19337cu;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
label_193380:
    // 0x193380: 0xc047864  jal         func_11E190
label_193384:
    if (ctx->pc == 0x193384u) {
        ctx->pc = 0x193384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193380u;
        // 0x193384: 0x48250800  qmfc2.ni    $a1, $vf1 (Delay Slot)
        SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193388u;
        goto label_193388;
    }
    ctx->pc = 0x193380u;
    SET_GPR_U32(ctx, 31, 0x193388u);
    ctx->pc = 0x193384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193380u;
    // 0x193384: 0x48250800  qmfc2.ni    $a1, $vf1 (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E190u, 0x193380u, 0x193388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193388u;
label_193388:
    // 0x193388: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
label_19338c:
    if (ctx->pc == 0x19338Cu) {
        ctx->pc = 0x19338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193388u;
        // 0x19338c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193390u;
        goto label_193390;
    }
    ctx->pc = 0x193388u;
    {
        const bool branch_taken_0x193388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193388) {
            ctx->pc = 0x19338Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193388u;
            // 0x19338c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x193390u;
label_193390:
    // 0x193390: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->pc = 0x193390u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
label_193394:
    // 0x193394: 0x4be420ea  vmul.xyzw   $vf3, $vf4, $vf4
    ctx->pc = 0x193394u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_193398:
    // 0x193398: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x193398u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19339c:
    // 0x19339c: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x19339cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1933a0:
    // 0x1933a0: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x1933a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_1933a4:
    // 0x1933a4: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x1933a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_1933a8:
    // 0x1933a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1933a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1933ac:
    // 0x1933ac: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1933acu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_1933b0:
    // 0x1933b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1933b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1933b4:
    // 0x1933b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1933b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1933b8:
    // 0x1933b8: 0x0  nop
    ctx->pc = 0x1933b8u;
    // NOP
label_1933bc:
    // 0x1933bc: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
label_1933c0:
    if (ctx->pc == 0x1933C0u) {
        ctx->pc = 0x1933C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1933BCu;
        // 0x1933c0: 0xdba20090  lqc2        $vf2, 0x90($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1933C4u;
        goto label_1933c4;
    }
    ctx->pc = 0x1933BCu;
    {
        const bool branch_taken_0x1933bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1933C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1933BCu;
        // 0x1933c0: 0xdba20090  lqc2        $vf2, 0x90($sp) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1933bc) {
            ctx->pc = 0x193430u;
            goto label_193430;
        }
    }
    ctx->pc = 0x1933C4u;
label_1933c4:
    // 0x1933c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1933c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1933c8:
    // 0x1933c8: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1933c8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1933cc:
    // 0x1933cc: 0xdba200a0  lqc2        $vf2, 0xA0($sp)
    ctx->pc = 0x1933ccu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1933d0:
    // 0x1933d0: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x1933d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1933d4:
    // 0x1933d4: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x1933d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_1933d8:
    // 0x1933d8: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1933d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1933dc:
    // 0x1933dc: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1933dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1933e0:
    // 0x1933e0: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1933e0u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1933e4:
    // 0x1933e4: 0x4a0003bf  vwaitq
    ctx->pc = 0x1933e4u;
    // VWAITQ (Q already resolved in this runtime)
label_1933e8:
    // 0x1933e8: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x1933e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1933ec:
    // 0x1933ec: 0x4a0002ff  vnop
    ctx->pc = 0x1933ecu;
    // NOP operation, no action needed for VU0
label_1933f0:
    // 0x1933f0: 0x4a0002ff  vnop
    ctx->pc = 0x1933f0u;
    // NOP operation, no action needed for VU0
label_1933f4:
    // 0x1933f4: 0x4be1233c  vmove.xyzw  $vf1, $vf4
    ctx->pc = 0x1933f4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
label_1933f8:
    // 0x1933f8: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x1933f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_1933fc:
    // 0x1933fc: 0xfba10080  sqc2        $vf1, 0x80($sp)
    ctx->pc = 0x1933fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
label_193400:
    // 0x193400: 0xdba300a0  lqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x193400u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_193404:
    // 0x193404: 0x4be1186c  vsub.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x193404u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193408:
    // 0x193408: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x193408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_19340c:
    // 0x19340c: 0x4bc112fe  vopmula.xyz $ACC, $vf2, $vf1
    ctx->pc = 0x19340cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_193410:
    // 0x193410: 0x4bc208ae  vopmsub.xyz $vf2, $vf1, $vf2
    ctx->pc = 0x193410u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_193414:
    // 0x193414: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x193414u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_193418:
    // 0x193418: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x193418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_19341c:
    // 0x19341c: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x19341cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
label_193420:
    // 0x193420: 0x4bc1106e  vopmsub.xyz $vf1, $vf2, $vf1
    ctx->pc = 0x193420u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193424:
    // 0x193424: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x193424u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_193428:
    // 0x193428: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x193428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_19342c:
    // 0x19342c: 0xdba20090  lqc2        $vf2, 0x90($sp)
    ctx->pc = 0x19342cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_193430:
    // 0x193430: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x193430u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_193434:
    // 0x193434: 0x7ba30010  lq          $v1, 0x10($sp)
    ctx->pc = 0x193434u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_193438:
    // 0x193438: 0x7ba40020  lq          $a0, 0x20($sp)
    ctx->pc = 0x193438u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19343c:
    // 0x19343c: 0x7e620050  sq          $v0, 0x50($s3)
    ctx->pc = 0x19343cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 80), GPR_VEC(ctx, 2));
label_193440:
    // 0x193440: 0x7e630060  sq          $v1, 0x60($s3)
    ctx->pc = 0x193440u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 96), GPR_VEC(ctx, 3));
label_193444:
    // 0x193444: 0x7e640070  sq          $a0, 0x70($s3)
    ctx->pc = 0x193444u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 112), GPR_VEC(ctx, 4));
label_193448:
    // 0x193448: 0xfa620080  sqc2        $vf2, 0x80($s3)
    ctx->pc = 0x193448u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 128), _mm_castps_si128(ctx->vu0_vf[2]));
label_19344c:
    // 0x19344c: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x19344cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
label_193450:
    // 0x193450: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x193450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_193454:
    // 0x193454: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x193454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_193458:
    // 0x193458: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x193458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19345c:
    // 0x19345c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_193460:
    if (ctx->pc == 0x193460u) {
        ctx->pc = 0x193460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19345Cu;
        // 0x193460: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193464u;
        goto label_193464;
    }
    ctx->pc = 0x19345Cu;
    {
        const bool branch_taken_0x19345c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19345c) {
            ctx->pc = 0x193460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19345Cu;
            // 0x193460: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193480u;
            goto label_193480;
        }
    }
    ctx->pc = 0x193464u;
label_193464:
    // 0x193464: 0x48b00800  qmtc2.ni    $s0, $vf1
    ctx->pc = 0x193464u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 16));
label_193468:
    // 0x193468: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x193468u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19346c:
    // 0x19346c: 0x4be1133c  vmove.xyzw  $vf1, $vf2
    ctx->pc = 0x19346cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
label_193470:
    // 0x193470: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x193470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
label_193474:
    // 0x193474: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x193474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
label_193478:
    // 0x193478: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x193478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_19347c:
    // 0x19347c: 0x0  nop
    ctx->pc = 0x19347cu;
    // NOP
label_193480:
    // 0x193480: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x193480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_193484:
    // 0x193484: 0x8e84d2ac  lw          $a0, -0x2D54($s4)
    ctx->pc = 0x193484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294955692)));
label_193488:
    // 0x193488: 0x515c2  srl         $v0, $a1, 23
    ctx->pc = 0x193488u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19348c:
    // 0x19348c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x19348cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_193490:
    // 0x193490: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x193490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_193494:
    // 0x193494: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x193494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_193498:
    // 0x193498: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x193498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19349c:
    // 0x19349c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1934a0:
    if (ctx->pc == 0x1934A0u) {
        ctx->pc = 0x1934A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19349Cu;
        // 0x1934a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1934A4u;
        goto label_1934a4;
    }
    ctx->pc = 0x19349Cu;
    {
        const bool branch_taken_0x19349c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1934A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19349Cu;
        // 0x1934a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19349c) {
            ctx->pc = 0x1934A8u;
            goto label_1934a8;
        }
    }
    ctx->pc = 0x1934A4u;
label_1934a4:
    // 0x1934a4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x1934a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1934a8:
    // 0x1934a8: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
label_1934ac:
    if (ctx->pc == 0x1934ACu) {
        ctx->pc = 0x1934ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1934A8u;
        // 0x1934ac: 0x7ba20000  lq          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1934B0u;
        goto label_1934b0;
    }
    ctx->pc = 0x1934A8u;
    {
        const bool branch_taken_0x1934a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1934ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1934A8u;
        // 0x1934ac: 0x7ba20000  lq          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1934a8) {
            ctx->pc = 0x193520u;
            goto label_193520;
        }
    }
    ctx->pc = 0x1934B0u;
label_1934b0:
    // 0x1934b0: 0x8cc4000c  lw          $a0, 0xC($a2)
    ctx->pc = 0x1934b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_1934b4:
    // 0x1934b4: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x1934b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_1934b8:
    // 0x1934b8: 0xdcc5bdf8  ld          $a1, -0x4208($a2)
    ctx->pc = 0x1934b8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 4294950392)));
label_1934bc:
    // 0x1934bc: 0x7c820020  sq          $v0, 0x20($a0)
    ctx->pc = 0x1934bcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 2));
label_1934c0:
    // 0x1934c0: 0x84830060  lh          $v1, 0x60($a0)
    ctx->pc = 0x1934c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
label_1934c4:
    // 0x1934c4: 0x64a50001  daddiu      $a1, $a1, 0x1
    ctx->pc = 0x1934c4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_1934c8:
    // 0x1934c8: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x1934c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1934cc:
    // 0x1934cc: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1934ccu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_1934d0:
    // 0x1934d0: 0x7c820030  sq          $v0, 0x30($a0)
    ctx->pc = 0x1934d0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 2));
label_1934d4:
    // 0x1934d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1934d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1934d8:
    // 0x1934d8: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x1934d8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_1934dc:
    // 0x1934dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1934dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1934e0:
    // 0x1934e0: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x1934e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1934e4:
    // 0x1934e4: 0x7c820040  sq          $v0, 0x40($a0)
    ctx->pc = 0x1934e4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), GPR_VEC(ctx, 2));
label_1934e8:
    // 0x1934e8: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x1934e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1934ec:
    // 0x1934ec: 0x7c820050  sq          $v0, 0x50($a0)
    ctx->pc = 0x1934ecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), GPR_VEC(ctx, 2));
label_1934f0:
    // 0x1934f0: 0xfcc5bdf8  sd          $a1, -0x4208($a2)
    ctx->pc = 0x1934f0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 4294950392), GPR_U64(ctx, 5));
label_1934f4:
    // 0x1934f4: 0x1000000a  b           . + 4 + (0xA << 2)
label_1934f8:
    if (ctx->pc == 0x1934F8u) {
        ctx->pc = 0x1934F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1934F4u;
        // 0x1934f8: 0xfc830068  sd          $v1, 0x68($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1934FCu;
        goto label_1934fc;
    }
    ctx->pc = 0x1934F4u;
    {
        const bool branch_taken_0x1934f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1934F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1934F4u;
        // 0x1934f8: 0xfc830068  sd          $v1, 0x68($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1934f4) {
            ctx->pc = 0x193520u;
            goto label_193520;
        }
    }
    ctx->pc = 0x1934FCu;
label_1934fc:
    // 0x1934fc: 0x0  nop
    ctx->pc = 0x1934fcu;
    // NOP
label_193500:
    // 0x193500: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x193500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_193504:
    // 0x193504: 0xc064ba8  jal         func_192EA0
label_193508:
    if (ctx->pc == 0x193508u) {
        ctx->pc = 0x193508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193504u;
        // 0x193508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19350Cu;
        goto label_19350c;
    }
    ctx->pc = 0x193504u;
    SET_GPR_U32(ctx, 31, 0x19350Cu);
    ctx->pc = 0x193508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193504u;
    // 0x193508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192EA0u, 0x193504u, 0x19350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19350Cu;
label_19350c:
    // 0x19350c: 0x10000005  b           . + 4 + (0x5 << 2)
label_193510:
    if (ctx->pc == 0x193510u) {
        ctx->pc = 0x193510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19350Cu;
        // 0x193510: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193514u;
        goto label_193514;
    }
    ctx->pc = 0x19350Cu;
    {
        const bool branch_taken_0x19350c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19350Cu;
        // 0x193510: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19350c) {
            ctx->pc = 0x193524u;
            goto label_193524;
        }
    }
    ctx->pc = 0x193514u;
label_193514:
    // 0x193514: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x193514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_193518:
    // 0x193518: 0xc064ba8  jal         func_192EA0
label_19351c:
    if (ctx->pc == 0x19351Cu) {
        ctx->pc = 0x19351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193518u;
        // 0x19351c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193520u;
        goto label_193520;
    }
    ctx->pc = 0x193518u;
    SET_GPR_U32(ctx, 31, 0x193520u);
    ctx->pc = 0x19351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193518u;
    // 0x19351c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192EA0u, 0x193518u, 0x193520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193520u;
label_193520:
    // 0x193520: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x193520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_193524:
    // 0x193524: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x193524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_193528:
    // 0x193528: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x193528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19352c:
    // 0x19352c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x19352cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_193530:
    // 0x193530: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x193530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
label_193534:
    // 0x193534: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x193534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_193538:
    // 0x193538: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x193538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_19353c:
    // 0x19353c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x19353cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_193540:
    // 0x193540: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x193540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_193544:
    // 0x193544: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x193544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_193548:
    // 0x193548: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x193548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_19354c:
    // 0x19354c: 0x3e00008  jr          $ra
label_193550:
    if (ctx->pc == 0x193550u) {
        ctx->pc = 0x193550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19354Cu;
        // 0x193550: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193554u;
        goto label_193554;
    }
    ctx->pc = 0x19354Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19354Cu;
        // 0x193550: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19354Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193554u;
label_193554:
    // 0x193554: 0x0  nop
    ctx->pc = 0x193554u;
    // NOP
    ctx->pc = 0x193558u;
}
