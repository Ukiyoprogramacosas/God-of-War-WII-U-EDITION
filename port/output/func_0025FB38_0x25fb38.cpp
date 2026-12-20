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

// Function: func_0025FB38
// Address: 0x25fb38 - 0x260200
void func_0025FB38_0x25fb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025FB38_0x25fb38");
#endif

    switch (ctx->pc) {
        case 0x25fb38u: goto label_25fb38;
        case 0x25fb3cu: goto label_25fb3c;
        case 0x25fb40u: goto label_25fb40;
        case 0x25fb44u: goto label_25fb44;
        case 0x25fb48u: goto label_25fb48;
        case 0x25fb4cu: goto label_25fb4c;
        case 0x25fb50u: goto label_25fb50;
        case 0x25fb54u: goto label_25fb54;
        case 0x25fb58u: goto label_25fb58;
        case 0x25fb5cu: goto label_25fb5c;
        case 0x25fb60u: goto label_25fb60;
        case 0x25fb64u: goto label_25fb64;
        case 0x25fb68u: goto label_25fb68;
        case 0x25fb6cu: goto label_25fb6c;
        case 0x25fb70u: goto label_25fb70;
        case 0x25fb74u: goto label_25fb74;
        case 0x25fb78u: goto label_25fb78;
        case 0x25fb7cu: goto label_25fb7c;
        case 0x25fb80u: goto label_25fb80;
        case 0x25fb84u: goto label_25fb84;
        case 0x25fb88u: goto label_25fb88;
        case 0x25fb8cu: goto label_25fb8c;
        case 0x25fb90u: goto label_25fb90;
        case 0x25fb94u: goto label_25fb94;
        case 0x25fb98u: goto label_25fb98;
        case 0x25fb9cu: goto label_25fb9c;
        case 0x25fba0u: goto label_25fba0;
        case 0x25fba4u: goto label_25fba4;
        case 0x25fba8u: goto label_25fba8;
        case 0x25fbacu: goto label_25fbac;
        case 0x25fbb0u: goto label_25fbb0;
        case 0x25fbb4u: goto label_25fbb4;
        case 0x25fbb8u: goto label_25fbb8;
        case 0x25fbbcu: goto label_25fbbc;
        case 0x25fbc0u: goto label_25fbc0;
        case 0x25fbc4u: goto label_25fbc4;
        case 0x25fbc8u: goto label_25fbc8;
        case 0x25fbccu: goto label_25fbcc;
        case 0x25fbd0u: goto label_25fbd0;
        case 0x25fbd4u: goto label_25fbd4;
        case 0x25fbd8u: goto label_25fbd8;
        case 0x25fbdcu: goto label_25fbdc;
        case 0x25fbe0u: goto label_25fbe0;
        case 0x25fbe4u: goto label_25fbe4;
        case 0x25fbe8u: goto label_25fbe8;
        case 0x25fbecu: goto label_25fbec;
        case 0x25fbf0u: goto label_25fbf0;
        case 0x25fbf4u: goto label_25fbf4;
        case 0x25fbf8u: goto label_25fbf8;
        case 0x25fbfcu: goto label_25fbfc;
        case 0x25fc00u: goto label_25fc00;
        case 0x25fc04u: goto label_25fc04;
        case 0x25fc08u: goto label_25fc08;
        case 0x25fc0cu: goto label_25fc0c;
        case 0x25fc10u: goto label_25fc10;
        case 0x25fc14u: goto label_25fc14;
        case 0x25fc18u: goto label_25fc18;
        case 0x25fc1cu: goto label_25fc1c;
        case 0x25fc20u: goto label_25fc20;
        case 0x25fc24u: goto label_25fc24;
        case 0x25fc28u: goto label_25fc28;
        case 0x25fc2cu: goto label_25fc2c;
        case 0x25fc30u: goto label_25fc30;
        case 0x25fc34u: goto label_25fc34;
        case 0x25fc38u: goto label_25fc38;
        case 0x25fc3cu: goto label_25fc3c;
        case 0x25fc40u: goto label_25fc40;
        case 0x25fc44u: goto label_25fc44;
        case 0x25fc48u: goto label_25fc48;
        case 0x25fc4cu: goto label_25fc4c;
        case 0x25fc50u: goto label_25fc50;
        case 0x25fc54u: goto label_25fc54;
        case 0x25fc58u: goto label_25fc58;
        case 0x25fc5cu: goto label_25fc5c;
        case 0x25fc60u: goto label_25fc60;
        case 0x25fc64u: goto label_25fc64;
        case 0x25fc68u: goto label_25fc68;
        case 0x25fc6cu: goto label_25fc6c;
        case 0x25fc70u: goto label_25fc70;
        case 0x25fc74u: goto label_25fc74;
        case 0x25fc78u: goto label_25fc78;
        case 0x25fc7cu: goto label_25fc7c;
        case 0x25fc80u: goto label_25fc80;
        case 0x25fc84u: goto label_25fc84;
        case 0x25fc88u: goto label_25fc88;
        case 0x25fc8cu: goto label_25fc8c;
        case 0x25fc90u: goto label_25fc90;
        case 0x25fc94u: goto label_25fc94;
        case 0x25fc98u: goto label_25fc98;
        case 0x25fc9cu: goto label_25fc9c;
        case 0x25fca0u: goto label_25fca0;
        case 0x25fca4u: goto label_25fca4;
        case 0x25fca8u: goto label_25fca8;
        case 0x25fcacu: goto label_25fcac;
        case 0x25fcb0u: goto label_25fcb0;
        case 0x25fcb4u: goto label_25fcb4;
        case 0x25fcb8u: goto label_25fcb8;
        case 0x25fcbcu: goto label_25fcbc;
        case 0x25fcc0u: goto label_25fcc0;
        case 0x25fcc4u: goto label_25fcc4;
        case 0x25fcc8u: goto label_25fcc8;
        case 0x25fcccu: goto label_25fccc;
        case 0x25fcd0u: goto label_25fcd0;
        case 0x25fcd4u: goto label_25fcd4;
        case 0x25fcd8u: goto label_25fcd8;
        case 0x25fcdcu: goto label_25fcdc;
        case 0x25fce0u: goto label_25fce0;
        case 0x25fce4u: goto label_25fce4;
        case 0x25fce8u: goto label_25fce8;
        case 0x25fcecu: goto label_25fcec;
        case 0x25fcf0u: goto label_25fcf0;
        case 0x25fcf4u: goto label_25fcf4;
        case 0x25fcf8u: goto label_25fcf8;
        case 0x25fcfcu: goto label_25fcfc;
        case 0x25fd00u: goto label_25fd00;
        case 0x25fd04u: goto label_25fd04;
        case 0x25fd08u: goto label_25fd08;
        case 0x25fd0cu: goto label_25fd0c;
        case 0x25fd10u: goto label_25fd10;
        case 0x25fd14u: goto label_25fd14;
        case 0x25fd18u: goto label_25fd18;
        case 0x25fd1cu: goto label_25fd1c;
        case 0x25fd20u: goto label_25fd20;
        case 0x25fd24u: goto label_25fd24;
        case 0x25fd28u: goto label_25fd28;
        case 0x25fd2cu: goto label_25fd2c;
        case 0x25fd30u: goto label_25fd30;
        case 0x25fd34u: goto label_25fd34;
        case 0x25fd38u: goto label_25fd38;
        case 0x25fd3cu: goto label_25fd3c;
        case 0x25fd40u: goto label_25fd40;
        case 0x25fd44u: goto label_25fd44;
        case 0x25fd48u: goto label_25fd48;
        case 0x25fd4cu: goto label_25fd4c;
        case 0x25fd50u: goto label_25fd50;
        case 0x25fd54u: goto label_25fd54;
        case 0x25fd58u: goto label_25fd58;
        case 0x25fd5cu: goto label_25fd5c;
        case 0x25fd60u: goto label_25fd60;
        case 0x25fd64u: goto label_25fd64;
        case 0x25fd68u: goto label_25fd68;
        case 0x25fd6cu: goto label_25fd6c;
        case 0x25fd70u: goto label_25fd70;
        case 0x25fd74u: goto label_25fd74;
        case 0x25fd78u: goto label_25fd78;
        case 0x25fd7cu: goto label_25fd7c;
        case 0x25fd80u: goto label_25fd80;
        case 0x25fd84u: goto label_25fd84;
        case 0x25fd88u: goto label_25fd88;
        case 0x25fd8cu: goto label_25fd8c;
        case 0x25fd90u: goto label_25fd90;
        case 0x25fd94u: goto label_25fd94;
        case 0x25fd98u: goto label_25fd98;
        case 0x25fd9cu: goto label_25fd9c;
        case 0x25fda0u: goto label_25fda0;
        case 0x25fda4u: goto label_25fda4;
        case 0x25fda8u: goto label_25fda8;
        case 0x25fdacu: goto label_25fdac;
        case 0x25fdb0u: goto label_25fdb0;
        case 0x25fdb4u: goto label_25fdb4;
        case 0x25fdb8u: goto label_25fdb8;
        case 0x25fdbcu: goto label_25fdbc;
        case 0x25fdc0u: goto label_25fdc0;
        case 0x25fdc4u: goto label_25fdc4;
        case 0x25fdc8u: goto label_25fdc8;
        case 0x25fdccu: goto label_25fdcc;
        case 0x25fdd0u: goto label_25fdd0;
        case 0x25fdd4u: goto label_25fdd4;
        case 0x25fdd8u: goto label_25fdd8;
        case 0x25fddcu: goto label_25fddc;
        case 0x25fde0u: goto label_25fde0;
        case 0x25fde4u: goto label_25fde4;
        case 0x25fde8u: goto label_25fde8;
        case 0x25fdecu: goto label_25fdec;
        case 0x25fdf0u: goto label_25fdf0;
        case 0x25fdf4u: goto label_25fdf4;
        case 0x25fdf8u: goto label_25fdf8;
        case 0x25fdfcu: goto label_25fdfc;
        case 0x25fe00u: goto label_25fe00;
        case 0x25fe04u: goto label_25fe04;
        case 0x25fe08u: goto label_25fe08;
        case 0x25fe0cu: goto label_25fe0c;
        case 0x25fe10u: goto label_25fe10;
        case 0x25fe14u: goto label_25fe14;
        case 0x25fe18u: goto label_25fe18;
        case 0x25fe1cu: goto label_25fe1c;
        case 0x25fe20u: goto label_25fe20;
        case 0x25fe24u: goto label_25fe24;
        case 0x25fe28u: goto label_25fe28;
        case 0x25fe2cu: goto label_25fe2c;
        case 0x25fe30u: goto label_25fe30;
        case 0x25fe34u: goto label_25fe34;
        case 0x25fe38u: goto label_25fe38;
        case 0x25fe3cu: goto label_25fe3c;
        case 0x25fe40u: goto label_25fe40;
        case 0x25fe44u: goto label_25fe44;
        case 0x25fe48u: goto label_25fe48;
        case 0x25fe4cu: goto label_25fe4c;
        case 0x25fe50u: goto label_25fe50;
        case 0x25fe54u: goto label_25fe54;
        case 0x25fe58u: goto label_25fe58;
        case 0x25fe5cu: goto label_25fe5c;
        case 0x25fe60u: goto label_25fe60;
        case 0x25fe64u: goto label_25fe64;
        case 0x25fe68u: goto label_25fe68;
        case 0x25fe6cu: goto label_25fe6c;
        case 0x25fe70u: goto label_25fe70;
        case 0x25fe74u: goto label_25fe74;
        case 0x25fe78u: goto label_25fe78;
        case 0x25fe7cu: goto label_25fe7c;
        case 0x25fe80u: goto label_25fe80;
        case 0x25fe84u: goto label_25fe84;
        case 0x25fe88u: goto label_25fe88;
        case 0x25fe8cu: goto label_25fe8c;
        case 0x25fe90u: goto label_25fe90;
        case 0x25fe94u: goto label_25fe94;
        case 0x25fe98u: goto label_25fe98;
        case 0x25fe9cu: goto label_25fe9c;
        case 0x25fea0u: goto label_25fea0;
        case 0x25fea4u: goto label_25fea4;
        case 0x25fea8u: goto label_25fea8;
        case 0x25feacu: goto label_25feac;
        case 0x25feb0u: goto label_25feb0;
        case 0x25feb4u: goto label_25feb4;
        case 0x25feb8u: goto label_25feb8;
        case 0x25febcu: goto label_25febc;
        case 0x25fec0u: goto label_25fec0;
        case 0x25fec4u: goto label_25fec4;
        case 0x25fec8u: goto label_25fec8;
        case 0x25feccu: goto label_25fecc;
        case 0x25fed0u: goto label_25fed0;
        case 0x25fed4u: goto label_25fed4;
        case 0x25fed8u: goto label_25fed8;
        case 0x25fedcu: goto label_25fedc;
        case 0x25fee0u: goto label_25fee0;
        case 0x25fee4u: goto label_25fee4;
        case 0x25fee8u: goto label_25fee8;
        case 0x25feecu: goto label_25feec;
        case 0x25fef0u: goto label_25fef0;
        case 0x25fef4u: goto label_25fef4;
        case 0x25fef8u: goto label_25fef8;
        case 0x25fefcu: goto label_25fefc;
        case 0x25ff00u: goto label_25ff00;
        case 0x25ff04u: goto label_25ff04;
        case 0x25ff08u: goto label_25ff08;
        case 0x25ff0cu: goto label_25ff0c;
        case 0x25ff10u: goto label_25ff10;
        case 0x25ff14u: goto label_25ff14;
        case 0x25ff18u: goto label_25ff18;
        case 0x25ff1cu: goto label_25ff1c;
        case 0x25ff20u: goto label_25ff20;
        case 0x25ff24u: goto label_25ff24;
        case 0x25ff28u: goto label_25ff28;
        case 0x25ff2cu: goto label_25ff2c;
        case 0x25ff30u: goto label_25ff30;
        case 0x25ff34u: goto label_25ff34;
        case 0x25ff38u: goto label_25ff38;
        case 0x25ff3cu: goto label_25ff3c;
        case 0x25ff40u: goto label_25ff40;
        case 0x25ff44u: goto label_25ff44;
        case 0x25ff48u: goto label_25ff48;
        case 0x25ff4cu: goto label_25ff4c;
        case 0x25ff50u: goto label_25ff50;
        case 0x25ff54u: goto label_25ff54;
        case 0x25ff58u: goto label_25ff58;
        case 0x25ff5cu: goto label_25ff5c;
        case 0x25ff60u: goto label_25ff60;
        case 0x25ff64u: goto label_25ff64;
        case 0x25ff68u: goto label_25ff68;
        case 0x25ff6cu: goto label_25ff6c;
        case 0x25ff70u: goto label_25ff70;
        case 0x25ff74u: goto label_25ff74;
        case 0x25ff78u: goto label_25ff78;
        case 0x25ff7cu: goto label_25ff7c;
        case 0x25ff80u: goto label_25ff80;
        case 0x25ff84u: goto label_25ff84;
        case 0x25ff88u: goto label_25ff88;
        case 0x25ff8cu: goto label_25ff8c;
        case 0x25ff90u: goto label_25ff90;
        case 0x25ff94u: goto label_25ff94;
        case 0x25ff98u: goto label_25ff98;
        case 0x25ff9cu: goto label_25ff9c;
        case 0x25ffa0u: goto label_25ffa0;
        case 0x25ffa4u: goto label_25ffa4;
        case 0x25ffa8u: goto label_25ffa8;
        case 0x25ffacu: goto label_25ffac;
        case 0x25ffb0u: goto label_25ffb0;
        case 0x25ffb4u: goto label_25ffb4;
        case 0x25ffb8u: goto label_25ffb8;
        case 0x25ffbcu: goto label_25ffbc;
        case 0x25ffc0u: goto label_25ffc0;
        case 0x25ffc4u: goto label_25ffc4;
        case 0x25ffc8u: goto label_25ffc8;
        case 0x25ffccu: goto label_25ffcc;
        case 0x25ffd0u: goto label_25ffd0;
        case 0x25ffd4u: goto label_25ffd4;
        case 0x25ffd8u: goto label_25ffd8;
        case 0x25ffdcu: goto label_25ffdc;
        case 0x25ffe0u: goto label_25ffe0;
        case 0x25ffe4u: goto label_25ffe4;
        case 0x25ffe8u: goto label_25ffe8;
        case 0x25ffecu: goto label_25ffec;
        case 0x25fff0u: goto label_25fff0;
        case 0x25fff4u: goto label_25fff4;
        case 0x25fff8u: goto label_25fff8;
        case 0x25fffcu: goto label_25fffc;
        case 0x260000u: goto label_260000;
        case 0x260004u: goto label_260004;
        case 0x260008u: goto label_260008;
        case 0x26000cu: goto label_26000c;
        case 0x260010u: goto label_260010;
        case 0x260014u: goto label_260014;
        case 0x260018u: goto label_260018;
        case 0x26001cu: goto label_26001c;
        case 0x260020u: goto label_260020;
        case 0x260024u: goto label_260024;
        case 0x260028u: goto label_260028;
        case 0x26002cu: goto label_26002c;
        case 0x260030u: goto label_260030;
        case 0x260034u: goto label_260034;
        case 0x260038u: goto label_260038;
        case 0x26003cu: goto label_26003c;
        case 0x260040u: goto label_260040;
        case 0x260044u: goto label_260044;
        case 0x260048u: goto label_260048;
        case 0x26004cu: goto label_26004c;
        case 0x260050u: goto label_260050;
        case 0x260054u: goto label_260054;
        case 0x260058u: goto label_260058;
        case 0x26005cu: goto label_26005c;
        case 0x260060u: goto label_260060;
        case 0x260064u: goto label_260064;
        case 0x260068u: goto label_260068;
        case 0x26006cu: goto label_26006c;
        case 0x260070u: goto label_260070;
        case 0x260074u: goto label_260074;
        case 0x260078u: goto label_260078;
        case 0x26007cu: goto label_26007c;
        case 0x260080u: goto label_260080;
        case 0x260084u: goto label_260084;
        case 0x260088u: goto label_260088;
        case 0x26008cu: goto label_26008c;
        case 0x260090u: goto label_260090;
        case 0x260094u: goto label_260094;
        case 0x260098u: goto label_260098;
        case 0x26009cu: goto label_26009c;
        case 0x2600a0u: goto label_2600a0;
        case 0x2600a4u: goto label_2600a4;
        case 0x2600a8u: goto label_2600a8;
        case 0x2600acu: goto label_2600ac;
        case 0x2600b0u: goto label_2600b0;
        case 0x2600b4u: goto label_2600b4;
        case 0x2600b8u: goto label_2600b8;
        case 0x2600bcu: goto label_2600bc;
        case 0x2600c0u: goto label_2600c0;
        case 0x2600c4u: goto label_2600c4;
        case 0x2600c8u: goto label_2600c8;
        case 0x2600ccu: goto label_2600cc;
        case 0x2600d0u: goto label_2600d0;
        case 0x2600d4u: goto label_2600d4;
        case 0x2600d8u: goto label_2600d8;
        case 0x2600dcu: goto label_2600dc;
        case 0x2600e0u: goto label_2600e0;
        case 0x2600e4u: goto label_2600e4;
        case 0x2600e8u: goto label_2600e8;
        case 0x2600ecu: goto label_2600ec;
        case 0x2600f0u: goto label_2600f0;
        case 0x2600f4u: goto label_2600f4;
        case 0x2600f8u: goto label_2600f8;
        case 0x2600fcu: goto label_2600fc;
        case 0x260100u: goto label_260100;
        case 0x260104u: goto label_260104;
        case 0x260108u: goto label_260108;
        case 0x26010cu: goto label_26010c;
        case 0x260110u: goto label_260110;
        case 0x260114u: goto label_260114;
        case 0x260118u: goto label_260118;
        case 0x26011cu: goto label_26011c;
        case 0x260120u: goto label_260120;
        case 0x260124u: goto label_260124;
        case 0x260128u: goto label_260128;
        case 0x26012cu: goto label_26012c;
        case 0x260130u: goto label_260130;
        case 0x260134u: goto label_260134;
        case 0x260138u: goto label_260138;
        case 0x26013cu: goto label_26013c;
        case 0x260140u: goto label_260140;
        case 0x260144u: goto label_260144;
        case 0x260148u: goto label_260148;
        case 0x26014cu: goto label_26014c;
        case 0x260150u: goto label_260150;
        case 0x260154u: goto label_260154;
        case 0x260158u: goto label_260158;
        case 0x26015cu: goto label_26015c;
        case 0x260160u: goto label_260160;
        case 0x260164u: goto label_260164;
        case 0x260168u: goto label_260168;
        case 0x26016cu: goto label_26016c;
        case 0x260170u: goto label_260170;
        case 0x260174u: goto label_260174;
        case 0x260178u: goto label_260178;
        case 0x26017cu: goto label_26017c;
        case 0x260180u: goto label_260180;
        case 0x260184u: goto label_260184;
        case 0x260188u: goto label_260188;
        case 0x26018cu: goto label_26018c;
        case 0x260190u: goto label_260190;
        case 0x260194u: goto label_260194;
        case 0x260198u: goto label_260198;
        case 0x26019cu: goto label_26019c;
        case 0x2601a0u: goto label_2601a0;
        case 0x2601a4u: goto label_2601a4;
        case 0x2601a8u: goto label_2601a8;
        case 0x2601acu: goto label_2601ac;
        case 0x2601b0u: goto label_2601b0;
        case 0x2601b4u: goto label_2601b4;
        case 0x2601b8u: goto label_2601b8;
        case 0x2601bcu: goto label_2601bc;
        case 0x2601c0u: goto label_2601c0;
        case 0x2601c4u: goto label_2601c4;
        case 0x2601c8u: goto label_2601c8;
        case 0x2601ccu: goto label_2601cc;
        case 0x2601d0u: goto label_2601d0;
        case 0x2601d4u: goto label_2601d4;
        case 0x2601d8u: goto label_2601d8;
        case 0x2601dcu: goto label_2601dc;
        case 0x2601e0u: goto label_2601e0;
        case 0x2601e4u: goto label_2601e4;
        case 0x2601e8u: goto label_2601e8;
        case 0x2601ecu: goto label_2601ec;
        case 0x2601f0u: goto label_2601f0;
        case 0x2601f4u: goto label_2601f4;
        case 0x2601f8u: goto label_2601f8;
        case 0x2601fcu: goto label_2601fc;
        default: break;
    }

    ctx->pc = 0x25fb38u;

label_25fb38:
    // 0x25fb38: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x25fb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_25fb3c:
    // 0x25fb3c: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x25fb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_25fb40:
    // 0x25fb40: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x25fb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_25fb44:
    // 0x25fb44: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x25fb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_25fb48:
    // 0x25fb48: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x25fb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_25fb4c:
    // 0x25fb4c: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x25fb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_25fb50:
    // 0x25fb50: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x25fb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_25fb54:
    // 0x25fb54: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x25fb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_25fb58:
    // 0x25fb58: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x25fb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_25fb5c:
    // 0x25fb5c: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x25fb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_25fb60:
    // 0x25fb60: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25fb60u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_25fb64:
    // 0x25fb64: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25fb64u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_25fb68:
    // 0x25fb68: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25fb68u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_25fb6c:
    // 0x25fb6c: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25fb6cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_25fb70:
    // 0x25fb70: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25fb70u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_25fb74:
    // 0x25fb74: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25fb74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_25fb78:
    // 0x25fb78: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x25fb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_25fb7c:
    // 0x25fb7c: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x25fb7cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25fb80:
    // 0x25fb80: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_25fb84:
    if (ctx->pc == 0x25FB84u) {
        ctx->pc = 0x25FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB80u;
        // 0x25fb84: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FB88u;
        goto label_25fb88;
    }
    ctx->pc = 0x25FB80u;
    {
        const bool branch_taken_0x25fb80 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB80u;
        // 0x25fb84: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fb80) {
            ctx->pc = 0x2601B8u;
            goto label_2601b8;
        }
    }
    ctx->pc = 0x25FB88u;
label_25fb88:
    // 0x25fb88: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x25fb88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_25fb8c:
    // 0x25fb8c: 0x0  nop
    ctx->pc = 0x25fb8cu;
    // NOP
label_25fb90:
    // 0x25fb90: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x25fb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_25fb94:
    // 0x25fb94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25fb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25fb98:
    // 0x25fb98: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x25fb98u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_25fb9c:
    // 0x25fb9c: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x25fb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_25fba0:
    // 0x25fba0: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x25fba0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25fba4:
    // 0x25fba4: 0xc08e210  jal         func_238840
label_25fba8:
    if (ctx->pc == 0x25FBA8u) {
        ctx->pc = 0x25FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBA4u;
        // 0x25fba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FBACu;
        goto label_25fbac;
    }
    ctx->pc = 0x25FBA4u;
    SET_GPR_U32(ctx, 31, 0x25FBACu);
    ctx->pc = 0x25FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBA4u;
    // 0x25fba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25FBA4u, 0x25FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FBACu;
label_25fbac:
    // 0x25fbac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25fbacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25fbb0:
    // 0x25fbb0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25fbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25fbb4:
    // 0x25fbb4: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_25fbb8:
    if (ctx->pc == 0x25FBB8u) {
        ctx->pc = 0x25FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBB4u;
        // 0x25fbb8: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FBBCu;
        goto label_25fbbc;
    }
    ctx->pc = 0x25FBB4u;
    {
        const bool branch_taken_0x25fbb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBB4u;
        // 0x25fbb8: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbb4) {
            ctx->pc = 0x2601B0u;
            goto label_2601b0;
        }
    }
    ctx->pc = 0x25FBBCu;
label_25fbbc:
    // 0x25fbbc: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25fbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25fbc0:
    // 0x25fbc0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_25fbc4:
    if (ctx->pc == 0x25FBC4u) {
        ctx->pc = 0x25FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBC0u;
        // 0x25fbc4: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FBC8u;
        goto label_25fbc8;
    }
    ctx->pc = 0x25FBC0u;
    {
        const bool branch_taken_0x25fbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBC0u;
        // 0x25fbc4: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbc0) {
            ctx->pc = 0x25FBE8u;
            goto label_25fbe8;
        }
    }
    ctx->pc = 0x25FBC8u;
label_25fbc8:
    // 0x25fbc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25fbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25fbcc:
    // 0x25fbcc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25fbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25fbd0:
    // 0x25fbd0: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25fbd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25fbd4:
    // 0x25fbd4: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25fbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25fbd8:
    // 0x25fbd8: 0x40f809  jalr        $v0
label_25fbdc:
    if (ctx->pc == 0x25FBDCu) {
        ctx->pc = 0x25FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBD8u;
        // 0x25fbdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FBE0u;
        goto label_25fbe0;
    }
    ctx->pc = 0x25FBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25FBE0u);
        ctx->pc = 0x25FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBD8u;
        // 0x25fbdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FBD8u, 0x25FBE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25FBE0u;
label_25fbe0:
    // 0x25fbe0: 0x10000173  b           . + 4 + (0x173 << 2)
label_25fbe4:
    if (ctx->pc == 0x25FBE4u) {
        ctx->pc = 0x25FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBE0u;
        // 0x25fbe4: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FBE8u;
        goto label_25fbe8;
    }
    ctx->pc = 0x25FBE0u;
    {
        const bool branch_taken_0x25fbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBE0u;
        // 0x25fbe4: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbe0) {
            ctx->pc = 0x2601B0u;
            goto label_2601b0;
        }
    }
    ctx->pc = 0x25FBE8u;
label_25fbe8:
    // 0x25fbe8: 0xc08fb18  jal         func_23EC60
label_25fbec:
    if (ctx->pc == 0x25FBECu) {
        ctx->pc = 0x25FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBE8u;
        // 0x25fbec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FBF0u;
        goto label_25fbf0;
    }
    ctx->pc = 0x25FBE8u;
    SET_GPR_U32(ctx, 31, 0x25FBF0u);
    ctx->pc = 0x25FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBE8u;
    // 0x25fbec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x25FBE8u, 0x25FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FBF0u;
label_25fbf0:
    // 0x25fbf0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25fbf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25fbf4:
    // 0x25fbf4: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_25fbf8:
    if (ctx->pc == 0x25FBF8u) {
        ctx->pc = 0x25FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBF4u;
        // 0x25fbf8: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FBFCu;
        goto label_25fbfc;
    }
    ctx->pc = 0x25FBF4u;
    {
        const bool branch_taken_0x25fbf4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBF4u;
        // 0x25fbf8: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fbf4) {
            ctx->pc = 0x2601B0u;
            goto label_2601b0;
        }
    }
    ctx->pc = 0x25FBFCu;
label_25fbfc:
    // 0x25fbfc: 0xc08fb1c  jal         func_23EC70
label_25fc00:
    if (ctx->pc == 0x25FC00u) {
        ctx->pc = 0x25FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FBFCu;
        // 0x25fc00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC04u;
        goto label_25fc04;
    }
    ctx->pc = 0x25FBFCu;
    SET_GPR_U32(ctx, 31, 0x25FC04u);
    ctx->pc = 0x25FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FBFCu;
    // 0x25fc00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x25FBFCu, 0x25FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC04u;
label_25fc04:
    // 0x25fc04: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25fc04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25fc08:
    // 0x25fc08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x25fc08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25fc0c:
    // 0x25fc0c: 0x0  nop
    ctx->pc = 0x25fc0cu;
    // NOP
label_25fc10:
    // 0x25fc10: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_25fc14:
    if (ctx->pc == 0x25FC14u) {
        ctx->pc = 0x25FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC10u;
        // 0x25fc14: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC18u;
        goto label_25fc18;
    }
    ctx->pc = 0x25FC10u;
    {
        const bool branch_taken_0x25fc10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25fc10) {
            ctx->pc = 0x25FC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FC10u;
            // 0x25fc14: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FC2Cu;
            goto label_25fc2c;
        }
    }
    ctx->pc = 0x25FC18u;
label_25fc18:
    // 0x25fc18: 0xc04c0ae  jal         func_1302B8
label_25fc1c:
    if (ctx->pc == 0x25FC1Cu) {
        ctx->pc = 0x25FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC18u;
        // 0x25fc1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC20u;
        goto label_25fc20;
    }
    ctx->pc = 0x25FC18u;
    SET_GPR_U32(ctx, 31, 0x25FC20u);
    ctx->pc = 0x25FC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC18u;
    // 0x25fc1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x25FC18u, 0x25FC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC20u;
label_25fc20:
    // 0x25fc20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25fc24:
    if (ctx->pc == 0x25FC24u) {
        ctx->pc = 0x25FC28u;
        goto label_25fc28;
    }
    ctx->pc = 0x25FC20u;
    {
        const bool branch_taken_0x25fc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25fc20) {
            ctx->pc = 0x25FC38u;
            goto label_25fc38;
        }
    }
    ctx->pc = 0x25FC28u;
label_25fc28:
    // 0x25fc28: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x25fc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_25fc2c:
    // 0x25fc2c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25fc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_25fc30:
    // 0x25fc30: 0x1000015e  b           . + 4 + (0x15E << 2)
label_25fc34:
    if (ctx->pc == 0x25FC34u) {
        ctx->pc = 0x25FC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC30u;
        // 0x25fc34: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC38u;
        goto label_25fc38;
    }
    ctx->pc = 0x25FC30u;
    {
        const bool branch_taken_0x25fc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC30u;
        // 0x25fc34: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc30) {
            ctx->pc = 0x2601ACu;
            goto label_2601ac;
        }
    }
    ctx->pc = 0x25FC38u;
label_25fc38:
    // 0x25fc38: 0xc048ac0  jal         func_122B00
label_25fc3c:
    if (ctx->pc == 0x25FC3Cu) {
        ctx->pc = 0x25FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC38u;
        // 0x25fc3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC40u;
        goto label_25fc40;
    }
    ctx->pc = 0x25FC38u;
    SET_GPR_U32(ctx, 31, 0x25FC40u);
    ctx->pc = 0x25FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC38u;
    // 0x25fc3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x25FC38u, 0x25FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC40u;
label_25fc40:
    // 0x25fc40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25fc40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25fc44:
    // 0x25fc44: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_25fc48:
    if (ctx->pc == 0x25FC48u) {
        ctx->pc = 0x25FC4Cu;
        goto label_25fc4c;
    }
    ctx->pc = 0x25FC44u;
    {
        const bool branch_taken_0x25fc44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fc44) {
            ctx->pc = 0x2601A4u;
            goto label_2601a4;
        }
    }
    ctx->pc = 0x25FC4Cu;
label_25fc4c:
    // 0x25fc4c: 0xc048cb0  jal         func_1232C0
label_25fc50:
    if (ctx->pc == 0x25FC50u) {
        ctx->pc = 0x25FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC4Cu;
        // 0x25fc50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC54u;
        goto label_25fc54;
    }
    ctx->pc = 0x25FC4Cu;
    SET_GPR_U32(ctx, 31, 0x25FC54u);
    ctx->pc = 0x25FC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC4Cu;
    // 0x25fc50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1232C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1232C0u, 0x25FC4Cu, 0x25FC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC54u;
label_25fc54:
    // 0x25fc54: 0xc08fb1a  jal         func_23EC68
label_25fc58:
    if (ctx->pc == 0x25FC58u) {
        ctx->pc = 0x25FC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC54u;
        // 0x25fc58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC5Cu;
        goto label_25fc5c;
    }
    ctx->pc = 0x25FC54u;
    SET_GPR_U32(ctx, 31, 0x25FC5Cu);
    ctx->pc = 0x25FC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC54u;
    // 0x25fc58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x25FC54u, 0x25FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC5Cu;
label_25fc5c:
    // 0x25fc5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25fc5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25fc60:
    // 0x25fc60: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_25fc64:
    if (ctx->pc == 0x25FC64u) {
        ctx->pc = 0x25FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC60u;
        // 0x25fc64: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC68u;
        goto label_25fc68;
    }
    ctx->pc = 0x25FC60u;
    {
        const bool branch_taken_0x25fc60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC60u;
        // 0x25fc64: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc60) {
            ctx->pc = 0x25FC78u;
            goto label_25fc78;
        }
    }
    ctx->pc = 0x25FC68u;
label_25fc68:
    // 0x25fc68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25fc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25fc6c:
    // 0x25fc6c: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25fc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25fc70:
    // 0x25fc70: 0xc04bb6a  jal         func_12EDA8
label_25fc74:
    if (ctx->pc == 0x25FC74u) {
        ctx->pc = 0x25FC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC70u;
        // 0x25fc74: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC78u;
        goto label_25fc78;
    }
    ctx->pc = 0x25FC70u;
    SET_GPR_U32(ctx, 31, 0x25FC78u);
    ctx->pc = 0x25FC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC70u;
    // 0x25fc74: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x25FC70u, 0x25FC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC78u;
label_25fc78:
    // 0x25fc78: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_25fc7c:
    if (ctx->pc == 0x25FC7Cu) {
        ctx->pc = 0x25FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC78u;
        // 0x25fc7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC80u;
        goto label_25fc80;
    }
    ctx->pc = 0x25FC78u;
    {
        const bool branch_taken_0x25fc78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC78u;
        // 0x25fc7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc78) {
            ctx->pc = 0x25FC98u;
            goto label_25fc98;
        }
    }
    ctx->pc = 0x25FC80u;
label_25fc80:
    // 0x25fc80: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x25fc80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_25fc84:
    // 0x25fc84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25fc88:
    if (ctx->pc == 0x25FC88u) {
        ctx->pc = 0x25FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC84u;
        // 0x25fc88: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC8Cu;
        goto label_25fc8c;
    }
    ctx->pc = 0x25FC84u;
    {
        const bool branch_taken_0x25fc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC84u;
        // 0x25fc88: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc84) {
            ctx->pc = 0x25FC9Cu;
            goto label_25fc9c;
        }
    }
    ctx->pc = 0x25FC8Cu;
label_25fc8c:
    // 0x25fc8c: 0xc04bc76  jal         func_12F1D8
label_25fc90:
    if (ctx->pc == 0x25FC90u) {
        ctx->pc = 0x25FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC8Cu;
        // 0x25fc90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FC94u;
        goto label_25fc94;
    }
    ctx->pc = 0x25FC8Cu;
    SET_GPR_U32(ctx, 31, 0x25FC94u);
    ctx->pc = 0x25FC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC8Cu;
    // 0x25fc90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x25FC8Cu, 0x25FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC94u;
label_25fc94:
    // 0x25fc94: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x25fc94u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_25fc98:
    // 0x25fc98: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25fc9c:
    // 0x25fc9c: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x25fc9cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_25fca0:
    // 0x25fca0: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25fca0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_25fca4:
    // 0x25fca4: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x25fca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25fca8:
    // 0x25fca8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25fcac:
    // 0x25fcac: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25fcacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25fcb0:
    // 0x25fcb0: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x25fcb0u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25fcb4:
    // 0x25fcb4: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x25fcb4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_25fcb8:
    // 0x25fcb8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x25fcb8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_25fcbc:
    // 0x25fcbc: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x25fcbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_25fcc0:
    // 0x25fcc0: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x25fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_25fcc4:
    // 0x25fcc4: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x25fcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_25fcc8:
    // 0x25fcc8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25fcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_25fccc:
    // 0x25fccc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25fcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25fcd0:
    // 0x25fcd0: 0x0  nop
    ctx->pc = 0x25fcd0u;
    // NOP
label_25fcd4:
    // 0x25fcd4: 0x0  nop
    ctx->pc = 0x25fcd4u;
    // NOP
label_25fcd8:
    // 0x25fcd8: 0x0  nop
    ctx->pc = 0x25fcd8u;
    // NOP
label_25fcdc:
    // 0x25fcdc: 0x0  nop
    ctx->pc = 0x25fcdcu;
    // NOP
label_25fce0:
    // 0x25fce0: 0x0  nop
    ctx->pc = 0x25fce0u;
    // NOP
label_25fce4:
    // 0x25fce4: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_25fce8:
    if (ctx->pc == 0x25FCE8u) {
        ctx->pc = 0x25FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCE4u;
        // 0x25fce8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FCECu;
        goto label_25fcec;
    }
    ctx->pc = 0x25FCE4u;
    {
        const bool branch_taken_0x25fce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25fce4) {
            ctx->pc = 0x25FCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FCE4u;
            // 0x25fce8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FCD0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_25fcd0;
        }
    }
    ctx->pc = 0x25FCECu;
label_25fcec:
    // 0x25fcec: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_25fcf0:
    if (ctx->pc == 0x25FCF0u) {
        ctx->pc = 0x25FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCECu;
        // 0x25fcf0: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FCF4u;
        goto label_25fcf4;
    }
    ctx->pc = 0x25FCECu;
    {
        const bool branch_taken_0x25fcec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCECu;
        // 0x25fcf0: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fcec) {
            ctx->pc = 0x25FF70u;
            goto label_25ff70;
        }
    }
    ctx->pc = 0x25FCF4u;
label_25fcf4:
    // 0x25fcf4: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x25fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25fcf8:
    // 0x25fcf8: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_25fcfc:
    if (ctx->pc == 0x25FCFCu) {
        ctx->pc = 0x25FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCF8u;
        // 0x25fcfc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FD00u;
        goto label_25fd00;
    }
    ctx->pc = 0x25FCF8u;
    {
        const bool branch_taken_0x25fcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FCF8u;
        // 0x25fcfc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fcf8) {
            ctx->pc = 0x25FE08u;
            goto label_25fe08;
        }
    }
    ctx->pc = 0x25FD00u;
label_25fd00:
    // 0x25fd00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25fd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25fd04:
    // 0x25fd04: 0xc056df8  jal         func_15B7E0
label_25fd08:
    if (ctx->pc == 0x25FD08u) {
        ctx->pc = 0x25FD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD04u;
        // 0x25fd08: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FD0Cu;
        goto label_25fd0c;
    }
    ctx->pc = 0x25FD04u;
    SET_GPR_U32(ctx, 31, 0x25FD0Cu);
    ctx->pc = 0x25FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD04u;
    // 0x25fd08: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25FD04u, 0x25FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD0Cu;
label_25fd0c:
    // 0x25fd0c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25fd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25fd10:
    // 0x25fd10: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_25fd14:
    if (ctx->pc == 0x25FD14u) {
        ctx->pc = 0x25FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD10u;
        // 0x25fd14: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FD18u;
        goto label_25fd18;
    }
    ctx->pc = 0x25FD10u;
    {
        const bool branch_taken_0x25fd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD10u;
        // 0x25fd14: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fd10) {
            ctx->pc = 0x2601A4u;
            goto label_2601a4;
        }
    }
    ctx->pc = 0x25FD18u;
label_25fd18:
    // 0x25fd18: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x25fd18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25fd1c:
    // 0x25fd1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25fd20:
    // 0x25fd20: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25fd20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25fd24:
    // 0x25fd24: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x25fd24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_25fd28:
    // 0x25fd28: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25fd28u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25fd2c:
    // 0x25fd2c: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x25fd2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_25fd30:
    // 0x25fd30: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x25fd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25fd34:
    // 0x25fd34: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25fd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25fd38:
    // 0x25fd38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25fd38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25fd3c:
    // 0x25fd3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25fd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25fd40:
    // 0x25fd40: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x25fd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_25fd44:
    // 0x25fd44: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x25fd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25fd48:
    // 0x25fd48: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25fd48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25fd4c:
    // 0x25fd4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25fd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25fd50:
    // 0x25fd50: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25fd50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25fd54:
    // 0x25fd54: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25fd54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25fd58:
    // 0x25fd58: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x25fd58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_25fd5c:
    // 0x25fd5c: 0xc048ec2  jal         func_123B08
label_25fd60:
    if (ctx->pc == 0x25FD60u) {
        ctx->pc = 0x25FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FD5Cu;
        // 0x25fd60: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FD64u;
        goto label_25fd64;
    }
    ctx->pc = 0x25FD5Cu;
    SET_GPR_U32(ctx, 31, 0x25FD64u);
    ctx->pc = 0x25FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FD5Cu;
    // 0x25fd60: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B08u, 0x25FD5Cu, 0x25FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FD64u;
label_25fd64:
    // 0x25fd64: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x25fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_25fd68:
    // 0x25fd68: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x25fd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25fd6c:
    // 0x25fd6c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25fd6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25fd70:
    // 0x25fd70: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25fd70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25fd74:
    // 0x25fd74: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25fd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25fd78:
    // 0x25fd78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25fd78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25fd7c:
    // 0x25fd7c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25fd7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25fd80:
    // 0x25fd80: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25fd80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25fd84:
    // 0x25fd84: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25fd88:
    // 0x25fd88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25fd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25fd8c:
    // 0x25fd8c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25fd8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25fd90:
    // 0x25fd90: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x25fd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_25fd94:
    // 0x25fd94: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x25fd94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25fd98:
    // 0x25fd98: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x25fd98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_25fd9c:
    // 0x25fd9c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25fd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25fda0:
    // 0x25fda0: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x25fda0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_25fda4:
    // 0x25fda4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25fda4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25fda8:
    // 0x25fda8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25fda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25fdac:
    // 0x25fdac: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25fdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25fdb0:
    // 0x25fdb0: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25fdb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25fdb4:
    // 0x25fdb4: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x25fdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_25fdb8:
    // 0x25fdb8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25fdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25fdbc:
    // 0x25fdbc: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x25fdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_25fdc0:
    // 0x25fdc0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_25fdc4:
    if (ctx->pc == 0x25FDC4u) {
        ctx->pc = 0x25FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDC0u;
        // 0x25fdc4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FDC8u;
        goto label_25fdc8;
    }
    ctx->pc = 0x25FDC0u;
    {
        const bool branch_taken_0x25fdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDC0u;
        // 0x25fdc4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fdc0) {
            ctx->pc = 0x25FDF4u;
            goto label_25fdf4;
        }
    }
    ctx->pc = 0x25FDC8u;
label_25fdc8:
    // 0x25fdc8: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x25fdc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_25fdcc:
    // 0x25fdcc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25fdd0:
    if (ctx->pc == 0x25FDD0u) {
        ctx->pc = 0x25FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDCCu;
        // 0x25fdd0: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FDD4u;
        goto label_25fdd4;
    }
    ctx->pc = 0x25FDCCu;
    {
        const bool branch_taken_0x25fdcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDCCu;
        // 0x25fdd0: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fdcc) {
            ctx->pc = 0x25FDE0u;
            goto label_25fde0;
        }
    }
    ctx->pc = 0x25FDD4u;
label_25fdd4:
    // 0x25fdd4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25fdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25fdd8:
    // 0x25fdd8: 0xc0a24a5  jal         func_289294
label_25fddc:
    if (ctx->pc == 0x25FDDCu) {
        ctx->pc = 0x25FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDD8u;
        // 0x25fddc: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FDE0u;
        goto label_25fde0;
    }
    ctx->pc = 0x25FDD8u;
    SET_GPR_U32(ctx, 31, 0x25FDE0u);
    ctx->pc = 0x25FDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FDD8u;
    // 0x25fddc: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25FDD8u, 0x25FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FDE0u;
label_25fde0:
    // 0x25fde0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x25fde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_25fde4:
    // 0x25fde4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25fde8:
    if (ctx->pc == 0x25FDE8u) {
        ctx->pc = 0x25FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDE4u;
        // 0x25fde8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FDECu;
        goto label_25fdec;
    }
    ctx->pc = 0x25FDE4u;
    {
        const bool branch_taken_0x25fde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDE4u;
        // 0x25fde8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fde4) {
            ctx->pc = 0x25FDF8u;
            goto label_25fdf8;
        }
    }
    ctx->pc = 0x25FDECu;
label_25fdec:
    // 0x25fdec: 0xc056dd2  jal         func_15B748
label_25fdf0:
    if (ctx->pc == 0x25FDF0u) {
        ctx->pc = 0x25FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDECu;
        // 0x25fdf0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FDF4u;
        goto label_25fdf4;
    }
    ctx->pc = 0x25FDECu;
    SET_GPR_U32(ctx, 31, 0x25FDF4u);
    ctx->pc = 0x25FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FDECu;
    // 0x25fdf0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25FDECu, 0x25FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FDF4u;
label_25fdf4:
    // 0x25fdf4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25fdf8:
    // 0x25fdf8: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_25fdfc:
    if (ctx->pc == 0x25FDFCu) {
        ctx->pc = 0x25FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDF8u;
        // 0x25fdfc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FE00u;
        goto label_25fe00;
    }
    ctx->pc = 0x25FDF8u;
    {
        const bool branch_taken_0x25fdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDF8u;
        // 0x25fdfc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fdf8) {
            ctx->pc = 0x25FD18u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25fd18;
        }
    }
    ctx->pc = 0x25FE00u;
label_25fe00:
    // 0x25fe00: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_25fe04:
    if (ctx->pc == 0x25FE04u) {
        ctx->pc = 0x25FE08u;
        goto label_25fe08;
    }
    ctx->pc = 0x25FE00u;
    {
        const bool branch_taken_0x25fe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fe00) {
            ctx->pc = 0x2601A4u;
            goto label_2601a4;
        }
    }
    ctx->pc = 0x25FE08u;
label_25fe08:
    // 0x25fe08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25fe08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25fe0c:
    // 0x25fe0c: 0xc056df8  jal         func_15B7E0
label_25fe10:
    if (ctx->pc == 0x25FE10u) {
        ctx->pc = 0x25FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE0Cu;
        // 0x25fe10: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FE14u;
        goto label_25fe14;
    }
    ctx->pc = 0x25FE0Cu;
    SET_GPR_U32(ctx, 31, 0x25FE14u);
    ctx->pc = 0x25FE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE0Cu;
    // 0x25fe10: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25FE0Cu, 0x25FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE14u;
label_25fe14:
    // 0x25fe14: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25fe14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25fe18:
    // 0x25fe18: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_25fe1c:
    if (ctx->pc == 0x25FE1Cu) {
        ctx->pc = 0x25FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE18u;
        // 0x25fe1c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FE20u;
        goto label_25fe20;
    }
    ctx->pc = 0x25FE18u;
    {
        const bool branch_taken_0x25fe18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE18u;
        // 0x25fe1c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe18) {
            ctx->pc = 0x2601A4u;
            goto label_2601a4;
        }
    }
    ctx->pc = 0x25FE20u;
label_25fe20:
    // 0x25fe20: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x25fe20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_25fe24:
    // 0x25fe24: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25fe24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25fe28:
    // 0x25fe28: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x25fe28u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_25fe2c:
    // 0x25fe2c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25fe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25fe30:
    // 0x25fe30: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x25fe30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_25fe34:
    // 0x25fe34: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x25fe34u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25fe38:
    // 0x25fe38: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x25fe38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25fe3c:
    // 0x25fe3c: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x25fe3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25fe40:
    // 0x25fe40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25fe40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25fe44:
    // 0x25fe44: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x25fe44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_25fe48:
    // 0x25fe48: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25fe4c:
    // 0x25fe4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25fe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25fe50:
    // 0x25fe50: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x25fe50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_25fe54:
    // 0x25fe54: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x25fe54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25fe58:
    // 0x25fe58: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25fe58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_25fe5c:
    // 0x25fe5c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x25fe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25fe60:
    // 0x25fe60: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x25fe60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_25fe64:
    // 0x25fe64: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25fe64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25fe68:
    // 0x25fe68: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x25fe68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25fe6c:
    // 0x25fe6c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25fe6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25fe70:
    // 0x25fe70: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x25fe70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_25fe74:
    // 0x25fe74: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x25fe74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_25fe78:
    // 0x25fe78: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x25fe78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25fe7c:
    // 0x25fe7c: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_25fe80:
    if (ctx->pc == 0x25FE80u) {
        ctx->pc = 0x25FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE7Cu;
        // 0x25fe80: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FE84u;
        goto label_25fe84;
    }
    ctx->pc = 0x25FE7Cu;
    {
        const bool branch_taken_0x25fe7c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE7Cu;
        // 0x25fe80: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe7c) {
            ctx->pc = 0x25FEB0u;
            goto label_25feb0;
        }
    }
    ctx->pc = 0x25FE84u;
label_25fe84:
    // 0x25fe84: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25fe84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25fe88:
    // 0x25fe88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fe88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25fe8c:
    // 0x25fe8c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25fe8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25fe90:
    // 0x25fe90: 0xc048ec2  jal         func_123B08
label_25fe94:
    if (ctx->pc == 0x25FE94u) {
        ctx->pc = 0x25FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE90u;
        // 0x25fe94: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FE98u;
        goto label_25fe98;
    }
    ctx->pc = 0x25FE90u;
    SET_GPR_U32(ctx, 31, 0x25FE98u);
    ctx->pc = 0x25FE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE90u;
    // 0x25fe94: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B08u, 0x25FE90u, 0x25FE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE98u;
label_25fe98:
    // 0x25fe98: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25fe98u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25fe9c:
    // 0x25fe9c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25fe9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25fea0:
    // 0x25fea0: 0x2c0f809  jalr        $s6
label_25fea4:
    if (ctx->pc == 0x25FEA4u) {
        ctx->pc = 0x25FEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEA0u;
        // 0x25fea4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FEA8u;
        goto label_25fea8;
    }
    ctx->pc = 0x25FEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25FEA8u);
        ctx->pc = 0x25FEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEA0u;
        // 0x25fea4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FEA0u, 0x25FEA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25FEA8u;
label_25fea8:
    // 0x25fea8: 0x10000007  b           . + 4 + (0x7 << 2)
label_25feac:
    if (ctx->pc == 0x25FEACu) {
        ctx->pc = 0x25FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEA8u;
        // 0x25feac: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FEB0u;
        goto label_25feb0;
    }
    ctx->pc = 0x25FEA8u;
    {
        const bool branch_taken_0x25fea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEA8u;
        // 0x25feac: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fea8) {
            ctx->pc = 0x25FEC8u;
            goto label_25fec8;
        }
    }
    ctx->pc = 0x25FEB0u;
label_25feb0:
    // 0x25feb0: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25feb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25feb4:
    // 0x25feb4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25feb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25feb8:
    // 0x25feb8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25feb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25febc:
    // 0x25febc: 0xc048ec2  jal         func_123B08
label_25fec0:
    if (ctx->pc == 0x25FEC0u) {
        ctx->pc = 0x25FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEBCu;
        // 0x25fec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FEC4u;
        goto label_25fec4;
    }
    ctx->pc = 0x25FEBCu;
    SET_GPR_U32(ctx, 31, 0x25FEC4u);
    ctx->pc = 0x25FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEBCu;
    // 0x25fec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B08u, 0x25FEBCu, 0x25FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEC4u;
label_25fec4:
    // 0x25fec4: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x25fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_25fec8:
    // 0x25fec8: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25fec8u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25fecc:
    // 0x25fecc: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x25feccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25fed0:
    // 0x25fed0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25fed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25fed4:
    // 0x25fed4: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25fed4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25fed8:
    // 0x25fed8: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25fed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25fedc:
    // 0x25fedc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25fedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25fee0:
    // 0x25fee0: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25fee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25fee4:
    // 0x25fee4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25fee8:
    // 0x25fee8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25feec:
    // 0x25feec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25fef0:
    // 0x25fef0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25fef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25fef4:
    // 0x25fef4: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x25fef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_25fef8:
    // 0x25fef8: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x25fef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_25fefc:
    // 0x25fefc: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x25fefcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25ff00:
    // 0x25ff00: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25ff04:
    // 0x25ff04: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x25ff04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_25ff08:
    // 0x25ff08: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25ff08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25ff0c:
    // 0x25ff0c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25ff0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25ff10:
    // 0x25ff10: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25ff10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25ff14:
    // 0x25ff14: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25ff14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25ff18:
    // 0x25ff18: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x25ff18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_25ff1c:
    // 0x25ff1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25ff20:
    // 0x25ff20: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x25ff20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_25ff24:
    // 0x25ff24: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_25ff28:
    if (ctx->pc == 0x25FF28u) {
        ctx->pc = 0x25FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF24u;
        // 0x25ff28: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF2Cu;
        goto label_25ff2c;
    }
    ctx->pc = 0x25FF24u;
    {
        const bool branch_taken_0x25ff24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF24u;
        // 0x25ff28: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff24) {
            ctx->pc = 0x25FF5Cu;
            goto label_25ff5c;
        }
    }
    ctx->pc = 0x25FF2Cu;
label_25ff2c:
    // 0x25ff2c: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x25ff2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_25ff30:
    // 0x25ff30: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_25ff34:
    if (ctx->pc == 0x25FF34u) {
        ctx->pc = 0x25FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF30u;
        // 0x25ff34: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF38u;
        goto label_25ff38;
    }
    ctx->pc = 0x25FF30u;
    {
        const bool branch_taken_0x25ff30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF30u;
        // 0x25ff34: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff30) {
            ctx->pc = 0x25FF48u;
            goto label_25ff48;
        }
    }
    ctx->pc = 0x25FF38u;
label_25ff38:
    // 0x25ff38: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25ff38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25ff3c:
    // 0x25ff3c: 0xc0a24a5  jal         func_289294
label_25ff40:
    if (ctx->pc == 0x25FF40u) {
        ctx->pc = 0x25FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF3Cu;
        // 0x25ff40: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF44u;
        goto label_25ff44;
    }
    ctx->pc = 0x25FF3Cu;
    SET_GPR_U32(ctx, 31, 0x25FF44u);
    ctx->pc = 0x25FF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF3Cu;
    // 0x25ff40: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25FF3Cu, 0x25FF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF44u;
label_25ff44:
    // 0x25ff44: 0x0  nop
    ctx->pc = 0x25ff44u;
    // NOP
label_25ff48:
    // 0x25ff48: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x25ff48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_25ff4c:
    // 0x25ff4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25ff50:
    if (ctx->pc == 0x25FF50u) {
        ctx->pc = 0x25FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF4Cu;
        // 0x25ff50: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF54u;
        goto label_25ff54;
    }
    ctx->pc = 0x25FF4Cu;
    {
        const bool branch_taken_0x25ff4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF4Cu;
        // 0x25ff50: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff4c) {
            ctx->pc = 0x25FF60u;
            goto label_25ff60;
        }
    }
    ctx->pc = 0x25FF54u;
label_25ff54:
    // 0x25ff54: 0xc056dd2  jal         func_15B748
label_25ff58:
    if (ctx->pc == 0x25FF58u) {
        ctx->pc = 0x25FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF54u;
        // 0x25ff58: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF5Cu;
        goto label_25ff5c;
    }
    ctx->pc = 0x25FF54u;
    SET_GPR_U32(ctx, 31, 0x25FF5Cu);
    ctx->pc = 0x25FF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF54u;
    // 0x25ff58: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25FF54u, 0x25FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF5Cu;
label_25ff5c:
    // 0x25ff5c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25ff60:
    // 0x25ff60: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_25ff64:
    if (ctx->pc == 0x25FF64u) {
        ctx->pc = 0x25FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF60u;
        // 0x25ff64: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF68u;
        goto label_25ff68;
    }
    ctx->pc = 0x25FF60u;
    {
        const bool branch_taken_0x25ff60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF60u;
        // 0x25ff64: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff60) {
            ctx->pc = 0x25FE20u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25fe20;
        }
    }
    ctx->pc = 0x25FF68u;
label_25ff68:
    // 0x25ff68: 0x1000008e  b           . + 4 + (0x8E << 2)
label_25ff6c:
    if (ctx->pc == 0x25FF6Cu) {
        ctx->pc = 0x25FF70u;
        goto label_25ff70;
    }
    ctx->pc = 0x25FF68u;
    {
        const bool branch_taken_0x25ff68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ff68) {
            ctx->pc = 0x2601A4u;
            goto label_2601a4;
        }
    }
    ctx->pc = 0x25FF70u;
label_25ff70:
    // 0x25ff70: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x25ff70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_25ff74:
    // 0x25ff74: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x25ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_25ff78:
    // 0x25ff78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25ff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25ff7c:
    // 0x25ff7c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x25ff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_25ff80:
    // 0x25ff80: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25ff80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_25ff84:
    // 0x25ff84: 0xc04bbb0  jal         func_12EEC0
label_25ff88:
    if (ctx->pc == 0x25FF88u) {
        ctx->pc = 0x25FF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF84u;
        // 0x25ff88: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FF8Cu;
        goto label_25ff8c;
    }
    ctx->pc = 0x25FF84u;
    SET_GPR_U32(ctx, 31, 0x25FF8Cu);
    ctx->pc = 0x25FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF84u;
    // 0x25ff88: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x25FF84u, 0x25FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF8Cu;
label_25ff8c:
    // 0x25ff8c: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_25ff90:
    if (ctx->pc == 0x25FF90u) {
        ctx->pc = 0x25FF94u;
        goto label_25ff94;
    }
    ctx->pc = 0x25FF8Cu;
    {
        const bool branch_taken_0x25ff8c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ff8c) {
            ctx->pc = 0x25FFB0u;
            goto label_25ffb0;
        }
    }
    ctx->pc = 0x25FF94u;
label_25ff94:
    // 0x25ff94: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x25ff94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_25ff98:
    // 0x25ff98: 0xc04bc56  jal         func_12F158
label_25ff9c:
    if (ctx->pc == 0x25FF9Cu) {
        ctx->pc = 0x25FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF98u;
        // 0x25ff9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FFA0u;
        goto label_25ffa0;
    }
    ctx->pc = 0x25FF98u;
    SET_GPR_U32(ctx, 31, 0x25FFA0u);
    ctx->pc = 0x25FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF98u;
    // 0x25ff9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25FF98u, 0x25FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFA0u;
label_25ffa0:
    // 0x25ffa0: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25ffa0u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25ffa4:
    // 0x25ffa4: 0xc08fb60  jal         func_23ED80
label_25ffa8:
    if (ctx->pc == 0x25FFA8u) {
        ctx->pc = 0x25FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFA4u;
        // 0x25ffa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FFACu;
        goto label_25ffac;
    }
    ctx->pc = 0x25FFA4u;
    SET_GPR_U32(ctx, 31, 0x25FFACu);
    ctx->pc = 0x25FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FFA4u;
    // 0x25ffa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25FFA4u, 0x25FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFACu;
label_25ffac:
    // 0x25ffac: 0x0  nop
    ctx->pc = 0x25ffacu;
    // NOP
label_25ffb0:
    // 0x25ffb0: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x25ffb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_25ffb4:
    // 0x25ffb4: 0xc04bca2  jal         func_12F288
label_25ffb8:
    if (ctx->pc == 0x25FFB8u) {
        ctx->pc = 0x25FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFB4u;
        // 0x25ffb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FFBCu;
        goto label_25ffbc;
    }
    ctx->pc = 0x25FFB4u;
    SET_GPR_U32(ctx, 31, 0x25FFBCu);
    ctx->pc = 0x25FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FFB4u;
    // 0x25ffb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x25FFB4u, 0x25FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFBCu;
label_25ffbc:
    // 0x25ffbc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25ffc0:
    // 0x25ffc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25ffc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25ffc4:
    // 0x25ffc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25ffc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25ffc8:
    // 0x25ffc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25ffc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25ffcc:
    // 0x25ffcc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25ffccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25ffd0:
    // 0x25ffd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25ffd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25ffd4:
    // 0x25ffd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ffd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ffd8:
    // 0x25ffd8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x25ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_25ffdc:
    // 0x25ffdc: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x25ffdcu;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_25ffe0:
    // 0x25ffe0: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x25ffe0u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25ffe4:
    // 0x25ffe4: 0xc056df8  jal         func_15B7E0
label_25ffe8:
    if (ctx->pc == 0x25FFE8u) {
        ctx->pc = 0x25FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFE4u;
        // 0x25ffe8: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FFECu;
        goto label_25ffec;
    }
    ctx->pc = 0x25FFE4u;
    SET_GPR_U32(ctx, 31, 0x25FFECu);
    ctx->pc = 0x25FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FFE4u;
    // 0x25ffe8: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25FFE4u, 0x25FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFECu;
label_25ffec:
    // 0x25ffec: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25ffecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25fff0:
    // 0x25fff0: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_25fff4:
    if (ctx->pc == 0x25FFF4u) {
        ctx->pc = 0x25FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFF0u;
        // 0x25fff4: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FFF8u;
        goto label_25fff8;
    }
    ctx->pc = 0x25FFF0u;
    {
        const bool branch_taken_0x25fff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFF0u;
        // 0x25fff4: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fff0) {
            ctx->pc = 0x2601A4u;
            goto label_2601a4;
        }
    }
    ctx->pc = 0x25FFF8u;
label_25fff8:
    // 0x25fff8: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x25fff8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_25fffc:
    // 0x25fffc: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x25fffcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_260000:
    // 0x260000: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x260000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_260004:
    // 0x260004: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x260004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_260008:
    // 0x260008: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x260008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_26000c:
    // 0x26000c: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x26000cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_260010:
    // 0x260010: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x260010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_260014:
    // 0x260014: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260018:
    // 0x260018: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x260018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26001c:
    // 0x26001c: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x26001cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_260020:
    // 0x260020: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x260020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_260024:
    // 0x260024: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x260024u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_260028:
    // 0x260028: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26002c:
    // 0x26002c: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x26002cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_260030:
    // 0x260030: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x260030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_260034:
    // 0x260034: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_260038:
    if (ctx->pc == 0x260038u) {
        ctx->pc = 0x260038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260034u;
        // 0x260038: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26003Cu;
        goto label_26003c;
    }
    ctx->pc = 0x260034u;
    {
        const bool branch_taken_0x260034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x260038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260034u;
        // 0x260038: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260034) {
            ctx->pc = 0x260060u;
            goto label_260060;
        }
    }
    ctx->pc = 0x26003Cu;
label_26003c:
    // 0x26003c: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x26003cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_260040:
    // 0x260040: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x260040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_260044:
    // 0x260044: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x260044u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260048:
    // 0x260048: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x260048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_26004c:
    // 0x26004c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26004cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260050:
    // 0x260050: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x260050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_260054:
    // 0x260054: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x260054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_260058:
    // 0x260058: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x260058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26005c:
    // 0x26005c: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x26005cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_260060:
    // 0x260060: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x260060u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_260064:
    // 0x260064: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x260064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_260068:
    // 0x260068: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x260068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_26006c:
    // 0x26006c: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x26006cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_260070:
    // 0x260070: 0x0  nop
    ctx->pc = 0x260070u;
    // NOP
label_260074:
    // 0x260074: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_260078:
    if (ctx->pc == 0x260078u) {
        ctx->pc = 0x260078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260074u;
        // 0x260078: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26007Cu;
        goto label_26007c;
    }
    ctx->pc = 0x260074u;
    {
        const bool branch_taken_0x260074 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x260078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260074u;
        // 0x260078: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260074) {
            ctx->pc = 0x2600C8u;
            goto label_2600c8;
        }
    }
    ctx->pc = 0x26007Cu;
label_26007c:
    // 0x26007c: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26007cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_260080:
    // 0x260080: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x260080u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_260084:
    // 0x260084: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x260084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_260088:
    // 0x260088: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x260088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_26008c:
    // 0x26008c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26008cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_260090:
    // 0x260090: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260090u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_260094:
    // 0x260094: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x260094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_260098:
    // 0x260098: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x260098u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_26009c:
    // 0x26009c: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x26009cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_2600a0:
    // 0x2600a0: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x2600a0u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_2600a4:
    // 0x2600a4: 0xc04bc20  jal         func_12F080
label_2600a8:
    if (ctx->pc == 0x2600A8u) {
        ctx->pc = 0x2600A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600A4u;
        // 0x2600a8: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600ACu;
        goto label_2600ac;
    }
    ctx->pc = 0x2600A4u;
    SET_GPR_U32(ctx, 31, 0x2600ACu);
    ctx->pc = 0x2600A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2600A4u;
    // 0x2600a8: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x2600A4u, 0x2600ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2600ACu;
label_2600ac:
    // 0x2600ac: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_2600b0:
    if (ctx->pc == 0x2600B0u) {
        ctx->pc = 0x2600B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600ACu;
        // 0x2600b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600B4u;
        goto label_2600b4;
    }
    ctx->pc = 0x2600ACu;
    {
        const bool branch_taken_0x2600ac = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x2600B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600ACu;
        // 0x2600b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2600ac) {
            ctx->pc = 0x2600C8u;
            goto label_2600c8;
        }
    }
    ctx->pc = 0x2600B4u;
label_2600b4:
    // 0x2600b4: 0xc04bc56  jal         func_12F158
label_2600b8:
    if (ctx->pc == 0x2600B8u) {
        ctx->pc = 0x2600B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600B4u;
        // 0x2600b8: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600BCu;
        goto label_2600bc;
    }
    ctx->pc = 0x2600B4u;
    SET_GPR_U32(ctx, 31, 0x2600BCu);
    ctx->pc = 0x2600B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2600B4u;
    // 0x2600b8: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x2600B4u, 0x2600BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2600BCu;
label_2600bc:
    // 0x2600bc: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x2600bcu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_2600c0:
    // 0x2600c0: 0xc08fb60  jal         func_23ED80
label_2600c4:
    if (ctx->pc == 0x2600C4u) {
        ctx->pc = 0x2600C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600C0u;
        // 0x2600c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600C8u;
        goto label_2600c8;
    }
    ctx->pc = 0x2600C0u;
    SET_GPR_U32(ctx, 31, 0x2600C8u);
    ctx->pc = 0x2600C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2600C0u;
    // 0x2600c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x2600C0u, 0x2600C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2600C8u;
label_2600c8:
    // 0x2600c8: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_2600cc:
    if (ctx->pc == 0x2600CCu) {
        ctx->pc = 0x2600CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600C8u;
        // 0x2600cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600D0u;
        goto label_2600d0;
    }
    ctx->pc = 0x2600C8u;
    {
        const bool branch_taken_0x2600c8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2600CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600C8u;
        // 0x2600cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2600c8) {
            ctx->pc = 0x2600F8u;
            goto label_2600f8;
        }
    }
    ctx->pc = 0x2600D0u;
label_2600d0:
    // 0x2600d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2600d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2600d4:
    // 0x2600d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2600d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2600d8:
    // 0x2600d8: 0xc048ec2  jal         func_123B08
label_2600dc:
    if (ctx->pc == 0x2600DCu) {
        ctx->pc = 0x2600DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600D8u;
        // 0x2600dc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600E0u;
        goto label_2600e0;
    }
    ctx->pc = 0x2600D8u;
    SET_GPR_U32(ctx, 31, 0x2600E0u);
    ctx->pc = 0x2600DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2600D8u;
    // 0x2600dc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B08u, 0x2600D8u, 0x2600E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2600E0u;
label_2600e0:
    // 0x2600e0: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x2600e0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_2600e4:
    // 0x2600e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2600e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2600e8:
    // 0x2600e8: 0x2c0f809  jalr        $s6
label_2600ec:
    if (ctx->pc == 0x2600ECu) {
        ctx->pc = 0x2600ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600E8u;
        // 0x2600ec: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600F0u;
        goto label_2600f0;
    }
    ctx->pc = 0x2600E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x2600F0u);
        ctx->pc = 0x2600ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600E8u;
        // 0x2600ec: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2600E8u, 0x2600F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2600F0u;
label_2600f0:
    // 0x2600f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2600f4:
    if (ctx->pc == 0x2600F4u) {
        ctx->pc = 0x2600F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600F0u;
        // 0x2600f4: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2600F8u;
        goto label_2600f8;
    }
    ctx->pc = 0x2600F0u;
    {
        const bool branch_taken_0x2600f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2600F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2600F0u;
        // 0x2600f4: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2600f0) {
            ctx->pc = 0x26010Cu;
            goto label_26010c;
        }
    }
    ctx->pc = 0x2600F8u;
label_2600f8:
    // 0x2600f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2600f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2600fc:
    // 0x2600fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2600fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_260100:
    // 0x260100: 0xc048ec2  jal         func_123B08
label_260104:
    if (ctx->pc == 0x260104u) {
        ctx->pc = 0x260104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260100u;
        // 0x260104: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260108u;
        goto label_260108;
    }
    ctx->pc = 0x260100u;
    SET_GPR_U32(ctx, 31, 0x260108u);
    ctx->pc = 0x260104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260100u;
    // 0x260104: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123B08u, 0x260100u, 0x260108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260108u;
label_260108:
    // 0x260108: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x260108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_26010c:
    // 0x26010c: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x26010cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_260110:
    // 0x260110: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x260110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_260114:
    // 0x260114: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x260114u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_260118:
    // 0x260118: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x260118u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_26011c:
    // 0x26011c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x26011cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_260120:
    // 0x260120: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x260120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_260124:
    // 0x260124: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x260124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_260128:
    // 0x260128: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x260128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_26012c:
    // 0x26012c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26012cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_260130:
    // 0x260130: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x260130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_260134:
    // 0x260134: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x260134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_260138:
    // 0x260138: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x260138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_26013c:
    // 0x26013c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x26013cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_260140:
    // 0x260140: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x260140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_260144:
    // 0x260144: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x260144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_260148:
    // 0x260148: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x260148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_26014c:
    // 0x26014c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x26014cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_260150:
    // 0x260150: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x260150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_260154:
    // 0x260154: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x260154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_260158:
    // 0x260158: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x260158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_26015c:
    // 0x26015c: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x26015cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_260160:
    // 0x260160: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x260160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_260164:
    // 0x260164: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x260164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_260168:
    // 0x260168: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_26016c:
    if (ctx->pc == 0x26016Cu) {
        ctx->pc = 0x26016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260168u;
        // 0x26016c: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260170u;
        goto label_260170;
    }
    ctx->pc = 0x260168u;
    {
        const bool branch_taken_0x260168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260168u;
        // 0x26016c: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260168) {
            ctx->pc = 0x25FFECu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25ffec;
        }
    }
    ctx->pc = 0x260170u;
label_260170:
    // 0x260170: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x260170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_260174:
    // 0x260174: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_260178:
    if (ctx->pc == 0x260178u) {
        ctx->pc = 0x260178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260174u;
        // 0x260178: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26017Cu;
        goto label_26017c;
    }
    ctx->pc = 0x260174u;
    {
        const bool branch_taken_0x260174 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x260178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260174u;
        // 0x260178: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260174) {
            ctx->pc = 0x260188u;
            goto label_260188;
        }
    }
    ctx->pc = 0x26017Cu;
label_26017c:
    // 0x26017c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x26017cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_260180:
    // 0x260180: 0xc0a24a5  jal         func_289294
label_260184:
    if (ctx->pc == 0x260184u) {
        ctx->pc = 0x260184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260180u;
        // 0x260184: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260188u;
        goto label_260188;
    }
    ctx->pc = 0x260180u;
    SET_GPR_U32(ctx, 31, 0x260188u);
    ctx->pc = 0x260184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260180u;
    // 0x260184: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x260180u, 0x260188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260188u;
label_260188:
    // 0x260188: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x260188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_26018c:
    // 0x26018c: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_260190:
    if (ctx->pc == 0x260190u) {
        ctx->pc = 0x260190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26018Cu;
        // 0x260190: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260194u;
        goto label_260194;
    }
    ctx->pc = 0x26018Cu;
    {
        const bool branch_taken_0x26018c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26018Cu;
        // 0x260190: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26018c) {
            ctx->pc = 0x25FFF0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25fff0;
        }
    }
    ctx->pc = 0x260194u;
label_260194:
    // 0x260194: 0xc056dd2  jal         func_15B748
label_260198:
    if (ctx->pc == 0x260198u) {
        ctx->pc = 0x260198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260194u;
        // 0x260198: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26019Cu;
        goto label_26019c;
    }
    ctx->pc = 0x260194u;
    SET_GPR_U32(ctx, 31, 0x26019Cu);
    ctx->pc = 0x260198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260194u;
    // 0x260198: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x260194u, 0x26019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26019Cu;
label_26019c:
    // 0x26019c: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_2601a0:
    if (ctx->pc == 0x2601A0u) {
        ctx->pc = 0x2601A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26019Cu;
        // 0x2601a0: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2601A4u;
        goto label_2601a4;
    }
    ctx->pc = 0x26019Cu;
    {
        const bool branch_taken_0x26019c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2601A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26019Cu;
        // 0x2601a0: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26019c) {
            ctx->pc = 0x25FFF0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25fff0;
        }
    }
    ctx->pc = 0x2601A4u;
label_2601a4:
    // 0x2601a4: 0xc08fb20  jal         func_23EC80
label_2601a8:
    if (ctx->pc == 0x2601A8u) {
        ctx->pc = 0x2601A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601A4u;
        // 0x2601a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2601ACu;
        goto label_2601ac;
    }
    ctx->pc = 0x2601A4u;
    SET_GPR_U32(ctx, 31, 0x2601ACu);
    ctx->pc = 0x2601A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2601A4u;
    // 0x2601a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x2601A4u, 0x2601ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2601ACu;
label_2601ac:
    // 0x2601ac: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x2601acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_2601b0:
    // 0x2601b0: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_2601b4:
    if (ctx->pc == 0x2601B4u) {
        ctx->pc = 0x2601B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601B0u;
        // 0x2601b4: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2601B8u;
        goto label_2601b8;
    }
    ctx->pc = 0x2601B0u;
    {
        const bool branch_taken_0x2601b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2601b0) {
            ctx->pc = 0x2601B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2601B0u;
            // 0x2601b4: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FB90u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25fb90;
        }
    }
    ctx->pc = 0x2601B8u;
label_2601b8:
    // 0x2601b8: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x2601b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_2601bc:
    // 0x2601bc: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x2601bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_2601c0:
    // 0x2601c0: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x2601c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_2601c4:
    // 0x2601c4: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x2601c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_2601c8:
    // 0x2601c8: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x2601c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_2601cc:
    // 0x2601cc: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x2601ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_2601d0:
    // 0x2601d0: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x2601d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_2601d4:
    // 0x2601d4: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x2601d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_2601d8:
    // 0x2601d8: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x2601d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_2601dc:
    // 0x2601dc: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x2601dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_2601e0:
    // 0x2601e0: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x2601e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_2601e4:
    // 0x2601e4: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x2601e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_2601e8:
    // 0x2601e8: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x2601e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_2601ec:
    // 0x2601ec: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x2601ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2601f0:
    // 0x2601f0: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x2601f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2601f4:
    // 0x2601f4: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x2601f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2601f8:
    // 0x2601f8: 0x3e00008  jr          $ra
label_2601fc:
    if (ctx->pc == 0x2601FCu) {
        ctx->pc = 0x2601FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601F8u;
        // 0x2601fc: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260200u;
        goto label_fallthrough_0x2601f8;
    }
    ctx->pc = 0x2601F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2601FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2601F8u;
        // 0x2601fc: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2601F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2601f8:
    ctx->pc = 0x260200u;
}
