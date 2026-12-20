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

// Function: func_00260F90
// Address: 0x260f90 - 0x261658
void func_00260F90_0x260f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00260F90_0x260f90");
#endif

    switch (ctx->pc) {
        case 0x260f90u: goto label_260f90;
        case 0x260f94u: goto label_260f94;
        case 0x260f98u: goto label_260f98;
        case 0x260f9cu: goto label_260f9c;
        case 0x260fa0u: goto label_260fa0;
        case 0x260fa4u: goto label_260fa4;
        case 0x260fa8u: goto label_260fa8;
        case 0x260facu: goto label_260fac;
        case 0x260fb0u: goto label_260fb0;
        case 0x260fb4u: goto label_260fb4;
        case 0x260fb8u: goto label_260fb8;
        case 0x260fbcu: goto label_260fbc;
        case 0x260fc0u: goto label_260fc0;
        case 0x260fc4u: goto label_260fc4;
        case 0x260fc8u: goto label_260fc8;
        case 0x260fccu: goto label_260fcc;
        case 0x260fd0u: goto label_260fd0;
        case 0x260fd4u: goto label_260fd4;
        case 0x260fd8u: goto label_260fd8;
        case 0x260fdcu: goto label_260fdc;
        case 0x260fe0u: goto label_260fe0;
        case 0x260fe4u: goto label_260fe4;
        case 0x260fe8u: goto label_260fe8;
        case 0x260fecu: goto label_260fec;
        case 0x260ff0u: goto label_260ff0;
        case 0x260ff4u: goto label_260ff4;
        case 0x260ff8u: goto label_260ff8;
        case 0x260ffcu: goto label_260ffc;
        case 0x261000u: goto label_261000;
        case 0x261004u: goto label_261004;
        case 0x261008u: goto label_261008;
        case 0x26100cu: goto label_26100c;
        case 0x261010u: goto label_261010;
        case 0x261014u: goto label_261014;
        case 0x261018u: goto label_261018;
        case 0x26101cu: goto label_26101c;
        case 0x261020u: goto label_261020;
        case 0x261024u: goto label_261024;
        case 0x261028u: goto label_261028;
        case 0x26102cu: goto label_26102c;
        case 0x261030u: goto label_261030;
        case 0x261034u: goto label_261034;
        case 0x261038u: goto label_261038;
        case 0x26103cu: goto label_26103c;
        case 0x261040u: goto label_261040;
        case 0x261044u: goto label_261044;
        case 0x261048u: goto label_261048;
        case 0x26104cu: goto label_26104c;
        case 0x261050u: goto label_261050;
        case 0x261054u: goto label_261054;
        case 0x261058u: goto label_261058;
        case 0x26105cu: goto label_26105c;
        case 0x261060u: goto label_261060;
        case 0x261064u: goto label_261064;
        case 0x261068u: goto label_261068;
        case 0x26106cu: goto label_26106c;
        case 0x261070u: goto label_261070;
        case 0x261074u: goto label_261074;
        case 0x261078u: goto label_261078;
        case 0x26107cu: goto label_26107c;
        case 0x261080u: goto label_261080;
        case 0x261084u: goto label_261084;
        case 0x261088u: goto label_261088;
        case 0x26108cu: goto label_26108c;
        case 0x261090u: goto label_261090;
        case 0x261094u: goto label_261094;
        case 0x261098u: goto label_261098;
        case 0x26109cu: goto label_26109c;
        case 0x2610a0u: goto label_2610a0;
        case 0x2610a4u: goto label_2610a4;
        case 0x2610a8u: goto label_2610a8;
        case 0x2610acu: goto label_2610ac;
        case 0x2610b0u: goto label_2610b0;
        case 0x2610b4u: goto label_2610b4;
        case 0x2610b8u: goto label_2610b8;
        case 0x2610bcu: goto label_2610bc;
        case 0x2610c0u: goto label_2610c0;
        case 0x2610c4u: goto label_2610c4;
        case 0x2610c8u: goto label_2610c8;
        case 0x2610ccu: goto label_2610cc;
        case 0x2610d0u: goto label_2610d0;
        case 0x2610d4u: goto label_2610d4;
        case 0x2610d8u: goto label_2610d8;
        case 0x2610dcu: goto label_2610dc;
        case 0x2610e0u: goto label_2610e0;
        case 0x2610e4u: goto label_2610e4;
        case 0x2610e8u: goto label_2610e8;
        case 0x2610ecu: goto label_2610ec;
        case 0x2610f0u: goto label_2610f0;
        case 0x2610f4u: goto label_2610f4;
        case 0x2610f8u: goto label_2610f8;
        case 0x2610fcu: goto label_2610fc;
        case 0x261100u: goto label_261100;
        case 0x261104u: goto label_261104;
        case 0x261108u: goto label_261108;
        case 0x26110cu: goto label_26110c;
        case 0x261110u: goto label_261110;
        case 0x261114u: goto label_261114;
        case 0x261118u: goto label_261118;
        case 0x26111cu: goto label_26111c;
        case 0x261120u: goto label_261120;
        case 0x261124u: goto label_261124;
        case 0x261128u: goto label_261128;
        case 0x26112cu: goto label_26112c;
        case 0x261130u: goto label_261130;
        case 0x261134u: goto label_261134;
        case 0x261138u: goto label_261138;
        case 0x26113cu: goto label_26113c;
        case 0x261140u: goto label_261140;
        case 0x261144u: goto label_261144;
        case 0x261148u: goto label_261148;
        case 0x26114cu: goto label_26114c;
        case 0x261150u: goto label_261150;
        case 0x261154u: goto label_261154;
        case 0x261158u: goto label_261158;
        case 0x26115cu: goto label_26115c;
        case 0x261160u: goto label_261160;
        case 0x261164u: goto label_261164;
        case 0x261168u: goto label_261168;
        case 0x26116cu: goto label_26116c;
        case 0x261170u: goto label_261170;
        case 0x261174u: goto label_261174;
        case 0x261178u: goto label_261178;
        case 0x26117cu: goto label_26117c;
        case 0x261180u: goto label_261180;
        case 0x261184u: goto label_261184;
        case 0x261188u: goto label_261188;
        case 0x26118cu: goto label_26118c;
        case 0x261190u: goto label_261190;
        case 0x261194u: goto label_261194;
        case 0x261198u: goto label_261198;
        case 0x26119cu: goto label_26119c;
        case 0x2611a0u: goto label_2611a0;
        case 0x2611a4u: goto label_2611a4;
        case 0x2611a8u: goto label_2611a8;
        case 0x2611acu: goto label_2611ac;
        case 0x2611b0u: goto label_2611b0;
        case 0x2611b4u: goto label_2611b4;
        case 0x2611b8u: goto label_2611b8;
        case 0x2611bcu: goto label_2611bc;
        case 0x2611c0u: goto label_2611c0;
        case 0x2611c4u: goto label_2611c4;
        case 0x2611c8u: goto label_2611c8;
        case 0x2611ccu: goto label_2611cc;
        case 0x2611d0u: goto label_2611d0;
        case 0x2611d4u: goto label_2611d4;
        case 0x2611d8u: goto label_2611d8;
        case 0x2611dcu: goto label_2611dc;
        case 0x2611e0u: goto label_2611e0;
        case 0x2611e4u: goto label_2611e4;
        case 0x2611e8u: goto label_2611e8;
        case 0x2611ecu: goto label_2611ec;
        case 0x2611f0u: goto label_2611f0;
        case 0x2611f4u: goto label_2611f4;
        case 0x2611f8u: goto label_2611f8;
        case 0x2611fcu: goto label_2611fc;
        case 0x261200u: goto label_261200;
        case 0x261204u: goto label_261204;
        case 0x261208u: goto label_261208;
        case 0x26120cu: goto label_26120c;
        case 0x261210u: goto label_261210;
        case 0x261214u: goto label_261214;
        case 0x261218u: goto label_261218;
        case 0x26121cu: goto label_26121c;
        case 0x261220u: goto label_261220;
        case 0x261224u: goto label_261224;
        case 0x261228u: goto label_261228;
        case 0x26122cu: goto label_26122c;
        case 0x261230u: goto label_261230;
        case 0x261234u: goto label_261234;
        case 0x261238u: goto label_261238;
        case 0x26123cu: goto label_26123c;
        case 0x261240u: goto label_261240;
        case 0x261244u: goto label_261244;
        case 0x261248u: goto label_261248;
        case 0x26124cu: goto label_26124c;
        case 0x261250u: goto label_261250;
        case 0x261254u: goto label_261254;
        case 0x261258u: goto label_261258;
        case 0x26125cu: goto label_26125c;
        case 0x261260u: goto label_261260;
        case 0x261264u: goto label_261264;
        case 0x261268u: goto label_261268;
        case 0x26126cu: goto label_26126c;
        case 0x261270u: goto label_261270;
        case 0x261274u: goto label_261274;
        case 0x261278u: goto label_261278;
        case 0x26127cu: goto label_26127c;
        case 0x261280u: goto label_261280;
        case 0x261284u: goto label_261284;
        case 0x261288u: goto label_261288;
        case 0x26128cu: goto label_26128c;
        case 0x261290u: goto label_261290;
        case 0x261294u: goto label_261294;
        case 0x261298u: goto label_261298;
        case 0x26129cu: goto label_26129c;
        case 0x2612a0u: goto label_2612a0;
        case 0x2612a4u: goto label_2612a4;
        case 0x2612a8u: goto label_2612a8;
        case 0x2612acu: goto label_2612ac;
        case 0x2612b0u: goto label_2612b0;
        case 0x2612b4u: goto label_2612b4;
        case 0x2612b8u: goto label_2612b8;
        case 0x2612bcu: goto label_2612bc;
        case 0x2612c0u: goto label_2612c0;
        case 0x2612c4u: goto label_2612c4;
        case 0x2612c8u: goto label_2612c8;
        case 0x2612ccu: goto label_2612cc;
        case 0x2612d0u: goto label_2612d0;
        case 0x2612d4u: goto label_2612d4;
        case 0x2612d8u: goto label_2612d8;
        case 0x2612dcu: goto label_2612dc;
        case 0x2612e0u: goto label_2612e0;
        case 0x2612e4u: goto label_2612e4;
        case 0x2612e8u: goto label_2612e8;
        case 0x2612ecu: goto label_2612ec;
        case 0x2612f0u: goto label_2612f0;
        case 0x2612f4u: goto label_2612f4;
        case 0x2612f8u: goto label_2612f8;
        case 0x2612fcu: goto label_2612fc;
        case 0x261300u: goto label_261300;
        case 0x261304u: goto label_261304;
        case 0x261308u: goto label_261308;
        case 0x26130cu: goto label_26130c;
        case 0x261310u: goto label_261310;
        case 0x261314u: goto label_261314;
        case 0x261318u: goto label_261318;
        case 0x26131cu: goto label_26131c;
        case 0x261320u: goto label_261320;
        case 0x261324u: goto label_261324;
        case 0x261328u: goto label_261328;
        case 0x26132cu: goto label_26132c;
        case 0x261330u: goto label_261330;
        case 0x261334u: goto label_261334;
        case 0x261338u: goto label_261338;
        case 0x26133cu: goto label_26133c;
        case 0x261340u: goto label_261340;
        case 0x261344u: goto label_261344;
        case 0x261348u: goto label_261348;
        case 0x26134cu: goto label_26134c;
        case 0x261350u: goto label_261350;
        case 0x261354u: goto label_261354;
        case 0x261358u: goto label_261358;
        case 0x26135cu: goto label_26135c;
        case 0x261360u: goto label_261360;
        case 0x261364u: goto label_261364;
        case 0x261368u: goto label_261368;
        case 0x26136cu: goto label_26136c;
        case 0x261370u: goto label_261370;
        case 0x261374u: goto label_261374;
        case 0x261378u: goto label_261378;
        case 0x26137cu: goto label_26137c;
        case 0x261380u: goto label_261380;
        case 0x261384u: goto label_261384;
        case 0x261388u: goto label_261388;
        case 0x26138cu: goto label_26138c;
        case 0x261390u: goto label_261390;
        case 0x261394u: goto label_261394;
        case 0x261398u: goto label_261398;
        case 0x26139cu: goto label_26139c;
        case 0x2613a0u: goto label_2613a0;
        case 0x2613a4u: goto label_2613a4;
        case 0x2613a8u: goto label_2613a8;
        case 0x2613acu: goto label_2613ac;
        case 0x2613b0u: goto label_2613b0;
        case 0x2613b4u: goto label_2613b4;
        case 0x2613b8u: goto label_2613b8;
        case 0x2613bcu: goto label_2613bc;
        case 0x2613c0u: goto label_2613c0;
        case 0x2613c4u: goto label_2613c4;
        case 0x2613c8u: goto label_2613c8;
        case 0x2613ccu: goto label_2613cc;
        case 0x2613d0u: goto label_2613d0;
        case 0x2613d4u: goto label_2613d4;
        case 0x2613d8u: goto label_2613d8;
        case 0x2613dcu: goto label_2613dc;
        case 0x2613e0u: goto label_2613e0;
        case 0x2613e4u: goto label_2613e4;
        case 0x2613e8u: goto label_2613e8;
        case 0x2613ecu: goto label_2613ec;
        case 0x2613f0u: goto label_2613f0;
        case 0x2613f4u: goto label_2613f4;
        case 0x2613f8u: goto label_2613f8;
        case 0x2613fcu: goto label_2613fc;
        case 0x261400u: goto label_261400;
        case 0x261404u: goto label_261404;
        case 0x261408u: goto label_261408;
        case 0x26140cu: goto label_26140c;
        case 0x261410u: goto label_261410;
        case 0x261414u: goto label_261414;
        case 0x261418u: goto label_261418;
        case 0x26141cu: goto label_26141c;
        case 0x261420u: goto label_261420;
        case 0x261424u: goto label_261424;
        case 0x261428u: goto label_261428;
        case 0x26142cu: goto label_26142c;
        case 0x261430u: goto label_261430;
        case 0x261434u: goto label_261434;
        case 0x261438u: goto label_261438;
        case 0x26143cu: goto label_26143c;
        case 0x261440u: goto label_261440;
        case 0x261444u: goto label_261444;
        case 0x261448u: goto label_261448;
        case 0x26144cu: goto label_26144c;
        case 0x261450u: goto label_261450;
        case 0x261454u: goto label_261454;
        case 0x261458u: goto label_261458;
        case 0x26145cu: goto label_26145c;
        case 0x261460u: goto label_261460;
        case 0x261464u: goto label_261464;
        case 0x261468u: goto label_261468;
        case 0x26146cu: goto label_26146c;
        case 0x261470u: goto label_261470;
        case 0x261474u: goto label_261474;
        case 0x261478u: goto label_261478;
        case 0x26147cu: goto label_26147c;
        case 0x261480u: goto label_261480;
        case 0x261484u: goto label_261484;
        case 0x261488u: goto label_261488;
        case 0x26148cu: goto label_26148c;
        case 0x261490u: goto label_261490;
        case 0x261494u: goto label_261494;
        case 0x261498u: goto label_261498;
        case 0x26149cu: goto label_26149c;
        case 0x2614a0u: goto label_2614a0;
        case 0x2614a4u: goto label_2614a4;
        case 0x2614a8u: goto label_2614a8;
        case 0x2614acu: goto label_2614ac;
        case 0x2614b0u: goto label_2614b0;
        case 0x2614b4u: goto label_2614b4;
        case 0x2614b8u: goto label_2614b8;
        case 0x2614bcu: goto label_2614bc;
        case 0x2614c0u: goto label_2614c0;
        case 0x2614c4u: goto label_2614c4;
        case 0x2614c8u: goto label_2614c8;
        case 0x2614ccu: goto label_2614cc;
        case 0x2614d0u: goto label_2614d0;
        case 0x2614d4u: goto label_2614d4;
        case 0x2614d8u: goto label_2614d8;
        case 0x2614dcu: goto label_2614dc;
        case 0x2614e0u: goto label_2614e0;
        case 0x2614e4u: goto label_2614e4;
        case 0x2614e8u: goto label_2614e8;
        case 0x2614ecu: goto label_2614ec;
        case 0x2614f0u: goto label_2614f0;
        case 0x2614f4u: goto label_2614f4;
        case 0x2614f8u: goto label_2614f8;
        case 0x2614fcu: goto label_2614fc;
        case 0x261500u: goto label_261500;
        case 0x261504u: goto label_261504;
        case 0x261508u: goto label_261508;
        case 0x26150cu: goto label_26150c;
        case 0x261510u: goto label_261510;
        case 0x261514u: goto label_261514;
        case 0x261518u: goto label_261518;
        case 0x26151cu: goto label_26151c;
        case 0x261520u: goto label_261520;
        case 0x261524u: goto label_261524;
        case 0x261528u: goto label_261528;
        case 0x26152cu: goto label_26152c;
        case 0x261530u: goto label_261530;
        case 0x261534u: goto label_261534;
        case 0x261538u: goto label_261538;
        case 0x26153cu: goto label_26153c;
        case 0x261540u: goto label_261540;
        case 0x261544u: goto label_261544;
        case 0x261548u: goto label_261548;
        case 0x26154cu: goto label_26154c;
        case 0x261550u: goto label_261550;
        case 0x261554u: goto label_261554;
        case 0x261558u: goto label_261558;
        case 0x26155cu: goto label_26155c;
        case 0x261560u: goto label_261560;
        case 0x261564u: goto label_261564;
        case 0x261568u: goto label_261568;
        case 0x26156cu: goto label_26156c;
        case 0x261570u: goto label_261570;
        case 0x261574u: goto label_261574;
        case 0x261578u: goto label_261578;
        case 0x26157cu: goto label_26157c;
        case 0x261580u: goto label_261580;
        case 0x261584u: goto label_261584;
        case 0x261588u: goto label_261588;
        case 0x26158cu: goto label_26158c;
        case 0x261590u: goto label_261590;
        case 0x261594u: goto label_261594;
        case 0x261598u: goto label_261598;
        case 0x26159cu: goto label_26159c;
        case 0x2615a0u: goto label_2615a0;
        case 0x2615a4u: goto label_2615a4;
        case 0x2615a8u: goto label_2615a8;
        case 0x2615acu: goto label_2615ac;
        case 0x2615b0u: goto label_2615b0;
        case 0x2615b4u: goto label_2615b4;
        case 0x2615b8u: goto label_2615b8;
        case 0x2615bcu: goto label_2615bc;
        case 0x2615c0u: goto label_2615c0;
        case 0x2615c4u: goto label_2615c4;
        case 0x2615c8u: goto label_2615c8;
        case 0x2615ccu: goto label_2615cc;
        case 0x2615d0u: goto label_2615d0;
        case 0x2615d4u: goto label_2615d4;
        case 0x2615d8u: goto label_2615d8;
        case 0x2615dcu: goto label_2615dc;
        case 0x2615e0u: goto label_2615e0;
        case 0x2615e4u: goto label_2615e4;
        case 0x2615e8u: goto label_2615e8;
        case 0x2615ecu: goto label_2615ec;
        case 0x2615f0u: goto label_2615f0;
        case 0x2615f4u: goto label_2615f4;
        case 0x2615f8u: goto label_2615f8;
        case 0x2615fcu: goto label_2615fc;
        case 0x261600u: goto label_261600;
        case 0x261604u: goto label_261604;
        case 0x261608u: goto label_261608;
        case 0x26160cu: goto label_26160c;
        case 0x261610u: goto label_261610;
        case 0x261614u: goto label_261614;
        case 0x261618u: goto label_261618;
        case 0x26161cu: goto label_26161c;
        case 0x261620u: goto label_261620;
        case 0x261624u: goto label_261624;
        case 0x261628u: goto label_261628;
        case 0x26162cu: goto label_26162c;
        case 0x261630u: goto label_261630;
        case 0x261634u: goto label_261634;
        case 0x261638u: goto label_261638;
        case 0x26163cu: goto label_26163c;
        case 0x261640u: goto label_261640;
        case 0x261644u: goto label_261644;
        case 0x261648u: goto label_261648;
        case 0x26164cu: goto label_26164c;
        case 0x261650u: goto label_261650;
        case 0x261654u: goto label_261654;
        default: break;
    }

    ctx->pc = 0x260f90u;

label_260f90:
    // 0x260f90: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x260f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_260f94:
    // 0x260f94: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x260f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_260f98:
    // 0x260f98: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x260f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_260f9c:
    // 0x260f9c: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x260f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_260fa0:
    // 0x260fa0: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x260fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_260fa4:
    // 0x260fa4: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x260fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_260fa8:
    // 0x260fa8: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x260fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_260fac:
    // 0x260fac: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x260facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_260fb0:
    // 0x260fb0: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x260fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_260fb4:
    // 0x260fb4: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x260fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_260fb8:
    // 0x260fb8: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x260fb8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_260fbc:
    // 0x260fbc: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x260fbcu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_260fc0:
    // 0x260fc0: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x260fc0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_260fc4:
    // 0x260fc4: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x260fc4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_260fc8:
    // 0x260fc8: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x260fc8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_260fcc:
    // 0x260fcc: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x260fccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_260fd0:
    // 0x260fd0: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x260fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_260fd4:
    // 0x260fd4: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x260fd4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260fd8:
    // 0x260fd8: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_260fdc:
    if (ctx->pc == 0x260FDCu) {
        ctx->pc = 0x260FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FD8u;
        // 0x260fdc: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260FE0u;
        goto label_260fe0;
    }
    ctx->pc = 0x260FD8u;
    {
        const bool branch_taken_0x260fd8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x260FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FD8u;
        // 0x260fdc: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260fd8) {
            ctx->pc = 0x261610u;
            goto label_261610;
        }
    }
    ctx->pc = 0x260FE0u;
label_260fe0:
    // 0x260fe0: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x260fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_260fe4:
    // 0x260fe4: 0x0  nop
    ctx->pc = 0x260fe4u;
    // NOP
label_260fe8:
    // 0x260fe8: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x260fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_260fec:
    // 0x260fec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x260fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260ff0:
    // 0x260ff0: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x260ff0u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_260ff4:
    // 0x260ff4: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x260ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_260ff8:
    // 0x260ff8: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x260ff8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_260ffc:
    // 0x260ffc: 0xc08e210  jal         func_238840
label_261000:
    if (ctx->pc == 0x261000u) {
        ctx->pc = 0x261000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FFCu;
        // 0x261000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261004u;
        goto label_261004;
    }
    ctx->pc = 0x260FFCu;
    SET_GPR_U32(ctx, 31, 0x261004u);
    ctx->pc = 0x261000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260FFCu;
    // 0x261000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x260FFCu, 0x261004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261004u;
label_261004:
    // 0x261004: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x261004u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_261008:
    // 0x261008: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x261008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_26100c:
    // 0x26100c: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_261010:
    if (ctx->pc == 0x261010u) {
        ctx->pc = 0x261010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26100Cu;
        // 0x261010: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261014u;
        goto label_261014;
    }
    ctx->pc = 0x26100Cu;
    {
        const bool branch_taken_0x26100c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x261010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26100Cu;
        // 0x261010: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26100c) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x261014u;
label_261014:
    // 0x261014: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x261014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_261018:
    // 0x261018: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_26101c:
    if (ctx->pc == 0x26101Cu) {
        ctx->pc = 0x26101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261018u;
        // 0x26101c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261020u;
        goto label_261020;
    }
    ctx->pc = 0x261018u;
    {
        const bool branch_taken_0x261018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261018u;
        // 0x26101c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261018) {
            ctx->pc = 0x261040u;
            goto label_261040;
        }
    }
    ctx->pc = 0x261020u;
label_261020:
    // 0x261020: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_261024:
    // 0x261024: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x261024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_261028:
    // 0x261028: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x261028u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_26102c:
    // 0x26102c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x26102cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_261030:
    // 0x261030: 0x40f809  jalr        $v0
label_261034:
    if (ctx->pc == 0x261034u) {
        ctx->pc = 0x261034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261030u;
        // 0x261034: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261038u;
        goto label_261038;
    }
    ctx->pc = 0x261030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x261038u);
        ctx->pc = 0x261034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261030u;
        // 0x261034: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261030u, 0x261038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x261038u;
label_261038:
    // 0x261038: 0x10000173  b           . + 4 + (0x173 << 2)
label_26103c:
    if (ctx->pc == 0x26103Cu) {
        ctx->pc = 0x26103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261038u;
        // 0x26103c: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261040u;
        goto label_261040;
    }
    ctx->pc = 0x261038u;
    {
        const bool branch_taken_0x261038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261038u;
        // 0x26103c: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261038) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x261040u;
label_261040:
    // 0x261040: 0xc08fb18  jal         func_23EC60
label_261044:
    if (ctx->pc == 0x261044u) {
        ctx->pc = 0x261044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261040u;
        // 0x261044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261048u;
        goto label_261048;
    }
    ctx->pc = 0x261040u;
    SET_GPR_U32(ctx, 31, 0x261048u);
    ctx->pc = 0x261044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261040u;
    // 0x261044: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x261040u, 0x261048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261048u;
label_261048:
    // 0x261048: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x261048u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26104c:
    // 0x26104c: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_261050:
    if (ctx->pc == 0x261050u) {
        ctx->pc = 0x261050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26104Cu;
        // 0x261050: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261054u;
        goto label_261054;
    }
    ctx->pc = 0x26104Cu;
    {
        const bool branch_taken_0x26104c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x261050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26104Cu;
        // 0x261050: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26104c) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x261054u;
label_261054:
    // 0x261054: 0xc08fb1c  jal         func_23EC70
label_261058:
    if (ctx->pc == 0x261058u) {
        ctx->pc = 0x261058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261054u;
        // 0x261058: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26105Cu;
        goto label_26105c;
    }
    ctx->pc = 0x261054u;
    SET_GPR_U32(ctx, 31, 0x26105Cu);
    ctx->pc = 0x261058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261054u;
    // 0x261058: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x261054u, 0x26105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26105Cu;
label_26105c:
    // 0x26105c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x26105cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_261060:
    // 0x261060: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x261060u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_261064:
    // 0x261064: 0x0  nop
    ctx->pc = 0x261064u;
    // NOP
label_261068:
    // 0x261068: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_26106c:
    if (ctx->pc == 0x26106Cu) {
        ctx->pc = 0x26106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261068u;
        // 0x26106c: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261070u;
        goto label_261070;
    }
    ctx->pc = 0x261068u;
    {
        const bool branch_taken_0x261068 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x261068) {
            ctx->pc = 0x26106Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261068u;
            // 0x26106c: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261084u;
            goto label_261084;
        }
    }
    ctx->pc = 0x261070u;
label_261070:
    // 0x261070: 0xc04c0ae  jal         func_1302B8
label_261074:
    if (ctx->pc == 0x261074u) {
        ctx->pc = 0x261074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261070u;
        // 0x261074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261078u;
        goto label_261078;
    }
    ctx->pc = 0x261070u;
    SET_GPR_U32(ctx, 31, 0x261078u);
    ctx->pc = 0x261074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261070u;
    // 0x261074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x261070u, 0x261078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261078u;
label_261078:
    // 0x261078: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_26107c:
    if (ctx->pc == 0x26107Cu) {
        ctx->pc = 0x261080u;
        goto label_261080;
    }
    ctx->pc = 0x261078u;
    {
        const bool branch_taken_0x261078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261078) {
            ctx->pc = 0x261090u;
            goto label_261090;
        }
    }
    ctx->pc = 0x261080u;
label_261080:
    // 0x261080: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x261080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_261084:
    // 0x261084: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x261084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_261088:
    // 0x261088: 0x1000015e  b           . + 4 + (0x15E << 2)
label_26108c:
    if (ctx->pc == 0x26108Cu) {
        ctx->pc = 0x26108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261088u;
        // 0x26108c: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261090u;
        goto label_261090;
    }
    ctx->pc = 0x261088u;
    {
        const bool branch_taken_0x261088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261088u;
        // 0x26108c: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261088) {
            ctx->pc = 0x261604u;
            goto label_261604;
        }
    }
    ctx->pc = 0x261090u;
label_261090:
    // 0x261090: 0xc048ac0  jal         func_122B00
label_261094:
    if (ctx->pc == 0x261094u) {
        ctx->pc = 0x261094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261090u;
        // 0x261094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261098u;
        goto label_261098;
    }
    ctx->pc = 0x261090u;
    SET_GPR_U32(ctx, 31, 0x261098u);
    ctx->pc = 0x261094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261090u;
    // 0x261094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x261090u, 0x261098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261098u;
label_261098:
    // 0x261098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x261098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26109c:
    // 0x26109c: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_2610a0:
    if (ctx->pc == 0x2610A0u) {
        ctx->pc = 0x2610A4u;
        goto label_2610a4;
    }
    ctx->pc = 0x26109Cu;
    {
        const bool branch_taken_0x26109c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x26109c) {
            ctx->pc = 0x2615FCu;
            goto label_2615fc;
        }
    }
    ctx->pc = 0x2610A4u;
label_2610a4:
    // 0x2610a4: 0xc048b22  jal         func_122C88
label_2610a8:
    if (ctx->pc == 0x2610A8u) {
        ctx->pc = 0x2610A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610A4u;
        // 0x2610a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610ACu;
        goto label_2610ac;
    }
    ctx->pc = 0x2610A4u;
    SET_GPR_U32(ctx, 31, 0x2610ACu);
    ctx->pc = 0x2610A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2610A4u;
    // 0x2610a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122C88u, 0x2610A4u, 0x2610ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610ACu;
label_2610ac:
    // 0x2610ac: 0xc08fb1a  jal         func_23EC68
label_2610b0:
    if (ctx->pc == 0x2610B0u) {
        ctx->pc = 0x2610B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610ACu;
        // 0x2610b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610B4u;
        goto label_2610b4;
    }
    ctx->pc = 0x2610ACu;
    SET_GPR_U32(ctx, 31, 0x2610B4u);
    ctx->pc = 0x2610B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2610ACu;
    // 0x2610b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x2610ACu, 0x2610B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610B4u;
label_2610b4:
    // 0x2610b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2610b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2610b8:
    // 0x2610b8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_2610bc:
    if (ctx->pc == 0x2610BCu) {
        ctx->pc = 0x2610BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610B8u;
        // 0x2610bc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610C0u;
        goto label_2610c0;
    }
    ctx->pc = 0x2610B8u;
    {
        const bool branch_taken_0x2610b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2610BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610B8u;
        // 0x2610bc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2610b8) {
            ctx->pc = 0x2610D0u;
            goto label_2610d0;
        }
    }
    ctx->pc = 0x2610C0u;
label_2610c0:
    // 0x2610c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2610c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2610c4:
    // 0x2610c4: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x2610c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_2610c8:
    // 0x2610c8: 0xc04bb6a  jal         func_12EDA8
label_2610cc:
    if (ctx->pc == 0x2610CCu) {
        ctx->pc = 0x2610CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610C8u;
        // 0x2610cc: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610D0u;
        goto label_2610d0;
    }
    ctx->pc = 0x2610C8u;
    SET_GPR_U32(ctx, 31, 0x2610D0u);
    ctx->pc = 0x2610CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2610C8u;
    // 0x2610cc: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x2610C8u, 0x2610D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610D0u;
label_2610d0:
    // 0x2610d0: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_2610d4:
    if (ctx->pc == 0x2610D4u) {
        ctx->pc = 0x2610D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610D0u;
        // 0x2610d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610D8u;
        goto label_2610d8;
    }
    ctx->pc = 0x2610D0u;
    {
        const bool branch_taken_0x2610d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2610D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610D0u;
        // 0x2610d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2610d0) {
            ctx->pc = 0x2610F0u;
            goto label_2610f0;
        }
    }
    ctx->pc = 0x2610D8u;
label_2610d8:
    // 0x2610d8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2610d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_2610dc:
    // 0x2610dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2610e0:
    if (ctx->pc == 0x2610E0u) {
        ctx->pc = 0x2610E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610DCu;
        // 0x2610e0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610E4u;
        goto label_2610e4;
    }
    ctx->pc = 0x2610DCu;
    {
        const bool branch_taken_0x2610dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2610E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610DCu;
        // 0x2610e0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2610dc) {
            ctx->pc = 0x2610F4u;
            goto label_2610f4;
        }
    }
    ctx->pc = 0x2610E4u;
label_2610e4:
    // 0x2610e4: 0xc04bc76  jal         func_12F1D8
label_2610e8:
    if (ctx->pc == 0x2610E8u) {
        ctx->pc = 0x2610E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610E4u;
        // 0x2610e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2610ECu;
        goto label_2610ec;
    }
    ctx->pc = 0x2610E4u;
    SET_GPR_U32(ctx, 31, 0x2610ECu);
    ctx->pc = 0x2610E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2610E4u;
    // 0x2610e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x2610E4u, 0x2610ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610ECu;
label_2610ec:
    // 0x2610ec: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2610ecu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2610f0:
    // 0x2610f0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x2610f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_2610f4:
    // 0x2610f4: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x2610f4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2610f8:
    // 0x2610f8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x2610f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_2610fc:
    // 0x2610fc: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x2610fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_261100:
    // 0x261100: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x261100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_261104:
    // 0x261104: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x261104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_261108:
    // 0x261108: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x261108u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_26110c:
    // 0x26110c: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x26110cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_261110:
    // 0x261110: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x261110u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_261114:
    // 0x261114: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x261114u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_261118:
    // 0x261118: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x261118u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_26111c:
    // 0x26111c: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x26111cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_261120:
    // 0x261120: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x261120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_261124:
    // 0x261124: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x261124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_261128:
    // 0x261128: 0x0  nop
    ctx->pc = 0x261128u;
    // NOP
label_26112c:
    // 0x26112c: 0x0  nop
    ctx->pc = 0x26112cu;
    // NOP
label_261130:
    // 0x261130: 0x0  nop
    ctx->pc = 0x261130u;
    // NOP
label_261134:
    // 0x261134: 0x0  nop
    ctx->pc = 0x261134u;
    // NOP
label_261138:
    // 0x261138: 0x0  nop
    ctx->pc = 0x261138u;
    // NOP
label_26113c:
    // 0x26113c: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_261140:
    if (ctx->pc == 0x261140u) {
        ctx->pc = 0x261140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26113Cu;
        // 0x261140: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261144u;
        goto label_261144;
    }
    ctx->pc = 0x26113Cu;
    {
        const bool branch_taken_0x26113c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26113c) {
            ctx->pc = 0x261140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26113Cu;
            // 0x261140: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261128u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_261128;
        }
    }
    ctx->pc = 0x261144u;
label_261144:
    // 0x261144: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_261148:
    if (ctx->pc == 0x261148u) {
        ctx->pc = 0x261148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261144u;
        // 0x261148: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26114Cu;
        goto label_26114c;
    }
    ctx->pc = 0x261144u;
    {
        const bool branch_taken_0x261144 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x261148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261144u;
        // 0x261148: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261144) {
            ctx->pc = 0x2613C8u;
            goto label_2613c8;
        }
    }
    ctx->pc = 0x26114Cu;
label_26114c:
    // 0x26114c: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x26114cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_261150:
    // 0x261150: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_261154:
    if (ctx->pc == 0x261154u) {
        ctx->pc = 0x261154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261150u;
        // 0x261154: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261158u;
        goto label_261158;
    }
    ctx->pc = 0x261150u;
    {
        const bool branch_taken_0x261150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x261154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261150u;
        // 0x261154: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261150) {
            ctx->pc = 0x261260u;
            goto label_261260;
        }
    }
    ctx->pc = 0x261158u;
label_261158:
    // 0x261158: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x261158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26115c:
    // 0x26115c: 0xc056df8  jal         func_15B7E0
label_261160:
    if (ctx->pc == 0x261160u) {
        ctx->pc = 0x261160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26115Cu;
        // 0x261160: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261164u;
        goto label_261164;
    }
    ctx->pc = 0x26115Cu;
    SET_GPR_U32(ctx, 31, 0x261164u);
    ctx->pc = 0x261160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26115Cu;
    // 0x261160: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x26115Cu, 0x261164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261164u;
label_261164:
    // 0x261164: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x261164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_261168:
    // 0x261168: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_26116c:
    if (ctx->pc == 0x26116Cu) {
        ctx->pc = 0x26116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261168u;
        // 0x26116c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261170u;
        goto label_261170;
    }
    ctx->pc = 0x261168u;
    {
        const bool branch_taken_0x261168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261168u;
        // 0x26116c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261168) {
            ctx->pc = 0x2615FCu;
            goto label_2615fc;
        }
    }
    ctx->pc = 0x261170u;
label_261170:
    // 0x261170: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x261170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_261174:
    // 0x261174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x261174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_261178:
    // 0x261178: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x261178u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26117c:
    // 0x26117c: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x26117cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_261180:
    // 0x261180: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x261180u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_261184:
    // 0x261184: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x261184u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_261188:
    // 0x261188: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x261188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_26118c:
    // 0x26118c: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x26118cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_261190:
    // 0x261190: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_261194:
    // 0x261194: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x261194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_261198:
    // 0x261198: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x261198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_26119c:
    // 0x26119c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x26119cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2611a0:
    // 0x2611a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2611a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2611a4:
    // 0x2611a4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2611a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2611a8:
    // 0x2611a8: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x2611a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_2611ac:
    // 0x2611ac: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x2611acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_2611b0:
    // 0x2611b0: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x2611b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2611b4:
    // 0x2611b4: 0xc048b9e  jal         func_122E78
label_2611b8:
    if (ctx->pc == 0x2611B8u) {
        ctx->pc = 0x2611B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611B4u;
        // 0x2611b8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2611BCu;
        goto label_2611bc;
    }
    ctx->pc = 0x2611B4u;
    SET_GPR_U32(ctx, 31, 0x2611BCu);
    ctx->pc = 0x2611B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2611B4u;
    // 0x2611b8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122E78u, 0x2611B4u, 0x2611BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2611BCu;
label_2611bc:
    // 0x2611bc: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x2611bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_2611c0:
    // 0x2611c0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x2611c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2611c4:
    // 0x2611c4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2611c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2611c8:
    // 0x2611c8: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x2611c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_2611cc:
    // 0x2611cc: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x2611ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_2611d0:
    // 0x2611d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2611d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2611d4:
    // 0x2611d4: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x2611d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_2611d8:
    // 0x2611d8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2611d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2611dc:
    // 0x2611dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2611dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2611e0:
    // 0x2611e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2611e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2611e4:
    // 0x2611e4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2611e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_2611e8:
    // 0x2611e8: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x2611e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_2611ec:
    // 0x2611ec: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2611ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2611f0:
    // 0x2611f0: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x2611f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2611f4:
    // 0x2611f4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2611f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2611f8:
    // 0x2611f8: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x2611f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_2611fc:
    // 0x2611fc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2611fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_261200:
    // 0x261200: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x261200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_261204:
    // 0x261204: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x261204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_261208:
    // 0x261208: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x261208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_26120c:
    // 0x26120c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x26120cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_261210:
    // 0x261210: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x261210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_261214:
    // 0x261214: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x261214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_261218:
    // 0x261218: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_26121c:
    if (ctx->pc == 0x26121Cu) {
        ctx->pc = 0x26121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261218u;
        // 0x26121c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261220u;
        goto label_261220;
    }
    ctx->pc = 0x261218u;
    {
        const bool branch_taken_0x261218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261218u;
        // 0x26121c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261218) {
            ctx->pc = 0x26124Cu;
            goto label_26124c;
        }
    }
    ctx->pc = 0x261220u;
label_261220:
    // 0x261220: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x261220u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_261224:
    // 0x261224: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_261228:
    if (ctx->pc == 0x261228u) {
        ctx->pc = 0x261228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261224u;
        // 0x261228: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26122Cu;
        goto label_26122c;
    }
    ctx->pc = 0x261224u;
    {
        const bool branch_taken_0x261224 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x261228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261224u;
        // 0x261228: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261224) {
            ctx->pc = 0x261238u;
            goto label_261238;
        }
    }
    ctx->pc = 0x26122Cu;
label_26122c:
    // 0x26122c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x26122cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_261230:
    // 0x261230: 0xc0a24a5  jal         func_289294
label_261234:
    if (ctx->pc == 0x261234u) {
        ctx->pc = 0x261234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261230u;
        // 0x261234: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261238u;
        goto label_261238;
    }
    ctx->pc = 0x261230u;
    SET_GPR_U32(ctx, 31, 0x261238u);
    ctx->pc = 0x261234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261230u;
    // 0x261234: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x261230u, 0x261238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261238u;
label_261238:
    // 0x261238: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x261238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_26123c:
    // 0x26123c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_261240:
    if (ctx->pc == 0x261240u) {
        ctx->pc = 0x261240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26123Cu;
        // 0x261240: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261244u;
        goto label_261244;
    }
    ctx->pc = 0x26123Cu;
    {
        const bool branch_taken_0x26123c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26123Cu;
        // 0x261240: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26123c) {
            ctx->pc = 0x261250u;
            goto label_261250;
        }
    }
    ctx->pc = 0x261244u;
label_261244:
    // 0x261244: 0xc056dd2  jal         func_15B748
label_261248:
    if (ctx->pc == 0x261248u) {
        ctx->pc = 0x261248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261244u;
        // 0x261248: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26124Cu;
        goto label_26124c;
    }
    ctx->pc = 0x261244u;
    SET_GPR_U32(ctx, 31, 0x26124Cu);
    ctx->pc = 0x261248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261244u;
    // 0x261248: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x261244u, 0x26124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26124Cu;
label_26124c:
    // 0x26124c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x26124cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_261250:
    // 0x261250: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_261254:
    if (ctx->pc == 0x261254u) {
        ctx->pc = 0x261254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261250u;
        // 0x261254: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261258u;
        goto label_261258;
    }
    ctx->pc = 0x261250u;
    {
        const bool branch_taken_0x261250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x261254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261250u;
        // 0x261254: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261250) {
            ctx->pc = 0x261170u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_261170;
        }
    }
    ctx->pc = 0x261258u;
label_261258:
    // 0x261258: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_26125c:
    if (ctx->pc == 0x26125Cu) {
        ctx->pc = 0x261260u;
        goto label_261260;
    }
    ctx->pc = 0x261258u;
    {
        const bool branch_taken_0x261258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x261258) {
            ctx->pc = 0x2615FCu;
            goto label_2615fc;
        }
    }
    ctx->pc = 0x261260u;
label_261260:
    // 0x261260: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x261260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261264:
    // 0x261264: 0xc056df8  jal         func_15B7E0
label_261268:
    if (ctx->pc == 0x261268u) {
        ctx->pc = 0x261268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261264u;
        // 0x261268: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26126Cu;
        goto label_26126c;
    }
    ctx->pc = 0x261264u;
    SET_GPR_U32(ctx, 31, 0x26126Cu);
    ctx->pc = 0x261268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261264u;
    // 0x261268: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x261264u, 0x26126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26126Cu;
label_26126c:
    // 0x26126c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x26126cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_261270:
    // 0x261270: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_261274:
    if (ctx->pc == 0x261274u) {
        ctx->pc = 0x261274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261270u;
        // 0x261274: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261278u;
        goto label_261278;
    }
    ctx->pc = 0x261270u;
    {
        const bool branch_taken_0x261270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261270u;
        // 0x261274: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261270) {
            ctx->pc = 0x2615FCu;
            goto label_2615fc;
        }
    }
    ctx->pc = 0x261278u;
label_261278:
    // 0x261278: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x261278u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_26127c:
    // 0x26127c: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x26127cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_261280:
    // 0x261280: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x261280u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_261284:
    // 0x261284: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x261284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_261288:
    // 0x261288: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x261288u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_26128c:
    // 0x26128c: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x26128cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_261290:
    // 0x261290: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x261290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_261294:
    // 0x261294: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x261294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_261298:
    // 0x261298: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x261298u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_26129c:
    // 0x26129c: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x26129cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_2612a0:
    // 0x2612a0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2612a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2612a4:
    // 0x2612a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2612a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2612a8:
    // 0x2612a8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x2612a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_2612ac:
    // 0x2612ac: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2612acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2612b0:
    // 0x2612b0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2612b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2612b4:
    // 0x2612b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2612b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2612b8:
    // 0x2612b8: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x2612b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_2612bc:
    // 0x2612bc: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x2612bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_2612c0:
    // 0x2612c0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2612c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2612c4:
    // 0x2612c4: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x2612c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_2612c8:
    // 0x2612c8: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x2612c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_2612cc:
    // 0x2612cc: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x2612ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_2612d0:
    // 0x2612d0: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x2612d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2612d4:
    // 0x2612d4: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_2612d8:
    if (ctx->pc == 0x2612D8u) {
        ctx->pc = 0x2612D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612D4u;
        // 0x2612d8: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2612DCu;
        goto label_2612dc;
    }
    ctx->pc = 0x2612D4u;
    {
        const bool branch_taken_0x2612d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2612D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612D4u;
        // 0x2612d8: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612d4) {
            ctx->pc = 0x261308u;
            goto label_261308;
        }
    }
    ctx->pc = 0x2612DCu;
label_2612dc:
    // 0x2612dc: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x2612dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2612e0:
    // 0x2612e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2612e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2612e4:
    // 0x2612e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2612e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2612e8:
    // 0x2612e8: 0xc048b9e  jal         func_122E78
label_2612ec:
    if (ctx->pc == 0x2612ECu) {
        ctx->pc = 0x2612ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612E8u;
        // 0x2612ec: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2612F0u;
        goto label_2612f0;
    }
    ctx->pc = 0x2612E8u;
    SET_GPR_U32(ctx, 31, 0x2612F0u);
    ctx->pc = 0x2612ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2612E8u;
    // 0x2612ec: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122E78u, 0x2612E8u, 0x2612F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2612F0u;
label_2612f0:
    // 0x2612f0: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x2612f0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_2612f4:
    // 0x2612f4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2612f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2612f8:
    // 0x2612f8: 0x2c0f809  jalr        $s6
label_2612fc:
    if (ctx->pc == 0x2612FCu) {
        ctx->pc = 0x2612FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612F8u;
        // 0x2612fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261300u;
        goto label_261300;
    }
    ctx->pc = 0x2612F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x261300u);
        ctx->pc = 0x2612FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612F8u;
        // 0x2612fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2612F8u, 0x261300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x261300u;
label_261300:
    // 0x261300: 0x10000007  b           . + 4 + (0x7 << 2)
label_261304:
    if (ctx->pc == 0x261304u) {
        ctx->pc = 0x261304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261300u;
        // 0x261304: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261308u;
        goto label_261308;
    }
    ctx->pc = 0x261300u;
    {
        const bool branch_taken_0x261300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261300u;
        // 0x261304: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261300) {
            ctx->pc = 0x261320u;
            goto label_261320;
        }
    }
    ctx->pc = 0x261308u;
label_261308:
    // 0x261308: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x261308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_26130c:
    // 0x26130c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26130cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261310:
    // 0x261310: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x261310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_261314:
    // 0x261314: 0xc048b9e  jal         func_122E78
label_261318:
    if (ctx->pc == 0x261318u) {
        ctx->pc = 0x261318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261314u;
        // 0x261318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26131Cu;
        goto label_26131c;
    }
    ctx->pc = 0x261314u;
    SET_GPR_U32(ctx, 31, 0x26131Cu);
    ctx->pc = 0x261318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261314u;
    // 0x261318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122E78u, 0x261314u, 0x26131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26131Cu;
label_26131c:
    // 0x26131c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x26131cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_261320:
    // 0x261320: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x261320u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_261324:
    // 0x261324: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x261324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_261328:
    // 0x261328: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x261328u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_26132c:
    // 0x26132c: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x26132cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_261330:
    // 0x261330: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x261330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_261334:
    // 0x261334: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x261334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_261338:
    // 0x261338: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x261338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_26133c:
    // 0x26133c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x26133cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_261340:
    // 0x261340: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x261340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_261344:
    // 0x261344: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x261344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_261348:
    // 0x261348: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x261348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_26134c:
    // 0x26134c: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x26134cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_261350:
    // 0x261350: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x261350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_261354:
    // 0x261354: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x261354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_261358:
    // 0x261358: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x261358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_26135c:
    // 0x26135c: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x26135cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_261360:
    // 0x261360: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x261360u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_261364:
    // 0x261364: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x261364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_261368:
    // 0x261368: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x261368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_26136c:
    // 0x26136c: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x26136cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_261370:
    // 0x261370: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x261370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_261374:
    // 0x261374: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x261374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_261378:
    // 0x261378: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x261378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_26137c:
    // 0x26137c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_261380:
    if (ctx->pc == 0x261380u) {
        ctx->pc = 0x261380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26137Cu;
        // 0x261380: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261384u;
        goto label_261384;
    }
    ctx->pc = 0x26137Cu;
    {
        const bool branch_taken_0x26137c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x261380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26137Cu;
        // 0x261380: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26137c) {
            ctx->pc = 0x2613B4u;
            goto label_2613b4;
        }
    }
    ctx->pc = 0x261384u;
label_261384:
    // 0x261384: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x261384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_261388:
    // 0x261388: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_26138c:
    if (ctx->pc == 0x26138Cu) {
        ctx->pc = 0x26138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261388u;
        // 0x26138c: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261390u;
        goto label_261390;
    }
    ctx->pc = 0x261388u;
    {
        const bool branch_taken_0x261388 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x26138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261388u;
        // 0x26138c: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261388) {
            ctx->pc = 0x2613A0u;
            goto label_2613a0;
        }
    }
    ctx->pc = 0x261390u;
label_261390:
    // 0x261390: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x261390u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_261394:
    // 0x261394: 0xc0a24a5  jal         func_289294
label_261398:
    if (ctx->pc == 0x261398u) {
        ctx->pc = 0x261398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261394u;
        // 0x261398: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26139Cu;
        goto label_26139c;
    }
    ctx->pc = 0x261394u;
    SET_GPR_U32(ctx, 31, 0x26139Cu);
    ctx->pc = 0x261398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261394u;
    // 0x261398: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x261394u, 0x26139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26139Cu;
label_26139c:
    // 0x26139c: 0x0  nop
    ctx->pc = 0x26139cu;
    // NOP
label_2613a0:
    // 0x2613a0: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x2613a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_2613a4:
    // 0x2613a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2613a8:
    if (ctx->pc == 0x2613A8u) {
        ctx->pc = 0x2613A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613A4u;
        // 0x2613a8: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2613ACu;
        goto label_2613ac;
    }
    ctx->pc = 0x2613A4u;
    {
        const bool branch_taken_0x2613a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2613A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613A4u;
        // 0x2613a8: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2613a4) {
            ctx->pc = 0x2613B8u;
            goto label_2613b8;
        }
    }
    ctx->pc = 0x2613ACu;
label_2613ac:
    // 0x2613ac: 0xc056dd2  jal         func_15B748
label_2613b0:
    if (ctx->pc == 0x2613B0u) {
        ctx->pc = 0x2613B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613ACu;
        // 0x2613b0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2613B4u;
        goto label_2613b4;
    }
    ctx->pc = 0x2613ACu;
    SET_GPR_U32(ctx, 31, 0x2613B4u);
    ctx->pc = 0x2613B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2613ACu;
    // 0x2613b0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x2613ACu, 0x2613B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2613B4u;
label_2613b4:
    // 0x2613b4: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x2613b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_2613b8:
    // 0x2613b8: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_2613bc:
    if (ctx->pc == 0x2613BCu) {
        ctx->pc = 0x2613BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613B8u;
        // 0x2613bc: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2613C0u;
        goto label_2613c0;
    }
    ctx->pc = 0x2613B8u;
    {
        const bool branch_taken_0x2613b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2613BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613B8u;
        // 0x2613bc: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2613b8) {
            ctx->pc = 0x261278u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_261278;
        }
    }
    ctx->pc = 0x2613C0u;
label_2613c0:
    // 0x2613c0: 0x1000008e  b           . + 4 + (0x8E << 2)
label_2613c4:
    if (ctx->pc == 0x2613C4u) {
        ctx->pc = 0x2613C8u;
        goto label_2613c8;
    }
    ctx->pc = 0x2613C0u;
    {
        const bool branch_taken_0x2613c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2613c0) {
            ctx->pc = 0x2615FCu;
            goto label_2615fc;
        }
    }
    ctx->pc = 0x2613C8u;
label_2613c8:
    // 0x2613c8: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2613c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2613cc:
    // 0x2613cc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2613ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_2613d0:
    // 0x2613d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2613d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2613d4:
    // 0x2613d4: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x2613d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_2613d8:
    // 0x2613d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2613d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2613dc:
    // 0x2613dc: 0xc04bbb0  jal         func_12EEC0
label_2613e0:
    if (ctx->pc == 0x2613E0u) {
        ctx->pc = 0x2613E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613DCu;
        // 0x2613e0: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2613E4u;
        goto label_2613e4;
    }
    ctx->pc = 0x2613DCu;
    SET_GPR_U32(ctx, 31, 0x2613E4u);
    ctx->pc = 0x2613E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2613DCu;
    // 0x2613e0: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x2613DCu, 0x2613E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2613E4u;
label_2613e4:
    // 0x2613e4: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_2613e8:
    if (ctx->pc == 0x2613E8u) {
        ctx->pc = 0x2613ECu;
        goto label_2613ec;
    }
    ctx->pc = 0x2613E4u;
    {
        const bool branch_taken_0x2613e4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x2613e4) {
            ctx->pc = 0x261408u;
            goto label_261408;
        }
    }
    ctx->pc = 0x2613ECu;
label_2613ec:
    // 0x2613ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2613ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2613f0:
    // 0x2613f0: 0xc04bc56  jal         func_12F158
label_2613f4:
    if (ctx->pc == 0x2613F4u) {
        ctx->pc = 0x2613F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613F0u;
        // 0x2613f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2613F8u;
        goto label_2613f8;
    }
    ctx->pc = 0x2613F0u;
    SET_GPR_U32(ctx, 31, 0x2613F8u);
    ctx->pc = 0x2613F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2613F0u;
    // 0x2613f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x2613F0u, 0x2613F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2613F8u;
label_2613f8:
    // 0x2613f8: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x2613f8u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_2613fc:
    // 0x2613fc: 0xc08fb60  jal         func_23ED80
label_261400:
    if (ctx->pc == 0x261400u) {
        ctx->pc = 0x261400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613FCu;
        // 0x261400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261404u;
        goto label_261404;
    }
    ctx->pc = 0x2613FCu;
    SET_GPR_U32(ctx, 31, 0x261404u);
    ctx->pc = 0x261400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2613FCu;
    // 0x261400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x2613FCu, 0x261404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261404u;
label_261404:
    // 0x261404: 0x0  nop
    ctx->pc = 0x261404u;
    // NOP
label_261408:
    // 0x261408: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x261408u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_26140c:
    // 0x26140c: 0xc04bca2  jal         func_12F288
label_261410:
    if (ctx->pc == 0x261410u) {
        ctx->pc = 0x261410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26140Cu;
        // 0x261410: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261414u;
        goto label_261414;
    }
    ctx->pc = 0x26140Cu;
    SET_GPR_U32(ctx, 31, 0x261414u);
    ctx->pc = 0x261410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26140Cu;
    // 0x261410: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x26140Cu, 0x261414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261414u;
label_261414:
    // 0x261414: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x261414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_261418:
    // 0x261418: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x261418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_26141c:
    // 0x26141c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x26141cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_261420:
    // 0x261420: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x261420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_261424:
    // 0x261424: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x261424u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_261428:
    // 0x261428: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x261428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26142c:
    // 0x26142c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26142cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261430:
    // 0x261430: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x261430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_261434:
    // 0x261434: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x261434u;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_261438:
    // 0x261438: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x261438u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_26143c:
    // 0x26143c: 0xc056df8  jal         func_15B7E0
label_261440:
    if (ctx->pc == 0x261440u) {
        ctx->pc = 0x261440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26143Cu;
        // 0x261440: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x261444u;
        goto label_261444;
    }
    ctx->pc = 0x26143Cu;
    SET_GPR_U32(ctx, 31, 0x261444u);
    ctx->pc = 0x261440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26143Cu;
    // 0x261440: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x26143Cu, 0x261444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261444u;
label_261444:
    // 0x261444: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x261444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_261448:
    // 0x261448: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_26144c:
    if (ctx->pc == 0x26144Cu) {
        ctx->pc = 0x26144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261448u;
        // 0x26144c: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261450u;
        goto label_261450;
    }
    ctx->pc = 0x261448u;
    {
        const bool branch_taken_0x261448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261448u;
        // 0x26144c: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261448) {
            ctx->pc = 0x2615FCu;
            goto label_2615fc;
        }
    }
    ctx->pc = 0x261450u;
label_261450:
    // 0x261450: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x261450u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_261454:
    // 0x261454: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x261454u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_261458:
    // 0x261458: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x261458u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_26145c:
    // 0x26145c: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x26145cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_261460:
    // 0x261460: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x261460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_261464:
    // 0x261464: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x261464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_261468:
    // 0x261468: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x261468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_26146c:
    // 0x26146c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26146cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_261470:
    // 0x261470: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x261470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_261474:
    // 0x261474: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x261474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_261478:
    // 0x261478: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x261478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_26147c:
    // 0x26147c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x26147cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_261480:
    // 0x261480: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x261480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_261484:
    // 0x261484: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x261484u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_261488:
    // 0x261488: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x261488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_26148c:
    // 0x26148c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_261490:
    if (ctx->pc == 0x261490u) {
        ctx->pc = 0x261490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26148Cu;
        // 0x261490: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261494u;
        goto label_261494;
    }
    ctx->pc = 0x26148Cu;
    {
        const bool branch_taken_0x26148c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x261490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26148Cu;
        // 0x261490: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26148c) {
            ctx->pc = 0x2614B8u;
            goto label_2614b8;
        }
    }
    ctx->pc = 0x261494u;
label_261494:
    // 0x261494: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x261494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_261498:
    // 0x261498: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x261498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_26149c:
    // 0x26149c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x26149cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2614a0:
    // 0x2614a0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x2614a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_2614a4:
    // 0x2614a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2614a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2614a8:
    // 0x2614a8: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x2614a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_2614ac:
    // 0x2614ac: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2614acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2614b0:
    // 0x2614b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2614b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2614b4:
    // 0x2614b4: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x2614b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2614b8:
    // 0x2614b8: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x2614b8u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_2614bc:
    // 0x2614bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2614bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2614c0:
    // 0x2614c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2614c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2614c4:
    // 0x2614c4: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x2614c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2614c8:
    // 0x2614c8: 0x0  nop
    ctx->pc = 0x2614c8u;
    // NOP
label_2614cc:
    // 0x2614cc: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_2614d0:
    if (ctx->pc == 0x2614D0u) {
        ctx->pc = 0x2614D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614CCu;
        // 0x2614d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2614D4u;
        goto label_2614d4;
    }
    ctx->pc = 0x2614CCu;
    {
        const bool branch_taken_0x2614cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2614D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614CCu;
        // 0x2614d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614cc) {
            ctx->pc = 0x261520u;
            goto label_261520;
        }
    }
    ctx->pc = 0x2614D4u;
label_2614d4:
    // 0x2614d4: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2614d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_2614d8:
    // 0x2614d8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2614d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_2614dc:
    // 0x2614dc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x2614dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_2614e0:
    // 0x2614e0: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x2614e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_2614e4:
    // 0x2614e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2614e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2614e8:
    // 0x2614e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2614e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2614ec:
    // 0x2614ec: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x2614ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_2614f0:
    // 0x2614f0: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x2614f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_2614f4:
    // 0x2614f4: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x2614f4u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_2614f8:
    // 0x2614f8: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x2614f8u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_2614fc:
    // 0x2614fc: 0xc04bc20  jal         func_12F080
label_261500:
    if (ctx->pc == 0x261500u) {
        ctx->pc = 0x261500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614FCu;
        // 0x261500: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x261504u;
        goto label_261504;
    }
    ctx->pc = 0x2614FCu;
    SET_GPR_U32(ctx, 31, 0x261504u);
    ctx->pc = 0x261500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2614FCu;
    // 0x261500: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x2614FCu, 0x261504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261504u;
label_261504:
    // 0x261504: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_261508:
    if (ctx->pc == 0x261508u) {
        ctx->pc = 0x261508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261504u;
        // 0x261508: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26150Cu;
        goto label_26150c;
    }
    ctx->pc = 0x261504u;
    {
        const bool branch_taken_0x261504 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x261508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261504u;
        // 0x261508: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261504) {
            ctx->pc = 0x261520u;
            goto label_261520;
        }
    }
    ctx->pc = 0x26150Cu;
label_26150c:
    // 0x26150c: 0xc04bc56  jal         func_12F158
label_261510:
    if (ctx->pc == 0x261510u) {
        ctx->pc = 0x261510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26150Cu;
        // 0x261510: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x261514u;
        goto label_261514;
    }
    ctx->pc = 0x26150Cu;
    SET_GPR_U32(ctx, 31, 0x261514u);
    ctx->pc = 0x261510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26150Cu;
    // 0x261510: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x26150Cu, 0x261514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261514u;
label_261514:
    // 0x261514: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x261514u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_261518:
    // 0x261518: 0xc08fb60  jal         func_23ED80
label_26151c:
    if (ctx->pc == 0x26151Cu) {
        ctx->pc = 0x26151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261518u;
        // 0x26151c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261520u;
        goto label_261520;
    }
    ctx->pc = 0x261518u;
    SET_GPR_U32(ctx, 31, 0x261520u);
    ctx->pc = 0x26151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261518u;
    // 0x26151c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x261518u, 0x261520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261520u;
label_261520:
    // 0x261520: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_261524:
    if (ctx->pc == 0x261524u) {
        ctx->pc = 0x261524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261520u;
        // 0x261524: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261528u;
        goto label_261528;
    }
    ctx->pc = 0x261520u;
    {
        const bool branch_taken_0x261520 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x261524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261520u;
        // 0x261524: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261520) {
            ctx->pc = 0x261550u;
            goto label_261550;
        }
    }
    ctx->pc = 0x261528u;
label_261528:
    // 0x261528: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x261528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26152c:
    // 0x26152c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26152cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261530:
    // 0x261530: 0xc048b9e  jal         func_122E78
label_261534:
    if (ctx->pc == 0x261534u) {
        ctx->pc = 0x261534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261530u;
        // 0x261534: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261538u;
        goto label_261538;
    }
    ctx->pc = 0x261530u;
    SET_GPR_U32(ctx, 31, 0x261538u);
    ctx->pc = 0x261534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261530u;
    // 0x261534: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122E78u, 0x261530u, 0x261538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261538u;
label_261538:
    // 0x261538: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x261538u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_26153c:
    // 0x26153c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26153cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_261540:
    // 0x261540: 0x2c0f809  jalr        $s6
label_261544:
    if (ctx->pc == 0x261544u) {
        ctx->pc = 0x261544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261540u;
        // 0x261544: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261548u;
        goto label_261548;
    }
    ctx->pc = 0x261540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x261548u);
        ctx->pc = 0x261544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261540u;
        // 0x261544: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261540u, 0x261548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x261548u;
label_261548:
    // 0x261548: 0x10000006  b           . + 4 + (0x6 << 2)
label_26154c:
    if (ctx->pc == 0x26154Cu) {
        ctx->pc = 0x26154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261548u;
        // 0x26154c: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261550u;
        goto label_261550;
    }
    ctx->pc = 0x261548u;
    {
        const bool branch_taken_0x261548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261548u;
        // 0x26154c: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261548) {
            ctx->pc = 0x261564u;
            goto label_261564;
        }
    }
    ctx->pc = 0x261550u;
label_261550:
    // 0x261550: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x261550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261554:
    // 0x261554: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x261554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_261558:
    // 0x261558: 0xc048b9e  jal         func_122E78
label_26155c:
    if (ctx->pc == 0x26155Cu) {
        ctx->pc = 0x26155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261558u;
        // 0x26155c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261560u;
        goto label_261560;
    }
    ctx->pc = 0x261558u;
    SET_GPR_U32(ctx, 31, 0x261560u);
    ctx->pc = 0x26155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261558u;
    // 0x26155c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122E78u, 0x261558u, 0x261560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261560u;
label_261560:
    // 0x261560: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x261560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_261564:
    // 0x261564: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x261564u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_261568:
    // 0x261568: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x261568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_26156c:
    // 0x26156c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x26156cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_261570:
    // 0x261570: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x261570u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_261574:
    // 0x261574: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x261574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_261578:
    // 0x261578: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x261578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_26157c:
    // 0x26157c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x26157cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_261580:
    // 0x261580: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x261580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_261584:
    // 0x261584: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x261584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_261588:
    // 0x261588: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x261588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_26158c:
    // 0x26158c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x26158cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_261590:
    // 0x261590: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x261590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_261594:
    // 0x261594: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x261594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_261598:
    // 0x261598: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x261598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_26159c:
    // 0x26159c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x26159cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_2615a0:
    // 0x2615a0: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x2615a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_2615a4:
    // 0x2615a4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x2615a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_2615a8:
    // 0x2615a8: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x2615a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_2615ac:
    // 0x2615ac: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2615acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2615b0:
    // 0x2615b0: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x2615b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_2615b4:
    // 0x2615b4: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x2615b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_2615b8:
    // 0x2615b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2615b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2615bc:
    // 0x2615bc: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x2615bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_2615c0:
    // 0x2615c0: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_2615c4:
    if (ctx->pc == 0x2615C4u) {
        ctx->pc = 0x2615C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615C0u;
        // 0x2615c4: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615C8u;
        goto label_2615c8;
    }
    ctx->pc = 0x2615C0u;
    {
        const bool branch_taken_0x2615c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2615C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615C0u;
        // 0x2615c4: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615c0) {
            ctx->pc = 0x261444u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_261444;
        }
    }
    ctx->pc = 0x2615C8u;
label_2615c8:
    // 0x2615c8: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x2615c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_2615cc:
    // 0x2615cc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_2615d0:
    if (ctx->pc == 0x2615D0u) {
        ctx->pc = 0x2615D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615CCu;
        // 0x2615d0: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615D4u;
        goto label_2615d4;
    }
    ctx->pc = 0x2615CCu;
    {
        const bool branch_taken_0x2615cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615CCu;
        // 0x2615d0: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615cc) {
            ctx->pc = 0x2615E0u;
            goto label_2615e0;
        }
    }
    ctx->pc = 0x2615D4u;
label_2615d4:
    // 0x2615d4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x2615d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_2615d8:
    // 0x2615d8: 0xc0a24a5  jal         func_289294
label_2615dc:
    if (ctx->pc == 0x2615DCu) {
        ctx->pc = 0x2615DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615D8u;
        // 0x2615dc: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615E0u;
        goto label_2615e0;
    }
    ctx->pc = 0x2615D8u;
    SET_GPR_U32(ctx, 31, 0x2615E0u);
    ctx->pc = 0x2615DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615D8u;
    // 0x2615dc: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x2615D8u, 0x2615E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615E0u;
label_2615e0:
    // 0x2615e0: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x2615e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_2615e4:
    // 0x2615e4: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_2615e8:
    if (ctx->pc == 0x2615E8u) {
        ctx->pc = 0x2615E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615E4u;
        // 0x2615e8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615ECu;
        goto label_2615ec;
    }
    ctx->pc = 0x2615E4u;
    {
        const bool branch_taken_0x2615e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615E4u;
        // 0x2615e8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615e4) {
            ctx->pc = 0x261448u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_261448;
        }
    }
    ctx->pc = 0x2615ECu;
label_2615ec:
    // 0x2615ec: 0xc056dd2  jal         func_15B748
label_2615f0:
    if (ctx->pc == 0x2615F0u) {
        ctx->pc = 0x2615F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615ECu;
        // 0x2615f0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615F4u;
        goto label_2615f4;
    }
    ctx->pc = 0x2615ECu;
    SET_GPR_U32(ctx, 31, 0x2615F4u);
    ctx->pc = 0x2615F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615ECu;
    // 0x2615f0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x2615ECu, 0x2615F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615F4u;
label_2615f4:
    // 0x2615f4: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_2615f8:
    if (ctx->pc == 0x2615F8u) {
        ctx->pc = 0x2615F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615F4u;
        // 0x2615f8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2615FCu;
        goto label_2615fc;
    }
    ctx->pc = 0x2615F4u;
    {
        const bool branch_taken_0x2615f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615F4u;
        // 0x2615f8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615f4) {
            ctx->pc = 0x261448u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_261448;
        }
    }
    ctx->pc = 0x2615FCu;
label_2615fc:
    // 0x2615fc: 0xc08fb20  jal         func_23EC80
label_261600:
    if (ctx->pc == 0x261600u) {
        ctx->pc = 0x261600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615FCu;
        // 0x261600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261604u;
        goto label_261604;
    }
    ctx->pc = 0x2615FCu;
    SET_GPR_U32(ctx, 31, 0x261604u);
    ctx->pc = 0x261600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615FCu;
    // 0x261600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x2615FCu, 0x261604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261604u;
label_261604:
    // 0x261604: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x261604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_261608:
    // 0x261608: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_26160c:
    if (ctx->pc == 0x26160Cu) {
        ctx->pc = 0x26160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261608u;
        // 0x26160c: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261610u;
        goto label_261610;
    }
    ctx->pc = 0x261608u;
    {
        const bool branch_taken_0x261608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261608) {
            ctx->pc = 0x26160Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261608u;
            // 0x26160c: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260FE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_260fe8;
        }
    }
    ctx->pc = 0x261610u;
label_261610:
    // 0x261610: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x261610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_261614:
    // 0x261614: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x261614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_261618:
    // 0x261618: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x261618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_26161c:
    // 0x26161c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x26161cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_261620:
    // 0x261620: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x261620u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_261624:
    // 0x261624: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x261624u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_261628:
    // 0x261628: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x261628u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_26162c:
    // 0x26162c: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x26162cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_261630:
    // 0x261630: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x261630u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_261634:
    // 0x261634: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x261634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_261638:
    // 0x261638: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x261638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_26163c:
    // 0x26163c: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x26163cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_261640:
    // 0x261640: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x261640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_261644:
    // 0x261644: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x261644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_261648:
    // 0x261648: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x261648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_26164c:
    // 0x26164c: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x26164cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_261650:
    // 0x261650: 0x3e00008  jr          $ra
label_261654:
    if (ctx->pc == 0x261654u) {
        ctx->pc = 0x261654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261650u;
        // 0x261654: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261658u;
        goto label_fallthrough_0x261650;
    }
    ctx->pc = 0x261650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261650u;
        // 0x261654: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x261650:
    ctx->pc = 0x261658u;
}
