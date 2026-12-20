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

// Function: func_0019FDF8
// Address: 0x19fdf8 - 0x1a0408
void func_0019FDF8_0x19fdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019FDF8_0x19fdf8");
#endif

    switch (ctx->pc) {
        case 0x19fdf8u: goto label_19fdf8;
        case 0x19fdfcu: goto label_19fdfc;
        case 0x19fe00u: goto label_19fe00;
        case 0x19fe04u: goto label_19fe04;
        case 0x19fe08u: goto label_19fe08;
        case 0x19fe0cu: goto label_19fe0c;
        case 0x19fe10u: goto label_19fe10;
        case 0x19fe14u: goto label_19fe14;
        case 0x19fe18u: goto label_19fe18;
        case 0x19fe1cu: goto label_19fe1c;
        case 0x19fe20u: goto label_19fe20;
        case 0x19fe24u: goto label_19fe24;
        case 0x19fe28u: goto label_19fe28;
        case 0x19fe2cu: goto label_19fe2c;
        case 0x19fe30u: goto label_19fe30;
        case 0x19fe34u: goto label_19fe34;
        case 0x19fe38u: goto label_19fe38;
        case 0x19fe3cu: goto label_19fe3c;
        case 0x19fe40u: goto label_19fe40;
        case 0x19fe44u: goto label_19fe44;
        case 0x19fe48u: goto label_19fe48;
        case 0x19fe4cu: goto label_19fe4c;
        case 0x19fe50u: goto label_19fe50;
        case 0x19fe54u: goto label_19fe54;
        case 0x19fe58u: goto label_19fe58;
        case 0x19fe5cu: goto label_19fe5c;
        case 0x19fe60u: goto label_19fe60;
        case 0x19fe64u: goto label_19fe64;
        case 0x19fe68u: goto label_19fe68;
        case 0x19fe6cu: goto label_19fe6c;
        case 0x19fe70u: goto label_19fe70;
        case 0x19fe74u: goto label_19fe74;
        case 0x19fe78u: goto label_19fe78;
        case 0x19fe7cu: goto label_19fe7c;
        case 0x19fe80u: goto label_19fe80;
        case 0x19fe84u: goto label_19fe84;
        case 0x19fe88u: goto label_19fe88;
        case 0x19fe8cu: goto label_19fe8c;
        case 0x19fe90u: goto label_19fe90;
        case 0x19fe94u: goto label_19fe94;
        case 0x19fe98u: goto label_19fe98;
        case 0x19fe9cu: goto label_19fe9c;
        case 0x19fea0u: goto label_19fea0;
        case 0x19fea4u: goto label_19fea4;
        case 0x19fea8u: goto label_19fea8;
        case 0x19feacu: goto label_19feac;
        case 0x19feb0u: goto label_19feb0;
        case 0x19feb4u: goto label_19feb4;
        case 0x19feb8u: goto label_19feb8;
        case 0x19febcu: goto label_19febc;
        case 0x19fec0u: goto label_19fec0;
        case 0x19fec4u: goto label_19fec4;
        case 0x19fec8u: goto label_19fec8;
        case 0x19feccu: goto label_19fecc;
        case 0x19fed0u: goto label_19fed0;
        case 0x19fed4u: goto label_19fed4;
        case 0x19fed8u: goto label_19fed8;
        case 0x19fedcu: goto label_19fedc;
        case 0x19fee0u: goto label_19fee0;
        case 0x19fee4u: goto label_19fee4;
        case 0x19fee8u: goto label_19fee8;
        case 0x19feecu: goto label_19feec;
        case 0x19fef0u: goto label_19fef0;
        case 0x19fef4u: goto label_19fef4;
        case 0x19fef8u: goto label_19fef8;
        case 0x19fefcu: goto label_19fefc;
        case 0x19ff00u: goto label_19ff00;
        case 0x19ff04u: goto label_19ff04;
        case 0x19ff08u: goto label_19ff08;
        case 0x19ff0cu: goto label_19ff0c;
        case 0x19ff10u: goto label_19ff10;
        case 0x19ff14u: goto label_19ff14;
        case 0x19ff18u: goto label_19ff18;
        case 0x19ff1cu: goto label_19ff1c;
        case 0x19ff20u: goto label_19ff20;
        case 0x19ff24u: goto label_19ff24;
        case 0x19ff28u: goto label_19ff28;
        case 0x19ff2cu: goto label_19ff2c;
        case 0x19ff30u: goto label_19ff30;
        case 0x19ff34u: goto label_19ff34;
        case 0x19ff38u: goto label_19ff38;
        case 0x19ff3cu: goto label_19ff3c;
        case 0x19ff40u: goto label_19ff40;
        case 0x19ff44u: goto label_19ff44;
        case 0x19ff48u: goto label_19ff48;
        case 0x19ff4cu: goto label_19ff4c;
        case 0x19ff50u: goto label_19ff50;
        case 0x19ff54u: goto label_19ff54;
        case 0x19ff58u: goto label_19ff58;
        case 0x19ff5cu: goto label_19ff5c;
        case 0x19ff60u: goto label_19ff60;
        case 0x19ff64u: goto label_19ff64;
        case 0x19ff68u: goto label_19ff68;
        case 0x19ff6cu: goto label_19ff6c;
        case 0x19ff70u: goto label_19ff70;
        case 0x19ff74u: goto label_19ff74;
        case 0x19ff78u: goto label_19ff78;
        case 0x19ff7cu: goto label_19ff7c;
        case 0x19ff80u: goto label_19ff80;
        case 0x19ff84u: goto label_19ff84;
        case 0x19ff88u: goto label_19ff88;
        case 0x19ff8cu: goto label_19ff8c;
        case 0x19ff90u: goto label_19ff90;
        case 0x19ff94u: goto label_19ff94;
        case 0x19ff98u: goto label_19ff98;
        case 0x19ff9cu: goto label_19ff9c;
        case 0x19ffa0u: goto label_19ffa0;
        case 0x19ffa4u: goto label_19ffa4;
        case 0x19ffa8u: goto label_19ffa8;
        case 0x19ffacu: goto label_19ffac;
        case 0x19ffb0u: goto label_19ffb0;
        case 0x19ffb4u: goto label_19ffb4;
        case 0x19ffb8u: goto label_19ffb8;
        case 0x19ffbcu: goto label_19ffbc;
        case 0x19ffc0u: goto label_19ffc0;
        case 0x19ffc4u: goto label_19ffc4;
        case 0x19ffc8u: goto label_19ffc8;
        case 0x19ffccu: goto label_19ffcc;
        case 0x19ffd0u: goto label_19ffd0;
        case 0x19ffd4u: goto label_19ffd4;
        case 0x19ffd8u: goto label_19ffd8;
        case 0x19ffdcu: goto label_19ffdc;
        case 0x19ffe0u: goto label_19ffe0;
        case 0x19ffe4u: goto label_19ffe4;
        case 0x19ffe8u: goto label_19ffe8;
        case 0x19ffecu: goto label_19ffec;
        case 0x19fff0u: goto label_19fff0;
        case 0x19fff4u: goto label_19fff4;
        case 0x19fff8u: goto label_19fff8;
        case 0x19fffcu: goto label_19fffc;
        case 0x1a0000u: goto label_1a0000;
        case 0x1a0004u: goto label_1a0004;
        case 0x1a0008u: goto label_1a0008;
        case 0x1a000cu: goto label_1a000c;
        case 0x1a0010u: goto label_1a0010;
        case 0x1a0014u: goto label_1a0014;
        case 0x1a0018u: goto label_1a0018;
        case 0x1a001cu: goto label_1a001c;
        case 0x1a0020u: goto label_1a0020;
        case 0x1a0024u: goto label_1a0024;
        case 0x1a0028u: goto label_1a0028;
        case 0x1a002cu: goto label_1a002c;
        case 0x1a0030u: goto label_1a0030;
        case 0x1a0034u: goto label_1a0034;
        case 0x1a0038u: goto label_1a0038;
        case 0x1a003cu: goto label_1a003c;
        case 0x1a0040u: goto label_1a0040;
        case 0x1a0044u: goto label_1a0044;
        case 0x1a0048u: goto label_1a0048;
        case 0x1a004cu: goto label_1a004c;
        case 0x1a0050u: goto label_1a0050;
        case 0x1a0054u: goto label_1a0054;
        case 0x1a0058u: goto label_1a0058;
        case 0x1a005cu: goto label_1a005c;
        case 0x1a0060u: goto label_1a0060;
        case 0x1a0064u: goto label_1a0064;
        case 0x1a0068u: goto label_1a0068;
        case 0x1a006cu: goto label_1a006c;
        case 0x1a0070u: goto label_1a0070;
        case 0x1a0074u: goto label_1a0074;
        case 0x1a0078u: goto label_1a0078;
        case 0x1a007cu: goto label_1a007c;
        case 0x1a0080u: goto label_1a0080;
        case 0x1a0084u: goto label_1a0084;
        case 0x1a0088u: goto label_1a0088;
        case 0x1a008cu: goto label_1a008c;
        case 0x1a0090u: goto label_1a0090;
        case 0x1a0094u: goto label_1a0094;
        case 0x1a0098u: goto label_1a0098;
        case 0x1a009cu: goto label_1a009c;
        case 0x1a00a0u: goto label_1a00a0;
        case 0x1a00a4u: goto label_1a00a4;
        case 0x1a00a8u: goto label_1a00a8;
        case 0x1a00acu: goto label_1a00ac;
        case 0x1a00b0u: goto label_1a00b0;
        case 0x1a00b4u: goto label_1a00b4;
        case 0x1a00b8u: goto label_1a00b8;
        case 0x1a00bcu: goto label_1a00bc;
        case 0x1a00c0u: goto label_1a00c0;
        case 0x1a00c4u: goto label_1a00c4;
        case 0x1a00c8u: goto label_1a00c8;
        case 0x1a00ccu: goto label_1a00cc;
        case 0x1a00d0u: goto label_1a00d0;
        case 0x1a00d4u: goto label_1a00d4;
        case 0x1a00d8u: goto label_1a00d8;
        case 0x1a00dcu: goto label_1a00dc;
        case 0x1a00e0u: goto label_1a00e0;
        case 0x1a00e4u: goto label_1a00e4;
        case 0x1a00e8u: goto label_1a00e8;
        case 0x1a00ecu: goto label_1a00ec;
        case 0x1a00f0u: goto label_1a00f0;
        case 0x1a00f4u: goto label_1a00f4;
        case 0x1a00f8u: goto label_1a00f8;
        case 0x1a00fcu: goto label_1a00fc;
        case 0x1a0100u: goto label_1a0100;
        case 0x1a0104u: goto label_1a0104;
        case 0x1a0108u: goto label_1a0108;
        case 0x1a010cu: goto label_1a010c;
        case 0x1a0110u: goto label_1a0110;
        case 0x1a0114u: goto label_1a0114;
        case 0x1a0118u: goto label_1a0118;
        case 0x1a011cu: goto label_1a011c;
        case 0x1a0120u: goto label_1a0120;
        case 0x1a0124u: goto label_1a0124;
        case 0x1a0128u: goto label_1a0128;
        case 0x1a012cu: goto label_1a012c;
        case 0x1a0130u: goto label_1a0130;
        case 0x1a0134u: goto label_1a0134;
        case 0x1a0138u: goto label_1a0138;
        case 0x1a013cu: goto label_1a013c;
        case 0x1a0140u: goto label_1a0140;
        case 0x1a0144u: goto label_1a0144;
        case 0x1a0148u: goto label_1a0148;
        case 0x1a014cu: goto label_1a014c;
        case 0x1a0150u: goto label_1a0150;
        case 0x1a0154u: goto label_1a0154;
        case 0x1a0158u: goto label_1a0158;
        case 0x1a015cu: goto label_1a015c;
        case 0x1a0160u: goto label_1a0160;
        case 0x1a0164u: goto label_1a0164;
        case 0x1a0168u: goto label_1a0168;
        case 0x1a016cu: goto label_1a016c;
        case 0x1a0170u: goto label_1a0170;
        case 0x1a0174u: goto label_1a0174;
        case 0x1a0178u: goto label_1a0178;
        case 0x1a017cu: goto label_1a017c;
        case 0x1a0180u: goto label_1a0180;
        case 0x1a0184u: goto label_1a0184;
        case 0x1a0188u: goto label_1a0188;
        case 0x1a018cu: goto label_1a018c;
        case 0x1a0190u: goto label_1a0190;
        case 0x1a0194u: goto label_1a0194;
        case 0x1a0198u: goto label_1a0198;
        case 0x1a019cu: goto label_1a019c;
        case 0x1a01a0u: goto label_1a01a0;
        case 0x1a01a4u: goto label_1a01a4;
        case 0x1a01a8u: goto label_1a01a8;
        case 0x1a01acu: goto label_1a01ac;
        case 0x1a01b0u: goto label_1a01b0;
        case 0x1a01b4u: goto label_1a01b4;
        case 0x1a01b8u: goto label_1a01b8;
        case 0x1a01bcu: goto label_1a01bc;
        case 0x1a01c0u: goto label_1a01c0;
        case 0x1a01c4u: goto label_1a01c4;
        case 0x1a01c8u: goto label_1a01c8;
        case 0x1a01ccu: goto label_1a01cc;
        case 0x1a01d0u: goto label_1a01d0;
        case 0x1a01d4u: goto label_1a01d4;
        case 0x1a01d8u: goto label_1a01d8;
        case 0x1a01dcu: goto label_1a01dc;
        case 0x1a01e0u: goto label_1a01e0;
        case 0x1a01e4u: goto label_1a01e4;
        case 0x1a01e8u: goto label_1a01e8;
        case 0x1a01ecu: goto label_1a01ec;
        case 0x1a01f0u: goto label_1a01f0;
        case 0x1a01f4u: goto label_1a01f4;
        case 0x1a01f8u: goto label_1a01f8;
        case 0x1a01fcu: goto label_1a01fc;
        case 0x1a0200u: goto label_1a0200;
        case 0x1a0204u: goto label_1a0204;
        case 0x1a0208u: goto label_1a0208;
        case 0x1a020cu: goto label_1a020c;
        case 0x1a0210u: goto label_1a0210;
        case 0x1a0214u: goto label_1a0214;
        case 0x1a0218u: goto label_1a0218;
        case 0x1a021cu: goto label_1a021c;
        case 0x1a0220u: goto label_1a0220;
        case 0x1a0224u: goto label_1a0224;
        case 0x1a0228u: goto label_1a0228;
        case 0x1a022cu: goto label_1a022c;
        case 0x1a0230u: goto label_1a0230;
        case 0x1a0234u: goto label_1a0234;
        case 0x1a0238u: goto label_1a0238;
        case 0x1a023cu: goto label_1a023c;
        case 0x1a0240u: goto label_1a0240;
        case 0x1a0244u: goto label_1a0244;
        case 0x1a0248u: goto label_1a0248;
        case 0x1a024cu: goto label_1a024c;
        case 0x1a0250u: goto label_1a0250;
        case 0x1a0254u: goto label_1a0254;
        case 0x1a0258u: goto label_1a0258;
        case 0x1a025cu: goto label_1a025c;
        case 0x1a0260u: goto label_1a0260;
        case 0x1a0264u: goto label_1a0264;
        case 0x1a0268u: goto label_1a0268;
        case 0x1a026cu: goto label_1a026c;
        case 0x1a0270u: goto label_1a0270;
        case 0x1a0274u: goto label_1a0274;
        case 0x1a0278u: goto label_1a0278;
        case 0x1a027cu: goto label_1a027c;
        case 0x1a0280u: goto label_1a0280;
        case 0x1a0284u: goto label_1a0284;
        case 0x1a0288u: goto label_1a0288;
        case 0x1a028cu: goto label_1a028c;
        case 0x1a0290u: goto label_1a0290;
        case 0x1a0294u: goto label_1a0294;
        case 0x1a0298u: goto label_1a0298;
        case 0x1a029cu: goto label_1a029c;
        case 0x1a02a0u: goto label_1a02a0;
        case 0x1a02a4u: goto label_1a02a4;
        case 0x1a02a8u: goto label_1a02a8;
        case 0x1a02acu: goto label_1a02ac;
        case 0x1a02b0u: goto label_1a02b0;
        case 0x1a02b4u: goto label_1a02b4;
        case 0x1a02b8u: goto label_1a02b8;
        case 0x1a02bcu: goto label_1a02bc;
        case 0x1a02c0u: goto label_1a02c0;
        case 0x1a02c4u: goto label_1a02c4;
        case 0x1a02c8u: goto label_1a02c8;
        case 0x1a02ccu: goto label_1a02cc;
        case 0x1a02d0u: goto label_1a02d0;
        case 0x1a02d4u: goto label_1a02d4;
        case 0x1a02d8u: goto label_1a02d8;
        case 0x1a02dcu: goto label_1a02dc;
        case 0x1a02e0u: goto label_1a02e0;
        case 0x1a02e4u: goto label_1a02e4;
        case 0x1a02e8u: goto label_1a02e8;
        case 0x1a02ecu: goto label_1a02ec;
        case 0x1a02f0u: goto label_1a02f0;
        case 0x1a02f4u: goto label_1a02f4;
        case 0x1a02f8u: goto label_1a02f8;
        case 0x1a02fcu: goto label_1a02fc;
        case 0x1a0300u: goto label_1a0300;
        case 0x1a0304u: goto label_1a0304;
        case 0x1a0308u: goto label_1a0308;
        case 0x1a030cu: goto label_1a030c;
        case 0x1a0310u: goto label_1a0310;
        case 0x1a0314u: goto label_1a0314;
        case 0x1a0318u: goto label_1a0318;
        case 0x1a031cu: goto label_1a031c;
        case 0x1a0320u: goto label_1a0320;
        case 0x1a0324u: goto label_1a0324;
        case 0x1a0328u: goto label_1a0328;
        case 0x1a032cu: goto label_1a032c;
        case 0x1a0330u: goto label_1a0330;
        case 0x1a0334u: goto label_1a0334;
        case 0x1a0338u: goto label_1a0338;
        case 0x1a033cu: goto label_1a033c;
        case 0x1a0340u: goto label_1a0340;
        case 0x1a0344u: goto label_1a0344;
        case 0x1a0348u: goto label_1a0348;
        case 0x1a034cu: goto label_1a034c;
        case 0x1a0350u: goto label_1a0350;
        case 0x1a0354u: goto label_1a0354;
        case 0x1a0358u: goto label_1a0358;
        case 0x1a035cu: goto label_1a035c;
        case 0x1a0360u: goto label_1a0360;
        case 0x1a0364u: goto label_1a0364;
        case 0x1a0368u: goto label_1a0368;
        case 0x1a036cu: goto label_1a036c;
        case 0x1a0370u: goto label_1a0370;
        case 0x1a0374u: goto label_1a0374;
        case 0x1a0378u: goto label_1a0378;
        case 0x1a037cu: goto label_1a037c;
        case 0x1a0380u: goto label_1a0380;
        case 0x1a0384u: goto label_1a0384;
        case 0x1a0388u: goto label_1a0388;
        case 0x1a038cu: goto label_1a038c;
        case 0x1a0390u: goto label_1a0390;
        case 0x1a0394u: goto label_1a0394;
        case 0x1a0398u: goto label_1a0398;
        case 0x1a039cu: goto label_1a039c;
        case 0x1a03a0u: goto label_1a03a0;
        case 0x1a03a4u: goto label_1a03a4;
        case 0x1a03a8u: goto label_1a03a8;
        case 0x1a03acu: goto label_1a03ac;
        case 0x1a03b0u: goto label_1a03b0;
        case 0x1a03b4u: goto label_1a03b4;
        case 0x1a03b8u: goto label_1a03b8;
        case 0x1a03bcu: goto label_1a03bc;
        case 0x1a03c0u: goto label_1a03c0;
        case 0x1a03c4u: goto label_1a03c4;
        case 0x1a03c8u: goto label_1a03c8;
        case 0x1a03ccu: goto label_1a03cc;
        case 0x1a03d0u: goto label_1a03d0;
        case 0x1a03d4u: goto label_1a03d4;
        case 0x1a03d8u: goto label_1a03d8;
        case 0x1a03dcu: goto label_1a03dc;
        case 0x1a03e0u: goto label_1a03e0;
        case 0x1a03e4u: goto label_1a03e4;
        case 0x1a03e8u: goto label_1a03e8;
        case 0x1a03ecu: goto label_1a03ec;
        case 0x1a03f0u: goto label_1a03f0;
        case 0x1a03f4u: goto label_1a03f4;
        case 0x1a03f8u: goto label_1a03f8;
        case 0x1a03fcu: goto label_1a03fc;
        case 0x1a0400u: goto label_1a0400;
        case 0x1a0404u: goto label_1a0404;
        default: break;
    }

    ctx->pc = 0x19fdf8u;

label_19fdf8:
    // 0x19fdf8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x19fdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_19fdfc:
    // 0x19fdfc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x19fdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_19fe00:
    // 0x19fe00: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x19fe00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_19fe04:
    // 0x19fe04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19fe04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19fe08:
    // 0x19fe08: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x19fe08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_19fe0c:
    // 0x19fe0c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x19fe0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_19fe10:
    // 0x19fe10: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x19fe10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_19fe14:
    // 0x19fe14: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19fe14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_19fe18:
    // 0x19fe18: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x19fe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_19fe1c:
    // 0x19fe1c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x19fe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_19fe20:
    // 0x19fe20: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x19fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_19fe24:
    // 0x19fe24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19fe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_19fe28:
    // 0x19fe28: 0xe7b800d0  swc1        $f24, 0xD0($sp)
    ctx->pc = 0x19fe28u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_19fe2c:
    // 0x19fe2c: 0xe7b700c8  swc1        $f23, 0xC8($sp)
    ctx->pc = 0x19fe2cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
label_19fe30:
    // 0x19fe30: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x19fe30u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_19fe34:
    // 0x19fe34: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x19fe34u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_19fe38:
    // 0x19fe38: 0xc067e02  jal         func_19F808
label_19fe3c:
    if (ctx->pc == 0x19FE3Cu) {
        ctx->pc = 0x19FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE38u;
        // 0x19fe3c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FE40u;
        goto label_19fe40;
    }
    ctx->pc = 0x19FE38u;
    SET_GPR_U32(ctx, 31, 0x19FE40u);
    ctx->pc = 0x19FE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FE38u;
    // 0x19fe3c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F808u, 0x19FE38u, 0x19FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE40u;
label_19fe40:
    // 0x19fe40: 0x10400161  beqz        $v0, . + 4 + (0x161 << 2)
label_19fe44:
    if (ctx->pc == 0x19FE44u) {
        ctx->pc = 0x19FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE40u;
        // 0x19fe44: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FE48u;
        goto label_19fe48;
    }
    ctx->pc = 0x19FE40u;
    {
        const bool branch_taken_0x19fe40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE40u;
        // 0x19fe44: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe40) {
            ctx->pc = 0x1A03C8u;
            goto label_1a03c8;
        }
    }
    ctx->pc = 0x19FE48u;
label_19fe48:
    // 0x19fe48: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x19fe48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_19fe4c:
    // 0x19fe4c: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19fe4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19fe50:
    // 0x19fe50: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19fe54:
    if (ctx->pc == 0x19FE54u) {
        ctx->pc = 0x19FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE50u;
        // 0x19fe54: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FE58u;
        goto label_19fe58;
    }
    ctx->pc = 0x19FE50u;
    {
        const bool branch_taken_0x19fe50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE50u;
        // 0x19fe54: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe50) {
            ctx->pc = 0x19FE8Cu;
            goto label_19fe8c;
        }
    }
    ctx->pc = 0x19FE58u;
label_19fe58:
    // 0x19fe58: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19fe58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19fe5c:
    // 0x19fe5c: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19fe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19fe60:
    // 0x19fe60: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19fe60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19fe64:
    // 0x19fe64: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19fe64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19fe68:
    // 0x19fe68: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19fe6c:
    // 0x19fe6c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19fe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19fe70:
    // 0x19fe70: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19fe74:
    // 0x19fe74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19fe74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19fe78:
    // 0x19fe78: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_19fe7c:
    if (ctx->pc == 0x19FE7Cu) {
        ctx->pc = 0x19FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE78u;
        // 0x19fe7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FE80u;
        goto label_19fe80;
    }
    ctx->pc = 0x19FE78u;
    {
        const bool branch_taken_0x19fe78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE78u;
        // 0x19fe7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe78) {
            ctx->pc = 0x19FE88u;
            goto label_19fe88;
        }
    }
    ctx->pc = 0x19FE80u;
label_19fe80:
    // 0x19fe80: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19fe80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19fe84:
    // 0x19fe84: 0x0  nop
    ctx->pc = 0x19fe84u;
    // NOP
label_19fe88:
    // 0x19fe88: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x19fe88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19fe8c:
    // 0x19fe8c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x19fe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_19fe90:
    // 0x19fe90: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x19fe90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_19fe94:
    // 0x19fe94: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x19fe94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_19fe98:
    // 0x19fe98: 0x40f809  jalr        $v0
label_19fe9c:
    if (ctx->pc == 0x19FE9Cu) {
        ctx->pc = 0x19FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE98u;
        // 0x19fe9c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FEA0u;
        goto label_19fea0;
    }
    ctx->pc = 0x19FE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19FEA0u);
        ctx->pc = 0x19FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE98u;
        // 0x19fe9c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FE98u, 0x19FEA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19FEA0u;
label_19fea0:
    // 0x19fea0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x19fea0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19fea4:
    // 0x19fea4: 0x96220044  lhu         $v0, 0x44($s1)
    ctx->pc = 0x19fea4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
label_19fea8:
    // 0x19fea8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x19fea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_19feac:
    // 0x19feac: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_19feb0:
    if (ctx->pc == 0x19FEB0u) {
        ctx->pc = 0x19FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEACu;
        // 0x19feb0: 0x3c1e002a  lui         $fp, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FEB4u;
        goto label_19feb4;
    }
    ctx->pc = 0x19FEACu;
    {
        const bool branch_taken_0x19feac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEACu;
        // 0x19feb0: 0x3c1e002a  lui         $fp, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19feac) {
            ctx->pc = 0x19FEF8u;
            goto label_19fef8;
        }
    }
    ctx->pc = 0x19FEB4u;
label_19feb4:
    // 0x19feb4: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19feb8:
    // 0x19feb8: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x19feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_19febc:
    // 0x19febc: 0x2442fdc0  addiu       $v0, $v0, -0x240
    ctx->pc = 0x19febcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966720));
label_19fec0:
    // 0x19fec0: 0xa6230044  sh          $v1, 0x44($s1)
    ctx->pc = 0x19fec0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 68), (uint16_t)GPR_U32(ctx, 3));
label_19fec4:
    // 0x19fec4: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x19fec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_19fec8:
    // 0x19fec8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x19fec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_19fecc:
    // 0x19fecc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19feccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19fed0:
    // 0x19fed0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19fed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19fed4:
    // 0x19fed4: 0x9083c9f9  lbu         $v1, -0x3607($a0)
    ctx->pc = 0x19fed4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294953465)));
label_19fed8:
    // 0x19fed8: 0xac405070  sw          $zero, 0x5070($v0)
    ctx->pc = 0x19fed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20592), GPR_U32(ctx, 0));
label_19fedc:
    // 0x19fedc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19fedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_19fee0:
    // 0x19fee0: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x19fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_19fee4:
    // 0x19fee4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x19fee4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_19fee8:
    // 0x19fee8: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_19feec:
    if (ctx->pc == 0x19FEECu) {
        ctx->pc = 0x19FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEE8u;
        // 0x19feec: 0xa083c9f9  sb          $v1, -0x3607($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294953465), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FEF0u;
        goto label_19fef0;
    }
    ctx->pc = 0x19FEE8u;
    {
        const bool branch_taken_0x19fee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEE8u;
        // 0x19feec: 0xa083c9f9  sb          $v1, -0x3607($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294953465), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fee8) {
            ctx->pc = 0x19FEF8u;
            goto label_19fef8;
        }
    }
    ctx->pc = 0x19FEF0u;
label_19fef0:
    // 0x19fef0: 0xc067f0e  jal         func_19FC38
label_19fef4:
    if (ctx->pc == 0x19FEF4u) {
        ctx->pc = 0x19FEF8u;
        goto label_19fef8;
    }
    ctx->pc = 0x19FEF0u;
    SET_GPR_U32(ctx, 31, 0x19FEF8u);
    ctx->pc = 0x19FC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC38u, 0x19FEF0u, 0x19FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FEF8u;
label_19fef8:
    // 0x19fef8: 0x8e300064  lw          $s0, 0x64($s1)
    ctx->pc = 0x19fef8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_19fefc:
    // 0x19fefc: 0x8fc4cd58  lw          $a0, -0x32A8($fp)
    ctx->pc = 0x19fefcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294954328)));
label_19ff00:
    // 0x19ff00: 0xc0761e2  jal         func_1D8788
label_19ff04:
    if (ctx->pc == 0x19FF04u) {
        ctx->pc = 0x19FF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF00u;
        // 0x19ff04: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF08u;
        goto label_19ff08;
    }
    ctx->pc = 0x19FF00u;
    SET_GPR_U32(ctx, 31, 0x19FF08u);
    ctx->pc = 0x19FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF00u;
    // 0x19ff04: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x19FF00u, 0x19FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF08u;
label_19ff08:
    // 0x19ff08: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x19ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_19ff0c:
    // 0x19ff0c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x19ff0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_19ff10:
    // 0x19ff10: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x19ff10u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
label_19ff14:
    // 0x19ff14: 0x82c5c9fa  lb          $a1, -0x3606($s6)
    ctx->pc = 0x19ff14u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 4294953466)));
label_19ff18:
    // 0x19ff18: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x19ff18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_19ff1c:
    // 0x19ff1c: 0x2463e440  addiu       $v1, $v1, -0x1BC0
    ctx->pc = 0x19ff1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960192));
label_19ff20:
    // 0x19ff20: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x19ff20u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19ff24:
    // 0x19ff24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19ff24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_19ff28:
    // 0x19ff28: 0x28a40003  slti        $a0, $a1, 0x3
    ctx->pc = 0x19ff28u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_19ff2c:
    // 0x19ff2c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_19ff30:
    if (ctx->pc == 0x19FF30u) {
        ctx->pc = 0x19FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF2Cu;
        // 0x19ff30: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF34u;
        goto label_19ff34;
    }
    ctx->pc = 0x19FF2Cu;
    {
        const bool branch_taken_0x19ff2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF2Cu;
        // 0x19ff30: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff2c) {
            ctx->pc = 0x19FF50u;
            goto label_19ff50;
        }
    }
    ctx->pc = 0x19FF34u;
label_19ff34:
    // 0x19ff34: 0x1ca00010  bgtz        $a1, . + 4 + (0x10 << 2)
label_19ff38:
    if (ctx->pc == 0x19FF38u) {
        ctx->pc = 0x19FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF34u;
        // 0x19ff38: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF3Cu;
        goto label_19ff3c;
    }
    ctx->pc = 0x19FF34u;
    {
        const bool branch_taken_0x19ff34 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x19FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF34u;
        // 0x19ff38: 0x3c130033  lui         $s3, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff34) {
            ctx->pc = 0x19FF78u;
            goto label_19ff78;
        }
    }
    ctx->pc = 0x19FF3Cu;
label_19ff3c:
    // 0x19ff3c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_19ff40:
    if (ctx->pc == 0x19FF40u) {
        ctx->pc = 0x19FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF3Cu;
        // 0x19ff40: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF44u;
        goto label_19ff44;
    }
    ctx->pc = 0x19FF3Cu;
    {
        const bool branch_taken_0x19ff3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF3Cu;
        // 0x19ff40: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff3c) {
            ctx->pc = 0x19FF64u;
            goto label_19ff64;
        }
    }
    ctx->pc = 0x19FF44u;
label_19ff44:
    // 0x19ff44: 0x10000080  b           . + 4 + (0x80 << 2)
label_19ff48:
    if (ctx->pc == 0x19FF48u) {
        ctx->pc = 0x19FF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF44u;
        // 0x19ff48: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF4Cu;
        goto label_19ff4c;
    }
    ctx->pc = 0x19FF44u;
    {
        const bool branch_taken_0x19ff44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF44u;
        // 0x19ff48: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff44) {
            ctx->pc = 0x1A0148u;
            goto label_1a0148;
        }
    }
    ctx->pc = 0x19FF4Cu;
label_19ff4c:
    // 0x19ff4c: 0x0  nop
    ctx->pc = 0x19ff4cu;
    // NOP
label_19ff50:
    // 0x19ff50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19ff50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19ff54:
    // 0x19ff54: 0x50a20075  beql        $a1, $v0, . + 4 + (0x75 << 2)
label_19ff58:
    if (ctx->pc == 0x19FF58u) {
        ctx->pc = 0x19FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF54u;
        // 0x19ff58: 0xc64c0008  lwc1        $f12, 0x8($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF5Cu;
        goto label_19ff5c;
    }
    ctx->pc = 0x19FF54u;
    {
        const bool branch_taken_0x19ff54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x19ff54) {
            ctx->pc = 0x19FF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FF54u;
            // 0x19ff58: 0xc64c0008  lwc1        $f12, 0x8($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A012Cu;
            goto label_1a012c;
        }
    }
    ctx->pc = 0x19FF5Cu;
label_19ff5c:
    // 0x19ff5c: 0x1000007a  b           . + 4 + (0x7A << 2)
label_19ff60:
    if (ctx->pc == 0x19FF60u) {
        ctx->pc = 0x19FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF5Cu;
        // 0x19ff60: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF64u;
        goto label_19ff64;
    }
    ctx->pc = 0x19FF5Cu;
    {
        const bool branch_taken_0x19ff5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF5Cu;
        // 0x19ff60: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff5c) {
            ctx->pc = 0x1A0148u;
            goto label_1a0148;
        }
    }
    ctx->pc = 0x19FF64u;
label_19ff64:
    // 0x19ff64: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19ff64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ff68:
    // 0x19ff68: 0xc07d8fa  jal         func_1F63E8
label_19ff6c:
    if (ctx->pc == 0x19FF6Cu) {
        ctx->pc = 0x19FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF68u;
        // 0x19ff6c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF70u;
        goto label_19ff70;
    }
    ctx->pc = 0x19FF68u;
    SET_GPR_U32(ctx, 31, 0x19FF70u);
    ctx->pc = 0x19FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FF68u;
    // 0x19ff6c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63E8u, 0x19FF68u, 0x19FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FF70u;
label_19ff70:
    // 0x19ff70: 0x10000075  b           . + 4 + (0x75 << 2)
label_19ff74:
    if (ctx->pc == 0x19FF74u) {
        ctx->pc = 0x19FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF70u;
        // 0x19ff74: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FF78u;
        goto label_19ff78;
    }
    ctx->pc = 0x19FF70u;
    {
        const bool branch_taken_0x19ff70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF70u;
        // 0x19ff74: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff70) {
            ctx->pc = 0x1A0148u;
            goto label_1a0148;
        }
    }
    ctx->pc = 0x19FF78u;
label_19ff78:
    // 0x19ff78: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19ff7c:
    // 0x19ff7c: 0xc442c658  lwc1        $f2, -0x39A8($v0)
    ctx->pc = 0x19ff7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_19ff80:
    // 0x19ff80: 0xc6615070  lwc1        $f1, 0x5070($s3)
    ctx->pc = 0x19ff80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19ff84:
    // 0x19ff84: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x19ff84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19ff88:
    // 0x19ff88: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x19ff88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_19ff8c:
    // 0x19ff8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x19ff8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_19ff90:
    // 0x19ff90: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x19ff90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_19ff94:
    // 0x19ff94: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x19ff94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_19ff98:
    // 0x19ff98: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x19ff98u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_19ff9c:
    // 0x19ff9c: 0xe6615070  swc1        $f1, 0x5070($s3)
    ctx->pc = 0x19ff9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20592), bits); }
label_19ffa0:
    // 0x19ffa0: 0x46170028  max.s       $f0, $f0, $f23
    ctx->pc = 0x19ffa0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[23]);
label_19ffa4:
    // 0x19ffa4: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x19ffa4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
label_19ffa8:
    // 0x19ffa8: 0x461805a9  min.s       $f22, $f0, $f24
    ctx->pc = 0x19ffa8u;
    ctx->f[22] = std::min(ctx->f[0], ctx->f[24]);
label_19ffac:
    // 0x19ffac: 0x3c01477f  lui         $at, 0x477F
    ctx->pc = 0x19ffacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18303 << 16));
label_19ffb0:
    // 0x19ffb0: 0x3421ff00  ori         $at, $at, 0xFF00
    ctx->pc = 0x19ffb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65280);
label_19ffb4:
    // 0x19ffb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19ffb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19ffb8:
    // 0x19ffb8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19ffb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19ffbc:
    // 0x19ffbc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19ffbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19ffc0:
    // 0x19ffc0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x19ffc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_19ffc4:
    // 0x19ffc4: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x19ffc4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_19ffc8:
    // 0x19ffc8: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x19ffc8u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[0]);
label_19ffcc:
    // 0x19ffcc: 0xc07d8ea  jal         func_1F63A8
label_19ffd0:
    if (ctx->pc == 0x19FFD0u) {
        ctx->pc = 0x19FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFCCu;
        // 0x19ffd0: 0x460cb302  mul.s       $f12, $f22, $f12 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FFD4u;
        goto label_19ffd4;
    }
    ctx->pc = 0x19FFCCu;
    SET_GPR_U32(ctx, 31, 0x19FFD4u);
    ctx->pc = 0x19FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FFCCu;
    // 0x19ffd0: 0x460cb302  mul.s       $f12, $f22, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63A8u, 0x19FFCCu, 0x19FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FFD4u;
label_19ffd4:
    // 0x19ffd4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19ffd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19ffd8:
    // 0x19ffd8: 0xc07d8fa  jal         func_1F63E8
label_19ffdc:
    if (ctx->pc == 0x19FFDCu) {
        ctx->pc = 0x19FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFD8u;
        // 0x19ffdc: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FFE0u;
        goto label_19ffe0;
    }
    ctx->pc = 0x19FFD8u;
    SET_GPR_U32(ctx, 31, 0x19FFE0u);
    ctx->pc = 0x19FFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FFD8u;
    // 0x19ffdc: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63E8u, 0x19FFD8u, 0x19FFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FFE0u;
label_19ffe0:
    // 0x19ffe0: 0x8e05c9f4  lw          $a1, -0x360C($s0)
    ctx->pc = 0x19ffe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953460)));
label_19ffe4:
    // 0x19ffe4: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x19ffe4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_19ffe8:
    // 0x19ffe8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x19ffe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_19ffec:
    // 0x19ffec: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_19fff0:
    if (ctx->pc == 0x19FFF0u) {
        ctx->pc = 0x19FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFECu;
        // 0x19fff0: 0x8e02c9f4  lw          $v0, -0x360C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FFF4u;
        goto label_19fff4;
    }
    ctx->pc = 0x19FFECu;
    {
        const bool branch_taken_0x19ffec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFECu;
        // 0x19fff0: 0x8e02c9f4  lw          $v0, -0x360C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ffec) {
            ctx->pc = 0x1A0028u;
            goto label_1a0028;
        }
    }
    ctx->pc = 0x19FFF4u;
label_19fff4:
    // 0x19fff4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x19fff4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_19fff8:
    // 0x19fff8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19fff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19fffc:
    // 0x19fffc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x19fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1a0000:
    // 0x1a0000: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a0000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a0004:
    // 0x1a0004: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a0004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a0008:
    // 0x1a0008: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a0008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a000c:
    // 0x1a000c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1a000cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1a0010:
    // 0x1a0010: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1a0010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1a0014:
    // 0x1a0014: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1a0014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1a0018:
    // 0x1a0018: 0x40f809  jalr        $v0
label_1a001c:
    if (ctx->pc == 0x1A001Cu) {
        ctx->pc = 0x1A001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0018u;
        // 0x1a001c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0020u;
        goto label_1a0020;
    }
    ctx->pc = 0x1A0018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A0020u);
        ctx->pc = 0x1A001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0018u;
        // 0x1a001c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0018u, 0x1A0020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A0020u;
label_1a0020:
    // 0x1a0020: 0x8e02c9f4  lw          $v0, -0x360C($s0)
    ctx->pc = 0x1a0020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953460)));
label_1a0024:
    // 0x1a0024: 0x0  nop
    ctx->pc = 0x1a0024u;
    // NOP
label_1a0028:
    // 0x1a0028: 0x4600c546  mov.s       $f21, $f24
    ctx->pc = 0x1a0028u;
    ctx->f[21] = FPU_MOV_S(ctx->f[24]);
label_1a002c:
    // 0x1a002c: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x1a002cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a0030:
    // 0x1a0030: 0x8c420104  lw          $v0, 0x104($v0)
    ctx->pc = 0x1a0030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_1a0034:
    // 0x1a0034: 0x8c500088  lw          $s0, 0x88($v0)
    ctx->pc = 0x1a0034u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1a0038:
    // 0x1a0038: 0x4500000e  bc1f        . + 4 + (0xE << 2)
label_1a003c:
    if (ctx->pc == 0x1A003Cu) {
        ctx->pc = 0x1A003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0038u;
        // 0x1a003c: 0xe617003c  swc1        $f23, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0040u;
        goto label_1a0040;
    }
    ctx->pc = 0x1A0038u;
    {
        const bool branch_taken_0x1a0038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0038u;
        // 0x1a003c: 0xe617003c  swc1        $f23, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0038) {
            ctx->pc = 0x1A0074u;
            goto label_1a0074;
        }
    }
    ctx->pc = 0x1A0040u;
label_1a0040:
    // 0x1a0040: 0xc0402fc  jal         func_100BF0
label_1a0044:
    if (ctx->pc == 0x1A0044u) {
        ctx->pc = 0x1A0044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0040u;
        // 0x1a0044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0048u;
        goto label_1a0048;
    }
    ctx->pc = 0x1A0040u;
    SET_GPR_U32(ctx, 31, 0x1A0048u);
    ctx->pc = 0x1A0044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0040u;
    // 0x1a0044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x1A0040u, 0x1A0048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0048u;
label_1a0048:
    // 0x1a0048: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x1a0048u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
label_1a004c:
    // 0x1a004c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a004cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a0050:
    // 0x1a0050: 0xc04015e  jal         func_100578
label_1a0054:
    if (ctx->pc == 0x1A0054u) {
        ctx->pc = 0x1A0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0050u;
        // 0x1a0054: 0x4600b302  mul.s       $f12, $f22, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0058u;
        goto label_1a0058;
    }
    ctx->pc = 0x1A0050u;
    SET_GPR_U32(ctx, 31, 0x1A0058u);
    ctx->pc = 0x1A0054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0050u;
    // 0x1a0054: 0x4600b302  mul.s       $f12, $f22, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x1A0050u, 0x1A0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0058u;
label_1a0058:
    // 0x1a0058: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a0058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a005c:
    // 0x1a005c: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1a005cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
label_1a0060:
    // 0x1a0060: 0x84445066  lh          $a0, 0x5066($v0)
    ctx->pc = 0x1a0060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20582)));
label_1a0064:
    // 0x1a0064: 0xc067e72  jal         func_19F9C8
label_1a0068:
    if (ctx->pc == 0x1A0068u) {
        ctx->pc = 0x1A0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0064u;
        // 0x1a0068: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A006Cu;
        goto label_1a006c;
    }
    ctx->pc = 0x1A0064u;
    SET_GPR_U32(ctx, 31, 0x1A006Cu);
    ctx->pc = 0x1A0068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0064u;
    // 0x1a0068: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C8u, 0x1A0064u, 0x1A006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A006Cu;
label_1a006c:
    // 0x1a006c: 0x10000011  b           . + 4 + (0x11 << 2)
label_1a0070:
    if (ctx->pc == 0x1A0070u) {
        ctx->pc = 0x1A0074u;
        goto label_1a0074;
    }
    ctx->pc = 0x1A006Cu;
    {
        const bool branch_taken_0x1a006c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a006c) {
            ctx->pc = 0x1A00B4u;
            goto label_1a00b4;
        }
    }
    ctx->pc = 0x1A0074u;
label_1a0074:
    // 0x1a0074: 0xc6605070  lwc1        $f0, 0x5070($s3)
    ctx->pc = 0x1a0074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1a0078:
    // 0x1a0078: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x1a0078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1a007c:
    // 0x1a007c: 0x46010501  sub.s       $f20, $f0, $f1
    ctx->pc = 0x1a007cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1a0080:
    // 0x1a0080: 0x4614a836  c.le.s      $f21, $f20
    ctx->pc = 0x1a0080u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a0084:
    // 0x1a0084: 0x0  nop
    ctx->pc = 0x1a0084u;
    // NOP
label_1a0088:
    // 0x1a0088: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1a008c:
    if (ctx->pc == 0x1A008Cu) {
        ctx->pc = 0x1A008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0088u;
        // 0x1a008c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0090u;
        goto label_1a0090;
    }
    ctx->pc = 0x1A0088u;
    {
        const bool branch_taken_0x1a0088 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0088u;
        // 0x1a008c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0088) {
            ctx->pc = 0x1A0098u;
            goto label_1a0098;
        }
    }
    ctx->pc = 0x1A0090u;
label_1a0090:
    // 0x1a0090: 0xe6615070  swc1        $f1, 0x5070($s3)
    ctx->pc = 0x1a0090u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20592), bits); }
label_1a0094:
    // 0x1a0094: 0x4600bd06  mov.s       $f20, $f23
    ctx->pc = 0x1a0094u;
    ctx->f[20] = FPU_MOV_S(ctx->f[23]);
label_1a0098:
    // 0x1a0098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a0098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a009c:
    // 0x1a009c: 0xc0402fc  jal         func_100BF0
label_1a00a0:
    if (ctx->pc == 0x1A00A0u) {
        ctx->pc = 0x1A00A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A009Cu;
        // 0x1a00a0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A00A4u;
        goto label_1a00a4;
    }
    ctx->pc = 0x1A009Cu;
    SET_GPR_U32(ctx, 31, 0x1A00A4u);
    ctx->pc = 0x1A00A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A009Cu;
    // 0x1a00a0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x1A009Cu, 0x1A00A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00A4u;
label_1a00a4:
    // 0x1a00a4: 0x46180001  sub.s       $f0, $f0, $f24
    ctx->pc = 0x1a00a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
label_1a00a8:
    // 0x1a00a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a00a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a00ac:
    // 0x1a00ac: 0xc04015e  jal         func_100578
label_1a00b0:
    if (ctx->pc == 0x1A00B0u) {
        ctx->pc = 0x1A00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00ACu;
        // 0x1a00b0: 0x46140300  add.s       $f12, $f0, $f20 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A00B4u;
        goto label_1a00b4;
    }
    ctx->pc = 0x1A00ACu;
    SET_GPR_U32(ctx, 31, 0x1A00B4u);
    ctx->pc = 0x1A00B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A00ACu;
    // 0x1a00b0: 0x46140300  add.s       $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x1A00ACu, 0x1A00B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00B4u;
label_1a00b4:
    // 0x1a00b4: 0xc06f9e8  jal         func_1BE7A0
label_1a00b8:
    if (ctx->pc == 0x1A00B8u) {
        ctx->pc = 0x1A00BCu;
        goto label_1a00bc;
    }
    ctx->pc = 0x1A00B4u;
    SET_GPR_U32(ctx, 31, 0x1A00BCu);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1A00B4u, 0x1A00BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A00BCu;
label_1a00bc:
    // 0x1a00bc: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
label_1a00c0:
    if (ctx->pc == 0x1A00C0u) {
        ctx->pc = 0x1A00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00BCu;
        // 0x1a00c0: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A00C4u;
        goto label_1a00c4;
    }
    ctx->pc = 0x1A00BCu;
    {
        const bool branch_taken_0x1a00bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a00bc) {
            ctx->pc = 0x1A00C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A00BCu;
            // 0x1a00c0: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0148u;
            goto label_1a0148;
        }
    }
    ctx->pc = 0x1A00C4u;
label_1a00c4:
    // 0x1a00c4: 0x8fc2cd58  lw          $v0, -0x32A8($fp)
    ctx->pc = 0x1a00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294954328)));
label_1a00c8:
    // 0x1a00c8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1a00c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1a00cc:
    // 0x1a00cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a00ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a00d0:
    // 0x1a00d0: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1a00d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_1a00d4:
    // 0x1a00d4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1a00d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_1a00d8:
    // 0x1a00d8: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_1a00dc:
    if (ctx->pc == 0x1A00DCu) {
        ctx->pc = 0x1A00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00D8u;
        // 0x1a00dc: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A00E0u;
        goto label_1a00e0;
    }
    ctx->pc = 0x1A00D8u;
    {
        const bool branch_taken_0x1a00d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a00d8) {
            ctx->pc = 0x1A00DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A00D8u;
            // 0x1a00dc: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0148u;
            goto label_1a0148;
        }
    }
    ctx->pc = 0x1A00E0u;
label_1a00e0:
    // 0x1a00e0: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x1a00e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1a00e4:
    // 0x1a00e4: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x1a00e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a00e8:
    // 0x1a00e8: 0x0  nop
    ctx->pc = 0x1a00e8u;
    // NOP
label_1a00ec:
    // 0x1a00ec: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_1a00f0:
    if (ctx->pc == 0x1A00F0u) {
        ctx->pc = 0x1A00F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00ECu;
        // 0x1a00f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A00F4u;
        goto label_1a00f4;
    }
    ctx->pc = 0x1A00ECu;
    {
        const bool branch_taken_0x1a00ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A00F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A00ECu;
        // 0x1a00f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a00ec) {
            ctx->pc = 0x1A0108u;
            goto label_1a0108;
        }
    }
    ctx->pc = 0x1A00F4u;
label_1a00f4:
    // 0x1a00f4: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1a00f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_1a00f8:
    // 0x1a00f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a00f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a00fc:
    // 0x1a00fc: 0xa2c2c9fa  sb          $v0, -0x3606($s6)
    ctx->pc = 0x1a00fcu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 4294953466), (uint8_t)GPR_U32(ctx, 2));
label_1a0100:
    // 0x1a0100: 0x10000009  b           . + 4 + (0x9 << 2)
label_1a0104:
    if (ctx->pc == 0x1A0104u) {
        ctx->pc = 0x1A0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0100u;
        // 0x1a0104: 0xa083c9fb  sb          $v1, -0x3605($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294953467), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0108u;
        goto label_1a0108;
    }
    ctx->pc = 0x1A0100u;
    {
        const bool branch_taken_0x1a0100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0100u;
        // 0x1a0104: 0xa083c9fb  sb          $v1, -0x3605($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294953467), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0100) {
            ctx->pc = 0x1A0128u;
            goto label_1a0128;
        }
    }
    ctx->pc = 0x1A0108u;
label_1a0108:
    // 0x1a0108: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x1a0108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1a010c:
    // 0x1a010c: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x1a010cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a0110:
    // 0x1a0110: 0x0  nop
    ctx->pc = 0x1a0110u;
    // NOP
label_1a0114:
    // 0x1a0114: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_1a0118:
    if (ctx->pc == 0x1A0118u) {
        ctx->pc = 0x1A0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0114u;
        // 0x1a0118: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A011Cu;
        goto label_1a011c;
    }
    ctx->pc = 0x1A0114u;
    {
        const bool branch_taken_0x1a0114 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0114u;
        // 0x1a0118: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0114) {
            ctx->pc = 0x1A0120u;
            goto label_1a0120;
        }
    }
    ctx->pc = 0x1A011Cu;
label_1a011c:
    // 0x1a011c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a011cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a0120:
    // 0x1a0120: 0xa2c2c9fa  sb          $v0, -0x3606($s6)
    ctx->pc = 0x1a0120u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 4294953466), (uint8_t)GPR_U32(ctx, 2));
label_1a0124:
    // 0x1a0124: 0x0  nop
    ctx->pc = 0x1a0124u;
    // NOP
label_1a0128:
    // 0x1a0128: 0xc64c0008  lwc1        $f12, 0x8($s2)
    ctx->pc = 0x1a0128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1a012c:
    // 0x1a012c: 0xc07d8fa  jal         func_1F63E8
label_1a0130:
    if (ctx->pc == 0x1A0130u) {
        ctx->pc = 0x1A0130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A012Cu;
        // 0x1a0130: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0134u;
        goto label_1a0134;
    }
    ctx->pc = 0x1A012Cu;
    SET_GPR_U32(ctx, 31, 0x1A0134u);
    ctx->pc = 0x1A0130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A012Cu;
    // 0x1a0130: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F63E8u, 0x1A012Cu, 0x1A0134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0134u;
label_1a0134:
    // 0x1a0134: 0xc067ee6  jal         func_19FB98
label_1a0138:
    if (ctx->pc == 0x1A0138u) {
        ctx->pc = 0x1A013Cu;
        goto label_1a013c;
    }
    ctx->pc = 0x1A0134u;
    SET_GPR_U32(ctx, 31, 0x1A013Cu);
    ctx->pc = 0x19FB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB98u, 0x1A0134u, 0x1A013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A013Cu;
label_1a013c:
    // 0x1a013c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a013cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a0140:
    // 0x1a0140: 0x100000a0  b           . + 4 + (0xA0 << 2)
label_1a0144:
    if (ctx->pc == 0x1A0144u) {
        ctx->pc = 0x1A0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0140u;
        // 0x1a0144: 0xa622002a  sh          $v0, 0x2A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0148u;
        goto label_1a0148;
    }
    ctx->pc = 0x1A0140u;
    {
        const bool branch_taken_0x1a0140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0140u;
        // 0x1a0144: 0xa622002a  sh          $v0, 0x2A($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0140) {
            ctx->pc = 0x1A03C4u;
            goto label_1a03c4;
        }
    }
    ctx->pc = 0x1A0148u;
label_1a0148:
    // 0x1a0148: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1a0148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1a014c:
    // 0x1a014c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1a014cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_1a0150:
    // 0x1a0150: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1a0150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1a0154:
    // 0x1a0154: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1a0154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1a0158:
    // 0x1a0158: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1a0158u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1a015c:
    // 0x1a015c: 0x40f809  jalr        $v0
label_1a0160:
    if (ctx->pc == 0x1A0160u) {
        ctx->pc = 0x1A0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A015Cu;
        // 0x1a0160: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0164u;
        goto label_1a0164;
    }
    ctx->pc = 0x1A015Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A0164u);
        ctx->pc = 0x1A0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A015Cu;
        // 0x1a0160: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A015Cu, 0x1A0164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A0164u;
label_1a0164:
    // 0x1a0164: 0xc44401b8  lwc1        $f4, 0x1B8($v0)
    ctx->pc = 0x1a0164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_1a0168:
    // 0x1a0168: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x1a0168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
label_1a016c:
    // 0x1a016c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1a016cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_1a0170:
    // 0x1a0170: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1a0170u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1a0174:
    // 0x1a0174: 0x46002005  abs.s       $f0, $f4
    ctx->pc = 0x1a0174u;
    ctx->f[0] = FPU_ABS_S(ctx->f[4]);
label_1a0178:
    // 0x1a0178: 0x3c013f05  lui         $at, 0x3F05
    ctx->pc = 0x1a0178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16133 << 16));
label_1a017c:
    // 0x1a017c: 0x34211eb9  ori         $at, $at, 0x1EB9
    ctx->pc = 0x1a017cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7865);
label_1a0180:
    // 0x1a0180: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1a0180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a0184:
    // 0x1a0184: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1a0184u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_1a0188:
    // 0x1a0188: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1a0188u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_1a018c:
    // 0x1a018c: 0x46140028  max.s       $f0, $f0, $f20
    ctx->pc = 0x1a018cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[20]);
label_1a0190:
    // 0x1a0190: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x1a0190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
label_1a0194:
    // 0x1a0194: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1a0194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1a0198:
    // 0x1a0198: 0x46160029  min.s       $f0, $f0, $f22
    ctx->pc = 0x1a0198u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[22]);
label_1a019c:
    // 0x1a019c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1a019cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_1a01a0:
    // 0x1a01a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1a01a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a01a4:
    // 0x1a01a4: 0x46041836  c.le.s      $f3, $f4
    ctx->pc = 0x1a01a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a01a8:
    // 0x1a01a8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1a01a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_1a01ac:
    // 0x1a01ac: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
label_1a01b0:
    if (ctx->pc == 0x1A01B0u) {
        ctx->pc = 0x1A01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01ACu;
        // 0x1a01b0: 0x46010540  add.s       $f21, $f0, $f1 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A01B4u;
        goto label_1a01b4;
    }
    ctx->pc = 0x1A01ACu;
    {
        const bool branch_taken_0x1a01ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01ACu;
        // 0x1a01b0: 0x46010540  add.s       $f21, $f0, $f1 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a01ac) {
            ctx->pc = 0x1A026Cu;
            goto label_1a026c;
        }
    }
    ctx->pc = 0x1A01B4u;
label_1a01b4:
    // 0x1a01b4: 0x12e00014  beqz        $s7, . + 4 + (0x14 << 2)
label_1a01b8:
    if (ctx->pc == 0x1A01B8u) {
        ctx->pc = 0x1A01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01B4u;
        // 0x1a01b8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A01BCu;
        goto label_1a01bc;
    }
    ctx->pc = 0x1A01B4u;
    {
        const bool branch_taken_0x1a01b4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01B4u;
        // 0x1a01b8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a01b4) {
            ctx->pc = 0x1A0208u;
            goto label_1a0208;
        }
    }
    ctx->pc = 0x1A01BCu;
label_1a01bc:
    // 0x1a01bc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a01bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a01c0:
    // 0x1a01c0: 0xc067eb4  jal         func_19FAD0
label_1a01c4:
    if (ctx->pc == 0x1A01C4u) {
        ctx->pc = 0x1A01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01C0u;
        // 0x1a01c4: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A01C8u;
        goto label_1a01c8;
    }
    ctx->pc = 0x1A01C0u;
    SET_GPR_U32(ctx, 31, 0x1A01C8u);
    ctx->pc = 0x1A01C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A01C0u;
    // 0x1a01c4: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A01C0u, 0x1A01C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01C8u;
label_1a01c8:
    // 0x1a01c8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a01cc:
    // 0x1a01cc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a01ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1a01d0:
    // 0x1a01d0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x1a01d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a01d4:
    // 0x1a01d4: 0x84445064  lh          $a0, 0x5064($v0)
    ctx->pc = 0x1a01d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
label_1a01d8:
    // 0x1a01d8: 0xc067e72  jal         func_19F9C8
label_1a01dc:
    if (ctx->pc == 0x1A01DCu) {
        ctx->pc = 0x1A01DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01D8u;
        // 0x1a01dc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A01E0u;
        goto label_1a01e0;
    }
    ctx->pc = 0x1A01D8u;
    SET_GPR_U32(ctx, 31, 0x1A01E0u);
    ctx->pc = 0x1A01DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A01D8u;
    // 0x1a01dc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C8u, 0x1A01D8u, 0x1A01E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01E0u;
label_1a01e0:
    // 0x1a01e0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a01e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a01e4:
    // 0x1a01e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a01e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a01e8:
    // 0x1a01e8: 0xc067eb4  jal         func_19FAD0
label_1a01ec:
    if (ctx->pc == 0x1A01ECu) {
        ctx->pc = 0x1A01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01E8u;
        // 0x1a01ec: 0x8444506a  lh          $a0, 0x506A($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20586)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A01F0u;
        goto label_1a01f0;
    }
    ctx->pc = 0x1A01E8u;
    SET_GPR_U32(ctx, 31, 0x1A01F0u);
    ctx->pc = 0x1A01ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A01E8u;
    // 0x1a01ec: 0x8444506a  lh          $a0, 0x506A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20586)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A01E8u, 0x1A01F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A01F0u;
label_1a01f0:
    // 0x1a01f0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a01f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a01f4:
    // 0x1a01f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a01f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a01f8:
    // 0x1a01f8: 0xc067eb4  jal         func_19FAD0
label_1a01fc:
    if (ctx->pc == 0x1A01FCu) {
        ctx->pc = 0x1A01FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A01F8u;
        // 0x1a01fc: 0x8444506c  lh          $a0, 0x506C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0200u;
        goto label_1a0200;
    }
    ctx->pc = 0x1A01F8u;
    SET_GPR_U32(ctx, 31, 0x1A0200u);
    ctx->pc = 0x1A01FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A01F8u;
    // 0x1a01fc: 0x8444506c  lh          $a0, 0x506C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A01F8u, 0x1A0200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0200u;
label_1a0200:
    // 0x1a0200: 0x10000013  b           . + 4 + (0x13 << 2)
label_1a0204:
    if (ctx->pc == 0x1A0204u) {
        ctx->pc = 0x1A0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0200u;
        // 0x1a0204: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0208u;
        goto label_1a0208;
    }
    ctx->pc = 0x1A0200u;
    {
        const bool branch_taken_0x1a0200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0200u;
        // 0x1a0204: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0200) {
            ctx->pc = 0x1A0250u;
            goto label_1a0250;
        }
    }
    ctx->pc = 0x1A0208u;
label_1a0208:
    // 0x1a0208: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a0208u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a020c:
    // 0x1a020c: 0xc067eb4  jal         func_19FAD0
label_1a0210:
    if (ctx->pc == 0x1A0210u) {
        ctx->pc = 0x1A0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A020Cu;
        // 0x1a0210: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0214u;
        goto label_1a0214;
    }
    ctx->pc = 0x1A020Cu;
    SET_GPR_U32(ctx, 31, 0x1A0214u);
    ctx->pc = 0x1A0210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A020Cu;
    // 0x1a0210: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A020Cu, 0x1A0214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0214u;
label_1a0214:
    // 0x1a0214: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a0214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a0218:
    // 0x1a0218: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a0218u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a021c:
    // 0x1a021c: 0xc067eb4  jal         func_19FAD0
label_1a0220:
    if (ctx->pc == 0x1A0220u) {
        ctx->pc = 0x1A0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A021Cu;
        // 0x1a0220: 0x84445064  lh          $a0, 0x5064($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0224u;
        goto label_1a0224;
    }
    ctx->pc = 0x1A021Cu;
    SET_GPR_U32(ctx, 31, 0x1A0224u);
    ctx->pc = 0x1A0220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A021Cu;
    // 0x1a0220: 0x84445064  lh          $a0, 0x5064($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A021Cu, 0x1A0224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0224u;
label_1a0224:
    // 0x1a0224: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a0224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a0228:
    // 0x1a0228: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a0228u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a022c:
    // 0x1a022c: 0xc067eb4  jal         func_19FAD0
label_1a0230:
    if (ctx->pc == 0x1A0230u) {
        ctx->pc = 0x1A0230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A022Cu;
        // 0x1a0230: 0x8444506a  lh          $a0, 0x506A($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20586)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0234u;
        goto label_1a0234;
    }
    ctx->pc = 0x1A022Cu;
    SET_GPR_U32(ctx, 31, 0x1A0234u);
    ctx->pc = 0x1A0230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A022Cu;
    // 0x1a0230: 0x8444506a  lh          $a0, 0x506A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20586)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A022Cu, 0x1A0234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0234u;
label_1a0234:
    // 0x1a0234: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a0234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a0238:
    // 0x1a0238: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a0238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1a023c:
    // 0x1a023c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x1a023cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a0240:
    // 0x1a0240: 0x8444506c  lh          $a0, 0x506C($v0)
    ctx->pc = 0x1a0240u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20588)));
label_1a0244:
    // 0x1a0244: 0xc067e72  jal         func_19F9C8
label_1a0248:
    if (ctx->pc == 0x1A0248u) {
        ctx->pc = 0x1A0248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0244u;
        // 0x1a0248: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A024Cu;
        goto label_1a024c;
    }
    ctx->pc = 0x1A0244u;
    SET_GPR_U32(ctx, 31, 0x1A024Cu);
    ctx->pc = 0x1A0248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0244u;
    // 0x1a0248: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C8u, 0x1A0244u, 0x1A024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A024Cu;
label_1a024c:
    // 0x1a024c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a024cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a0250:
    // 0x1a0250: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a0250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1a0254:
    // 0x1a0254: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1a0254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1a0258:
    // 0x1a0258: 0x84445060  lh          $a0, 0x5060($v0)
    ctx->pc = 0x1a0258u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20576)));
label_1a025c:
    // 0x1a025c: 0xc067eb4  jal         func_19FAD0
label_1a0260:
    if (ctx->pc == 0x1A0260u) {
        ctx->pc = 0x1A0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A025Cu;
        // 0x1a0260: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0264u;
        goto label_1a0264;
    }
    ctx->pc = 0x1A025Cu;
    SET_GPR_U32(ctx, 31, 0x1A0264u);
    ctx->pc = 0x1A0260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A025Cu;
    // 0x1a0260: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A025Cu, 0x1A0264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0264u;
label_1a0264:
    // 0x1a0264: 0x10000045  b           . + 4 + (0x45 << 2)
label_1a0268:
    if (ctx->pc == 0x1A0268u) {
        ctx->pc = 0x1A0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0264u;
        // 0x1a0268: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A026Cu;
        goto label_1a026c;
    }
    ctx->pc = 0x1A0264u;
    {
        const bool branch_taken_0x1a0264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0264u;
        // 0x1a0268: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0264) {
            ctx->pc = 0x1A037Cu;
            goto label_1a037c;
        }
    }
    ctx->pc = 0x1A026Cu;
label_1a026c:
    // 0x1a026c: 0x3c01bda3  lui         $at, 0xBDA3
    ctx->pc = 0x1a026cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48547 << 16));
label_1a0270:
    // 0x1a0270: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1a0270u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_1a0274:
    // 0x1a0274: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a0274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a0278:
    // 0x1a0278: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1a0278u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a027c:
    // 0x1a027c: 0x0  nop
    ctx->pc = 0x1a027cu;
    // NOP
label_1a0280:
    // 0x1a0280: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
label_1a0284:
    if (ctx->pc == 0x1A0284u) {
        ctx->pc = 0x1A0284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0280u;
        // 0x1a0284: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0288u;
        goto label_1a0288;
    }
    ctx->pc = 0x1A0280u;
    {
        const bool branch_taken_0x1a0280 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0280u;
        // 0x1a0284: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0280) {
            ctx->pc = 0x1A033Cu;
            goto label_1a033c;
        }
    }
    ctx->pc = 0x1A0288u;
label_1a0288:
    // 0x1a0288: 0x12e00013  beqz        $s7, . + 4 + (0x13 << 2)
label_1a028c:
    if (ctx->pc == 0x1A028Cu) {
        ctx->pc = 0x1A028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0288u;
        // 0x1a028c: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0290u;
        goto label_1a0290;
    }
    ctx->pc = 0x1A0288u;
    {
        const bool branch_taken_0x1a0288 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0288u;
        // 0x1a028c: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0288) {
            ctx->pc = 0x1A02D8u;
            goto label_1a02d8;
        }
    }
    ctx->pc = 0x1A0290u;
label_1a0290:
    // 0x1a0290: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a0290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1a0294:
    // 0x1a0294: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x1a0294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a0298:
    // 0x1a0298: 0xc067e72  jal         func_19F9C8
label_1a029c:
    if (ctx->pc == 0x1A029Cu) {
        ctx->pc = 0x1A029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0298u;
        // 0x1a029c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A02A0u;
        goto label_1a02a0;
    }
    ctx->pc = 0x1A0298u;
    SET_GPR_U32(ctx, 31, 0x1A02A0u);
    ctx->pc = 0x1A029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0298u;
    // 0x1a029c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C8u, 0x1A0298u, 0x1A02A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02A0u;
label_1a02a0:
    // 0x1a02a0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a02a4:
    // 0x1a02a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a02a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a02a8:
    // 0x1a02a8: 0xc067eb4  jal         func_19FAD0
label_1a02ac:
    if (ctx->pc == 0x1A02ACu) {
        ctx->pc = 0x1A02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02A8u;
        // 0x1a02ac: 0x84445064  lh          $a0, 0x5064($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A02B0u;
        goto label_1a02b0;
    }
    ctx->pc = 0x1A02A8u;
    SET_GPR_U32(ctx, 31, 0x1A02B0u);
    ctx->pc = 0x1A02ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02A8u;
    // 0x1a02ac: 0x84445064  lh          $a0, 0x5064($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A02A8u, 0x1A02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02B0u;
label_1a02b0:
    // 0x1a02b0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a02b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a02b4:
    // 0x1a02b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a02b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a02b8:
    // 0x1a02b8: 0xc067eb4  jal         func_19FAD0
label_1a02bc:
    if (ctx->pc == 0x1A02BCu) {
        ctx->pc = 0x1A02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02B8u;
        // 0x1a02bc: 0x8444506a  lh          $a0, 0x506A($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20586)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A02C0u;
        goto label_1a02c0;
    }
    ctx->pc = 0x1A02B8u;
    SET_GPR_U32(ctx, 31, 0x1A02C0u);
    ctx->pc = 0x1A02BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02B8u;
    // 0x1a02bc: 0x8444506a  lh          $a0, 0x506A($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20586)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A02B8u, 0x1A02C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02C0u;
label_1a02c0:
    // 0x1a02c0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a02c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a02c4:
    // 0x1a02c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a02c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a02c8:
    // 0x1a02c8: 0xc067eb4  jal         func_19FAD0
label_1a02cc:
    if (ctx->pc == 0x1A02CCu) {
        ctx->pc = 0x1A02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02C8u;
        // 0x1a02cc: 0x8444506c  lh          $a0, 0x506C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A02D0u;
        goto label_1a02d0;
    }
    ctx->pc = 0x1A02C8u;
    SET_GPR_U32(ctx, 31, 0x1A02D0u);
    ctx->pc = 0x1A02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02C8u;
    // 0x1a02cc: 0x8444506c  lh          $a0, 0x506C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A02C8u, 0x1A02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02D0u;
label_1a02d0:
    // 0x1a02d0: 0x10000013  b           . + 4 + (0x13 << 2)
label_1a02d4:
    if (ctx->pc == 0x1A02D4u) {
        ctx->pc = 0x1A02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02D0u;
        // 0x1a02d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A02D8u;
        goto label_1a02d8;
    }
    ctx->pc = 0x1A02D0u;
    {
        const bool branch_taken_0x1a02d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02D0u;
        // 0x1a02d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a02d0) {
            ctx->pc = 0x1A0320u;
            goto label_1a0320;
        }
    }
    ctx->pc = 0x1A02D8u;
label_1a02d8:
    // 0x1a02d8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a02d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a02dc:
    // 0x1a02dc: 0xc067eb4  jal         func_19FAD0
label_1a02e0:
    if (ctx->pc == 0x1A02E0u) {
        ctx->pc = 0x1A02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02DCu;
        // 0x1a02e0: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A02E4u;
        goto label_1a02e4;
    }
    ctx->pc = 0x1A02DCu;
    SET_GPR_U32(ctx, 31, 0x1A02E4u);
    ctx->pc = 0x1A02E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02DCu;
    // 0x1a02e0: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A02DCu, 0x1A02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02E4u;
label_1a02e4:
    // 0x1a02e4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a02e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a02e8:
    // 0x1a02e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a02e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a02ec:
    // 0x1a02ec: 0xc067eb4  jal         func_19FAD0
label_1a02f0:
    if (ctx->pc == 0x1A02F0u) {
        ctx->pc = 0x1A02F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A02ECu;
        // 0x1a02f0: 0x84445064  lh          $a0, 0x5064($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A02F4u;
        goto label_1a02f4;
    }
    ctx->pc = 0x1A02ECu;
    SET_GPR_U32(ctx, 31, 0x1A02F4u);
    ctx->pc = 0x1A02F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02ECu;
    // 0x1a02f0: 0x84445064  lh          $a0, 0x5064($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A02ECu, 0x1A02F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02F4u;
label_1a02f4:
    // 0x1a02f4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a02f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a02f8:
    // 0x1a02f8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a02f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1a02fc:
    // 0x1a02fc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x1a02fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a0300:
    // 0x1a0300: 0x8444506a  lh          $a0, 0x506A($v0)
    ctx->pc = 0x1a0300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20586)));
label_1a0304:
    // 0x1a0304: 0xc067e72  jal         func_19F9C8
label_1a0308:
    if (ctx->pc == 0x1A0308u) {
        ctx->pc = 0x1A0308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0304u;
        // 0x1a0308: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A030Cu;
        goto label_1a030c;
    }
    ctx->pc = 0x1A0304u;
    SET_GPR_U32(ctx, 31, 0x1A030Cu);
    ctx->pc = 0x1A0308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0304u;
    // 0x1a0308: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C8u, 0x1A0304u, 0x1A030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A030Cu;
label_1a030c:
    // 0x1a030c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a030cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a0310:
    // 0x1a0310: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a0310u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a0314:
    // 0x1a0314: 0xc067eb4  jal         func_19FAD0
label_1a0318:
    if (ctx->pc == 0x1A0318u) {
        ctx->pc = 0x1A0318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0314u;
        // 0x1a0318: 0x8444506c  lh          $a0, 0x506C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A031Cu;
        goto label_1a031c;
    }
    ctx->pc = 0x1A0314u;
    SET_GPR_U32(ctx, 31, 0x1A031Cu);
    ctx->pc = 0x1A0318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0314u;
    // 0x1a0318: 0x8444506c  lh          $a0, 0x506C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A0314u, 0x1A031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A031Cu;
label_1a031c:
    // 0x1a031c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a031cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a0320:
    // 0x1a0320: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a0320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1a0324:
    // 0x1a0324: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1a0324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1a0328:
    // 0x1a0328: 0x84445060  lh          $a0, 0x5060($v0)
    ctx->pc = 0x1a0328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20576)));
label_1a032c:
    // 0x1a032c: 0xc067eb4  jal         func_19FAD0
label_1a0330:
    if (ctx->pc == 0x1A0330u) {
        ctx->pc = 0x1A0330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A032Cu;
        // 0x1a0330: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0334u;
        goto label_1a0334;
    }
    ctx->pc = 0x1A032Cu;
    SET_GPR_U32(ctx, 31, 0x1A0334u);
    ctx->pc = 0x1A0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A032Cu;
    // 0x1a0330: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A032Cu, 0x1A0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0334u;
label_1a0334:
    // 0x1a0334: 0x10000011  b           . + 4 + (0x11 << 2)
label_1a0338:
    if (ctx->pc == 0x1A0338u) {
        ctx->pc = 0x1A0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0334u;
        // 0x1a0338: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A033Cu;
        goto label_1a033c;
    }
    ctx->pc = 0x1A0334u;
    {
        const bool branch_taken_0x1a0334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0334u;
        // 0x1a0338: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0334) {
            ctx->pc = 0x1A037Cu;
            goto label_1a037c;
        }
    }
    ctx->pc = 0x1A033Cu;
label_1a033c:
    // 0x1a033c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a033cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a0340:
    // 0x1a0340: 0xc067eb4  jal         func_19FAD0
label_1a0344:
    if (ctx->pc == 0x1A0344u) {
        ctx->pc = 0x1A0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0340u;
        // 0x1a0344: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0348u;
        goto label_1a0348;
    }
    ctx->pc = 0x1A0340u;
    SET_GPR_U32(ctx, 31, 0x1A0348u);
    ctx->pc = 0x1A0344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0340u;
    // 0x1a0344: 0x84445062  lh          $a0, 0x5062($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20578)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A0340u, 0x1A0348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0348u;
label_1a0348:
    // 0x1a0348: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a0348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a034c:
    // 0x1a034c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a034cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a0350:
    // 0x1a0350: 0xc067eb4  jal         func_19FAD0
label_1a0354:
    if (ctx->pc == 0x1A0354u) {
        ctx->pc = 0x1A0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0350u;
        // 0x1a0354: 0x84445064  lh          $a0, 0x5064($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0358u;
        goto label_1a0358;
    }
    ctx->pc = 0x1A0350u;
    SET_GPR_U32(ctx, 31, 0x1A0358u);
    ctx->pc = 0x1A0354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0350u;
    // 0x1a0354: 0x84445064  lh          $a0, 0x5064($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A0350u, 0x1A0358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0358u;
label_1a0358:
    // 0x1a0358: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
label_1a035c:
    if (ctx->pc == 0x1A035Cu) {
        ctx->pc = 0x1A035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0358u;
        // 0x1a035c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0360u;
        goto label_1a0360;
    }
    ctx->pc = 0x1A0358u;
    {
        const bool branch_taken_0x1a0358 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0358u;
        // 0x1a035c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0358) {
            ctx->pc = 0x1A0390u;
            goto label_1a0390;
        }
    }
    ctx->pc = 0x1A0360u;
label_1a0360:
    // 0x1a0360: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a0360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1a0364:
    // 0x1a0364: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1a0364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1a0368:
    // 0x1a0368: 0x84445060  lh          $a0, 0x5060($v0)
    ctx->pc = 0x1a0368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20576)));
label_1a036c:
    // 0x1a036c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1a036cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
label_1a0370:
    // 0x1a0370: 0xc067e72  jal         func_19F9C8
label_1a0374:
    if (ctx->pc == 0x1A0374u) {
        ctx->pc = 0x1A0374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0370u;
        // 0x1a0374: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0378u;
        goto label_1a0378;
    }
    ctx->pc = 0x1A0370u;
    SET_GPR_U32(ctx, 31, 0x1A0378u);
    ctx->pc = 0x1A0374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0370u;
    // 0x1a0374: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C8u, 0x1A0370u, 0x1A0378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0378u;
label_1a0378:
    // 0x1a0378: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a0378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a037c:
    // 0x1a037c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a037cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1a0380:
    // 0x1a0380: 0xc067eb4  jal         func_19FAD0
label_1a0384:
    if (ctx->pc == 0x1A0384u) {
        ctx->pc = 0x1A0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0380u;
        // 0x1a0384: 0x84445068  lh          $a0, 0x5068($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0388u;
        goto label_1a0388;
    }
    ctx->pc = 0x1A0380u;
    SET_GPR_U32(ctx, 31, 0x1A0388u);
    ctx->pc = 0x1A0384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0380u;
    // 0x1a0384: 0x84445068  lh          $a0, 0x5068($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A0380u, 0x1A0388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0388u;
label_1a0388:
    // 0x1a0388: 0x1000000f  b           . + 4 + (0xF << 2)
label_1a038c:
    if (ctx->pc == 0x1A038Cu) {
        ctx->pc = 0x1A038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0388u;
        // 0x1a038c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0390u;
        goto label_1a0390;
    }
    ctx->pc = 0x1A0388u;
    {
        const bool branch_taken_0x1a0388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0388u;
        // 0x1a038c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0388) {
            ctx->pc = 0x1A03C8u;
            goto label_1a03c8;
        }
    }
    ctx->pc = 0x1A0390u;
label_1a0390:
    // 0x1a0390: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a0390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a0394:
    // 0x1a0394: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1a0398:
    if (ctx->pc == 0x1A0398u) {
        ctx->pc = 0x1A0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0394u;
        // 0x1a0398: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A039Cu;
        goto label_1a039c;
    }
    ctx->pc = 0x1A0394u;
    {
        const bool branch_taken_0x1a0394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0394u;
        // 0x1a0398: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0394) {
            ctx->pc = 0x1A03C4u;
            goto label_1a03c4;
        }
    }
    ctx->pc = 0x1A039Cu;
label_1a039c:
    // 0x1a039c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a039cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1a03a0:
    // 0x1a03a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x1a03a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1a03a4:
    // 0x1a03a4: 0x84445060  lh          $a0, 0x5060($v0)
    ctx->pc = 0x1a03a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20576)));
label_1a03a8:
    // 0x1a03a8: 0xc067eb4  jal         func_19FAD0
label_1a03ac:
    if (ctx->pc == 0x1A03ACu) {
        ctx->pc = 0x1A03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03A8u;
        // 0x1a03ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A03B0u;
        goto label_1a03b0;
    }
    ctx->pc = 0x1A03A8u;
    SET_GPR_U32(ctx, 31, 0x1A03B0u);
    ctx->pc = 0x1A03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A03A8u;
    // 0x1a03ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAD0u, 0x1A03A8u, 0x1A03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03B0u;
label_1a03b0:
    // 0x1a03b0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1a03b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1a03b4:
    // 0x1a03b4: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1a03b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
label_1a03b8:
    // 0x1a03b8: 0x84445068  lh          $a0, 0x5068($v0)
    ctx->pc = 0x1a03b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20584)));
label_1a03bc:
    // 0x1a03bc: 0xc067e72  jal         func_19F9C8
label_1a03c0:
    if (ctx->pc == 0x1A03C0u) {
        ctx->pc = 0x1A03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03BCu;
        // 0x1a03c0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A03C4u;
        goto label_1a03c4;
    }
    ctx->pc = 0x1A03BCu;
    SET_GPR_U32(ctx, 31, 0x1A03C4u);
    ctx->pc = 0x1A03C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A03BCu;
    // 0x1a03c0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F9C8u, 0x1A03BCu, 0x1A03C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03C4u;
label_1a03c4:
    // 0x1a03c4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1a03c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1a03c8:
    // 0x1a03c8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1a03c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1a03cc:
    // 0x1a03cc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1a03ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1a03d0:
    // 0x1a03d0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1a03d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1a03d4:
    // 0x1a03d4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1a03d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1a03d8:
    // 0x1a03d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a03d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1a03dc:
    // 0x1a03dc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1a03dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a03e0:
    // 0x1a03e0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1a03e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a03e4:
    // 0x1a03e4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1a03e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a03e8:
    // 0x1a03e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a03e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a03ec:
    // 0x1a03ec: 0xc7b800d0  lwc1        $f24, 0xD0($sp)
    ctx->pc = 0x1a03ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_1a03f0:
    // 0x1a03f0: 0xc7b700c8  lwc1        $f23, 0xC8($sp)
    ctx->pc = 0x1a03f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_1a03f4:
    // 0x1a03f4: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x1a03f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1a03f8:
    // 0x1a03f8: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x1a03f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1a03fc:
    // 0x1a03fc: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x1a03fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1a0400:
    // 0x1a0400: 0x3e00008  jr          $ra
label_1a0404:
    if (ctx->pc == 0x1A0404u) {
        ctx->pc = 0x1A0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0400u;
        // 0x1a0404: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0408u;
        goto label_fallthrough_0x1a0400;
    }
    ctx->pc = 0x1A0400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0400u;
        // 0x1a0404: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a0400:
    ctx->pc = 0x1A0408u;
}
