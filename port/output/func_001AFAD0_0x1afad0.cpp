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

// Function: func_001AFAD0
// Address: 0x1afad0 - 0x1b0b10
void func_001AFAD0_0x1afad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AFAD0_0x1afad0");
#endif

    switch (ctx->pc) {
        case 0x1afad0u: goto label_1afad0;
        case 0x1afad4u: goto label_1afad4;
        case 0x1afad8u: goto label_1afad8;
        case 0x1afadcu: goto label_1afadc;
        case 0x1afae0u: goto label_1afae0;
        case 0x1afae4u: goto label_1afae4;
        case 0x1afae8u: goto label_1afae8;
        case 0x1afaecu: goto label_1afaec;
        case 0x1afaf0u: goto label_1afaf0;
        case 0x1afaf4u: goto label_1afaf4;
        case 0x1afaf8u: goto label_1afaf8;
        case 0x1afafcu: goto label_1afafc;
        case 0x1afb00u: goto label_1afb00;
        case 0x1afb04u: goto label_1afb04;
        case 0x1afb08u: goto label_1afb08;
        case 0x1afb0cu: goto label_1afb0c;
        case 0x1afb10u: goto label_1afb10;
        case 0x1afb14u: goto label_1afb14;
        case 0x1afb18u: goto label_1afb18;
        case 0x1afb1cu: goto label_1afb1c;
        case 0x1afb20u: goto label_1afb20;
        case 0x1afb24u: goto label_1afb24;
        case 0x1afb28u: goto label_1afb28;
        case 0x1afb2cu: goto label_1afb2c;
        case 0x1afb30u: goto label_1afb30;
        case 0x1afb34u: goto label_1afb34;
        case 0x1afb38u: goto label_1afb38;
        case 0x1afb3cu: goto label_1afb3c;
        case 0x1afb40u: goto label_1afb40;
        case 0x1afb44u: goto label_1afb44;
        case 0x1afb48u: goto label_1afb48;
        case 0x1afb4cu: goto label_1afb4c;
        case 0x1afb50u: goto label_1afb50;
        case 0x1afb54u: goto label_1afb54;
        case 0x1afb58u: goto label_1afb58;
        case 0x1afb5cu: goto label_1afb5c;
        case 0x1afb60u: goto label_1afb60;
        case 0x1afb64u: goto label_1afb64;
        case 0x1afb68u: goto label_1afb68;
        case 0x1afb6cu: goto label_1afb6c;
        case 0x1afb70u: goto label_1afb70;
        case 0x1afb74u: goto label_1afb74;
        case 0x1afb78u: goto label_1afb78;
        case 0x1afb7cu: goto label_1afb7c;
        case 0x1afb80u: goto label_1afb80;
        case 0x1afb84u: goto label_1afb84;
        case 0x1afb88u: goto label_1afb88;
        case 0x1afb8cu: goto label_1afb8c;
        case 0x1afb90u: goto label_1afb90;
        case 0x1afb94u: goto label_1afb94;
        case 0x1afb98u: goto label_1afb98;
        case 0x1afb9cu: goto label_1afb9c;
        case 0x1afba0u: goto label_1afba0;
        case 0x1afba4u: goto label_1afba4;
        case 0x1afba8u: goto label_1afba8;
        case 0x1afbacu: goto label_1afbac;
        case 0x1afbb0u: goto label_1afbb0;
        case 0x1afbb4u: goto label_1afbb4;
        case 0x1afbb8u: goto label_1afbb8;
        case 0x1afbbcu: goto label_1afbbc;
        case 0x1afbc0u: goto label_1afbc0;
        case 0x1afbc4u: goto label_1afbc4;
        case 0x1afbc8u: goto label_1afbc8;
        case 0x1afbccu: goto label_1afbcc;
        case 0x1afbd0u: goto label_1afbd0;
        case 0x1afbd4u: goto label_1afbd4;
        case 0x1afbd8u: goto label_1afbd8;
        case 0x1afbdcu: goto label_1afbdc;
        case 0x1afbe0u: goto label_1afbe0;
        case 0x1afbe4u: goto label_1afbe4;
        case 0x1afbe8u: goto label_1afbe8;
        case 0x1afbecu: goto label_1afbec;
        case 0x1afbf0u: goto label_1afbf0;
        case 0x1afbf4u: goto label_1afbf4;
        case 0x1afbf8u: goto label_1afbf8;
        case 0x1afbfcu: goto label_1afbfc;
        case 0x1afc00u: goto label_1afc00;
        case 0x1afc04u: goto label_1afc04;
        case 0x1afc08u: goto label_1afc08;
        case 0x1afc0cu: goto label_1afc0c;
        case 0x1afc10u: goto label_1afc10;
        case 0x1afc14u: goto label_1afc14;
        case 0x1afc18u: goto label_1afc18;
        case 0x1afc1cu: goto label_1afc1c;
        case 0x1afc20u: goto label_1afc20;
        case 0x1afc24u: goto label_1afc24;
        case 0x1afc28u: goto label_1afc28;
        case 0x1afc2cu: goto label_1afc2c;
        case 0x1afc30u: goto label_1afc30;
        case 0x1afc34u: goto label_1afc34;
        case 0x1afc38u: goto label_1afc38;
        case 0x1afc3cu: goto label_1afc3c;
        case 0x1afc40u: goto label_1afc40;
        case 0x1afc44u: goto label_1afc44;
        case 0x1afc48u: goto label_1afc48;
        case 0x1afc4cu: goto label_1afc4c;
        case 0x1afc50u: goto label_1afc50;
        case 0x1afc54u: goto label_1afc54;
        case 0x1afc58u: goto label_1afc58;
        case 0x1afc5cu: goto label_1afc5c;
        case 0x1afc60u: goto label_1afc60;
        case 0x1afc64u: goto label_1afc64;
        case 0x1afc68u: goto label_1afc68;
        case 0x1afc6cu: goto label_1afc6c;
        case 0x1afc70u: goto label_1afc70;
        case 0x1afc74u: goto label_1afc74;
        case 0x1afc78u: goto label_1afc78;
        case 0x1afc7cu: goto label_1afc7c;
        case 0x1afc80u: goto label_1afc80;
        case 0x1afc84u: goto label_1afc84;
        case 0x1afc88u: goto label_1afc88;
        case 0x1afc8cu: goto label_1afc8c;
        case 0x1afc90u: goto label_1afc90;
        case 0x1afc94u: goto label_1afc94;
        case 0x1afc98u: goto label_1afc98;
        case 0x1afc9cu: goto label_1afc9c;
        case 0x1afca0u: goto label_1afca0;
        case 0x1afca4u: goto label_1afca4;
        case 0x1afca8u: goto label_1afca8;
        case 0x1afcacu: goto label_1afcac;
        case 0x1afcb0u: goto label_1afcb0;
        case 0x1afcb4u: goto label_1afcb4;
        case 0x1afcb8u: goto label_1afcb8;
        case 0x1afcbcu: goto label_1afcbc;
        case 0x1afcc0u: goto label_1afcc0;
        case 0x1afcc4u: goto label_1afcc4;
        case 0x1afcc8u: goto label_1afcc8;
        case 0x1afcccu: goto label_1afccc;
        case 0x1afcd0u: goto label_1afcd0;
        case 0x1afcd4u: goto label_1afcd4;
        case 0x1afcd8u: goto label_1afcd8;
        case 0x1afcdcu: goto label_1afcdc;
        case 0x1afce0u: goto label_1afce0;
        case 0x1afce4u: goto label_1afce4;
        case 0x1afce8u: goto label_1afce8;
        case 0x1afcecu: goto label_1afcec;
        case 0x1afcf0u: goto label_1afcf0;
        case 0x1afcf4u: goto label_1afcf4;
        case 0x1afcf8u: goto label_1afcf8;
        case 0x1afcfcu: goto label_1afcfc;
        case 0x1afd00u: goto label_1afd00;
        case 0x1afd04u: goto label_1afd04;
        case 0x1afd08u: goto label_1afd08;
        case 0x1afd0cu: goto label_1afd0c;
        case 0x1afd10u: goto label_1afd10;
        case 0x1afd14u: goto label_1afd14;
        case 0x1afd18u: goto label_1afd18;
        case 0x1afd1cu: goto label_1afd1c;
        case 0x1afd20u: goto label_1afd20;
        case 0x1afd24u: goto label_1afd24;
        case 0x1afd28u: goto label_1afd28;
        case 0x1afd2cu: goto label_1afd2c;
        case 0x1afd30u: goto label_1afd30;
        case 0x1afd34u: goto label_1afd34;
        case 0x1afd38u: goto label_1afd38;
        case 0x1afd3cu: goto label_1afd3c;
        case 0x1afd40u: goto label_1afd40;
        case 0x1afd44u: goto label_1afd44;
        case 0x1afd48u: goto label_1afd48;
        case 0x1afd4cu: goto label_1afd4c;
        case 0x1afd50u: goto label_1afd50;
        case 0x1afd54u: goto label_1afd54;
        case 0x1afd58u: goto label_1afd58;
        case 0x1afd5cu: goto label_1afd5c;
        case 0x1afd60u: goto label_1afd60;
        case 0x1afd64u: goto label_1afd64;
        case 0x1afd68u: goto label_1afd68;
        case 0x1afd6cu: goto label_1afd6c;
        case 0x1afd70u: goto label_1afd70;
        case 0x1afd74u: goto label_1afd74;
        case 0x1afd78u: goto label_1afd78;
        case 0x1afd7cu: goto label_1afd7c;
        case 0x1afd80u: goto label_1afd80;
        case 0x1afd84u: goto label_1afd84;
        case 0x1afd88u: goto label_1afd88;
        case 0x1afd8cu: goto label_1afd8c;
        case 0x1afd90u: goto label_1afd90;
        case 0x1afd94u: goto label_1afd94;
        case 0x1afd98u: goto label_1afd98;
        case 0x1afd9cu: goto label_1afd9c;
        case 0x1afda0u: goto label_1afda0;
        case 0x1afda4u: goto label_1afda4;
        case 0x1afda8u: goto label_1afda8;
        case 0x1afdacu: goto label_1afdac;
        case 0x1afdb0u: goto label_1afdb0;
        case 0x1afdb4u: goto label_1afdb4;
        case 0x1afdb8u: goto label_1afdb8;
        case 0x1afdbcu: goto label_1afdbc;
        case 0x1afdc0u: goto label_1afdc0;
        case 0x1afdc4u: goto label_1afdc4;
        case 0x1afdc8u: goto label_1afdc8;
        case 0x1afdccu: goto label_1afdcc;
        case 0x1afdd0u: goto label_1afdd0;
        case 0x1afdd4u: goto label_1afdd4;
        case 0x1afdd8u: goto label_1afdd8;
        case 0x1afddcu: goto label_1afddc;
        case 0x1afde0u: goto label_1afde0;
        case 0x1afde4u: goto label_1afde4;
        case 0x1afde8u: goto label_1afde8;
        case 0x1afdecu: goto label_1afdec;
        case 0x1afdf0u: goto label_1afdf0;
        case 0x1afdf4u: goto label_1afdf4;
        case 0x1afdf8u: goto label_1afdf8;
        case 0x1afdfcu: goto label_1afdfc;
        case 0x1afe00u: goto label_1afe00;
        case 0x1afe04u: goto label_1afe04;
        case 0x1afe08u: goto label_1afe08;
        case 0x1afe0cu: goto label_1afe0c;
        case 0x1afe10u: goto label_1afe10;
        case 0x1afe14u: goto label_1afe14;
        case 0x1afe18u: goto label_1afe18;
        case 0x1afe1cu: goto label_1afe1c;
        case 0x1afe20u: goto label_1afe20;
        case 0x1afe24u: goto label_1afe24;
        case 0x1afe28u: goto label_1afe28;
        case 0x1afe2cu: goto label_1afe2c;
        case 0x1afe30u: goto label_1afe30;
        case 0x1afe34u: goto label_1afe34;
        case 0x1afe38u: goto label_1afe38;
        case 0x1afe3cu: goto label_1afe3c;
        case 0x1afe40u: goto label_1afe40;
        case 0x1afe44u: goto label_1afe44;
        case 0x1afe48u: goto label_1afe48;
        case 0x1afe4cu: goto label_1afe4c;
        case 0x1afe50u: goto label_1afe50;
        case 0x1afe54u: goto label_1afe54;
        case 0x1afe58u: goto label_1afe58;
        case 0x1afe5cu: goto label_1afe5c;
        case 0x1afe60u: goto label_1afe60;
        case 0x1afe64u: goto label_1afe64;
        case 0x1afe68u: goto label_1afe68;
        case 0x1afe6cu: goto label_1afe6c;
        case 0x1afe70u: goto label_1afe70;
        case 0x1afe74u: goto label_1afe74;
        case 0x1afe78u: goto label_1afe78;
        case 0x1afe7cu: goto label_1afe7c;
        case 0x1afe80u: goto label_1afe80;
        case 0x1afe84u: goto label_1afe84;
        case 0x1afe88u: goto label_1afe88;
        case 0x1afe8cu: goto label_1afe8c;
        case 0x1afe90u: goto label_1afe90;
        case 0x1afe94u: goto label_1afe94;
        case 0x1afe98u: goto label_1afe98;
        case 0x1afe9cu: goto label_1afe9c;
        case 0x1afea0u: goto label_1afea0;
        case 0x1afea4u: goto label_1afea4;
        case 0x1afea8u: goto label_1afea8;
        case 0x1afeacu: goto label_1afeac;
        case 0x1afeb0u: goto label_1afeb0;
        case 0x1afeb4u: goto label_1afeb4;
        case 0x1afeb8u: goto label_1afeb8;
        case 0x1afebcu: goto label_1afebc;
        case 0x1afec0u: goto label_1afec0;
        case 0x1afec4u: goto label_1afec4;
        case 0x1afec8u: goto label_1afec8;
        case 0x1afeccu: goto label_1afecc;
        case 0x1afed0u: goto label_1afed0;
        case 0x1afed4u: goto label_1afed4;
        case 0x1afed8u: goto label_1afed8;
        case 0x1afedcu: goto label_1afedc;
        case 0x1afee0u: goto label_1afee0;
        case 0x1afee4u: goto label_1afee4;
        case 0x1afee8u: goto label_1afee8;
        case 0x1afeecu: goto label_1afeec;
        case 0x1afef0u: goto label_1afef0;
        case 0x1afef4u: goto label_1afef4;
        case 0x1afef8u: goto label_1afef8;
        case 0x1afefcu: goto label_1afefc;
        case 0x1aff00u: goto label_1aff00;
        case 0x1aff04u: goto label_1aff04;
        case 0x1aff08u: goto label_1aff08;
        case 0x1aff0cu: goto label_1aff0c;
        case 0x1aff10u: goto label_1aff10;
        case 0x1aff14u: goto label_1aff14;
        case 0x1aff18u: goto label_1aff18;
        case 0x1aff1cu: goto label_1aff1c;
        case 0x1aff20u: goto label_1aff20;
        case 0x1aff24u: goto label_1aff24;
        case 0x1aff28u: goto label_1aff28;
        case 0x1aff2cu: goto label_1aff2c;
        case 0x1aff30u: goto label_1aff30;
        case 0x1aff34u: goto label_1aff34;
        case 0x1aff38u: goto label_1aff38;
        case 0x1aff3cu: goto label_1aff3c;
        case 0x1aff40u: goto label_1aff40;
        case 0x1aff44u: goto label_1aff44;
        case 0x1aff48u: goto label_1aff48;
        case 0x1aff4cu: goto label_1aff4c;
        case 0x1aff50u: goto label_1aff50;
        case 0x1aff54u: goto label_1aff54;
        case 0x1aff58u: goto label_1aff58;
        case 0x1aff5cu: goto label_1aff5c;
        case 0x1aff60u: goto label_1aff60;
        case 0x1aff64u: goto label_1aff64;
        case 0x1aff68u: goto label_1aff68;
        case 0x1aff6cu: goto label_1aff6c;
        case 0x1aff70u: goto label_1aff70;
        case 0x1aff74u: goto label_1aff74;
        case 0x1aff78u: goto label_1aff78;
        case 0x1aff7cu: goto label_1aff7c;
        case 0x1aff80u: goto label_1aff80;
        case 0x1aff84u: goto label_1aff84;
        case 0x1aff88u: goto label_1aff88;
        case 0x1aff8cu: goto label_1aff8c;
        case 0x1aff90u: goto label_1aff90;
        case 0x1aff94u: goto label_1aff94;
        case 0x1aff98u: goto label_1aff98;
        case 0x1aff9cu: goto label_1aff9c;
        case 0x1affa0u: goto label_1affa0;
        case 0x1affa4u: goto label_1affa4;
        case 0x1affa8u: goto label_1affa8;
        case 0x1affacu: goto label_1affac;
        case 0x1affb0u: goto label_1affb0;
        case 0x1affb4u: goto label_1affb4;
        case 0x1affb8u: goto label_1affb8;
        case 0x1affbcu: goto label_1affbc;
        case 0x1affc0u: goto label_1affc0;
        case 0x1affc4u: goto label_1affc4;
        case 0x1affc8u: goto label_1affc8;
        case 0x1affccu: goto label_1affcc;
        case 0x1affd0u: goto label_1affd0;
        case 0x1affd4u: goto label_1affd4;
        case 0x1affd8u: goto label_1affd8;
        case 0x1affdcu: goto label_1affdc;
        case 0x1affe0u: goto label_1affe0;
        case 0x1affe4u: goto label_1affe4;
        case 0x1affe8u: goto label_1affe8;
        case 0x1affecu: goto label_1affec;
        case 0x1afff0u: goto label_1afff0;
        case 0x1afff4u: goto label_1afff4;
        case 0x1afff8u: goto label_1afff8;
        case 0x1afffcu: goto label_1afffc;
        case 0x1b0000u: goto label_1b0000;
        case 0x1b0004u: goto label_1b0004;
        case 0x1b0008u: goto label_1b0008;
        case 0x1b000cu: goto label_1b000c;
        case 0x1b0010u: goto label_1b0010;
        case 0x1b0014u: goto label_1b0014;
        case 0x1b0018u: goto label_1b0018;
        case 0x1b001cu: goto label_1b001c;
        case 0x1b0020u: goto label_1b0020;
        case 0x1b0024u: goto label_1b0024;
        case 0x1b0028u: goto label_1b0028;
        case 0x1b002cu: goto label_1b002c;
        case 0x1b0030u: goto label_1b0030;
        case 0x1b0034u: goto label_1b0034;
        case 0x1b0038u: goto label_1b0038;
        case 0x1b003cu: goto label_1b003c;
        case 0x1b0040u: goto label_1b0040;
        case 0x1b0044u: goto label_1b0044;
        case 0x1b0048u: goto label_1b0048;
        case 0x1b004cu: goto label_1b004c;
        case 0x1b0050u: goto label_1b0050;
        case 0x1b0054u: goto label_1b0054;
        case 0x1b0058u: goto label_1b0058;
        case 0x1b005cu: goto label_1b005c;
        case 0x1b0060u: goto label_1b0060;
        case 0x1b0064u: goto label_1b0064;
        case 0x1b0068u: goto label_1b0068;
        case 0x1b006cu: goto label_1b006c;
        case 0x1b0070u: goto label_1b0070;
        case 0x1b0074u: goto label_1b0074;
        case 0x1b0078u: goto label_1b0078;
        case 0x1b007cu: goto label_1b007c;
        case 0x1b0080u: goto label_1b0080;
        case 0x1b0084u: goto label_1b0084;
        case 0x1b0088u: goto label_1b0088;
        case 0x1b008cu: goto label_1b008c;
        case 0x1b0090u: goto label_1b0090;
        case 0x1b0094u: goto label_1b0094;
        case 0x1b0098u: goto label_1b0098;
        case 0x1b009cu: goto label_1b009c;
        case 0x1b00a0u: goto label_1b00a0;
        case 0x1b00a4u: goto label_1b00a4;
        case 0x1b00a8u: goto label_1b00a8;
        case 0x1b00acu: goto label_1b00ac;
        case 0x1b00b0u: goto label_1b00b0;
        case 0x1b00b4u: goto label_1b00b4;
        case 0x1b00b8u: goto label_1b00b8;
        case 0x1b00bcu: goto label_1b00bc;
        case 0x1b00c0u: goto label_1b00c0;
        case 0x1b00c4u: goto label_1b00c4;
        case 0x1b00c8u: goto label_1b00c8;
        case 0x1b00ccu: goto label_1b00cc;
        case 0x1b00d0u: goto label_1b00d0;
        case 0x1b00d4u: goto label_1b00d4;
        case 0x1b00d8u: goto label_1b00d8;
        case 0x1b00dcu: goto label_1b00dc;
        case 0x1b00e0u: goto label_1b00e0;
        case 0x1b00e4u: goto label_1b00e4;
        case 0x1b00e8u: goto label_1b00e8;
        case 0x1b00ecu: goto label_1b00ec;
        case 0x1b00f0u: goto label_1b00f0;
        case 0x1b00f4u: goto label_1b00f4;
        case 0x1b00f8u: goto label_1b00f8;
        case 0x1b00fcu: goto label_1b00fc;
        case 0x1b0100u: goto label_1b0100;
        case 0x1b0104u: goto label_1b0104;
        case 0x1b0108u: goto label_1b0108;
        case 0x1b010cu: goto label_1b010c;
        case 0x1b0110u: goto label_1b0110;
        case 0x1b0114u: goto label_1b0114;
        case 0x1b0118u: goto label_1b0118;
        case 0x1b011cu: goto label_1b011c;
        case 0x1b0120u: goto label_1b0120;
        case 0x1b0124u: goto label_1b0124;
        case 0x1b0128u: goto label_1b0128;
        case 0x1b012cu: goto label_1b012c;
        case 0x1b0130u: goto label_1b0130;
        case 0x1b0134u: goto label_1b0134;
        case 0x1b0138u: goto label_1b0138;
        case 0x1b013cu: goto label_1b013c;
        case 0x1b0140u: goto label_1b0140;
        case 0x1b0144u: goto label_1b0144;
        case 0x1b0148u: goto label_1b0148;
        case 0x1b014cu: goto label_1b014c;
        case 0x1b0150u: goto label_1b0150;
        case 0x1b0154u: goto label_1b0154;
        case 0x1b0158u: goto label_1b0158;
        case 0x1b015cu: goto label_1b015c;
        case 0x1b0160u: goto label_1b0160;
        case 0x1b0164u: goto label_1b0164;
        case 0x1b0168u: goto label_1b0168;
        case 0x1b016cu: goto label_1b016c;
        case 0x1b0170u: goto label_1b0170;
        case 0x1b0174u: goto label_1b0174;
        case 0x1b0178u: goto label_1b0178;
        case 0x1b017cu: goto label_1b017c;
        case 0x1b0180u: goto label_1b0180;
        case 0x1b0184u: goto label_1b0184;
        case 0x1b0188u: goto label_1b0188;
        case 0x1b018cu: goto label_1b018c;
        case 0x1b0190u: goto label_1b0190;
        case 0x1b0194u: goto label_1b0194;
        case 0x1b0198u: goto label_1b0198;
        case 0x1b019cu: goto label_1b019c;
        case 0x1b01a0u: goto label_1b01a0;
        case 0x1b01a4u: goto label_1b01a4;
        case 0x1b01a8u: goto label_1b01a8;
        case 0x1b01acu: goto label_1b01ac;
        case 0x1b01b0u: goto label_1b01b0;
        case 0x1b01b4u: goto label_1b01b4;
        case 0x1b01b8u: goto label_1b01b8;
        case 0x1b01bcu: goto label_1b01bc;
        case 0x1b01c0u: goto label_1b01c0;
        case 0x1b01c4u: goto label_1b01c4;
        case 0x1b01c8u: goto label_1b01c8;
        case 0x1b01ccu: goto label_1b01cc;
        case 0x1b01d0u: goto label_1b01d0;
        case 0x1b01d4u: goto label_1b01d4;
        case 0x1b01d8u: goto label_1b01d8;
        case 0x1b01dcu: goto label_1b01dc;
        case 0x1b01e0u: goto label_1b01e0;
        case 0x1b01e4u: goto label_1b01e4;
        case 0x1b01e8u: goto label_1b01e8;
        case 0x1b01ecu: goto label_1b01ec;
        case 0x1b01f0u: goto label_1b01f0;
        case 0x1b01f4u: goto label_1b01f4;
        case 0x1b01f8u: goto label_1b01f8;
        case 0x1b01fcu: goto label_1b01fc;
        case 0x1b0200u: goto label_1b0200;
        case 0x1b0204u: goto label_1b0204;
        case 0x1b0208u: goto label_1b0208;
        case 0x1b020cu: goto label_1b020c;
        case 0x1b0210u: goto label_1b0210;
        case 0x1b0214u: goto label_1b0214;
        case 0x1b0218u: goto label_1b0218;
        case 0x1b021cu: goto label_1b021c;
        case 0x1b0220u: goto label_1b0220;
        case 0x1b0224u: goto label_1b0224;
        case 0x1b0228u: goto label_1b0228;
        case 0x1b022cu: goto label_1b022c;
        case 0x1b0230u: goto label_1b0230;
        case 0x1b0234u: goto label_1b0234;
        case 0x1b0238u: goto label_1b0238;
        case 0x1b023cu: goto label_1b023c;
        case 0x1b0240u: goto label_1b0240;
        case 0x1b0244u: goto label_1b0244;
        case 0x1b0248u: goto label_1b0248;
        case 0x1b024cu: goto label_1b024c;
        case 0x1b0250u: goto label_1b0250;
        case 0x1b0254u: goto label_1b0254;
        case 0x1b0258u: goto label_1b0258;
        case 0x1b025cu: goto label_1b025c;
        case 0x1b0260u: goto label_1b0260;
        case 0x1b0264u: goto label_1b0264;
        case 0x1b0268u: goto label_1b0268;
        case 0x1b026cu: goto label_1b026c;
        case 0x1b0270u: goto label_1b0270;
        case 0x1b0274u: goto label_1b0274;
        case 0x1b0278u: goto label_1b0278;
        case 0x1b027cu: goto label_1b027c;
        case 0x1b0280u: goto label_1b0280;
        case 0x1b0284u: goto label_1b0284;
        case 0x1b0288u: goto label_1b0288;
        case 0x1b028cu: goto label_1b028c;
        case 0x1b0290u: goto label_1b0290;
        case 0x1b0294u: goto label_1b0294;
        case 0x1b0298u: goto label_1b0298;
        case 0x1b029cu: goto label_1b029c;
        case 0x1b02a0u: goto label_1b02a0;
        case 0x1b02a4u: goto label_1b02a4;
        case 0x1b02a8u: goto label_1b02a8;
        case 0x1b02acu: goto label_1b02ac;
        case 0x1b02b0u: goto label_1b02b0;
        case 0x1b02b4u: goto label_1b02b4;
        case 0x1b02b8u: goto label_1b02b8;
        case 0x1b02bcu: goto label_1b02bc;
        case 0x1b02c0u: goto label_1b02c0;
        case 0x1b02c4u: goto label_1b02c4;
        case 0x1b02c8u: goto label_1b02c8;
        case 0x1b02ccu: goto label_1b02cc;
        case 0x1b02d0u: goto label_1b02d0;
        case 0x1b02d4u: goto label_1b02d4;
        case 0x1b02d8u: goto label_1b02d8;
        case 0x1b02dcu: goto label_1b02dc;
        case 0x1b02e0u: goto label_1b02e0;
        case 0x1b02e4u: goto label_1b02e4;
        case 0x1b02e8u: goto label_1b02e8;
        case 0x1b02ecu: goto label_1b02ec;
        case 0x1b02f0u: goto label_1b02f0;
        case 0x1b02f4u: goto label_1b02f4;
        case 0x1b02f8u: goto label_1b02f8;
        case 0x1b02fcu: goto label_1b02fc;
        case 0x1b0300u: goto label_1b0300;
        case 0x1b0304u: goto label_1b0304;
        case 0x1b0308u: goto label_1b0308;
        case 0x1b030cu: goto label_1b030c;
        case 0x1b0310u: goto label_1b0310;
        case 0x1b0314u: goto label_1b0314;
        case 0x1b0318u: goto label_1b0318;
        case 0x1b031cu: goto label_1b031c;
        case 0x1b0320u: goto label_1b0320;
        case 0x1b0324u: goto label_1b0324;
        case 0x1b0328u: goto label_1b0328;
        case 0x1b032cu: goto label_1b032c;
        case 0x1b0330u: goto label_1b0330;
        case 0x1b0334u: goto label_1b0334;
        case 0x1b0338u: goto label_1b0338;
        case 0x1b033cu: goto label_1b033c;
        case 0x1b0340u: goto label_1b0340;
        case 0x1b0344u: goto label_1b0344;
        case 0x1b0348u: goto label_1b0348;
        case 0x1b034cu: goto label_1b034c;
        case 0x1b0350u: goto label_1b0350;
        case 0x1b0354u: goto label_1b0354;
        case 0x1b0358u: goto label_1b0358;
        case 0x1b035cu: goto label_1b035c;
        case 0x1b0360u: goto label_1b0360;
        case 0x1b0364u: goto label_1b0364;
        case 0x1b0368u: goto label_1b0368;
        case 0x1b036cu: goto label_1b036c;
        case 0x1b0370u: goto label_1b0370;
        case 0x1b0374u: goto label_1b0374;
        case 0x1b0378u: goto label_1b0378;
        case 0x1b037cu: goto label_1b037c;
        case 0x1b0380u: goto label_1b0380;
        case 0x1b0384u: goto label_1b0384;
        case 0x1b0388u: goto label_1b0388;
        case 0x1b038cu: goto label_1b038c;
        case 0x1b0390u: goto label_1b0390;
        case 0x1b0394u: goto label_1b0394;
        case 0x1b0398u: goto label_1b0398;
        case 0x1b039cu: goto label_1b039c;
        case 0x1b03a0u: goto label_1b03a0;
        case 0x1b03a4u: goto label_1b03a4;
        case 0x1b03a8u: goto label_1b03a8;
        case 0x1b03acu: goto label_1b03ac;
        case 0x1b03b0u: goto label_1b03b0;
        case 0x1b03b4u: goto label_1b03b4;
        case 0x1b03b8u: goto label_1b03b8;
        case 0x1b03bcu: goto label_1b03bc;
        case 0x1b03c0u: goto label_1b03c0;
        case 0x1b03c4u: goto label_1b03c4;
        case 0x1b03c8u: goto label_1b03c8;
        case 0x1b03ccu: goto label_1b03cc;
        case 0x1b03d0u: goto label_1b03d0;
        case 0x1b03d4u: goto label_1b03d4;
        case 0x1b03d8u: goto label_1b03d8;
        case 0x1b03dcu: goto label_1b03dc;
        case 0x1b03e0u: goto label_1b03e0;
        case 0x1b03e4u: goto label_1b03e4;
        case 0x1b03e8u: goto label_1b03e8;
        case 0x1b03ecu: goto label_1b03ec;
        case 0x1b03f0u: goto label_1b03f0;
        case 0x1b03f4u: goto label_1b03f4;
        case 0x1b03f8u: goto label_1b03f8;
        case 0x1b03fcu: goto label_1b03fc;
        case 0x1b0400u: goto label_1b0400;
        case 0x1b0404u: goto label_1b0404;
        case 0x1b0408u: goto label_1b0408;
        case 0x1b040cu: goto label_1b040c;
        case 0x1b0410u: goto label_1b0410;
        case 0x1b0414u: goto label_1b0414;
        case 0x1b0418u: goto label_1b0418;
        case 0x1b041cu: goto label_1b041c;
        case 0x1b0420u: goto label_1b0420;
        case 0x1b0424u: goto label_1b0424;
        case 0x1b0428u: goto label_1b0428;
        case 0x1b042cu: goto label_1b042c;
        case 0x1b0430u: goto label_1b0430;
        case 0x1b0434u: goto label_1b0434;
        case 0x1b0438u: goto label_1b0438;
        case 0x1b043cu: goto label_1b043c;
        case 0x1b0440u: goto label_1b0440;
        case 0x1b0444u: goto label_1b0444;
        case 0x1b0448u: goto label_1b0448;
        case 0x1b044cu: goto label_1b044c;
        case 0x1b0450u: goto label_1b0450;
        case 0x1b0454u: goto label_1b0454;
        case 0x1b0458u: goto label_1b0458;
        case 0x1b045cu: goto label_1b045c;
        case 0x1b0460u: goto label_1b0460;
        case 0x1b0464u: goto label_1b0464;
        case 0x1b0468u: goto label_1b0468;
        case 0x1b046cu: goto label_1b046c;
        case 0x1b0470u: goto label_1b0470;
        case 0x1b0474u: goto label_1b0474;
        case 0x1b0478u: goto label_1b0478;
        case 0x1b047cu: goto label_1b047c;
        case 0x1b0480u: goto label_1b0480;
        case 0x1b0484u: goto label_1b0484;
        case 0x1b0488u: goto label_1b0488;
        case 0x1b048cu: goto label_1b048c;
        case 0x1b0490u: goto label_1b0490;
        case 0x1b0494u: goto label_1b0494;
        case 0x1b0498u: goto label_1b0498;
        case 0x1b049cu: goto label_1b049c;
        case 0x1b04a0u: goto label_1b04a0;
        case 0x1b04a4u: goto label_1b04a4;
        case 0x1b04a8u: goto label_1b04a8;
        case 0x1b04acu: goto label_1b04ac;
        case 0x1b04b0u: goto label_1b04b0;
        case 0x1b04b4u: goto label_1b04b4;
        case 0x1b04b8u: goto label_1b04b8;
        case 0x1b04bcu: goto label_1b04bc;
        case 0x1b04c0u: goto label_1b04c0;
        case 0x1b04c4u: goto label_1b04c4;
        case 0x1b04c8u: goto label_1b04c8;
        case 0x1b04ccu: goto label_1b04cc;
        case 0x1b04d0u: goto label_1b04d0;
        case 0x1b04d4u: goto label_1b04d4;
        case 0x1b04d8u: goto label_1b04d8;
        case 0x1b04dcu: goto label_1b04dc;
        case 0x1b04e0u: goto label_1b04e0;
        case 0x1b04e4u: goto label_1b04e4;
        case 0x1b04e8u: goto label_1b04e8;
        case 0x1b04ecu: goto label_1b04ec;
        case 0x1b04f0u: goto label_1b04f0;
        case 0x1b04f4u: goto label_1b04f4;
        case 0x1b04f8u: goto label_1b04f8;
        case 0x1b04fcu: goto label_1b04fc;
        case 0x1b0500u: goto label_1b0500;
        case 0x1b0504u: goto label_1b0504;
        case 0x1b0508u: goto label_1b0508;
        case 0x1b050cu: goto label_1b050c;
        case 0x1b0510u: goto label_1b0510;
        case 0x1b0514u: goto label_1b0514;
        case 0x1b0518u: goto label_1b0518;
        case 0x1b051cu: goto label_1b051c;
        case 0x1b0520u: goto label_1b0520;
        case 0x1b0524u: goto label_1b0524;
        case 0x1b0528u: goto label_1b0528;
        case 0x1b052cu: goto label_1b052c;
        case 0x1b0530u: goto label_1b0530;
        case 0x1b0534u: goto label_1b0534;
        case 0x1b0538u: goto label_1b0538;
        case 0x1b053cu: goto label_1b053c;
        case 0x1b0540u: goto label_1b0540;
        case 0x1b0544u: goto label_1b0544;
        case 0x1b0548u: goto label_1b0548;
        case 0x1b054cu: goto label_1b054c;
        case 0x1b0550u: goto label_1b0550;
        case 0x1b0554u: goto label_1b0554;
        case 0x1b0558u: goto label_1b0558;
        case 0x1b055cu: goto label_1b055c;
        case 0x1b0560u: goto label_1b0560;
        case 0x1b0564u: goto label_1b0564;
        case 0x1b0568u: goto label_1b0568;
        case 0x1b056cu: goto label_1b056c;
        case 0x1b0570u: goto label_1b0570;
        case 0x1b0574u: goto label_1b0574;
        case 0x1b0578u: goto label_1b0578;
        case 0x1b057cu: goto label_1b057c;
        case 0x1b0580u: goto label_1b0580;
        case 0x1b0584u: goto label_1b0584;
        case 0x1b0588u: goto label_1b0588;
        case 0x1b058cu: goto label_1b058c;
        case 0x1b0590u: goto label_1b0590;
        case 0x1b0594u: goto label_1b0594;
        case 0x1b0598u: goto label_1b0598;
        case 0x1b059cu: goto label_1b059c;
        case 0x1b05a0u: goto label_1b05a0;
        case 0x1b05a4u: goto label_1b05a4;
        case 0x1b05a8u: goto label_1b05a8;
        case 0x1b05acu: goto label_1b05ac;
        case 0x1b05b0u: goto label_1b05b0;
        case 0x1b05b4u: goto label_1b05b4;
        case 0x1b05b8u: goto label_1b05b8;
        case 0x1b05bcu: goto label_1b05bc;
        case 0x1b05c0u: goto label_1b05c0;
        case 0x1b05c4u: goto label_1b05c4;
        case 0x1b05c8u: goto label_1b05c8;
        case 0x1b05ccu: goto label_1b05cc;
        case 0x1b05d0u: goto label_1b05d0;
        case 0x1b05d4u: goto label_1b05d4;
        case 0x1b05d8u: goto label_1b05d8;
        case 0x1b05dcu: goto label_1b05dc;
        case 0x1b05e0u: goto label_1b05e0;
        case 0x1b05e4u: goto label_1b05e4;
        case 0x1b05e8u: goto label_1b05e8;
        case 0x1b05ecu: goto label_1b05ec;
        case 0x1b05f0u: goto label_1b05f0;
        case 0x1b05f4u: goto label_1b05f4;
        case 0x1b05f8u: goto label_1b05f8;
        case 0x1b05fcu: goto label_1b05fc;
        case 0x1b0600u: goto label_1b0600;
        case 0x1b0604u: goto label_1b0604;
        case 0x1b0608u: goto label_1b0608;
        case 0x1b060cu: goto label_1b060c;
        case 0x1b0610u: goto label_1b0610;
        case 0x1b0614u: goto label_1b0614;
        case 0x1b0618u: goto label_1b0618;
        case 0x1b061cu: goto label_1b061c;
        case 0x1b0620u: goto label_1b0620;
        case 0x1b0624u: goto label_1b0624;
        case 0x1b0628u: goto label_1b0628;
        case 0x1b062cu: goto label_1b062c;
        case 0x1b0630u: goto label_1b0630;
        case 0x1b0634u: goto label_1b0634;
        case 0x1b0638u: goto label_1b0638;
        case 0x1b063cu: goto label_1b063c;
        case 0x1b0640u: goto label_1b0640;
        case 0x1b0644u: goto label_1b0644;
        case 0x1b0648u: goto label_1b0648;
        case 0x1b064cu: goto label_1b064c;
        case 0x1b0650u: goto label_1b0650;
        case 0x1b0654u: goto label_1b0654;
        case 0x1b0658u: goto label_1b0658;
        case 0x1b065cu: goto label_1b065c;
        case 0x1b0660u: goto label_1b0660;
        case 0x1b0664u: goto label_1b0664;
        case 0x1b0668u: goto label_1b0668;
        case 0x1b066cu: goto label_1b066c;
        case 0x1b0670u: goto label_1b0670;
        case 0x1b0674u: goto label_1b0674;
        case 0x1b0678u: goto label_1b0678;
        case 0x1b067cu: goto label_1b067c;
        case 0x1b0680u: goto label_1b0680;
        case 0x1b0684u: goto label_1b0684;
        case 0x1b0688u: goto label_1b0688;
        case 0x1b068cu: goto label_1b068c;
        case 0x1b0690u: goto label_1b0690;
        case 0x1b0694u: goto label_1b0694;
        case 0x1b0698u: goto label_1b0698;
        case 0x1b069cu: goto label_1b069c;
        case 0x1b06a0u: goto label_1b06a0;
        case 0x1b06a4u: goto label_1b06a4;
        case 0x1b06a8u: goto label_1b06a8;
        case 0x1b06acu: goto label_1b06ac;
        case 0x1b06b0u: goto label_1b06b0;
        case 0x1b06b4u: goto label_1b06b4;
        case 0x1b06b8u: goto label_1b06b8;
        case 0x1b06bcu: goto label_1b06bc;
        case 0x1b06c0u: goto label_1b06c0;
        case 0x1b06c4u: goto label_1b06c4;
        case 0x1b06c8u: goto label_1b06c8;
        case 0x1b06ccu: goto label_1b06cc;
        case 0x1b06d0u: goto label_1b06d0;
        case 0x1b06d4u: goto label_1b06d4;
        case 0x1b06d8u: goto label_1b06d8;
        case 0x1b06dcu: goto label_1b06dc;
        case 0x1b06e0u: goto label_1b06e0;
        case 0x1b06e4u: goto label_1b06e4;
        case 0x1b06e8u: goto label_1b06e8;
        case 0x1b06ecu: goto label_1b06ec;
        case 0x1b06f0u: goto label_1b06f0;
        case 0x1b06f4u: goto label_1b06f4;
        case 0x1b06f8u: goto label_1b06f8;
        case 0x1b06fcu: goto label_1b06fc;
        case 0x1b0700u: goto label_1b0700;
        case 0x1b0704u: goto label_1b0704;
        case 0x1b0708u: goto label_1b0708;
        case 0x1b070cu: goto label_1b070c;
        case 0x1b0710u: goto label_1b0710;
        case 0x1b0714u: goto label_1b0714;
        case 0x1b0718u: goto label_1b0718;
        case 0x1b071cu: goto label_1b071c;
        case 0x1b0720u: goto label_1b0720;
        case 0x1b0724u: goto label_1b0724;
        case 0x1b0728u: goto label_1b0728;
        case 0x1b072cu: goto label_1b072c;
        case 0x1b0730u: goto label_1b0730;
        case 0x1b0734u: goto label_1b0734;
        case 0x1b0738u: goto label_1b0738;
        case 0x1b073cu: goto label_1b073c;
        case 0x1b0740u: goto label_1b0740;
        case 0x1b0744u: goto label_1b0744;
        case 0x1b0748u: goto label_1b0748;
        case 0x1b074cu: goto label_1b074c;
        case 0x1b0750u: goto label_1b0750;
        case 0x1b0754u: goto label_1b0754;
        case 0x1b0758u: goto label_1b0758;
        case 0x1b075cu: goto label_1b075c;
        case 0x1b0760u: goto label_1b0760;
        case 0x1b0764u: goto label_1b0764;
        case 0x1b0768u: goto label_1b0768;
        case 0x1b076cu: goto label_1b076c;
        case 0x1b0770u: goto label_1b0770;
        case 0x1b0774u: goto label_1b0774;
        case 0x1b0778u: goto label_1b0778;
        case 0x1b077cu: goto label_1b077c;
        case 0x1b0780u: goto label_1b0780;
        case 0x1b0784u: goto label_1b0784;
        case 0x1b0788u: goto label_1b0788;
        case 0x1b078cu: goto label_1b078c;
        case 0x1b0790u: goto label_1b0790;
        case 0x1b0794u: goto label_1b0794;
        case 0x1b0798u: goto label_1b0798;
        case 0x1b079cu: goto label_1b079c;
        case 0x1b07a0u: goto label_1b07a0;
        case 0x1b07a4u: goto label_1b07a4;
        case 0x1b07a8u: goto label_1b07a8;
        case 0x1b07acu: goto label_1b07ac;
        case 0x1b07b0u: goto label_1b07b0;
        case 0x1b07b4u: goto label_1b07b4;
        case 0x1b07b8u: goto label_1b07b8;
        case 0x1b07bcu: goto label_1b07bc;
        case 0x1b07c0u: goto label_1b07c0;
        case 0x1b07c4u: goto label_1b07c4;
        case 0x1b07c8u: goto label_1b07c8;
        case 0x1b07ccu: goto label_1b07cc;
        case 0x1b07d0u: goto label_1b07d0;
        case 0x1b07d4u: goto label_1b07d4;
        case 0x1b07d8u: goto label_1b07d8;
        case 0x1b07dcu: goto label_1b07dc;
        case 0x1b07e0u: goto label_1b07e0;
        case 0x1b07e4u: goto label_1b07e4;
        case 0x1b07e8u: goto label_1b07e8;
        case 0x1b07ecu: goto label_1b07ec;
        case 0x1b07f0u: goto label_1b07f0;
        case 0x1b07f4u: goto label_1b07f4;
        case 0x1b07f8u: goto label_1b07f8;
        case 0x1b07fcu: goto label_1b07fc;
        case 0x1b0800u: goto label_1b0800;
        case 0x1b0804u: goto label_1b0804;
        case 0x1b0808u: goto label_1b0808;
        case 0x1b080cu: goto label_1b080c;
        case 0x1b0810u: goto label_1b0810;
        case 0x1b0814u: goto label_1b0814;
        case 0x1b0818u: goto label_1b0818;
        case 0x1b081cu: goto label_1b081c;
        case 0x1b0820u: goto label_1b0820;
        case 0x1b0824u: goto label_1b0824;
        case 0x1b0828u: goto label_1b0828;
        case 0x1b082cu: goto label_1b082c;
        case 0x1b0830u: goto label_1b0830;
        case 0x1b0834u: goto label_1b0834;
        case 0x1b0838u: goto label_1b0838;
        case 0x1b083cu: goto label_1b083c;
        case 0x1b0840u: goto label_1b0840;
        case 0x1b0844u: goto label_1b0844;
        case 0x1b0848u: goto label_1b0848;
        case 0x1b084cu: goto label_1b084c;
        case 0x1b0850u: goto label_1b0850;
        case 0x1b0854u: goto label_1b0854;
        case 0x1b0858u: goto label_1b0858;
        case 0x1b085cu: goto label_1b085c;
        case 0x1b0860u: goto label_1b0860;
        case 0x1b0864u: goto label_1b0864;
        case 0x1b0868u: goto label_1b0868;
        case 0x1b086cu: goto label_1b086c;
        case 0x1b0870u: goto label_1b0870;
        case 0x1b0874u: goto label_1b0874;
        case 0x1b0878u: goto label_1b0878;
        case 0x1b087cu: goto label_1b087c;
        case 0x1b0880u: goto label_1b0880;
        case 0x1b0884u: goto label_1b0884;
        case 0x1b0888u: goto label_1b0888;
        case 0x1b088cu: goto label_1b088c;
        case 0x1b0890u: goto label_1b0890;
        case 0x1b0894u: goto label_1b0894;
        case 0x1b0898u: goto label_1b0898;
        case 0x1b089cu: goto label_1b089c;
        case 0x1b08a0u: goto label_1b08a0;
        case 0x1b08a4u: goto label_1b08a4;
        case 0x1b08a8u: goto label_1b08a8;
        case 0x1b08acu: goto label_1b08ac;
        case 0x1b08b0u: goto label_1b08b0;
        case 0x1b08b4u: goto label_1b08b4;
        case 0x1b08b8u: goto label_1b08b8;
        case 0x1b08bcu: goto label_1b08bc;
        case 0x1b08c0u: goto label_1b08c0;
        case 0x1b08c4u: goto label_1b08c4;
        case 0x1b08c8u: goto label_1b08c8;
        case 0x1b08ccu: goto label_1b08cc;
        case 0x1b08d0u: goto label_1b08d0;
        case 0x1b08d4u: goto label_1b08d4;
        case 0x1b08d8u: goto label_1b08d8;
        case 0x1b08dcu: goto label_1b08dc;
        case 0x1b08e0u: goto label_1b08e0;
        case 0x1b08e4u: goto label_1b08e4;
        case 0x1b08e8u: goto label_1b08e8;
        case 0x1b08ecu: goto label_1b08ec;
        case 0x1b08f0u: goto label_1b08f0;
        case 0x1b08f4u: goto label_1b08f4;
        case 0x1b08f8u: goto label_1b08f8;
        case 0x1b08fcu: goto label_1b08fc;
        case 0x1b0900u: goto label_1b0900;
        case 0x1b0904u: goto label_1b0904;
        case 0x1b0908u: goto label_1b0908;
        case 0x1b090cu: goto label_1b090c;
        case 0x1b0910u: goto label_1b0910;
        case 0x1b0914u: goto label_1b0914;
        case 0x1b0918u: goto label_1b0918;
        case 0x1b091cu: goto label_1b091c;
        case 0x1b0920u: goto label_1b0920;
        case 0x1b0924u: goto label_1b0924;
        case 0x1b0928u: goto label_1b0928;
        case 0x1b092cu: goto label_1b092c;
        case 0x1b0930u: goto label_1b0930;
        case 0x1b0934u: goto label_1b0934;
        case 0x1b0938u: goto label_1b0938;
        case 0x1b093cu: goto label_1b093c;
        case 0x1b0940u: goto label_1b0940;
        case 0x1b0944u: goto label_1b0944;
        case 0x1b0948u: goto label_1b0948;
        case 0x1b094cu: goto label_1b094c;
        case 0x1b0950u: goto label_1b0950;
        case 0x1b0954u: goto label_1b0954;
        case 0x1b0958u: goto label_1b0958;
        case 0x1b095cu: goto label_1b095c;
        case 0x1b0960u: goto label_1b0960;
        case 0x1b0964u: goto label_1b0964;
        case 0x1b0968u: goto label_1b0968;
        case 0x1b096cu: goto label_1b096c;
        case 0x1b0970u: goto label_1b0970;
        case 0x1b0974u: goto label_1b0974;
        case 0x1b0978u: goto label_1b0978;
        case 0x1b097cu: goto label_1b097c;
        case 0x1b0980u: goto label_1b0980;
        case 0x1b0984u: goto label_1b0984;
        case 0x1b0988u: goto label_1b0988;
        case 0x1b098cu: goto label_1b098c;
        case 0x1b0990u: goto label_1b0990;
        case 0x1b0994u: goto label_1b0994;
        case 0x1b0998u: goto label_1b0998;
        case 0x1b099cu: goto label_1b099c;
        case 0x1b09a0u: goto label_1b09a0;
        case 0x1b09a4u: goto label_1b09a4;
        case 0x1b09a8u: goto label_1b09a8;
        case 0x1b09acu: goto label_1b09ac;
        case 0x1b09b0u: goto label_1b09b0;
        case 0x1b09b4u: goto label_1b09b4;
        case 0x1b09b8u: goto label_1b09b8;
        case 0x1b09bcu: goto label_1b09bc;
        case 0x1b09c0u: goto label_1b09c0;
        case 0x1b09c4u: goto label_1b09c4;
        case 0x1b09c8u: goto label_1b09c8;
        case 0x1b09ccu: goto label_1b09cc;
        case 0x1b09d0u: goto label_1b09d0;
        case 0x1b09d4u: goto label_1b09d4;
        case 0x1b09d8u: goto label_1b09d8;
        case 0x1b09dcu: goto label_1b09dc;
        case 0x1b09e0u: goto label_1b09e0;
        case 0x1b09e4u: goto label_1b09e4;
        case 0x1b09e8u: goto label_1b09e8;
        case 0x1b09ecu: goto label_1b09ec;
        case 0x1b09f0u: goto label_1b09f0;
        case 0x1b09f4u: goto label_1b09f4;
        case 0x1b09f8u: goto label_1b09f8;
        case 0x1b09fcu: goto label_1b09fc;
        case 0x1b0a00u: goto label_1b0a00;
        case 0x1b0a04u: goto label_1b0a04;
        case 0x1b0a08u: goto label_1b0a08;
        case 0x1b0a0cu: goto label_1b0a0c;
        case 0x1b0a10u: goto label_1b0a10;
        case 0x1b0a14u: goto label_1b0a14;
        case 0x1b0a18u: goto label_1b0a18;
        case 0x1b0a1cu: goto label_1b0a1c;
        case 0x1b0a20u: goto label_1b0a20;
        case 0x1b0a24u: goto label_1b0a24;
        case 0x1b0a28u: goto label_1b0a28;
        case 0x1b0a2cu: goto label_1b0a2c;
        case 0x1b0a30u: goto label_1b0a30;
        case 0x1b0a34u: goto label_1b0a34;
        case 0x1b0a38u: goto label_1b0a38;
        case 0x1b0a3cu: goto label_1b0a3c;
        case 0x1b0a40u: goto label_1b0a40;
        case 0x1b0a44u: goto label_1b0a44;
        case 0x1b0a48u: goto label_1b0a48;
        case 0x1b0a4cu: goto label_1b0a4c;
        case 0x1b0a50u: goto label_1b0a50;
        case 0x1b0a54u: goto label_1b0a54;
        case 0x1b0a58u: goto label_1b0a58;
        case 0x1b0a5cu: goto label_1b0a5c;
        case 0x1b0a60u: goto label_1b0a60;
        case 0x1b0a64u: goto label_1b0a64;
        case 0x1b0a68u: goto label_1b0a68;
        case 0x1b0a6cu: goto label_1b0a6c;
        case 0x1b0a70u: goto label_1b0a70;
        case 0x1b0a74u: goto label_1b0a74;
        case 0x1b0a78u: goto label_1b0a78;
        case 0x1b0a7cu: goto label_1b0a7c;
        case 0x1b0a80u: goto label_1b0a80;
        case 0x1b0a84u: goto label_1b0a84;
        case 0x1b0a88u: goto label_1b0a88;
        case 0x1b0a8cu: goto label_1b0a8c;
        case 0x1b0a90u: goto label_1b0a90;
        case 0x1b0a94u: goto label_1b0a94;
        case 0x1b0a98u: goto label_1b0a98;
        case 0x1b0a9cu: goto label_1b0a9c;
        case 0x1b0aa0u: goto label_1b0aa0;
        case 0x1b0aa4u: goto label_1b0aa4;
        case 0x1b0aa8u: goto label_1b0aa8;
        case 0x1b0aacu: goto label_1b0aac;
        case 0x1b0ab0u: goto label_1b0ab0;
        case 0x1b0ab4u: goto label_1b0ab4;
        case 0x1b0ab8u: goto label_1b0ab8;
        case 0x1b0abcu: goto label_1b0abc;
        case 0x1b0ac0u: goto label_1b0ac0;
        case 0x1b0ac4u: goto label_1b0ac4;
        case 0x1b0ac8u: goto label_1b0ac8;
        case 0x1b0accu: goto label_1b0acc;
        case 0x1b0ad0u: goto label_1b0ad0;
        case 0x1b0ad4u: goto label_1b0ad4;
        case 0x1b0ad8u: goto label_1b0ad8;
        case 0x1b0adcu: goto label_1b0adc;
        case 0x1b0ae0u: goto label_1b0ae0;
        case 0x1b0ae4u: goto label_1b0ae4;
        case 0x1b0ae8u: goto label_1b0ae8;
        case 0x1b0aecu: goto label_1b0aec;
        case 0x1b0af0u: goto label_1b0af0;
        case 0x1b0af4u: goto label_1b0af4;
        case 0x1b0af8u: goto label_1b0af8;
        case 0x1b0afcu: goto label_1b0afc;
        case 0x1b0b00u: goto label_1b0b00;
        case 0x1b0b04u: goto label_1b0b04;
        case 0x1b0b08u: goto label_1b0b08;
        case 0x1b0b0cu: goto label_1b0b0c;
        default: break;
    }

    ctx->pc = 0x1afad0u;

label_1afad0:
    // 0x1afad0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1afad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1afad4:
    // 0x1afad4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1afad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1afad8:
    // 0x1afad8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1afad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_1afadc:
    // 0x1afadc: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1afadcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1afae0:
    // 0x1afae0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1afae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_1afae4:
    // 0x1afae4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1afae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1afae8:
    // 0x1afae8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1afae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_1afaec:
    // 0x1afaec: 0x2c62003b  sltiu       $v0, $v1, 0x3B
    ctx->pc = 0x1afaecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
label_1afaf0:
    // 0x1afaf0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1afaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_1afaf4:
    // 0x1afaf4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1afaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1afaf8:
    // 0x1afaf8: 0x104003fd  beqz        $v0, . + 4 + (0x3FD << 2)
label_1afafc:
    if (ctx->pc == 0x1AFAFCu) {
        ctx->pc = 0x1AFAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAF8u;
        // 0x1afafc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFB00u;
        goto label_1afb00;
    }
    ctx->pc = 0x1AFAF8u;
    {
        const bool branch_taken_0x1afaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAF8u;
        // 0x1afafc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afaf8) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFB00u;
label_1afb00:
    // 0x1afb00: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1afb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_1afb04:
    // 0x1afb04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1afb04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1afb08:
    // 0x1afb08: 0x244246d0  addiu       $v0, $v0, 0x46D0
    ctx->pc = 0x1afb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18128));
label_1afb0c:
    // 0x1afb0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1afb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1afb10:
    // 0x1afb10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1afb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1afb14:
    // 0x1afb14: 0x400008  jr          $v0
label_1afb18:
    if (ctx->pc == 0x1AFB18u) {
        ctx->pc = 0x1AFB1Cu;
        goto label_1afb1c;
    }
    ctx->pc = 0x1AFB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AFB1Cu: goto label_1afb1c;
            case 0x1AFBDCu: goto label_1afbdc;
            case 0x1AFC04u: goto label_1afc04;
            case 0x1AFCECu: goto label_1afcec;
            case 0x1AFD98u: goto label_1afd98;
            case 0x1AFE6Cu: goto label_1afe6c;
            case 0x1AFF70u: goto label_1aff70;
            case 0x1AFFE8u: goto label_1affe8;
            case 0x1B0060u: goto label_1b0060;
            case 0x1B0164u: goto label_1b0164;
            case 0x1B0190u: goto label_1b0190;
            case 0x1B01C0u: goto label_1b01c0;
            case 0x1B01F0u: goto label_1b01f0;
            case 0x1B0218u: goto label_1b0218;
            case 0x1B0274u: goto label_1b0274;
            case 0x1B02B0u: goto label_1b02b0;
            case 0x1B02ECu: goto label_1b02ec;
            case 0x1B0310u: goto label_1b0310;
            case 0x1B0350u: goto label_1b0350;
            case 0x1B041Cu: goto label_1b041c;
            case 0x1B0440u: goto label_1b0440;
            case 0x1B0450u: goto label_1b0450;
            case 0x1B04D0u: goto label_1b04d0;
            case 0x1B0510u: goto label_1b0510;
            case 0x1B0550u: goto label_1b0550;
            case 0x1B0590u: goto label_1b0590;
            case 0x1B05C8u: goto label_1b05c8;
            case 0x1B063Cu: goto label_1b063c;
            case 0x1B0668u: goto label_1b0668;
            case 0x1B06A0u: goto label_1b06a0;
            case 0x1B06D0u: goto label_1b06d0;
            case 0x1B0720u: goto label_1b0720;
            case 0x1B0750u: goto label_1b0750;
            case 0x1B0790u: goto label_1b0790;
            case 0x1B07D0u: goto label_1b07d0;
            case 0x1B0830u: goto label_1b0830;
            case 0x1B0890u: goto label_1b0890;
            case 0x1B0900u: goto label_1b0900;
            case 0x1B0940u: goto label_1b0940;
            case 0x1B09B8u: goto label_1b09b8;
            case 0x1B0A00u: goto label_1b0a00;
            case 0x1B0A10u: goto label_1b0a10;
            case 0x1B0ACCu: goto label_1b0acc;
            case 0x1B0AF0u: goto label_1b0af0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFB14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AFB1Cu;
label_1afb1c:
    // 0x1afb1c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1afb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1afb20:
    // 0x1afb20: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1afb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_1afb24:
    // 0x1afb24: 0x104003f3  beqz        $v0, . + 4 + (0x3F3 << 2)
label_1afb28:
    if (ctx->pc == 0x1AFB28u) {
        ctx->pc = 0x1AFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB24u;
        // 0x1afb28: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFB2Cu;
        goto label_1afb2c;
    }
    ctx->pc = 0x1AFB24u;
    {
        const bool branch_taken_0x1afb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB24u;
        // 0x1afb28: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb24) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFB2Cu;
label_1afb2c:
    // 0x1afb2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1afb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1afb30:
    // 0x1afb30: 0x104003f1  beqz        $v0, . + 4 + (0x3F1 << 2)
label_1afb34:
    if (ctx->pc == 0x1AFB34u) {
        ctx->pc = 0x1AFB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB30u;
        // 0x1afb34: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFB38u;
        goto label_1afb38;
    }
    ctx->pc = 0x1AFB30u;
    {
        const bool branch_taken_0x1afb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB30u;
        // 0x1afb34: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb30) {
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1AFB38u;
label_1afb38:
    // 0x1afb38: 0xc4400178  lwc1        $f0, 0x178($v0)
    ctx->pc = 0x1afb38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1afb3c:
    // 0x1afb3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1afb3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1afb40:
    // 0x1afb40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1afb40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1afb44:
    // 0x1afb44: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1afb44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1afb48:
    // 0x1afb48: 0x0  nop
    ctx->pc = 0x1afb48u;
    // NOP
label_1afb4c:
    // 0x1afb4c: 0x450103eb  bc1t        . + 4 + (0x3EB << 2)
label_1afb50:
    if (ctx->pc == 0x1AFB50u) {
        ctx->pc = 0x1AFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB4Cu;
        // 0x1afb50: 0x7bb20050  lq          $s2, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFB54u;
        goto label_1afb54;
    }
    ctx->pc = 0x1AFB4Cu;
    {
        const bool branch_taken_0x1afb4c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB4Cu;
        // 0x1afb50: 0x7bb20050  lq          $s2, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb4c) {
            ctx->pc = 0x1B0AFCu;
            goto label_1b0afc;
        }
    }
    ctx->pc = 0x1AFB54u;
label_1afb54:
    // 0x1afb54: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1afb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1afb58:
    // 0x1afb58: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1afb58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1afb5c:
    // 0x1afb5c: 0xc442cac0  lwc1        $f2, -0x3540($v0)
    ctx->pc = 0x1afb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294953664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1afb60:
    // 0x1afb60: 0xc460cac4  lwc1        $f0, -0x353C($v1)
    ctx->pc = 0x1afb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294953668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1afb64:
    // 0x1afb64: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1afb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1afb68:
    // 0x1afb68: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1afb68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1afb6c:
    // 0x1afb6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1afb6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1afb70:
    // 0x1afb70: 0x0  nop
    ctx->pc = 0x1afb70u;
    // NOP
label_1afb74:
    // 0x1afb74: 0x450103e1  bc1t        . + 4 + (0x3E1 << 2)
label_1afb78:
    if (ctx->pc == 0x1AFB78u) {
        ctx->pc = 0x1AFB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB74u;
        // 0x1afb78: 0x8c43cac8  lw          $v1, -0x3538($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFB7Cu;
        goto label_1afb7c;
    }
    ctx->pc = 0x1AFB74u;
    {
        const bool branch_taken_0x1afb74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AFB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB74u;
        // 0x1afb78: 0x8c43cac8  lw          $v1, -0x3538($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb74) {
            ctx->pc = 0x1B0AFCu;
            goto label_1b0afc;
        }
    }
    ctx->pc = 0x1AFB7Cu;
label_1afb7c:
    // 0x1afb7c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1afb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1afb80:
    // 0x1afb80: 0x244525f0  addiu       $a1, $v0, 0x25F0
    ctx->pc = 0x1afb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 9712));
label_1afb84:
    // 0x1afb84: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1afb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1afb88:
    // 0x1afb88: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
label_1afb8c:
    if (ctx->pc == 0x1AFB8Cu) {
        ctx->pc = 0x1AFB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB88u;
        // 0x1afb8c: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFB90u;
        goto label_1afb90;
    }
    ctx->pc = 0x1AFB88u;
    {
        const bool branch_taken_0x1afb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1afb88) {
            ctx->pc = 0x1AFB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFB88u;
            // 0x1afb8c: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AFBB4u;
            goto label_1afbb4;
        }
    }
    ctx->pc = 0x1AFB90u;
label_1afb90:
    // 0x1afb90: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x1afb90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_1afb94:
    // 0x1afb94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1afb94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1afb98:
    // 0x1afb98: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1afb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1afb9c:
    // 0x1afb9c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1afb9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_1afba0:
    // 0x1afba0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1afba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1afba4:
    // 0x1afba4: 0x0  nop
    ctx->pc = 0x1afba4u;
    // NOP
label_1afba8:
    // 0x1afba8: 0x450103d5  bc1t        . + 4 + (0x3D5 << 2)
label_1afbac:
    if (ctx->pc == 0x1AFBACu) {
        ctx->pc = 0x1AFBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBA8u;
        // 0x1afbac: 0x7bb30040  lq          $s3, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFBB0u;
        goto label_1afbb0;
    }
    ctx->pc = 0x1AFBA8u;
    {
        const bool branch_taken_0x1afba8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AFBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBA8u;
        // 0x1afbac: 0x7bb30040  lq          $s3, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afba8) {
            ctx->pc = 0x1B0B00u;
            goto label_1b0b00;
        }
    }
    ctx->pc = 0x1AFBB0u;
label_1afbb0:
    // 0x1afbb0: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1afbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_1afbb4:
    // 0x1afbb4: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1afbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1afbb8:
    // 0x1afbb8: 0xe4a20008  swc1        $f2, 0x8($a1)
    ctx->pc = 0x1afbb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_1afbbc:
    // 0x1afbbc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1afbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1afbc0:
    // 0x1afbc0: 0x24c64598  addiu       $a2, $a2, 0x4598
    ctx->pc = 0x1afbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17816));
label_1afbc4:
    // 0x1afbc4: 0xc091258  jal         func_244960
label_1afbc8:
    if (ctx->pc == 0x1AFBC8u) {
        ctx->pc = 0x1AFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBC4u;
        // 0x1afbc8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFBCCu;
        goto label_1afbcc;
    }
    ctx->pc = 0x1AFBC4u;
    SET_GPR_U32(ctx, 31, 0x1AFBCCu);
    ctx->pc = 0x1AFBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFBC4u;
    // 0x1afbc8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AFBC4u, 0x1AFBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBCCu;
label_1afbcc:
    // 0x1afbcc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1afbccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1afbd0:
    // 0x1afbd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1afbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afbd4:
    // 0x1afbd4: 0x100003c6  b           . + 4 + (0x3C6 << 2)
label_1afbd8:
    if (ctx->pc == 0x1AFBD8u) {
        ctx->pc = 0x1AFBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBD4u;
        // 0x1afbd8: 0xac62cb00  sw          $v0, -0x3500($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953728), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFBDCu;
        goto label_1afbdc;
    }
    ctx->pc = 0x1AFBD4u;
    {
        const bool branch_taken_0x1afbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBD4u;
        // 0x1afbd8: 0xac62cb00  sw          $v0, -0x3500($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953728), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afbd4) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFBDCu;
label_1afbdc:
    // 0x1afbdc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1afbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1afbe0:
    // 0x1afbe0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1afbe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1afbe4:
    // 0x1afbe4: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1afbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_1afbe8:
    // 0x1afbe8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_1afbec:
    if (ctx->pc == 0x1AFBECu) {
        ctx->pc = 0x1AFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBE8u;
        // 0x1afbec: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFBF0u;
        goto label_1afbf0;
    }
    ctx->pc = 0x1AFBE8u;
    {
        const bool branch_taken_0x1afbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBE8u;
        // 0x1afbec: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afbe8) {
            ctx->pc = 0x1AFBF4u;
            goto label_1afbf4;
        }
    }
    ctx->pc = 0x1AFBF0u;
label_1afbf0:
    // 0x1afbf0: 0xc4402d0c  lwc1        $f0, 0x2D0C($v0)
    ctx->pc = 0x1afbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 11532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1afbf4:
    // 0x1afbf4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1afbf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1afbf8:
    // 0x1afbf8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1afbf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1afbfc:
    // 0x1afbfc: 0x100003bc  b           . + 4 + (0x3BC << 2)
label_1afc00:
    if (ctx->pc == 0x1AFC00u) {
        ctx->pc = 0x1AFC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBFCu;
        // 0x1afc00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFC04u;
        goto label_1afc04;
    }
    ctx->pc = 0x1AFBFCu;
    {
        const bool branch_taken_0x1afbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBFCu;
        // 0x1afc00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afbfc) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFC04u;
label_1afc04:
    // 0x1afc04: 0x8d240140  lw          $a0, 0x140($t1)
    ctx->pc = 0x1afc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1afc08:
    // 0x1afc08: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x1afc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1afc0c:
    // 0x1afc0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1afc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1afc10:
    // 0x1afc10: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1afc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1afc14:
    // 0x1afc14: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x1afc14u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1afc18:
    // 0x1afc18: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x1afc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_1afc1c:
    // 0x1afc1c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1afc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1afc20:
    // 0x1afc20: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1afc20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1afc24:
    // 0x1afc24: 0x8c63cd58  lw          $v1, -0x32A8($v1)
    ctx->pc = 0x1afc24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954328)));
label_1afc28:
    // 0x1afc28: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1afc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1afc2c:
    // 0x1afc2c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1afc2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1afc30:
    // 0x1afc30: 0x106003af  beqz        $v1, . + 4 + (0x3AF << 2)
label_1afc34:
    if (ctx->pc == 0x1AFC34u) {
        ctx->pc = 0x1AFC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC30u;
        // 0x1afc34: 0xad240140  sw          $a0, 0x140($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFC38u;
        goto label_1afc38;
    }
    ctx->pc = 0x1AFC30u;
    {
        const bool branch_taken_0x1afc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC30u;
        // 0x1afc34: 0xad240140  sw          $a0, 0x140($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afc30) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFC38u;
label_1afc38:
    // 0x1afc38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1afc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1afc3c:
    // 0x1afc3c: 0x104003ad  beqz        $v0, . + 4 + (0x3AD << 2)
label_1afc40:
    if (ctx->pc == 0x1AFC40u) {
        ctx->pc = 0x1AFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC3Cu;
        // 0x1afc40: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFC44u;
        goto label_1afc44;
    }
    ctx->pc = 0x1AFC3Cu;
    {
        const bool branch_taken_0x1afc3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC3Cu;
        // 0x1afc40: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afc3c) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFC44u;
label_1afc44:
    // 0x1afc44: 0xc4410178  lwc1        $f1, 0x178($v0)
    ctx->pc = 0x1afc44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1afc48:
    // 0x1afc48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1afc48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1afc4c:
    // 0x1afc4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1afc4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1afc50:
    // 0x1afc50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1afc50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1afc54:
    // 0x1afc54: 0x0  nop
    ctx->pc = 0x1afc54u;
    // NOP
label_1afc58:
    // 0x1afc58: 0x450103a7  bc1t        . + 4 + (0x3A7 << 2)
label_1afc5c:
    if (ctx->pc == 0x1AFC5Cu) {
        ctx->pc = 0x1AFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC58u;
        // 0x1afc5c: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFC60u;
        goto label_1afc60;
    }
    ctx->pc = 0x1AFC58u;
    {
        const bool branch_taken_0x1afc58 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC58u;
        // 0x1afc5c: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afc58) {
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1AFC60u;
label_1afc60:
    // 0x1afc60: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1afc60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_1afc64:
    // 0x1afc64: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1afc64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1afc68:
    // 0x1afc68: 0x8e04cac8  lw          $a0, -0x3538($s0)
    ctx->pc = 0x1afc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
label_1afc6c:
    // 0x1afc6c: 0x24c645a8  addiu       $a2, $a2, 0x45A8
    ctx->pc = 0x1afc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17832));
label_1afc70:
    // 0x1afc70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1afc70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1afc74:
    // 0x1afc74: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1afc74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1afc78:
    // 0x1afc78: 0xc091258  jal         func_244960
label_1afc7c:
    if (ctx->pc == 0x1AFC7Cu) {
        ctx->pc = 0x1AFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC78u;
        // 0x1afc7c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFC80u;
        goto label_1afc80;
    }
    ctx->pc = 0x1AFC78u;
    SET_GPR_U32(ctx, 31, 0x1AFC80u);
    ctx->pc = 0x1AFC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC78u;
    // 0x1afc7c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AFC78u, 0x1AFC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC80u;
label_1afc80:
    // 0x1afc80: 0xc06a5f2  jal         func_1A97C8
label_1afc84:
    if (ctx->pc == 0x1AFC84u) {
        ctx->pc = 0x1AFC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC80u;
        // 0x1afc84: 0x8e04cac8  lw          $a0, -0x3538($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFC88u;
        goto label_1afc88;
    }
    ctx->pc = 0x1AFC80u;
    SET_GPR_U32(ctx, 31, 0x1AFC88u);
    ctx->pc = 0x1AFC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC80u;
    // 0x1afc84: 0x8e04cac8  lw          $a0, -0x3538($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A97C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A97C8u, 0x1AFC80u, 0x1AFC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC88u;
label_1afc88:
    // 0x1afc88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1afc88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1afc8c:
    // 0x1afc8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1afc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1afc90:
    // 0x1afc90: 0xc0a349c  jal         func_28D270
label_1afc94:
    if (ctx->pc == 0x1AFC94u) {
        ctx->pc = 0x1AFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC90u;
        // 0x1afc94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFC98u;
        goto label_1afc98;
    }
    ctx->pc = 0x1AFC90u;
    SET_GPR_U32(ctx, 31, 0x1AFC98u);
    ctx->pc = 0x1AFC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC90u;
    // 0x1afc94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x1AFC90u, 0x1AFC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC98u;
label_1afc98:
    // 0x1afc98: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x1afc98u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1afc9c:
    // 0x1afc9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1afc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1afca0:
    // 0x1afca0: 0xc0a349c  jal         func_28D270
label_1afca4:
    if (ctx->pc == 0x1AFCA4u) {
        ctx->pc = 0x1AFCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCA0u;
        // 0x1afca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFCA8u;
        goto label_1afca8;
    }
    ctx->pc = 0x1AFCA0u;
    SET_GPR_U32(ctx, 31, 0x1AFCA8u);
    ctx->pc = 0x1AFCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCA0u;
    // 0x1afca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x1AFCA0u, 0x1AFCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCA8u;
label_1afca8:
    // 0x1afca8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_1afcac:
    if (ctx->pc == 0x1AFCACu) {
        ctx->pc = 0x1AFCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCA8u;
        // 0x1afcac: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFCB0u;
        goto label_1afcb0;
    }
    ctx->pc = 0x1AFCA8u;
    {
        const bool branch_taken_0x1afca8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCA8u;
        // 0x1afcac: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afca8) {
            ctx->pc = 0x1AFCC0u;
            goto label_1afcc0;
        }
    }
    ctx->pc = 0x1AFCB0u;
label_1afcb0:
    // 0x1afcb0: 0x54400390  bnel        $v0, $zero, . + 4 + (0x390 << 2)
label_1afcb4:
    if (ctx->pc == 0x1AFCB4u) {
        ctx->pc = 0x1AFCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCB0u;
        // 0x1afcb4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFCB8u;
        goto label_1afcb8;
    }
    ctx->pc = 0x1AFCB0u;
    {
        const bool branch_taken_0x1afcb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1afcb0) {
            ctx->pc = 0x1AFCB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFCB0u;
            // 0x1afcb4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFCB8u;
label_1afcb8:
    // 0x1afcb8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1afcbc:
    if (ctx->pc == 0x1AFCBCu) {
        ctx->pc = 0x1AFCC0u;
        goto label_1afcc0;
    }
    ctx->pc = 0x1AFCB8u;
    {
        const bool branch_taken_0x1afcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afcb8) {
            ctx->pc = 0x1AFCC8u;
            goto label_1afcc8;
        }
    }
    ctx->pc = 0x1AFCC0u;
label_1afcc0:
    // 0x1afcc0: 0x5040038c  beql        $v0, $zero, . + 4 + (0x38C << 2)
label_1afcc4:
    if (ctx->pc == 0x1AFCC4u) {
        ctx->pc = 0x1AFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCC0u;
        // 0x1afcc4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFCC8u;
        goto label_1afcc8;
    }
    ctx->pc = 0x1AFCC0u;
    {
        const bool branch_taken_0x1afcc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afcc0) {
            ctx->pc = 0x1AFCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFCC0u;
            // 0x1afcc4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFCC8u;
label_1afcc8:
    // 0x1afcc8: 0xc06cbb0  jal         func_1B2EC0
label_1afccc:
    if (ctx->pc == 0x1AFCCCu) {
        ctx->pc = 0x1AFCD0u;
        goto label_1afcd0;
    }
    ctx->pc = 0x1AFCC8u;
    SET_GPR_U32(ctx, 31, 0x1AFCD0u);
    ctx->pc = 0x1B2EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2EC0u, 0x1AFCC8u, 0x1AFCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCD0u;
label_1afcd0:
    // 0x1afcd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1afcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1afcd4:
    // 0x1afcd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1afcd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1afcd8:
    // 0x1afcd8: 0x271200a  movz        $a0, $s3, $s1
    ctx->pc = 0x1afcd8u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 19));
label_1afcdc:
    // 0x1afcdc: 0xc06edfa  jal         func_1BB7E8
label_1afce0:
    if (ctx->pc == 0x1AFCE0u) {
        ctx->pc = 0x1AFCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCDCu;
        // 0x1afce0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFCE4u;
        goto label_1afce4;
    }
    ctx->pc = 0x1AFCDCu;
    SET_GPR_U32(ctx, 31, 0x1AFCE4u);
    ctx->pc = 0x1AFCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCDCu;
    // 0x1afce0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB7E8u, 0x1AFCDCu, 0x1AFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCE4u;
label_1afce4:
    // 0x1afce4: 0x1000005a  b           . + 4 + (0x5A << 2)
label_1afce8:
    if (ctx->pc == 0x1AFCE8u) {
        ctx->pc = 0x1AFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCE4u;
        // 0x1afce8: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFCECu;
        goto label_1afcec;
    }
    ctx->pc = 0x1AFCE4u;
    {
        const bool branch_taken_0x1afce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCE4u;
        // 0x1afce8: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afce4) {
            ctx->pc = 0x1AFE50u;
            goto label_1afe50;
        }
    }
    ctx->pc = 0x1AFCECu;
label_1afcec:
    // 0x1afcec: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1afcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1afcf0:
    // 0x1afcf0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1afcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1afcf4:
    // 0x1afcf4: 0x8c64cd58  lw          $a0, -0x32A8($v1)
    ctx->pc = 0x1afcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954328)));
label_1afcf8:
    // 0x1afcf8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1afcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1afcfc:
    // 0x1afcfc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1afcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1afd00:
    // 0x1afd00: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1afd00u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1afd04:
    // 0x1afd04: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1afd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1afd08:
    // 0x1afd08: 0x10800379  beqz        $a0, . + 4 + (0x379 << 2)
label_1afd0c:
    if (ctx->pc == 0x1AFD0Cu) {
        ctx->pc = 0x1AFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD08u;
        // 0x1afd0c: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD10u;
        goto label_1afd10;
    }
    ctx->pc = 0x1AFD08u;
    {
        const bool branch_taken_0x1afd08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD08u;
        // 0x1afd0c: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd08) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFD10u;
label_1afd10:
    // 0x1afd10: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1afd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1afd14:
    // 0x1afd14: 0x10400377  beqz        $v0, . + 4 + (0x377 << 2)
label_1afd18:
    if (ctx->pc == 0x1AFD18u) {
        ctx->pc = 0x1AFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD14u;
        // 0x1afd18: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD1Cu;
        goto label_1afd1c;
    }
    ctx->pc = 0x1AFD14u;
    {
        const bool branch_taken_0x1afd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD14u;
        // 0x1afd18: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd14) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFD1Cu;
label_1afd1c:
    // 0x1afd1c: 0xc4410178  lwc1        $f1, 0x178($v0)
    ctx->pc = 0x1afd1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1afd20:
    // 0x1afd20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1afd20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1afd24:
    // 0x1afd24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1afd24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1afd28:
    // 0x1afd28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1afd28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1afd2c:
    // 0x1afd2c: 0x0  nop
    ctx->pc = 0x1afd2cu;
    // NOP
label_1afd30:
    // 0x1afd30: 0x45030371  bc1tl       . + 4 + (0x371 << 2)
label_1afd34:
    if (ctx->pc == 0x1AFD34u) {
        ctx->pc = 0x1AFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD30u;
        // 0x1afd34: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD38u;
        goto label_1afd38;
    }
    ctx->pc = 0x1AFD30u;
    {
        const bool branch_taken_0x1afd30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1afd30) {
            ctx->pc = 0x1AFD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFD30u;
            // 0x1afd34: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1AFD38u;
label_1afd38:
    // 0x1afd38: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1afd38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_1afd3c:
    // 0x1afd3c: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1afd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1afd40:
    // 0x1afd40: 0x8e04cac8  lw          $a0, -0x3538($s0)
    ctx->pc = 0x1afd40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
label_1afd44:
    // 0x1afd44: 0x24c645d0  addiu       $a2, $a2, 0x45D0
    ctx->pc = 0x1afd44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17872));
label_1afd48:
    // 0x1afd48: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1afd48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1afd4c:
    // 0x1afd4c: 0xc091258  jal         func_244960
label_1afd50:
    if (ctx->pc == 0x1AFD50u) {
        ctx->pc = 0x1AFD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD4Cu;
        // 0x1afd50: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD54u;
        goto label_1afd54;
    }
    ctx->pc = 0x1AFD4Cu;
    SET_GPR_U32(ctx, 31, 0x1AFD54u);
    ctx->pc = 0x1AFD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD4Cu;
    // 0x1afd50: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AFD4Cu, 0x1AFD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD54u;
label_1afd54:
    // 0x1afd54: 0xc06a5f2  jal         func_1A97C8
label_1afd58:
    if (ctx->pc == 0x1AFD58u) {
        ctx->pc = 0x1AFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD54u;
        // 0x1afd58: 0x8e04cac8  lw          $a0, -0x3538($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD5Cu;
        goto label_1afd5c;
    }
    ctx->pc = 0x1AFD54u;
    SET_GPR_U32(ctx, 31, 0x1AFD5Cu);
    ctx->pc = 0x1AFD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD54u;
    // 0x1afd58: 0x8e04cac8  lw          $a0, -0x3538($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A97C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A97C8u, 0x1AFD54u, 0x1AFD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD5Cu;
label_1afd5c:
    // 0x1afd5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1afd5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1afd60:
    // 0x1afd60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1afd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1afd64:
    // 0x1afd64: 0xc0a349c  jal         func_28D270
label_1afd68:
    if (ctx->pc == 0x1AFD68u) {
        ctx->pc = 0x1AFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD64u;
        // 0x1afd68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD6Cu;
        goto label_1afd6c;
    }
    ctx->pc = 0x1AFD64u;
    SET_GPR_U32(ctx, 31, 0x1AFD6Cu);
    ctx->pc = 0x1AFD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD64u;
    // 0x1afd68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x1AFD64u, 0x1AFD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD6Cu;
label_1afd6c:
    // 0x1afd6c: 0x50400361  beql        $v0, $zero, . + 4 + (0x361 << 2)
label_1afd70:
    if (ctx->pc == 0x1AFD70u) {
        ctx->pc = 0x1AFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD6Cu;
        // 0x1afd70: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD74u;
        goto label_1afd74;
    }
    ctx->pc = 0x1AFD6Cu;
    {
        const bool branch_taken_0x1afd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afd6c) {
            ctx->pc = 0x1AFD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFD6Cu;
            // 0x1afd70: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFD74u;
label_1afd74:
    // 0x1afd74: 0xc06cbb0  jal         func_1B2EC0
label_1afd78:
    if (ctx->pc == 0x1AFD78u) {
        ctx->pc = 0x1AFD7Cu;
        goto label_1afd7c;
    }
    ctx->pc = 0x1AFD74u;
    SET_GPR_U32(ctx, 31, 0x1AFD7Cu);
    ctx->pc = 0x1B2EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2EC0u, 0x1AFD74u, 0x1AFD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD7Cu;
label_1afd7c:
    // 0x1afd7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1afd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1afd80:
    // 0x1afd80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1afd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1afd84:
    // 0x1afd84: 0xc06edfa  jal         func_1BB7E8
label_1afd88:
    if (ctx->pc == 0x1AFD88u) {
        ctx->pc = 0x1AFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD84u;
        // 0x1afd88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD8Cu;
        goto label_1afd8c;
    }
    ctx->pc = 0x1AFD84u;
    SET_GPR_U32(ctx, 31, 0x1AFD8Cu);
    ctx->pc = 0x1AFD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD84u;
    // 0x1afd88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB7E8u, 0x1AFD84u, 0x1AFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD8Cu;
label_1afd8c:
    // 0x1afd8c: 0x10000030  b           . + 4 + (0x30 << 2)
label_1afd90:
    if (ctx->pc == 0x1AFD90u) {
        ctx->pc = 0x1AFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD8Cu;
        // 0x1afd90: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFD94u;
        goto label_1afd94;
    }
    ctx->pc = 0x1AFD8Cu;
    {
        const bool branch_taken_0x1afd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD8Cu;
        // 0x1afd90: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd8c) {
            ctx->pc = 0x1AFE50u;
            goto label_1afe50;
        }
    }
    ctx->pc = 0x1AFD94u;
label_1afd94:
    // 0x1afd94: 0x0  nop
    ctx->pc = 0x1afd94u;
    // NOP
label_1afd98:
    // 0x1afd98: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1afd98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1afd9c:
    // 0x1afd9c: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1afd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_1afda0:
    // 0x1afda0: 0x10400354  beqz        $v0, . + 4 + (0x354 << 2)
label_1afda4:
    if (ctx->pc == 0x1AFDA4u) {
        ctx->pc = 0x1AFDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDA0u;
        // 0x1afda4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFDA8u;
        goto label_1afda8;
    }
    ctx->pc = 0x1AFDA0u;
    {
        const bool branch_taken_0x1afda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDA0u;
        // 0x1afda4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afda0) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFDA8u;
label_1afda8:
    // 0x1afda8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1afda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1afdac:
    // 0x1afdac: 0x10400352  beqz        $v0, . + 4 + (0x352 << 2)
label_1afdb0:
    if (ctx->pc == 0x1AFDB0u) {
        ctx->pc = 0x1AFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDACu;
        // 0x1afdb0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFDB4u;
        goto label_1afdb4;
    }
    ctx->pc = 0x1AFDACu;
    {
        const bool branch_taken_0x1afdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDACu;
        // 0x1afdb0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afdac) {
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1AFDB4u;
label_1afdb4:
    // 0x1afdb4: 0xc4410178  lwc1        $f1, 0x178($v0)
    ctx->pc = 0x1afdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1afdb8:
    // 0x1afdb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1afdb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1afdbc:
    // 0x1afdbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1afdbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1afdc0:
    // 0x1afdc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1afdc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1afdc4:
    // 0x1afdc4: 0x0  nop
    ctx->pc = 0x1afdc4u;
    // NOP
label_1afdc8:
    // 0x1afdc8: 0x4501034c  bc1t        . + 4 + (0x34C << 2)
label_1afdcc:
    if (ctx->pc == 0x1AFDCCu) {
        ctx->pc = 0x1AFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDC8u;
        // 0x1afdcc: 0x7bb20050  lq          $s2, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFDD0u;
        goto label_1afdd0;
    }
    ctx->pc = 0x1AFDC8u;
    {
        const bool branch_taken_0x1afdc8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDC8u;
        // 0x1afdcc: 0x7bb20050  lq          $s2, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afdc8) {
            ctx->pc = 0x1B0AFCu;
            goto label_1b0afc;
        }
    }
    ctx->pc = 0x1AFDD0u;
label_1afdd0:
    // 0x1afdd0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1afdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1afdd4:
    // 0x1afdd4: 0x8c43cac8  lw          $v1, -0x3538($v0)
    ctx->pc = 0x1afdd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
label_1afdd8:
    // 0x1afdd8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1afdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1afddc:
    // 0x1afddc: 0x8c46e84c  lw          $a2, -0x17B4($v0)
    ctx->pc = 0x1afddcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1afde0:
    // 0x1afde0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x1afde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_1afde4:
    // 0x1afde4: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x1afde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_1afde8:
    // 0x1afde8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1afde8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1afdec:
    // 0x1afdec: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1afdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1afdf0:
    // 0x1afdf0: 0x40f809  jalr        $v0
label_1afdf4:
    if (ctx->pc == 0x1AFDF4u) {
        ctx->pc = 0x1AFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDF0u;
        // 0x1afdf4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFDF8u;
        goto label_1afdf8;
    }
    ctx->pc = 0x1AFDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AFDF8u);
        ctx->pc = 0x1AFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDF0u;
        // 0x1afdf4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFDF0u, 0x1AFDF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AFDF8u;
label_1afdf8:
    // 0x1afdf8: 0x8c440088  lw          $a0, 0x88($v0)
    ctx->pc = 0x1afdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1afdfc:
    // 0x1afdfc: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x1afdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_1afe00:
    // 0x1afe00: 0x8ca25280  lw          $v0, 0x5280($a1)
    ctx->pc = 0x1afe00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 21120)));
label_1afe04:
    // 0x1afe04: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x1afe04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1afe08:
    // 0x1afe08: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
label_1afe0c:
    if (ctx->pc == 0x1AFE0Cu) {
        ctx->pc = 0x1AFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE08u;
        // 0x1afe0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE10u;
        goto label_1afe10;
    }
    ctx->pc = 0x1AFE08u;
    {
        const bool branch_taken_0x1afe08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE08u;
        // 0x1afe0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe08) {
            ctx->pc = 0x1AFE3Cu;
            goto label_1afe3c;
        }
    }
    ctx->pc = 0x1AFE10u;
label_1afe10:
    // 0x1afe10: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1afe10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1afe14:
    // 0x1afe14: 0x0  nop
    ctx->pc = 0x1afe14u;
    // NOP
label_1afe18:
    // 0x1afe18: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1afe18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_1afe1c:
    // 0x1afe1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1afe20:
    if (ctx->pc == 0x1AFE20u) {
        ctx->pc = 0x1AFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE1Cu;
        // 0x1afe20: 0x24a35280  addiu       $v1, $a1, 0x5280 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE24u;
        goto label_1afe24;
    }
    ctx->pc = 0x1AFE1Cu;
    {
        const bool branch_taken_0x1afe1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE1Cu;
        // 0x1afe20: 0x24a35280  addiu       $v1, $a1, 0x5280 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe1c) {
            ctx->pc = 0x1AFE3Cu;
            goto label_1afe3c;
        }
    }
    ctx->pc = 0x1AFE24u;
label_1afe24:
    // 0x1afe24: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1afe24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1afe28:
    // 0x1afe28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1afe28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1afe2c:
    // 0x1afe2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1afe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1afe30:
    // 0x1afe30: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x1afe30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1afe34:
    // 0x1afe34: 0x5482fff8  bnel        $a0, $v0, . + 4 + (-0x8 << 2)
label_1afe38:
    if (ctx->pc == 0x1AFE38u) {
        ctx->pc = 0x1AFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE34u;
        // 0x1afe38: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE3Cu;
        goto label_1afe3c;
    }
    ctx->pc = 0x1AFE34u;
    {
        const bool branch_taken_0x1afe34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1afe34) {
            ctx->pc = 0x1AFE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFE34u;
            // 0x1afe38: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AFE18u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1afe18;
        }
    }
    ctx->pc = 0x1AFE3Cu;
label_1afe3c:
    // 0x1afe3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1afe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afe40:
    // 0x1afe40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1afe40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1afe44:
    // 0x1afe44: 0xc06eff8  jal         func_1BBFE0
label_1afe48:
    if (ctx->pc == 0x1AFE48u) {
        ctx->pc = 0x1AFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE44u;
        // 0x1afe48: 0x862023  subu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE4Cu;
        goto label_1afe4c;
    }
    ctx->pc = 0x1AFE44u;
    SET_GPR_U32(ctx, 31, 0x1AFE4Cu);
    ctx->pc = 0x1AFE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE44u;
    // 0x1afe48: 0x862023  subu        $a0, $a0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBFE0u, 0x1AFE44u, 0x1AFE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE4Cu;
label_1afe4c:
    // 0x1afe4c: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1afe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_1afe50:
    // 0x1afe50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1afe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1afe54:
    // 0x1afe54: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1afe54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1afe58:
    // 0x1afe58: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1afe58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_1afe5c:
    // 0x1afe5c: 0xaca2cab0  sw          $v0, -0x3550($a1)
    ctx->pc = 0x1afe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294953648), GPR_U32(ctx, 2));
label_1afe60:
    // 0x1afe60: 0xac60cab4  sw          $zero, -0x354C($v1)
    ctx->pc = 0x1afe60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294953652), GPR_U32(ctx, 0));
label_1afe64:
    // 0x1afe64: 0x10000322  b           . + 4 + (0x322 << 2)
label_1afe68:
    if (ctx->pc == 0x1AFE68u) {
        ctx->pc = 0x1AFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE64u;
        // 0x1afe68: 0xac80cab8  sw          $zero, -0x3548($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE6Cu;
        goto label_1afe6c;
    }
    ctx->pc = 0x1AFE64u;
    {
        const bool branch_taken_0x1afe64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE64u;
        // 0x1afe68: 0xac80cab8  sw          $zero, -0x3548($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe64) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFE6Cu;
label_1afe6c:
    // 0x1afe6c: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1afe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1afe70:
    // 0x1afe70: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1afe70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1afe74:
    // 0x1afe74: 0x8c64cd58  lw          $a0, -0x32A8($v1)
    ctx->pc = 0x1afe74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954328)));
label_1afe78:
    // 0x1afe78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1afe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1afe7c:
    // 0x1afe7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1afe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1afe80:
    // 0x1afe80: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1afe80u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1afe84:
    // 0x1afe84: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1afe84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1afe88:
    // 0x1afe88: 0x10800319  beqz        $a0, . + 4 + (0x319 << 2)
label_1afe8c:
    if (ctx->pc == 0x1AFE8Cu) {
        ctx->pc = 0x1AFE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE88u;
        // 0x1afe8c: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE90u;
        goto label_1afe90;
    }
    ctx->pc = 0x1AFE88u;
    {
        const bool branch_taken_0x1afe88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE88u;
        // 0x1afe8c: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe88) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFE90u;
label_1afe90:
    // 0x1afe90: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1afe90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1afe94:
    // 0x1afe94: 0x10400317  beqz        $v0, . + 4 + (0x317 << 2)
label_1afe98:
    if (ctx->pc == 0x1AFE98u) {
        ctx->pc = 0x1AFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE94u;
        // 0x1afe98: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE9Cu;
        goto label_1afe9c;
    }
    ctx->pc = 0x1AFE94u;
    {
        const bool branch_taken_0x1afe94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE94u;
        // 0x1afe98: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe94) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFE9Cu;
label_1afe9c:
    // 0x1afe9c: 0xc4410178  lwc1        $f1, 0x178($v0)
    ctx->pc = 0x1afe9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1afea0:
    // 0x1afea0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1afea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1afea4:
    // 0x1afea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1afea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1afea8:
    // 0x1afea8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1afea8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1afeac:
    // 0x1afeac: 0x0  nop
    ctx->pc = 0x1afeacu;
    // NOP
label_1afeb0:
    // 0x1afeb0: 0x45010311  bc1t        . + 4 + (0x311 << 2)
label_1afeb4:
    if (ctx->pc == 0x1AFEB4u) {
        ctx->pc = 0x1AFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEB0u;
        // 0x1afeb4: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFEB8u;
        goto label_1afeb8;
    }
    ctx->pc = 0x1AFEB0u;
    {
        const bool branch_taken_0x1afeb0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEB0u;
        // 0x1afeb4: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afeb0) {
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1AFEB8u;
label_1afeb8:
    // 0x1afeb8: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1afeb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_1afebc:
    // 0x1afebc: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1afebcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1afec0:
    // 0x1afec0: 0x8e04cac8  lw          $a0, -0x3538($s0)
    ctx->pc = 0x1afec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
label_1afec4:
    // 0x1afec4: 0x24c645f8  addiu       $a2, $a2, 0x45F8
    ctx->pc = 0x1afec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17912));
label_1afec8:
    // 0x1afec8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1afec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1afecc:
    // 0x1afecc: 0xc091258  jal         func_244960
label_1afed0:
    if (ctx->pc == 0x1AFED0u) {
        ctx->pc = 0x1AFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFECCu;
        // 0x1afed0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFED4u;
        goto label_1afed4;
    }
    ctx->pc = 0x1AFECCu;
    SET_GPR_U32(ctx, 31, 0x1AFED4u);
    ctx->pc = 0x1AFED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFECCu;
    // 0x1afed0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AFECCu, 0x1AFED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFED4u;
label_1afed4:
    // 0x1afed4: 0xc06a5f2  jal         func_1A97C8
label_1afed8:
    if (ctx->pc == 0x1AFED8u) {
        ctx->pc = 0x1AFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFED4u;
        // 0x1afed8: 0x8e04cac8  lw          $a0, -0x3538($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFEDCu;
        goto label_1afedc;
    }
    ctx->pc = 0x1AFED4u;
    SET_GPR_U32(ctx, 31, 0x1AFEDCu);
    ctx->pc = 0x1AFED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFED4u;
    // 0x1afed8: 0x8e04cac8  lw          $a0, -0x3538($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953672)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A97C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A97C8u, 0x1AFED4u, 0x1AFEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFEDCu;
label_1afedc:
    // 0x1afedc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1afedcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1afee0:
    // 0x1afee0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1afee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1afee4:
    // 0x1afee4: 0xc0a349c  jal         func_28D270
label_1afee8:
    if (ctx->pc == 0x1AFEE8u) {
        ctx->pc = 0x1AFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEE4u;
        // 0x1afee8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFEECu;
        goto label_1afeec;
    }
    ctx->pc = 0x1AFEE4u;
    SET_GPR_U32(ctx, 31, 0x1AFEECu);
    ctx->pc = 0x1AFEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFEE4u;
    // 0x1afee8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D270u, 0x1AFEE4u, 0x1AFEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFEECu;
label_1afeec:
    // 0x1afeec: 0x10400301  beqz        $v0, . + 4 + (0x301 << 2)
label_1afef0:
    if (ctx->pc == 0x1AFEF0u) {
        ctx->pc = 0x1AFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEECu;
        // 0x1afef0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFEF4u;
        goto label_1afef4;
    }
    ctx->pc = 0x1AFEECu;
    {
        const bool branch_taken_0x1afeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEECu;
        // 0x1afef0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afeec) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFEF4u;
label_1afef4:
    // 0x1afef4: 0xc06cbb0  jal         func_1B2EC0
label_1afef8:
    if (ctx->pc == 0x1AFEF8u) {
        ctx->pc = 0x1AFEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEF4u;
        // 0x1afef8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFEFCu;
        goto label_1afefc;
    }
    ctx->pc = 0x1AFEF4u;
    SET_GPR_U32(ctx, 31, 0x1AFEFCu);
    ctx->pc = 0x1AFEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFEF4u;
    // 0x1afef8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2EC0u, 0x1AFEF4u, 0x1AFEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFEFCu;
label_1afefc:
    // 0x1afefc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1afefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aff00:
    // 0x1aff00: 0xc06ec78  jal         func_1BB1E0
label_1aff04:
    if (ctx->pc == 0x1AFF04u) {
        ctx->pc = 0x1AFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF00u;
        // 0x1aff04: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF08u;
        goto label_1aff08;
    }
    ctx->pc = 0x1AFF00u;
    SET_GPR_U32(ctx, 31, 0x1AFF08u);
    ctx->pc = 0x1AFF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF00u;
    // 0x1aff04: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB1E0u, 0x1AFF00u, 0x1AFF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF08u;
label_1aff08:
    // 0x1aff08: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x1aff08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1aff0c:
    // 0x1aff0c: 0xae02cab0  sw          $v0, -0x3550($s0)
    ctx->pc = 0x1aff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953648), GPR_U32(ctx, 2));
label_1aff10:
    // 0x1aff10: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1aff10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_1aff14:
    // 0x1aff14: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aff14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aff18:
    // 0x1aff18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aff18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aff1c:
    // 0x1aff1c: 0xac40cab8  sw          $zero, -0x3548($v0)
    ctx->pc = 0x1aff1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953656), GPR_U32(ctx, 0));
label_1aff20:
    // 0x1aff20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1aff20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1aff24:
    // 0x1aff24: 0xae00cab4  sw          $zero, -0x354C($s0)
    ctx->pc = 0x1aff24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953652), GPR_U32(ctx, 0));
label_1aff28:
    // 0x1aff28: 0xc06edfa  jal         func_1BB7E8
label_1aff2c:
    if (ctx->pc == 0x1AFF2Cu) {
        ctx->pc = 0x1AFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF28u;
        // 0x1aff2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF30u;
        goto label_1aff30;
    }
    ctx->pc = 0x1AFF28u;
    SET_GPR_U32(ctx, 31, 0x1AFF30u);
    ctx->pc = 0x1AFF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF28u;
    // 0x1aff2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB7E8u, 0x1AFF28u, 0x1AFF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF30u;
label_1aff30:
    // 0x1aff30: 0x504002f0  beql        $v0, $zero, . + 4 + (0x2F0 << 2)
label_1aff34:
    if (ctx->pc == 0x1AFF34u) {
        ctx->pc = 0x1AFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF30u;
        // 0x1aff34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF38u;
        goto label_1aff38;
    }
    ctx->pc = 0x1AFF30u;
    {
        const bool branch_taken_0x1aff30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aff30) {
            ctx->pc = 0x1AFF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFF30u;
            // 0x1aff34: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFF38u;
label_1aff38:
    // 0x1aff38: 0xc06ec78  jal         func_1BB1E0
label_1aff3c:
    if (ctx->pc == 0x1AFF3Cu) {
        ctx->pc = 0x1AFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF38u;
        // 0x1aff3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF40u;
        goto label_1aff40;
    }
    ctx->pc = 0x1AFF38u;
    SET_GPR_U32(ctx, 31, 0x1AFF40u);
    ctx->pc = 0x1AFF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF38u;
    // 0x1aff3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB1E0u, 0x1AFF38u, 0x1AFF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFF40u;
label_1aff40:
    // 0x1aff40: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1aff40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1aff44:
    // 0x1aff44: 0x24635280  addiu       $v1, $v1, 0x5280
    ctx->pc = 0x1aff44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21120));
label_1aff48:
    // 0x1aff48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aff48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1aff4c:
    // 0x1aff4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1aff50:
    // 0x1aff50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aff50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1aff54:
    // 0x1aff54: 0x8c420068  lw          $v0, 0x68($v0)
    ctx->pc = 0x1aff54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
label_1aff58:
    // 0x1aff58: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1aff58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1aff5c:
    // 0x1aff5c: 0x544002e4  bnel        $v0, $zero, . + 4 + (0x2E4 << 2)
label_1aff60:
    if (ctx->pc == 0x1AFF60u) {
        ctx->pc = 0x1AFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF5Cu;
        // 0x1aff60: 0xae13cab4  sw          $s3, -0x354C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953652), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF64u;
        goto label_1aff64;
    }
    ctx->pc = 0x1AFF5Cu;
    {
        const bool branch_taken_0x1aff5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aff5c) {
            ctx->pc = 0x1AFF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFF5Cu;
            // 0x1aff60: 0xae13cab4  sw          $s3, -0x354C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4294953652), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFF64u;
label_1aff64:
    // 0x1aff64: 0x100002e3  b           . + 4 + (0x2E3 << 2)
label_1aff68:
    if (ctx->pc == 0x1AFF68u) {
        ctx->pc = 0x1AFF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF64u;
        // 0x1aff68: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF6Cu;
        goto label_1aff6c;
    }
    ctx->pc = 0x1AFF64u;
    {
        const bool branch_taken_0x1aff64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF64u;
        // 0x1aff68: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aff64) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFF6Cu;
label_1aff6c:
    // 0x1aff6c: 0x0  nop
    ctx->pc = 0x1aff6cu;
    // NOP
label_1aff70:
    // 0x1aff70: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aff70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aff74:
    // 0x1aff74: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1aff74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_1aff78:
    // 0x1aff78: 0x104002de  beqz        $v0, . + 4 + (0x2DE << 2)
label_1aff7c:
    if (ctx->pc == 0x1AFF7Cu) {
        ctx->pc = 0x1AFF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF78u;
        // 0x1aff7c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF80u;
        goto label_1aff80;
    }
    ctx->pc = 0x1AFF78u;
    {
        const bool branch_taken_0x1aff78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF78u;
        // 0x1aff7c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aff78) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFF80u;
label_1aff80:
    // 0x1aff80: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aff80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1aff84:
    // 0x1aff84: 0x104002dc  beqz        $v0, . + 4 + (0x2DC << 2)
label_1aff88:
    if (ctx->pc == 0x1AFF88u) {
        ctx->pc = 0x1AFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF84u;
        // 0x1aff88: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFF8Cu;
        goto label_1aff8c;
    }
    ctx->pc = 0x1AFF84u;
    {
        const bool branch_taken_0x1aff84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF84u;
        // 0x1aff88: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aff84) {
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1AFF8Cu;
label_1aff8c:
    // 0x1aff8c: 0xc4410178  lwc1        $f1, 0x178($v0)
    ctx->pc = 0x1aff8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1aff90:
    // 0x1aff90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1aff90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1aff94:
    // 0x1aff94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1aff94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1aff98:
    // 0x1aff98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1aff98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1aff9c:
    // 0x1aff9c: 0x0  nop
    ctx->pc = 0x1aff9cu;
    // NOP
label_1affa0:
    // 0x1affa0: 0x450102d6  bc1t        . + 4 + (0x2D6 << 2)
label_1affa4:
    if (ctx->pc == 0x1AFFA4u) {
        ctx->pc = 0x1AFFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFA0u;
        // 0x1affa4: 0x7bb20050  lq          $s2, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFFA8u;
        goto label_1affa8;
    }
    ctx->pc = 0x1AFFA0u;
    {
        const bool branch_taken_0x1affa0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AFFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFA0u;
        // 0x1affa4: 0x7bb20050  lq          $s2, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1affa0) {
            ctx->pc = 0x1B0AFCu;
            goto label_1b0afc;
        }
    }
    ctx->pc = 0x1AFFA8u;
label_1affa8:
    // 0x1affa8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1affa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1affac:
    // 0x1affac: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1affacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1affb0:
    // 0x1affb0: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1affb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
label_1affb4:
    // 0x1affb4: 0x24c64620  addiu       $a2, $a2, 0x4620
    ctx->pc = 0x1affb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17952));
label_1affb8:
    // 0x1affb8: 0xc091258  jal         func_244960
label_1affbc:
    if (ctx->pc == 0x1AFFBCu) {
        ctx->pc = 0x1AFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFB8u;
        // 0x1affbc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFFC0u;
        goto label_1affc0;
    }
    ctx->pc = 0x1AFFB8u;
    SET_GPR_U32(ctx, 31, 0x1AFFC0u);
    ctx->pc = 0x1AFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFFB8u;
    // 0x1affbc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AFFB8u, 0x1AFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFFC0u;
label_1affc0:
    // 0x1affc0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1affc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_1affc4:
    // 0x1affc4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1affc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1affc8:
    // 0x1affc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1affc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1affcc:
    // 0x1affcc: 0x8c42cab4  lw          $v0, -0x354C($v0)
    ctx->pc = 0x1affccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953652)));
label_1affd0:
    // 0x1affd0: 0x104002c7  beqz        $v0, . + 4 + (0x2C7 << 2)
label_1affd4:
    if (ctx->pc == 0x1AFFD4u) {
        ctx->pc = 0x1AFFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFD0u;
        // 0x1affd4: 0xac83cab8  sw          $v1, -0x3548($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953656), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFFD8u;
        goto label_1affd8;
    }
    ctx->pc = 0x1AFFD0u;
    {
        const bool branch_taken_0x1affd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFD0u;
        // 0x1affd4: 0xac83cab8  sw          $v1, -0x3548($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953656), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1affd0) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1AFFD8u;
label_1affd8:
    // 0x1affd8: 0xc06c96e  jal         func_1B25B8
label_1affdc:
    if (ctx->pc == 0x1AFFDCu) {
        ctx->pc = 0x1AFFE0u;
        goto label_1affe0;
    }
    ctx->pc = 0x1AFFD8u;
    SET_GPR_U32(ctx, 31, 0x1AFFE0u);
    ctx->pc = 0x1B25B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B25B8u, 0x1AFFD8u, 0x1AFFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFFE0u;
label_1affe0:
    // 0x1affe0: 0x100002c4  b           . + 4 + (0x2C4 << 2)
label_1affe4:
    if (ctx->pc == 0x1AFFE4u) {
        ctx->pc = 0x1AFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFE0u;
        // 0x1affe4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFFE8u;
        goto label_1affe8;
    }
    ctx->pc = 0x1AFFE0u;
    {
        const bool branch_taken_0x1affe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFE0u;
        // 0x1affe4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1affe0) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1AFFE8u;
label_1affe8:
    // 0x1affe8: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1affe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1affec:
    // 0x1affec: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1affecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1afff0:
    // 0x1afff0: 0x8c64cd58  lw          $a0, -0x32A8($v1)
    ctx->pc = 0x1afff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954328)));
label_1afff4:
    // 0x1afff4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1afff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1afff8:
    // 0x1afff8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1afff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1afffc:
    // 0x1afffc: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1afffcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0000:
    // 0x1b0000: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b0004:
    // 0x1b0004: 0x108002ba  beqz        $a0, . + 4 + (0x2BA << 2)
label_1b0008:
    if (ctx->pc == 0x1B0008u) {
        ctx->pc = 0x1B0008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0004u;
        // 0x1b0008: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B000Cu;
        goto label_1b000c;
    }
    ctx->pc = 0x1B0004u;
    {
        const bool branch_taken_0x1b0004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0004u;
        // 0x1b0008: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0004) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B000Cu;
label_1b000c:
    // 0x1b000c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b000cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b0010:
    // 0x1b0010: 0x504002b8  beql        $v0, $zero, . + 4 + (0x2B8 << 2)
label_1b0014:
    if (ctx->pc == 0x1B0014u) {
        ctx->pc = 0x1B0014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0010u;
        // 0x1b0014: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0018u;
        goto label_1b0018;
    }
    ctx->pc = 0x1B0010u;
    {
        const bool branch_taken_0x1b0010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0010) {
            ctx->pc = 0x1B0014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0010u;
            // 0x1b0014: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0018u;
label_1b0018:
    // 0x1b0018: 0xc4410178  lwc1        $f1, 0x178($v0)
    ctx->pc = 0x1b0018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1b001c:
    // 0x1b001c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1b001cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1b0020:
    // 0x1b0020: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1b0020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b0024:
    // 0x1b0024: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b0024u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1b0028:
    // 0x1b0028: 0x0  nop
    ctx->pc = 0x1b0028u;
    // NOP
label_1b002c:
    // 0x1b002c: 0x450302b1  bc1tl       . + 4 + (0x2B1 << 2)
label_1b0030:
    if (ctx->pc == 0x1B0030u) {
        ctx->pc = 0x1B0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B002Cu;
        // 0x1b0030: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0034u;
        goto label_1b0034;
    }
    ctx->pc = 0x1B002Cu;
    {
        const bool branch_taken_0x1b002c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b002c) {
            ctx->pc = 0x1B0030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B002Cu;
            // 0x1b0030: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0034u;
label_1b0034:
    // 0x1b0034: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0038:
    // 0x1b0038: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1b0038u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1b003c:
    // 0x1b003c: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1b003cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
label_1b0040:
    // 0x1b0040: 0x24c64640  addiu       $a2, $a2, 0x4640
    ctx->pc = 0x1b0040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17984));
label_1b0044:
    // 0x1b0044: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b0044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b0048:
    // 0x1b0048: 0xc091258  jal         func_244960
label_1b004c:
    if (ctx->pc == 0x1B004Cu) {
        ctx->pc = 0x1B004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0048u;
        // 0x1b004c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0050u;
        goto label_1b0050;
    }
    ctx->pc = 0x1B0048u;
    SET_GPR_U32(ctx, 31, 0x1B0050u);
    ctx->pc = 0x1B004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0048u;
    // 0x1b004c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1B0048u, 0x1B0050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0050u;
label_1b0050:
    // 0x1b0050: 0xc06f02c  jal         func_1BC0B0
label_1b0054:
    if (ctx->pc == 0x1B0054u) {
        ctx->pc = 0x1B0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0050u;
        // 0x1b0054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0058u;
        goto label_1b0058;
    }
    ctx->pc = 0x1B0050u;
    SET_GPR_U32(ctx, 31, 0x1B0058u);
    ctx->pc = 0x1B0054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0050u;
    // 0x1b0054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC0B0u, 0x1B0050u, 0x1B0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0058u;
label_1b0058:
    // 0x1b0058: 0x100002a6  b           . + 4 + (0x2A6 << 2)
label_1b005c:
    if (ctx->pc == 0x1B005Cu) {
        ctx->pc = 0x1B005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0058u;
        // 0x1b005c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0060u;
        goto label_1b0060;
    }
    ctx->pc = 0x1B0058u;
    {
        const bool branch_taken_0x1b0058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0058u;
        // 0x1b005c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0058) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0060u;
label_1b0060:
    // 0x1b0060: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0064:
    // 0x1b0064: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b0064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b0068:
    // 0x1b0068: 0x8c64cd58  lw          $a0, -0x32A8($v1)
    ctx->pc = 0x1b0068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954328)));
label_1b006c:
    // 0x1b006c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b006cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0070:
    // 0x1b0070: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b0070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b0074:
    // 0x1b0074: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b0074u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0078:
    // 0x1b0078: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b007c:
    // 0x1b007c: 0x1080029c  beqz        $a0, . + 4 + (0x29C << 2)
label_1b0080:
    if (ctx->pc == 0x1B0080u) {
        ctx->pc = 0x1B0080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B007Cu;
        // 0x1b0080: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0084u;
        goto label_1b0084;
    }
    ctx->pc = 0x1B007Cu;
    {
        const bool branch_taken_0x1b007c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B007Cu;
        // 0x1b0080: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b007c) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B0084u;
label_1b0084:
    // 0x1b0084: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b0084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b0088:
    // 0x1b0088: 0x1040029a  beqz        $v0, . + 4 + (0x29A << 2)
label_1b008c:
    if (ctx->pc == 0x1B008Cu) {
        ctx->pc = 0x1B008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0088u;
        // 0x1b008c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0090u;
        goto label_1b0090;
    }
    ctx->pc = 0x1B0088u;
    {
        const bool branch_taken_0x1b0088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0088u;
        // 0x1b008c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0088) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0090u;
label_1b0090:
    // 0x1b0090: 0xc4410178  lwc1        $f1, 0x178($v0)
    ctx->pc = 0x1b0090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1b0094:
    // 0x1b0094: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1b0094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1b0098:
    // 0x1b0098: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1b0098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b009c:
    // 0x1b009c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b009cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1b00a0:
    // 0x1b00a0: 0x0  nop
    ctx->pc = 0x1b00a0u;
    // NOP
label_1b00a4:
    // 0x1b00a4: 0x45030294  bc1tl       . + 4 + (0x294 << 2)
label_1b00a8:
    if (ctx->pc == 0x1B00A8u) {
        ctx->pc = 0x1B00A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00A4u;
        // 0x1b00a8: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B00ACu;
        goto label_1b00ac;
    }
    ctx->pc = 0x1B00A4u;
    {
        const bool branch_taken_0x1b00a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b00a4) {
            ctx->pc = 0x1B00A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B00A4u;
            // 0x1b00a8: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1B00ACu;
label_1b00ac:
    // 0x1b00ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b00acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b00b0:
    // 0x1b00b0: 0xc06b7ac  jal         func_1ADEB0
label_1b00b4:
    if (ctx->pc == 0x1B00B4u) {
        ctx->pc = 0x1B00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00B0u;
        // 0x1b00b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B00B8u;
        goto label_1b00b8;
    }
    ctx->pc = 0x1B00B0u;
    SET_GPR_U32(ctx, 31, 0x1B00B8u);
    ctx->pc = 0x1B00B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B00B0u;
    // 0x1b00b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADEB0u, 0x1B00B0u, 0x1B00B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B00B8u;
label_1b00b8:
    // 0x1b00b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b00b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b00bc:
    // 0x1b00bc: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_1b00c0:
    if (ctx->pc == 0x1B00C0u) {
        ctx->pc = 0x1B00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00BCu;
        // 0x1b00c0: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B00C4u;
        goto label_1b00c4;
    }
    ctx->pc = 0x1B00BCu;
    {
        const bool branch_taken_0x1b00bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00BCu;
        // 0x1b00c0: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b00bc) {
            ctx->pc = 0x1B0140u;
            goto label_1b0140;
        }
    }
    ctx->pc = 0x1B00C4u;
label_1b00c4:
    // 0x1b00c4: 0x86030048  lh          $v1, 0x48($s0)
    ctx->pc = 0x1b00c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
label_1b00c8:
    // 0x1b00c8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1b00c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1b00cc:
    // 0x1b00cc: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1b00ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1b00d0:
    // 0x1b00d0: 0x24422668  addiu       $v0, $v0, 0x2668
    ctx->pc = 0x1b00d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9832));
label_1b00d4:
    // 0x1b00d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b00d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b00d8:
    // 0x1b00d8: 0x8c620068  lw          $v0, 0x68($v1)
    ctx->pc = 0x1b00d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 104)));
label_1b00dc:
    // 0x1b00dc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b00dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1b00e0:
    // 0x1b00e0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1b00e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1b00e4:
    // 0x1b00e4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1b00e8:
    if (ctx->pc == 0x1B00E8u) {
        ctx->pc = 0x1B00E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00E4u;
        // 0x1b00e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B00ECu;
        goto label_1b00ec;
    }
    ctx->pc = 0x1B00E4u;
    {
        const bool branch_taken_0x1b00e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B00E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00E4u;
        // 0x1b00e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b00e4) {
            ctx->pc = 0x1B012Cu;
            goto label_1b012c;
        }
    }
    ctx->pc = 0x1B00ECu;
label_1b00ec:
    // 0x1b00ec: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x1b00ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
label_1b00f0:
    // 0x1b00f0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1b00f4:
    if (ctx->pc == 0x1B00F4u) {
        ctx->pc = 0x1B00F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00F0u;
        // 0x1b00f4: 0x261100b8  addiu       $s1, $s0, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B00F8u;
        goto label_1b00f8;
    }
    ctx->pc = 0x1B00F0u;
    {
        const bool branch_taken_0x1b00f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B00F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00F0u;
        // 0x1b00f4: 0x261100b8  addiu       $s1, $s0, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b00f0) {
            ctx->pc = 0x1B0118u;
            goto label_1b0118;
        }
    }
    ctx->pc = 0x1B00F8u;
label_1b00f8:
    // 0x1b00f8: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x1b00f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_1b00fc:
    // 0x1b00fc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b00fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0100:
    // 0x1b0100: 0xac50cac8  sw          $s0, -0x3538($v0)
    ctx->pc = 0x1b0100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 16));
label_1b0104:
    // 0x1b0104: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x1b0104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_1b0108:
    // 0x1b0108: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1b0108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1b010c:
    // 0x1b010c: 0xc05bc76  jal         func_16F1D8
label_1b0110:
    if (ctx->pc == 0x1B0110u) {
        ctx->pc = 0x1B0110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B010Cu;
        // 0x1b0110: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0114u;
        goto label_1b0114;
    }
    ctx->pc = 0x1B010Cu;
    SET_GPR_U32(ctx, 31, 0x1B0114u);
    ctx->pc = 0x1B0110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B010Cu;
    // 0x1b0110: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1B010Cu, 0x1B0114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0114u;
label_1b0114:
    // 0x1b0114: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1b0114u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_1b0118:
    // 0x1b0118: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1b0118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1b011c:
    // 0x1b011c: 0xc06c9bc  jal         func_1B26F0
label_1b0120:
    if (ctx->pc == 0x1B0120u) {
        ctx->pc = 0x1B0120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B011Cu;
        // 0x1b0120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0124u;
        goto label_1b0124;
    }
    ctx->pc = 0x1B011Cu;
    SET_GPR_U32(ctx, 31, 0x1B0124u);
    ctx->pc = 0x1B0120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B011Cu;
    // 0x1b0120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B26F0u, 0x1B011Cu, 0x1B0124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0124u;
label_1b0124:
    // 0x1b0124: 0x10000273  b           . + 4 + (0x273 << 2)
label_1b0128:
    if (ctx->pc == 0x1B0128u) {
        ctx->pc = 0x1B0128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0124u;
        // 0x1b0128: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B012Cu;
        goto label_1b012c;
    }
    ctx->pc = 0x1B0124u;
    {
        const bool branch_taken_0x1b0124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0124u;
        // 0x1b0128: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0124) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B012Cu;
label_1b012c:
    // 0x1b012c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b012cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0130:
    // 0x1b0130: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1b0130u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1b0134:
    // 0x1b0134: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1b0134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
label_1b0138:
    // 0x1b0138: 0x10000005  b           . + 4 + (0x5 << 2)
label_1b013c:
    if (ctx->pc == 0x1B013Cu) {
        ctx->pc = 0x1B013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0138u;
        // 0x1b013c: 0x24c64668  addiu       $a2, $a2, 0x4668 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0140u;
        goto label_1b0140;
    }
    ctx->pc = 0x1B0138u;
    {
        const bool branch_taken_0x1b0138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0138u;
        // 0x1b013c: 0x24c64668  addiu       $a2, $a2, 0x4668 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0138) {
            ctx->pc = 0x1B0150u;
            goto label_1b0150;
        }
    }
    ctx->pc = 0x1B0140u;
label_1b0140:
    // 0x1b0140: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0144:
    // 0x1b0144: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1b0144u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1b0148:
    // 0x1b0148: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1b0148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
label_1b014c:
    // 0x1b014c: 0x24c64688  addiu       $a2, $a2, 0x4688
    ctx->pc = 0x1b014cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18056));
label_1b0150:
    // 0x1b0150: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b0150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b0154:
    // 0x1b0154: 0xc091258  jal         func_244960
label_1b0158:
    if (ctx->pc == 0x1B0158u) {
        ctx->pc = 0x1B0158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0154u;
        // 0x1b0158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B015Cu;
        goto label_1b015c;
    }
    ctx->pc = 0x1B0154u;
    SET_GPR_U32(ctx, 31, 0x1B015Cu);
    ctx->pc = 0x1B0158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0154u;
    // 0x1b0158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1B0154u, 0x1B015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B015Cu;
label_1b015c:
    // 0x1b015c: 0x10000265  b           . + 4 + (0x265 << 2)
label_1b0160:
    if (ctx->pc == 0x1B0160u) {
        ctx->pc = 0x1B0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B015Cu;
        // 0x1b0160: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0164u;
        goto label_1b0164;
    }
    ctx->pc = 0x1B015Cu;
    {
        const bool branch_taken_0x1b015c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B015Cu;
        // 0x1b0160: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b015c) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0164u;
label_1b0164:
    // 0x1b0164: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0168:
    // 0x1b0168: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b0168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b016c:
    // 0x1b016c: 0x8c64cac8  lw          $a0, -0x3538($v1)
    ctx->pc = 0x1b016cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953672)));
label_1b0170:
    // 0x1b0170: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0174:
    // 0x1b0174: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b0174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b0178:
    // 0x1b0178: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b0178u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b017c:
    // 0x1b017c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b017cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b0180:
    // 0x1b0180: 0xc06a1c6  jal         func_1A8718
label_1b0184:
    if (ctx->pc == 0x1B0184u) {
        ctx->pc = 0x1B0184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0180u;
        // 0x1b0184: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0188u;
        goto label_1b0188;
    }
    ctx->pc = 0x1B0180u;
    SET_GPR_U32(ctx, 31, 0x1B0188u);
    ctx->pc = 0x1B0184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0180u;
    // 0x1b0184: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8718u, 0x1B0180u, 0x1B0188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0188u;
label_1b0188:
    // 0x1b0188: 0x1000025a  b           . + 4 + (0x25A << 2)
label_1b018c:
    if (ctx->pc == 0x1B018Cu) {
        ctx->pc = 0x1B018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0188u;
        // 0x1b018c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0190u;
        goto label_1b0190;
    }
    ctx->pc = 0x1B0188u;
    {
        const bool branch_taken_0x1b0188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0188u;
        // 0x1b018c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0188) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0190u;
label_1b0190:
    // 0x1b0190: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0194:
    // 0x1b0194: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0198:
    // 0x1b0198: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b0198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b019c:
    // 0x1b019c: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b019cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b01a0:
    // 0x1b01a0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b01a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b01a4:
    // 0x1b01a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b01a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b01a8:
    // 0x1b01a8: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x1b01a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_1b01ac:
    // 0x1b01ac: 0xc07b6de  jal         func_1EDB78
label_1b01b0:
    if (ctx->pc == 0x1B01B0u) {
        ctx->pc = 0x1B01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01ACu;
        // 0x1b01b0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B01B4u;
        goto label_1b01b4;
    }
    ctx->pc = 0x1B01ACu;
    SET_GPR_U32(ctx, 31, 0x1B01B4u);
    ctx->pc = 0x1B01B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B01ACu;
    // 0x1b01b0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDB78u, 0x1B01ACu, 0x1B01B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B01B4u;
label_1b01b4:
    // 0x1b01b4: 0x1000024f  b           . + 4 + (0x24F << 2)
label_1b01b8:
    if (ctx->pc == 0x1B01B8u) {
        ctx->pc = 0x1B01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01B4u;
        // 0x1b01b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B01BCu;
        goto label_1b01bc;
    }
    ctx->pc = 0x1B01B4u;
    {
        const bool branch_taken_0x1b01b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01B4u;
        // 0x1b01b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b01b4) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B01BCu;
label_1b01bc:
    // 0x1b01bc: 0x0  nop
    ctx->pc = 0x1b01bcu;
    // NOP
label_1b01c0:
    // 0x1b01c0: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b01c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b01c4:
    // 0x1b01c4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1b01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b01c8:
    // 0x1b01c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b01cc:
    // 0x1b01cc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b01ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b01d0:
    // 0x1b01d0: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b01d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b01d4:
    // 0x1b01d4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1b01d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1b01d8:
    // 0x1b01d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b01d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b01dc:
    // 0x1b01dc: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b01dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b01e0:
    // 0x1b01e0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b01e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b01e4:
    // 0x1b01e4: 0x10000202  b           . + 4 + (0x202 << 2)
label_1b01e8:
    if (ctx->pc == 0x1B01E8u) {
        ctx->pc = 0x1B01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01E4u;
        // 0x1b01e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B01ECu;
        goto label_1b01ec;
    }
    ctx->pc = 0x1B01E4u;
    {
        const bool branch_taken_0x1b01e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B01E4u;
        // 0x1b01e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b01e4) {
            ctx->pc = 0x1B09F0u;
            goto label_1b09f0;
        }
    }
    ctx->pc = 0x1B01ECu;
label_1b01ec:
    // 0x1b01ec: 0x0  nop
    ctx->pc = 0x1b01ecu;
    // NOP
label_1b01f0:
    // 0x1b01f0: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b01f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b01f4:
    // 0x1b01f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b01f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b01f8:
    // 0x1b01f8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b01f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b01fc:
    // 0x1b01fc: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b01fcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0200:
    // 0x1b0200: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b0204:
    // 0x1b0204: 0xc087384  jal         func_21CE10
label_1b0208:
    if (ctx->pc == 0x1B0208u) {
        ctx->pc = 0x1B0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0204u;
        // 0x1b0208: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B020Cu;
        goto label_1b020c;
    }
    ctx->pc = 0x1B0204u;
    SET_GPR_U32(ctx, 31, 0x1B020Cu);
    ctx->pc = 0x1B0208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0204u;
    // 0x1b0208: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE10u, 0x1B0204u, 0x1B020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B020Cu;
label_1b020c:
    // 0x1b020c: 0x10000239  b           . + 4 + (0x239 << 2)
label_1b0210:
    if (ctx->pc == 0x1B0210u) {
        ctx->pc = 0x1B0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B020Cu;
        // 0x1b0210: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0214u;
        goto label_1b0214;
    }
    ctx->pc = 0x1B020Cu;
    {
        const bool branch_taken_0x1b020c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B020Cu;
        // 0x1b0210: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b020c) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0214u;
label_1b0214:
    // 0x1b0214: 0x0  nop
    ctx->pc = 0x1b0214u;
    // NOP
label_1b0218:
    // 0x1b0218: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b021c:
    // 0x1b021c: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b021cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0220:
    // 0x1b0220: 0x8c44cac8  lw          $a0, -0x3538($v0)
    ctx->pc = 0x1b0220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953672)));
label_1b0224:
    // 0x1b0224: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1b0224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_1b0228:
    // 0x1b0228: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b0228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b022c:
    // 0x1b022c: 0x244646a8  addiu       $a2, $v0, 0x46A8
    ctx->pc = 0x1b022cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18088));
label_1b0230:
    // 0x1b0230: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b0230u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b0234:
    // 0x1b0234: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b0238:
    // 0x1b0238: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b023c:
    // 0x1b023c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1b023cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0240:
    // 0x1b0240: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_1b0244:
    if (ctx->pc == 0x1B0244u) {
        ctx->pc = 0x1B0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0240u;
        // 0x1b0244: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0248u;
        goto label_1b0248;
    }
    ctx->pc = 0x1B0240u;
    {
        const bool branch_taken_0x1b0240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0240u;
        // 0x1b0244: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0240) {
            ctx->pc = 0x1B0250u;
            goto label_1b0250;
        }
    }
    ctx->pc = 0x1B0248u;
label_1b0248:
    // 0x1b0248: 0x10000003  b           . + 4 + (0x3 << 2)
label_1b024c:
    if (ctx->pc == 0x1B024Cu) {
        ctx->pc = 0x1B024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0248u;
        // 0x1b024c: 0x24472c90  addiu       $a3, $v0, 0x2C90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 11408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0250u;
        goto label_1b0250;
    }
    ctx->pc = 0x1B0248u;
    {
        const bool branch_taken_0x1b0248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0248u;
        // 0x1b024c: 0x24472c90  addiu       $a3, $v0, 0x2C90 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 11408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0248) {
            ctx->pc = 0x1B0258u;
            goto label_1b0258;
        }
    }
    ctx->pc = 0x1B0250u;
label_1b0250:
    // 0x1b0250: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x1b0250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_1b0254:
    // 0x1b0254: 0x24472c88  addiu       $a3, $v0, 0x2C88
    ctx->pc = 0x1b0254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 11400));
label_1b0258:
    // 0x1b0258: 0xc091258  jal         func_244960
label_1b025c:
    if (ctx->pc == 0x1B025Cu) {
        ctx->pc = 0x1B025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0258u;
        // 0x1b025c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0260u;
        goto label_1b0260;
    }
    ctx->pc = 0x1B0258u;
    SET_GPR_U32(ctx, 31, 0x1B0260u);
    ctx->pc = 0x1B025Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0258u;
    // 0x1b025c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1B0258u, 0x1B0260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0260u;
label_1b0260:
    // 0x1b0260: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b0260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b0264:
    // 0x1b0264: 0xc06f9c6  jal         func_1BE718
label_1b0268:
    if (ctx->pc == 0x1B0268u) {
        ctx->pc = 0x1B0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0264u;
        // 0x1b0268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B026Cu;
        goto label_1b026c;
    }
    ctx->pc = 0x1B0264u;
    SET_GPR_U32(ctx, 31, 0x1B026Cu);
    ctx->pc = 0x1B0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0264u;
    // 0x1b0268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE718u, 0x1B0264u, 0x1B026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B026Cu;
label_1b026c:
    // 0x1b026c: 0x10000221  b           . + 4 + (0x221 << 2)
label_1b0270:
    if (ctx->pc == 0x1B0270u) {
        ctx->pc = 0x1B0270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B026Cu;
        // 0x1b0270: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0274u;
        goto label_1b0274;
    }
    ctx->pc = 0x1B026Cu;
    {
        const bool branch_taken_0x1b026c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B026Cu;
        // 0x1b0270: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b026c) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0274u;
label_1b0274:
    // 0x1b0274: 0xc07b6e2  jal         func_1EDB88
label_1b0278:
    if (ctx->pc == 0x1B0278u) {
        ctx->pc = 0x1B027Cu;
        goto label_1b027c;
    }
    ctx->pc = 0x1B0274u;
    SET_GPR_U32(ctx, 31, 0x1B027Cu);
    ctx->pc = 0x1EDB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDB88u, 0x1B0274u, 0x1B027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B027Cu;
label_1b027c:
    // 0x1b027c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1b0280:
    if (ctx->pc == 0x1B0280u) {
        ctx->pc = 0x1B0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B027Cu;
        // 0x1b0280: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0284u;
        goto label_1b0284;
    }
    ctx->pc = 0x1B027Cu;
    {
        const bool branch_taken_0x1b027c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B027Cu;
        // 0x1b0280: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b027c) {
            ctx->pc = 0x1B0298u;
            goto label_1b0298;
        }
    }
    ctx->pc = 0x1B0284u;
label_1b0284:
    // 0x1b0284: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b0284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b0288:
    // 0x1b0288: 0xc0a2644  jal         func_289910
label_1b028c:
    if (ctx->pc == 0x1B028Cu) {
        ctx->pc = 0x1B028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0288u;
        // 0x1b028c: 0x248473a8  addiu       $a0, $a0, 0x73A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0290u;
        goto label_1b0290;
    }
    ctx->pc = 0x1B0288u;
    SET_GPR_U32(ctx, 31, 0x1B0290u);
    ctx->pc = 0x1B028Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0288u;
    // 0x1b028c: 0x248473a8  addiu       $a0, $a0, 0x73A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x1B0288u, 0x1B0290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0290u;
label_1b0290:
    // 0x1b0290: 0x10000004  b           . + 4 + (0x4 << 2)
label_1b0294:
    if (ctx->pc == 0x1B0294u) {
        ctx->pc = 0x1B0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0290u;
        // 0x1b0294: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0298u;
        goto label_1b0298;
    }
    ctx->pc = 0x1B0290u;
    {
        const bool branch_taken_0x1b0290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0290u;
        // 0x1b0294: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0290) {
            ctx->pc = 0x1B02A4u;
            goto label_1b02a4;
        }
    }
    ctx->pc = 0x1B0298u;
label_1b0298:
    // 0x1b0298: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1b0298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1b029c:
    // 0x1b029c: 0xa04073a8  sb          $zero, 0x73A8($v0)
    ctx->pc = 0x1b029cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29608), (uint8_t)GPR_U32(ctx, 0));
label_1b02a0:
    // 0x1b02a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1b02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1b02a4:
    // 0x1b02a4: 0x244273a8  addiu       $v0, $v0, 0x73A8
    ctx->pc = 0x1b02a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29608));
label_1b02a8:
    // 0x1b02a8: 0x10000211  b           . + 4 + (0x211 << 2)
label_1b02ac:
    if (ctx->pc == 0x1B02ACu) {
        ctx->pc = 0x1B02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02A8u;
        // 0x1b02ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B02B0u;
        goto label_1b02b0;
    }
    ctx->pc = 0x1B02A8u;
    {
        const bool branch_taken_0x1b02a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02A8u;
        // 0x1b02ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02a8) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B02B0u;
label_1b02b0:
    // 0x1b02b0: 0xc07b6e6  jal         func_1EDB98
label_1b02b4:
    if (ctx->pc == 0x1B02B4u) {
        ctx->pc = 0x1B02B8u;
        goto label_1b02b8;
    }
    ctx->pc = 0x1B02B0u;
    SET_GPR_U32(ctx, 31, 0x1B02B8u);
    ctx->pc = 0x1EDB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDB98u, 0x1B02B0u, 0x1B02B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B02B8u;
label_1b02b8:
    // 0x1b02b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1b02bc:
    if (ctx->pc == 0x1B02BCu) {
        ctx->pc = 0x1B02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02B8u;
        // 0x1b02bc: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B02C0u;
        goto label_1b02c0;
    }
    ctx->pc = 0x1B02B8u;
    {
        const bool branch_taken_0x1b02b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B02BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02B8u;
        // 0x1b02bc: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02b8) {
            ctx->pc = 0x1B02D4u;
            goto label_1b02d4;
        }
    }
    ctx->pc = 0x1B02C0u;
label_1b02c0:
    // 0x1b02c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b02c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b02c4:
    // 0x1b02c4: 0xc0a2644  jal         func_289910
label_1b02c8:
    if (ctx->pc == 0x1B02C8u) {
        ctx->pc = 0x1B02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02C4u;
        // 0x1b02c8: 0x248473c0  addiu       $a0, $a0, 0x73C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B02CCu;
        goto label_1b02cc;
    }
    ctx->pc = 0x1B02C4u;
    SET_GPR_U32(ctx, 31, 0x1B02CCu);
    ctx->pc = 0x1B02C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B02C4u;
    // 0x1b02c8: 0x248473c0  addiu       $a0, $a0, 0x73C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x1B02C4u, 0x1B02CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B02CCu;
label_1b02cc:
    // 0x1b02cc: 0x10000004  b           . + 4 + (0x4 << 2)
label_1b02d0:
    if (ctx->pc == 0x1B02D0u) {
        ctx->pc = 0x1B02D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02CCu;
        // 0x1b02d0: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B02D4u;
        goto label_1b02d4;
    }
    ctx->pc = 0x1B02CCu;
    {
        const bool branch_taken_0x1b02cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B02D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02CCu;
        // 0x1b02d0: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02cc) {
            ctx->pc = 0x1B02E0u;
            goto label_1b02e0;
        }
    }
    ctx->pc = 0x1B02D4u;
label_1b02d4:
    // 0x1b02d4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1b02d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1b02d8:
    // 0x1b02d8: 0xa04073c0  sb          $zero, 0x73C0($v0)
    ctx->pc = 0x1b02d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29632), (uint8_t)GPR_U32(ctx, 0));
label_1b02dc:
    // 0x1b02dc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1b02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1b02e0:
    // 0x1b02e0: 0x244273c0  addiu       $v0, $v0, 0x73C0
    ctx->pc = 0x1b02e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29632));
label_1b02e4:
    // 0x1b02e4: 0x10000202  b           . + 4 + (0x202 << 2)
label_1b02e8:
    if (ctx->pc == 0x1B02E8u) {
        ctx->pc = 0x1B02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02E4u;
        // 0x1b02e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B02ECu;
        goto label_1b02ec;
    }
    ctx->pc = 0x1B02E4u;
    {
        const bool branch_taken_0x1b02e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02E4u;
        // 0x1b02e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02e4) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B02ECu;
label_1b02ec:
    // 0x1b02ec: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b02ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b02f0:
    // 0x1b02f0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1b02f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_1b02f4:
    // 0x1b02f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b02f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b02f8:
    // 0x1b02f8: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b02f8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b02fc:
    // 0x1b02fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b02fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b0300:
    // 0x1b0300: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0304:
    // 0x1b0304: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b0304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0308:
    // 0x1b0308: 0x100001f9  b           . + 4 + (0x1F9 << 2)
label_1b030c:
    if (ctx->pc == 0x1B030Cu) {
        ctx->pc = 0x1B030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0308u;
        // 0x1b030c: 0xac82cae8  sw          $v0, -0x3518($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953704), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0310u;
        goto label_1b0310;
    }
    ctx->pc = 0x1B0308u;
    {
        const bool branch_taken_0x1b0308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0308u;
        // 0x1b030c: 0xac82cae8  sw          $v0, -0x3518($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953704), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0308) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B0310u;
label_1b0310:
    // 0x1b0310: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b0310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0314:
    // 0x1b0314: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x1b0314u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_1b0318:
    // 0x1b0318: 0x8e04cb94  lw          $a0, -0x346C($s0)
    ctx->pc = 0x1b0318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953876)));
label_1b031c:
    // 0x1b031c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b031cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b0320:
    // 0x1b0320: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b0324:
    // 0x1b0324: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b0324u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b0328:
    // 0x1b0328: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b032c:
    // 0x1b032c: 0xc06d66c  jal         func_1B59B0
label_1b0330:
    if (ctx->pc == 0x1B0330u) {
        ctx->pc = 0x1B0330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B032Cu;
        // 0x1b0330: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0334u;
        goto label_1b0334;
    }
    ctx->pc = 0x1B032Cu;
    SET_GPR_U32(ctx, 31, 0x1B0334u);
    ctx->pc = 0x1B0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B032Cu;
    // 0x1b0330: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B59B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B59B0u, 0x1B032Cu, 0x1B0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0334u;
label_1b0334:
    // 0x1b0334: 0x8e04cb94  lw          $a0, -0x346C($s0)
    ctx->pc = 0x1b0334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953876)));
label_1b0338:
    // 0x1b0338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b033c:
    // 0x1b033c: 0xc06e106  jal         func_1B8418
label_1b0340:
    if (ctx->pc == 0x1B0340u) {
        ctx->pc = 0x1B0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B033Cu;
        // 0x1b0340: 0xac820264  sw          $v0, 0x264($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 612), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0344u;
        goto label_1b0344;
    }
    ctx->pc = 0x1B033Cu;
    SET_GPR_U32(ctx, 31, 0x1B0344u);
    ctx->pc = 0x1B0340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B033Cu;
    // 0x1b0340: 0xac820264  sw          $v0, 0x264($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1B033Cu, 0x1B0344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0344u;
label_1b0344:
    // 0x1b0344: 0x100001eb  b           . + 4 + (0x1EB << 2)
label_1b0348:
    if (ctx->pc == 0x1B0348u) {
        ctx->pc = 0x1B0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0344u;
        // 0x1b0348: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B034Cu;
        goto label_1b034c;
    }
    ctx->pc = 0x1B0344u;
    {
        const bool branch_taken_0x1b0344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0344u;
        // 0x1b0348: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0344) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B034Cu;
label_1b034c:
    // 0x1b034c: 0x0  nop
    ctx->pc = 0x1b034cu;
    // NOP
label_1b0350:
    // 0x1b0350: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b0350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0354:
    // 0x1b0354: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0358:
    // 0x1b0358: 0x8c45cacc  lw          $a1, -0x3534($v0)
    ctx->pc = 0x1b0358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953676)));
label_1b035c:
    // 0x1b035c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b035cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0360:
    // 0x1b0360: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b0360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b0364:
    // 0x1b0364: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b0368:
    // 0x1b0368: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b0368u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b036c:
    // 0x1b036c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b036cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0370:
    // 0x1b0370: 0x10a00023  beqz        $a1, . + 4 + (0x23 << 2)
label_1b0374:
    if (ctx->pc == 0x1B0374u) {
        ctx->pc = 0x1B0374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0370u;
        // 0x1b0374: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0378u;
        goto label_1b0378;
    }
    ctx->pc = 0x1B0370u;
    {
        const bool branch_taken_0x1b0370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0370u;
        // 0x1b0374: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0370) {
            ctx->pc = 0x1B0400u;
            goto label_1b0400;
        }
    }
    ctx->pc = 0x1B0378u;
label_1b0378:
    // 0x1b0378: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x1b0378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_1b037c:
    // 0x1b037c: 0x8c4300fc  lw          $v1, 0xFC($v0)
    ctx->pc = 0x1b037cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_1b0380:
    // 0x1b0380: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_1b0384:
    if (ctx->pc == 0x1B0384u) {
        ctx->pc = 0x1B0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0380u;
        // 0x1b0384: 0x30820007  andi        $v0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0388u;
        goto label_1b0388;
    }
    ctx->pc = 0x1B0380u;
    {
        const bool branch_taken_0x1b0380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0380u;
        // 0x1b0384: 0x30820007  andi        $v0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0380) {
            ctx->pc = 0x1B03C4u;
            goto label_1b03c4;
        }
    }
    ctx->pc = 0x1B0388u;
label_1b0388:
    // 0x1b0388: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1b0388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_1b038c:
    // 0x1b038c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b038cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b0390:
    // 0x1b0390: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_1b0394:
    if (ctx->pc == 0x1B0394u) {
        ctx->pc = 0x1B0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0390u;
        // 0x1b0394: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0398u;
        goto label_1b0398;
    }
    ctx->pc = 0x1B0390u;
    {
        const bool branch_taken_0x1b0390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0390u;
        // 0x1b0394: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0390) {
            ctx->pc = 0x1B03C0u;
            goto label_1b03c0;
        }
    }
    ctx->pc = 0x1B0398u;
label_1b0398:
    // 0x1b0398: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1b0398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1b039c:
    // 0x1b039c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1b039cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1b03a0:
    // 0x1b03a0: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x1b03a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_1b03a4:
    // 0x1b03a4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1b03a8:
    if (ctx->pc == 0x1B03A8u) {
        ctx->pc = 0x1B03A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03A4u;
        // 0x1b03a8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B03ACu;
        goto label_1b03ac;
    }
    ctx->pc = 0x1B03A4u;
    {
        const bool branch_taken_0x1b03a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b03a4) {
            ctx->pc = 0x1B03A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B03A4u;
            // 0x1b03a8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B03C0u;
            goto label_1b03c0;
        }
    }
    ctx->pc = 0x1B03ACu;
label_1b03ac:
    // 0x1b03ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b03acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b03b0:
    // 0x1b03b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1b03b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b03b4:
    // 0x1b03b4: 0x1443fff8  bne         $v0, $v1, . + 4 + (-0x8 << 2)
label_1b03b8:
    if (ctx->pc == 0x1B03B8u) {
        ctx->pc = 0x1B03B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03B4u;
        // 0x1b03b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B03BCu;
        goto label_1b03bc;
    }
    ctx->pc = 0x1B03B4u;
    {
        const bool branch_taken_0x1b03b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B03B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03B4u;
        // 0x1b03b8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03b4) {
            ctx->pc = 0x1B0398u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1b0398;
        }
    }
    ctx->pc = 0x1B03BCu;
label_1b03bc:
    // 0x1b03bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b03bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b03c0:
    // 0x1b03c0: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1b03c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_1b03c4:
    // 0x1b03c4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1b03c8:
    if (ctx->pc == 0x1B03C8u) {
        ctx->pc = 0x1B03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03C4u;
        // 0x1b03c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B03CCu;
        goto label_1b03cc;
    }
    ctx->pc = 0x1B03C4u;
    {
        const bool branch_taken_0x1b03c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03C4u;
        // 0x1b03c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03c4) {
            ctx->pc = 0x1B03FCu;
            goto label_1b03fc;
        }
    }
    ctx->pc = 0x1B03CCu;
label_1b03cc:
    // 0x1b03cc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1b03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1b03d0:
    // 0x1b03d0: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x1b03d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_1b03d4:
    // 0x1b03d4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1b03d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1b03d8:
    // 0x1b03d8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b03d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b03dc:
    // 0x1b03dc: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1b03dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1b03e0:
    // 0x1b03e0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1b03e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1b03e4:
    // 0x1b03e4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1b03e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1b03e8:
    // 0x1b03e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b03e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b03ec:
    // 0x1b03ec: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_1b03f0:
    if (ctx->pc == 0x1B03F0u) {
        ctx->pc = 0x1B03F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03ECu;
        // 0x1b03f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B03F4u;
        goto label_1b03f4;
    }
    ctx->pc = 0x1B03ECu;
    {
        const bool branch_taken_0x1b03ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1B03F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B03ECu;
        // 0x1b03f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b03ec) {
            ctx->pc = 0x1B03F8u;
            goto label_1b03f8;
        }
    }
    ctx->pc = 0x1B03F4u;
label_1b03f4:
    // 0x1b03f4: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1b03f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1b03f8:
    // 0x1b03f8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1b03f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b03fc:
    // 0x1b03fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b03fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b0400:
    // 0x1b0400: 0x548001bb  bnel        $a0, $zero, . + 4 + (0x1BB << 2)
label_1b0404:
    if (ctx->pc == 0x1B0404u) {
        ctx->pc = 0x1B0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0400u;
        // 0x1b0404: 0xe4800184  swc1        $f0, 0x184($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 388), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0408u;
        goto label_1b0408;
    }
    ctx->pc = 0x1B0400u;
    {
        const bool branch_taken_0x1b0400 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0400) {
            ctx->pc = 0x1B0404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0400u;
            // 0x1b0404: 0xe4800184  swc1        $f0, 0x184($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 388), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B0408u;
label_1b0408:
    // 0x1b0408: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b040c:
    // 0x1b040c: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1b040cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_1b0410:
    // 0x1b0410: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b0410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0414:
    // 0x1b0414: 0x100001b6  b           . + 4 + (0x1B6 << 2)
label_1b0418:
    if (ctx->pc == 0x1B0418u) {
        ctx->pc = 0x1B0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0414u;
        // 0x1b0418: 0xe4800184  swc1        $f0, 0x184($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 388), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B041Cu;
        goto label_1b041c;
    }
    ctx->pc = 0x1B0414u;
    {
        const bool branch_taken_0x1b0414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0414u;
        // 0x1b0418: 0xe4800184  swc1        $f0, 0x184($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 388), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0414) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B041Cu;
label_1b041c:
    // 0x1b041c: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b041cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0420:
    // 0x1b0420: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1b0420u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_1b0424:
    // 0x1b0424: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b0424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b0428:
    // 0x1b0428: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b042c:
    // 0x1b042c: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b042cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b0430:
    // 0x1b0430: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0434:
    // 0x1b0434: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1b0434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1b0438:
    // 0x1b0438: 0x100001ad  b           . + 4 + (0x1AD << 2)
label_1b043c:
    if (ctx->pc == 0x1B043Cu) {
        ctx->pc = 0x1B043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0438u;
        // 0x1b043c: 0xe4802d24  swc1        $f0, 0x2D24($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 11556), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0440u;
        goto label_1b0440;
    }
    ctx->pc = 0x1B0438u;
    {
        const bool branch_taken_0x1b0438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0438u;
        // 0x1b043c: 0xe4802d24  swc1        $f0, 0x2D24($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 11556), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0438) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B0440u;
label_1b0440:
    // 0x1b0440: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b0440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b0444:
    // 0x1b0444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b0444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0448:
    // 0x1b0448: 0x100001a9  b           . + 4 + (0x1A9 << 2)
label_1b044c:
    if (ctx->pc == 0x1B044Cu) {
        ctx->pc = 0x1B044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0448u;
        // 0x1b044c: 0xac62caf8  sw          $v0, -0x3508($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953720), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0450u;
        goto label_1b0450;
    }
    ctx->pc = 0x1B0448u;
    {
        const bool branch_taken_0x1b0448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0448u;
        // 0x1b044c: 0xac62caf8  sw          $v0, -0x3508($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953720), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0448) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B0450u;
label_1b0450:
    // 0x1b0450: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0454:
    // 0x1b0454: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x1b0454u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_1b0458:
    // 0x1b0458: 0x24835078  addiu       $v1, $a0, 0x5078
    ctx->pc = 0x1b0458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20600));
label_1b045c:
    // 0x1b045c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b045cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0460:
    // 0x1b0460: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b0460u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0464:
    // 0x1b0464: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b0468:
    // 0x1b0468: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b046c:
    // 0x1b046c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1b046cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1b0470:
    // 0x1b0470: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x1b0470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_1b0474:
    // 0x1b0474: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1b0478:
    if (ctx->pc == 0x1B0478u) {
        ctx->pc = 0x1B0478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0474u;
        // 0x1b0478: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B047Cu;
        goto label_1b047c;
    }
    ctx->pc = 0x1B0474u;
    {
        const bool branch_taken_0x1b0474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0474u;
        // 0x1b0478: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0474) {
            ctx->pc = 0x1B049Cu;
            goto label_1b049c;
        }
    }
    ctx->pc = 0x1B047Cu;
label_1b047c:
    // 0x1b047c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1b047cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1b0480:
    // 0x1b0480: 0x28e20004  slti        $v0, $a3, 0x4
    ctx->pc = 0x1b0480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b0484:
    // 0x1b0484: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1b0488:
    if (ctx->pc == 0x1B0488u) {
        ctx->pc = 0x1B0488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0484u;
        // 0x1b0488: 0x24825078  addiu       $v0, $a0, 0x5078 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 20600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B048Cu;
        goto label_1b048c;
    }
    ctx->pc = 0x1B0484u;
    {
        const bool branch_taken_0x1b0484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0484u;
        // 0x1b0488: 0x24825078  addiu       $v0, $a0, 0x5078 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 20600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0484) {
            ctx->pc = 0x1B049Cu;
            goto label_1b049c;
        }
    }
    ctx->pc = 0x1B048Cu;
label_1b048c:
    // 0x1b048c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1b048cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_1b0490:
    // 0x1b0490: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x1b0490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
label_1b0494:
    // 0x1b0494: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_1b0498:
    if (ctx->pc == 0x1B0498u) {
        ctx->pc = 0x1B0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0494u;
        // 0x1b0498: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B049Cu;
        goto label_1b049c;
    }
    ctx->pc = 0x1B0494u;
    {
        const bool branch_taken_0x1b0494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0494) {
            ctx->pc = 0x1B0498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0494u;
            // 0x1b0498: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0480u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1b0480;
        }
    }
    ctx->pc = 0x1B049Cu;
label_1b049c:
    // 0x1b049c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1b049cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1b04a0:
    // 0x1b04a0: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1b04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1b04a4:
    // 0x1b04a4: 0x24425078  addiu       $v0, $v0, 0x5078
    ctx->pc = 0x1b04a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20600));
label_1b04a8:
    // 0x1b04a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b04a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b04ac:
    // 0x1b04ac: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x1b04acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_1b04b0:
    // 0x1b04b0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1b04b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1b04b4:
    // 0x1b04b4: 0xa0850020  sb          $a1, 0x20($a0)
    ctx->pc = 0x1b04b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 5));
label_1b04b8:
    // 0x1b04b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b04b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b04bc:
    // 0x1b04bc: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x1b04bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1b04c0:
    // 0x1b04c0: 0xe4c00010  swc1        $f0, 0x10($a2)
    ctx->pc = 0x1b04c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 16), bits); }
label_1b04c4:
    // 0x1b04c4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1b04c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1b04c8:
    // 0x1b04c8: 0x10000189  b           . + 4 + (0x189 << 2)
label_1b04cc:
    if (ctx->pc == 0x1B04CCu) {
        ctx->pc = 0x1B04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04C8u;
        // 0x1b04cc: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B04D0u;
        goto label_1b04d0;
    }
    ctx->pc = 0x1B04C8u;
    {
        const bool branch_taken_0x1b04c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04C8u;
        // 0x1b04cc: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b04c8) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B04D0u;
label_1b04d0:
    // 0x1b04d0: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b04d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b04d4:
    // 0x1b04d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b04d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b04d8:
    // 0x1b04d8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b04d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b04dc:
    // 0x1b04dc: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b04dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b04e0:
    // 0x1b04e0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b04e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b04e4:
    // 0x1b04e4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b04e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b04e8:
    // 0x1b04e8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1b04e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1b04ec:
    // 0x1b04ec: 0x24425078  addiu       $v0, $v0, 0x5078
    ctx->pc = 0x1b04ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20600));
label_1b04f0:
    // 0x1b04f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b04f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b04f4:
    // 0x1b04f4: 0x2463001f  addiu       $v1, $v1, 0x1F
    ctx->pc = 0x1b04f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
label_1b04f8:
    // 0x1b04f8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b04f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1b04fc:
    // 0x1b04fc: 0x1040017d  beqz        $v0, . + 4 + (0x17D << 2)
label_1b0500:
    if (ctx->pc == 0x1B0500u) {
        ctx->pc = 0x1B0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04FCu;
        // 0x1b0500: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0504u;
        goto label_1b0504;
    }
    ctx->pc = 0x1B04FCu;
    {
        const bool branch_taken_0x1b04fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04FCu;
        // 0x1b0500: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b04fc) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0504u;
label_1b0504:
    // 0x1b0504: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1b0504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_1b0508:
    // 0x1b0508: 0x1000017a  b           . + 4 + (0x17A << 2)
label_1b050c:
    if (ctx->pc == 0x1B050Cu) {
        ctx->pc = 0x1B050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0508u;
        // 0x1b050c: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0510u;
        goto label_1b0510;
    }
    ctx->pc = 0x1B0508u;
    {
        const bool branch_taken_0x1b0508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0508u;
        // 0x1b050c: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0508) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0510u;
label_1b0510:
    // 0x1b0510: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0514:
    // 0x1b0514: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0518:
    // 0x1b0518: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b0518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b051c:
    // 0x1b051c: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b051cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0520:
    // 0x1b0520: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b0524:
    // 0x1b0524: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b0524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b0528:
    // 0x1b0528: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1b0528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1b052c:
    // 0x1b052c: 0x24425078  addiu       $v0, $v0, 0x5078
    ctx->pc = 0x1b052cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20600));
label_1b0530:
    // 0x1b0530: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b0530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b0534:
    // 0x1b0534: 0x2463001f  addiu       $v1, $v1, 0x1F
    ctx->pc = 0x1b0534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
label_1b0538:
    // 0x1b0538: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b0538u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1b053c:
    // 0x1b053c: 0x1040016d  beqz        $v0, . + 4 + (0x16D << 2)
label_1b0540:
    if (ctx->pc == 0x1B0540u) {
        ctx->pc = 0x1B0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B053Cu;
        // 0x1b0540: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0544u;
        goto label_1b0544;
    }
    ctx->pc = 0x1B053Cu;
    {
        const bool branch_taken_0x1b053c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B053Cu;
        // 0x1b0540: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b053c) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0544u;
label_1b0544:
    // 0x1b0544: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x1b0544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
label_1b0548:
    // 0x1b0548: 0x1000016a  b           . + 4 + (0x16A << 2)
label_1b054c:
    if (ctx->pc == 0x1B054Cu) {
        ctx->pc = 0x1B054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0548u;
        // 0x1b054c: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0550u;
        goto label_1b0550;
    }
    ctx->pc = 0x1B0548u;
    {
        const bool branch_taken_0x1b0548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0548u;
        // 0x1b054c: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0548) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0550u;
label_1b0550:
    // 0x1b0550: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0554:
    // 0x1b0554: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0558:
    // 0x1b0558: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b0558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b055c:
    // 0x1b055c: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b055cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0560:
    // 0x1b0560: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b0564:
    // 0x1b0564: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b0564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b0568:
    // 0x1b0568: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1b0568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1b056c:
    // 0x1b056c: 0x24425078  addiu       $v0, $v0, 0x5078
    ctx->pc = 0x1b056cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20600));
label_1b0570:
    // 0x1b0570: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b0570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b0574:
    // 0x1b0574: 0x2463001f  addiu       $v1, $v1, 0x1F
    ctx->pc = 0x1b0574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
label_1b0578:
    // 0x1b0578: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b0578u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1b057c:
    // 0x1b057c: 0x5440015c  bnel        $v0, $zero, . + 4 + (0x15C << 2)
label_1b0580:
    if (ctx->pc == 0x1B0580u) {
        ctx->pc = 0x1B0580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B057Cu;
        // 0x1b0580: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0584u;
        goto label_1b0584;
    }
    ctx->pc = 0x1B057Cu;
    {
        const bool branch_taken_0x1b057c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b057c) {
            ctx->pc = 0x1B0580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B057Cu;
            // 0x1b0580: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B0584u;
label_1b0584:
    // 0x1b0584: 0x1000015b  b           . + 4 + (0x15B << 2)
label_1b0588:
    if (ctx->pc == 0x1B0588u) {
        ctx->pc = 0x1B0588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0584u;
        // 0x1b0588: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B058Cu;
        goto label_1b058c;
    }
    ctx->pc = 0x1B0584u;
    {
        const bool branch_taken_0x1b0584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0584u;
        // 0x1b0588: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0584) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B058Cu;
label_1b058c:
    // 0x1b058c: 0x0  nop
    ctx->pc = 0x1b058cu;
    // NOP
label_1b0590:
    // 0x1b0590: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0594:
    // 0x1b0594: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0598:
    // 0x1b0598: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b0598u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b059c:
    // 0x1b059c: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b059cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b05a0:
    // 0x1b05a0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b05a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b05a4:
    // 0x1b05a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b05a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b05a8:
    // 0x1b05a8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1b05a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1b05ac:
    // 0x1b05ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b05acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b05b0:
    // 0x1b05b0: 0x24635078  addiu       $v1, $v1, 0x5078
    ctx->pc = 0x1b05b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20600));
label_1b05b4:
    // 0x1b05b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b05b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b05b8:
    // 0x1b05b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b05b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1b05bc:
    // 0x1b05bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b05c0:
    // 0x1b05c0: 0x1000014b  b           . + 4 + (0x14B << 2)
label_1b05c4:
    if (ctx->pc == 0x1B05C4u) {
        ctx->pc = 0x1B05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B05C0u;
        // 0x1b05c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B05C8u;
        goto label_1b05c8;
    }
    ctx->pc = 0x1B05C0u;
    {
        const bool branch_taken_0x1b05c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B05C0u;
        // 0x1b05c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b05c0) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B05C8u;
label_1b05c8:
    // 0x1b05c8: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b05c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b05cc:
    // 0x1b05cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b05ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b05d0:
    // 0x1b05d0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b05d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b05d4:
    // 0x1b05d4: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b05d4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b05d8:
    // 0x1b05d8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b05d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b05dc:
    // 0x1b05dc: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1b05dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b05e0:
    // 0x1b05e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b05e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b05e4:
    // 0x1b05e4: 0x0  nop
    ctx->pc = 0x1b05e4u;
    // NOP
label_1b05e8:
    // 0x1b05e8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1b05e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1b05ec:
    // 0x1b05ec: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x1b05ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1b05f0:
    // 0x1b05f0: 0x24425078  addiu       $v0, $v0, 0x5078
    ctx->pc = 0x1b05f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20600));
label_1b05f4:
    // 0x1b05f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1b05f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1b05f8:
    // 0x1b05f8: 0x24460020  addiu       $a2, $v0, 0x20
    ctx->pc = 0x1b05f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_1b05fc:
    // 0x1b05fc: 0x28a40004  slti        $a0, $a1, 0x4
    ctx->pc = 0x1b05fcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_1b0600:
    // 0x1b0600: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b0600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1b0604:
    // 0x1b0604: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b0604u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1b0608:
    // 0x1b0608: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x1b0608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
label_1b060c:
    // 0x1b060c: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
label_1b0610:
    if (ctx->pc == 0x1B0610u) {
        ctx->pc = 0x1B0610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B060Cu;
        // 0x1b0610: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0614u;
        goto label_1b0614;
    }
    ctx->pc = 0x1B060Cu;
    {
        const bool branch_taken_0x1b060c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B060Cu;
        // 0x1b0610: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b060c) {
            ctx->pc = 0x1B05E8u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_1b05e8;
        }
    }
    ctx->pc = 0x1B0614u;
label_1b0614:
    // 0x1b0614: 0x10e00137  beqz        $a3, . + 4 + (0x137 << 2)
label_1b0618:
    if (ctx->pc == 0x1B0618u) {
        ctx->pc = 0x1B0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0614u;
        // 0x1b0618: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B061Cu;
        goto label_1b061c;
    }
    ctx->pc = 0x1B0614u;
    {
        const bool branch_taken_0x1b0614 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0614u;
        // 0x1b0618: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0614) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B061Cu;
label_1b061c:
    // 0x1b061c: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1b061cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_1b0620:
    // 0x1b0620: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x1b0620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1b0624:
    // 0x1b0624: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b0624u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1b0628:
    // 0x1b0628: 0x10400133  beqz        $v0, . + 4 + (0x133 << 2)
label_1b062c:
    if (ctx->pc == 0x1B062Cu) {
        ctx->pc = 0x1B062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0628u;
        // 0x1b062c: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0630u;
        goto label_1b0630;
    }
    ctx->pc = 0x1B0628u;
    {
        const bool branch_taken_0x1b0628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0628u;
        // 0x1b062c: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0628) {
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1B0630u;
label_1b0630:
    // 0x1b0630: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1b0630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1b0634:
    // 0x1b0634: 0x10000130  b           . + 4 + (0x130 << 2)
label_1b0638:
    if (ctx->pc == 0x1B0638u) {
        ctx->pc = 0x1B0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0634u;
        // 0x1b0638: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B063Cu;
        goto label_1b063c;
    }
    ctx->pc = 0x1B0634u;
    {
        const bool branch_taken_0x1b0634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0634u;
        // 0x1b0638: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0634) {
            ctx->pc = 0x1B0AF8u;
            goto label_1b0af8;
        }
    }
    ctx->pc = 0x1B063Cu;
label_1b063c:
    // 0x1b063c: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b063cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0640:
    // 0x1b0640: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b0640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b0644:
    // 0x1b0644: 0x8c6411d0  lw          $a0, 0x11D0($v1)
    ctx->pc = 0x1b0644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4560)));
label_1b0648:
    // 0x1b0648: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b064c:
    // 0x1b064c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b064cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b0650:
    // 0x1b0650: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b0650u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0654:
    // 0x1b0654: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b0658:
    // 0x1b0658: 0xc08a8e0  jal         func_22A380
label_1b065c:
    if (ctx->pc == 0x1B065Cu) {
        ctx->pc = 0x1B065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0658u;
        // 0x1b065c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0660u;
        goto label_1b0660;
    }
    ctx->pc = 0x1B0658u;
    SET_GPR_U32(ctx, 31, 0x1B0660u);
    ctx->pc = 0x1B065Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0658u;
    // 0x1b065c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A380u, 0x1B0658u, 0x1B0660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0660u;
label_1b0660:
    // 0x1b0660: 0x10000124  b           . + 4 + (0x124 << 2)
label_1b0664:
    if (ctx->pc == 0x1B0664u) {
        ctx->pc = 0x1B0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0660u;
        // 0x1b0664: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0668u;
        goto label_1b0668;
    }
    ctx->pc = 0x1B0660u;
    {
        const bool branch_taken_0x1b0660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0660u;
        // 0x1b0664: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0660) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0668u;
label_1b0668:
    // 0x1b0668: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b0668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b066c:
    // 0x1b066c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1b066cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b0670:
    // 0x1b0670: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b0674:
    // 0x1b0674: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0678:
    // 0x1b0678: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b0678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b067c:
    // 0x1b067c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1b067cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1b0680:
    // 0x1b0680: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b0684:
    // 0x1b0684: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1b0684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_1b0688:
    // 0x1b0688: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b068c:
    // 0x1b068c: 0x8c8411d0  lw          $a0, 0x11D0($a0)
    ctx->pc = 0x1b068cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4560)));
label_1b0690:
    // 0x1b0690: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b0690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0694:
    // 0x1b0694: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_1b0698:
    if (ctx->pc == 0x1B0698u) {
        ctx->pc = 0x1B0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0694u;
        // 0x1b0698: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B069Cu;
        goto label_1b069c;
    }
    ctx->pc = 0x1B0694u;
    {
        const bool branch_taken_0x1b0694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0694u;
        // 0x1b0698: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0694) {
            ctx->pc = 0x1B0930u;
            goto label_1b0930;
        }
    }
    ctx->pc = 0x1B069Cu;
label_1b069c:
    // 0x1b069c: 0x0  nop
    ctx->pc = 0x1b069cu;
    // NOP
label_1b06a0:
    // 0x1b06a0: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b06a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b06a4:
    // 0x1b06a4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b06a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b06a8:
    // 0x1b06a8: 0x8c6411d0  lw          $a0, 0x11D0($v1)
    ctx->pc = 0x1b06a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4560)));
label_1b06ac:
    // 0x1b06ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b06acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b06b0:
    // 0x1b06b0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b06b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b06b4:
    // 0x1b06b4: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b06b4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b06b8:
    // 0x1b06b8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b06b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b06bc:
    // 0x1b06bc: 0xc08a9b0  jal         func_22A6C0
label_1b06c0:
    if (ctx->pc == 0x1B06C0u) {
        ctx->pc = 0x1B06C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B06BCu;
        // 0x1b06c0: 0xc46c0000  lwc1        $f12, 0x0($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B06C4u;
        goto label_1b06c4;
    }
    ctx->pc = 0x1B06BCu;
    SET_GPR_U32(ctx, 31, 0x1B06C4u);
    ctx->pc = 0x1B06C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B06BCu;
    // 0x1b06c0: 0xc46c0000  lwc1        $f12, 0x0($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A6C0u, 0x1B06BCu, 0x1B06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06C4u;
label_1b06c4:
    // 0x1b06c4: 0x1000010b  b           . + 4 + (0x10B << 2)
label_1b06c8:
    if (ctx->pc == 0x1B06C8u) {
        ctx->pc = 0x1B06C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B06C4u;
        // 0x1b06c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B06CCu;
        goto label_1b06cc;
    }
    ctx->pc = 0x1B06C4u;
    {
        const bool branch_taken_0x1b06c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B06C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B06C4u;
        // 0x1b06c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b06c4) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B06CCu;
label_1b06cc:
    // 0x1b06cc: 0x0  nop
    ctx->pc = 0x1b06ccu;
    // NOP
label_1b06d0:
    // 0x1b06d0: 0x8d240140  lw          $a0, 0x140($t1)
    ctx->pc = 0x1b06d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b06d4:
    // 0x1b06d4: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x1b06d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1b06d8:
    // 0x1b06d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b06d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b06dc:
    // 0x1b06dc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b06dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b06e0:
    // 0x1b06e0: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b06e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b06e4:
    // 0x1b06e4: 0x2483fffe  addiu       $v1, $a0, -0x2
    ctx->pc = 0x1b06e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_1b06e8:
    // 0x1b06e8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b06ec:
    // 0x1b06ec: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b06ecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b06f0:
    // 0x1b06f0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b06f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b06f4:
    // 0x1b06f4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1b06f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b06f8:
    // 0x1b06f8: 0x2484fffd  addiu       $a0, $a0, -0x3
    ctx->pc = 0x1b06f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
label_1b06fc:
    // 0x1b06fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1b06fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1b0700:
    // 0x1b0700: 0xad240140  sw          $a0, 0x140($t1)
    ctx->pc = 0x1b0700u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 4));
label_1b0704:
    // 0x1b0704: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b0708:
    // 0x1b0708: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b070c:
    // 0x1b070c: 0x8c4411d0  lw          $a0, 0x11D0($v0)
    ctx->pc = 0x1b070cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4560)));
label_1b0710:
    // 0x1b0710: 0xc08a9dc  jal         func_22A770
label_1b0714:
    if (ctx->pc == 0x1B0714u) {
        ctx->pc = 0x1B0714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0710u;
        // 0x1b0714: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0718u;
        goto label_1b0718;
    }
    ctx->pc = 0x1B0710u;
    SET_GPR_U32(ctx, 31, 0x1B0718u);
    ctx->pc = 0x1B0714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0710u;
    // 0x1b0714: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A770u, 0x1B0710u, 0x1B0718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0718u;
label_1b0718:
    // 0x1b0718: 0x100000f6  b           . + 4 + (0xF6 << 2)
label_1b071c:
    if (ctx->pc == 0x1B071Cu) {
        ctx->pc = 0x1B071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0718u;
        // 0x1b071c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0720u;
        goto label_1b0720;
    }
    ctx->pc = 0x1B0718u;
    {
        const bool branch_taken_0x1b0718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0718u;
        // 0x1b071c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0718) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0720u;
label_1b0720:
    // 0x1b0720: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0724:
    // 0x1b0724: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b0724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b0728:
    // 0x1b0728: 0x8c6411d0  lw          $a0, 0x11D0($v1)
    ctx->pc = 0x1b0728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4560)));
label_1b072c:
    // 0x1b072c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b072cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0730:
    // 0x1b0730: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b0730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b0734:
    // 0x1b0734: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b0734u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0738:
    // 0x1b0738: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b073c:
    // 0x1b073c: 0xc08aa48  jal         func_22A920
label_1b0740:
    if (ctx->pc == 0x1B0740u) {
        ctx->pc = 0x1B0740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B073Cu;
        // 0x1b0740: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0744u;
        goto label_1b0744;
    }
    ctx->pc = 0x1B073Cu;
    SET_GPR_U32(ctx, 31, 0x1B0744u);
    ctx->pc = 0x1B0740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B073Cu;
    // 0x1b0740: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A920u, 0x1B073Cu, 0x1B0744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0744u;
label_1b0744:
    // 0x1b0744: 0x100000eb  b           . + 4 + (0xEB << 2)
label_1b0748:
    if (ctx->pc == 0x1B0748u) {
        ctx->pc = 0x1B0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0744u;
        // 0x1b0748: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B074Cu;
        goto label_1b074c;
    }
    ctx->pc = 0x1B0744u;
    {
        const bool branch_taken_0x1b0744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0744u;
        // 0x1b0748: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0744) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B074Cu;
label_1b074c:
    // 0x1b074c: 0x0  nop
    ctx->pc = 0x1b074cu;
    // NOP
label_1b0750:
    // 0x1b0750: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b0750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0754:
    // 0x1b0754: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1b0754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b0758:
    // 0x1b0758: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b075c:
    // 0x1b075c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b075cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0760:
    // 0x1b0760: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b0760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b0764:
    // 0x1b0764: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1b0764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1b0768:
    // 0x1b0768: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1b0768u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b076c:
    // 0x1b076c: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b076cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b0770:
    // 0x1b0770: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1b0770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_1b0774:
    // 0x1b0774: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0778:
    // 0x1b0778: 0x8c4411d0  lw          $a0, 0x11D0($v0)
    ctx->pc = 0x1b0778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4560)));
label_1b077c:
    // 0x1b077c: 0xc08ac98  jal         func_22B260
label_1b0780:
    if (ctx->pc == 0x1B0780u) {
        ctx->pc = 0x1B0780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B077Cu;
        // 0x1b0780: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0784u;
        goto label_1b0784;
    }
    ctx->pc = 0x1B077Cu;
    SET_GPR_U32(ctx, 31, 0x1B0784u);
    ctx->pc = 0x1B0780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B077Cu;
    // 0x1b0780: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B260u, 0x1B077Cu, 0x1B0784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0784u;
label_1b0784:
    // 0x1b0784: 0x100000db  b           . + 4 + (0xDB << 2)
label_1b0788:
    if (ctx->pc == 0x1B0788u) {
        ctx->pc = 0x1B0788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0784u;
        // 0x1b0788: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B078Cu;
        goto label_1b078c;
    }
    ctx->pc = 0x1B0784u;
    {
        const bool branch_taken_0x1b0784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0784u;
        // 0x1b0788: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0784) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B078Cu;
label_1b078c:
    // 0x1b078c: 0x0  nop
    ctx->pc = 0x1b078cu;
    // NOP
label_1b0790:
    // 0x1b0790: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b0790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0794:
    // 0x1b0794: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1b0794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b0798:
    // 0x1b0798: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b079c:
    // 0x1b079c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b07a0:
    // 0x1b07a0: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b07a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b07a4:
    // 0x1b07a4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1b07a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1b07a8:
    // 0x1b07a8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1b07a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b07ac:
    // 0x1b07ac: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b07acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b07b0:
    // 0x1b07b0: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1b07b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_1b07b4:
    // 0x1b07b4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b07b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b07b8:
    // 0x1b07b8: 0x8c4411d0  lw          $a0, 0x11D0($v0)
    ctx->pc = 0x1b07b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4560)));
label_1b07bc:
    // 0x1b07bc: 0xc08aa54  jal         func_22A950
label_1b07c0:
    if (ctx->pc == 0x1B07C0u) {
        ctx->pc = 0x1B07C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07BCu;
        // 0x1b07c0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B07C4u;
        goto label_1b07c4;
    }
    ctx->pc = 0x1B07BCu;
    SET_GPR_U32(ctx, 31, 0x1B07C4u);
    ctx->pc = 0x1B07C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B07BCu;
    // 0x1b07c0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A950u, 0x1B07BCu, 0x1B07C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B07C4u;
label_1b07c4:
    // 0x1b07c4: 0x100000cb  b           . + 4 + (0xCB << 2)
label_1b07c8:
    if (ctx->pc == 0x1B07C8u) {
        ctx->pc = 0x1B07C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07C4u;
        // 0x1b07c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B07CCu;
        goto label_1b07cc;
    }
    ctx->pc = 0x1B07C4u;
    {
        const bool branch_taken_0x1b07c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B07C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B07C4u;
        // 0x1b07c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b07c4) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B07CCu;
label_1b07cc:
    // 0x1b07cc: 0x0  nop
    ctx->pc = 0x1b07ccu;
    // NOP
label_1b07d0:
    // 0x1b07d0: 0x8d270140  lw          $a3, 0x140($t1)
    ctx->pc = 0x1b07d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b07d4:
    // 0x1b07d4: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1b07d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_1b07d8:
    // 0x1b07d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b07d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b07dc:
    // 0x1b07dc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b07dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b07e0:
    // 0x1b07e0: 0xc44e0000  lwc1        $f14, 0x0($v0)
    ctx->pc = 0x1b07e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1b07e4:
    // 0x1b07e4: 0x24e2fffe  addiu       $v0, $a3, -0x2
    ctx->pc = 0x1b07e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
label_1b07e8:
    // 0x1b07e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b07ec:
    // 0x1b07ec: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b07ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b07f0:
    // 0x1b07f0: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b07f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b07f4:
    // 0x1b07f4: 0x24e3fffd  addiu       $v1, $a3, -0x3
    ctx->pc = 0x1b07f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967293));
label_1b07f8:
    // 0x1b07f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b07f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b07fc:
    // 0x1b07fc: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b07fcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b0800:
    // 0x1b0800: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0804:
    // 0x1b0804: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1b0804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0808:
    // 0x1b0808: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1b0808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
label_1b080c:
    // 0x1b080c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1b080cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1b0810:
    // 0x1b0810: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b0810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b0814:
    // 0x1b0814: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0818:
    // 0x1b0818: 0x8c6411d0  lw          $a0, 0x11D0($v1)
    ctx->pc = 0x1b0818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4560)));
label_1b081c:
    // 0x1b081c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1b081cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_1b0820:
    // 0x1b0820: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x1b0820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1b0824:
    // 0x1b0824: 0x10000032  b           . + 4 + (0x32 << 2)
label_1b0828:
    if (ctx->pc == 0x1B0828u) {
        ctx->pc = 0x1B0828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0824u;
        // 0x1b0828: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B082Cu;
        goto label_1b082c;
    }
    ctx->pc = 0x1B0824u;
    {
        const bool branch_taken_0x1b0824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0824u;
        // 0x1b0828: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0824) {
            ctx->pc = 0x1B08F0u;
            goto label_1b08f0;
        }
    }
    ctx->pc = 0x1B082Cu;
label_1b082c:
    // 0x1b082c: 0x0  nop
    ctx->pc = 0x1b082cu;
    // NOP
label_1b0830:
    // 0x1b0830: 0x8d270140  lw          $a3, 0x140($t1)
    ctx->pc = 0x1b0830u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0834:
    // 0x1b0834: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1b0834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_1b0838:
    // 0x1b0838: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b083c:
    // 0x1b083c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b083cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0840:
    // 0x1b0840: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x1b0840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1b0844:
    // 0x1b0844: 0x24e2fffe  addiu       $v0, $a3, -0x2
    ctx->pc = 0x1b0844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
label_1b0848:
    // 0x1b0848: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b084c:
    // 0x1b084c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b084cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0850:
    // 0x1b0850: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b0850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b0854:
    // 0x1b0854: 0x24e3fffd  addiu       $v1, $a3, -0x3
    ctx->pc = 0x1b0854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967293));
label_1b0858:
    // 0x1b0858: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b085c:
    // 0x1b085c: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b085cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b0860:
    // 0x1b0860: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0864:
    // 0x1b0864: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1b0864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0868:
    // 0x1b0868: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1b0868u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
label_1b086c:
    // 0x1b086c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1b086cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1b0870:
    // 0x1b0870: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b0870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b0874:
    // 0x1b0874: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0878:
    // 0x1b0878: 0x8c6411d0  lw          $a0, 0x11D0($v1)
    ctx->pc = 0x1b0878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4560)));
label_1b087c:
    // 0x1b087c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b087cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0880:
    // 0x1b0880: 0xc08a932  jal         func_22A4C8
label_1b0884:
    if (ctx->pc == 0x1B0884u) {
        ctx->pc = 0x1B0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0880u;
        // 0x1b0884: 0xad270140  sw          $a3, 0x140($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0888u;
        goto label_1b0888;
    }
    ctx->pc = 0x1B0880u;
    SET_GPR_U32(ctx, 31, 0x1B0888u);
    ctx->pc = 0x1B0884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0880u;
    // 0x1b0884: 0xad270140  sw          $a3, 0x140($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A4C8u, 0x1B0880u, 0x1B0888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0888u;
label_1b0888:
    // 0x1b0888: 0x1000009a  b           . + 4 + (0x9A << 2)
label_1b088c:
    if (ctx->pc == 0x1B088Cu) {
        ctx->pc = 0x1B088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0888u;
        // 0x1b088c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0890u;
        goto label_1b0890;
    }
    ctx->pc = 0x1B0888u;
    {
        const bool branch_taken_0x1b0888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0888u;
        // 0x1b088c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0888) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0890u;
label_1b0890:
    // 0x1b0890: 0x8d270140  lw          $a3, 0x140($t1)
    ctx->pc = 0x1b0890u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0894:
    // 0x1b0894: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1b0894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_1b0898:
    // 0x1b0898: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b089c:
    // 0x1b089c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b089cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b08a0:
    // 0x1b08a0: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x1b08a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1b08a4:
    // 0x1b08a4: 0x24e2fffe  addiu       $v0, $a3, -0x2
    ctx->pc = 0x1b08a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
label_1b08a8:
    // 0x1b08a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b08a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b08ac:
    // 0x1b08ac: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b08acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b08b0:
    // 0x1b08b0: 0xc44e0000  lwc1        $f14, 0x0($v0)
    ctx->pc = 0x1b08b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1b08b4:
    // 0x1b08b4: 0x24e2fffd  addiu       $v0, $a3, -0x3
    ctx->pc = 0x1b08b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967293));
label_1b08b8:
    // 0x1b08b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b08b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b08bc:
    // 0x1b08bc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b08bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b08c0:
    // 0x1b08c0: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b08c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b08c4:
    // 0x1b08c4: 0x24e3fffc  addiu       $v1, $a3, -0x4
    ctx->pc = 0x1b08c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
label_1b08c8:
    // 0x1b08c8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b08c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b08cc:
    // 0x1b08cc: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b08ccu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b08d0:
    // 0x1b08d0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b08d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b08d4:
    // 0x1b08d4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1b08d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b08d8:
    // 0x1b08d8: 0x24e7fffb  addiu       $a3, $a3, -0x5
    ctx->pc = 0x1b08d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967291));
label_1b08dc:
    // 0x1b08dc: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1b08dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1b08e0:
    // 0x1b08e0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b08e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1b08e4:
    // 0x1b08e4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b08e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b08e8:
    // 0x1b08e8: 0x8c6411d0  lw          $a0, 0x11D0($v1)
    ctx->pc = 0x1b08e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4560)));
label_1b08ec:
    // 0x1b08ec: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b08ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b08f0:
    // 0x1b08f0: 0xc08a8e2  jal         func_22A388
label_1b08f4:
    if (ctx->pc == 0x1B08F4u) {
        ctx->pc = 0x1B08F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08F0u;
        // 0x1b08f4: 0xad270140  sw          $a3, 0x140($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B08F8u;
        goto label_1b08f8;
    }
    ctx->pc = 0x1B08F0u;
    SET_GPR_U32(ctx, 31, 0x1B08F8u);
    ctx->pc = 0x1B08F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B08F0u;
    // 0x1b08f4: 0xad270140  sw          $a3, 0x140($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A388u, 0x1B08F0u, 0x1B08F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B08F8u;
label_1b08f8:
    // 0x1b08f8: 0x1000007e  b           . + 4 + (0x7E << 2)
label_1b08fc:
    if (ctx->pc == 0x1B08FCu) {
        ctx->pc = 0x1B08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08F8u;
        // 0x1b08fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0900u;
        goto label_1b0900;
    }
    ctx->pc = 0x1B08F8u;
    {
        const bool branch_taken_0x1b08f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B08F8u;
        // 0x1b08fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b08f8) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0900u;
label_1b0900:
    // 0x1b0900: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b0900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0904:
    // 0x1b0904: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1b0904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b0908:
    // 0x1b0908: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b0908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b090c:
    // 0x1b090c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b090cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0910:
    // 0x1b0910: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b0910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b0914:
    // 0x1b0914: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1b0914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_1b0918:
    // 0x1b0918: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b091c:
    // 0x1b091c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1b091cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_1b0920:
    // 0x1b0920: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0924:
    // 0x1b0924: 0x8c8411d0  lw          $a0, 0x11D0($a0)
    ctx->pc = 0x1b0924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4560)));
label_1b0928:
    // 0x1b0928: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b0928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b092c:
    // 0x1b092c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b092cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0930:
    // 0x1b0930: 0xc08a978  jal         func_22A5E0
label_1b0934:
    if (ctx->pc == 0x1B0934u) {
        ctx->pc = 0x1B0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0930u;
        // 0x1b0934: 0xad230140  sw          $v1, 0x140($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0938u;
        goto label_1b0938;
    }
    ctx->pc = 0x1B0930u;
    SET_GPR_U32(ctx, 31, 0x1B0938u);
    ctx->pc = 0x1B0934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0930u;
    // 0x1b0934: 0xad230140  sw          $v1, 0x140($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A5E0u, 0x1B0930u, 0x1B0938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0938u;
label_1b0938:
    // 0x1b0938: 0x1000006e  b           . + 4 + (0x6E << 2)
label_1b093c:
    if (ctx->pc == 0x1B093Cu) {
        ctx->pc = 0x1B093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0938u;
        // 0x1b093c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0940u;
        goto label_1b0940;
    }
    ctx->pc = 0x1B0938u;
    {
        const bool branch_taken_0x1b0938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0938u;
        // 0x1b093c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0938) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0940u;
label_1b0940:
    // 0x1b0940: 0x8d270140  lw          $a3, 0x140($t1)
    ctx->pc = 0x1b0940u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0944:
    // 0x1b0944: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x1b0944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_1b0948:
    // 0x1b0948: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b094c:
    // 0x1b094c: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b094cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b0950:
    // 0x1b0950: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0954:
    // 0x1b0954: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1b0954u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0958:
    // 0x1b0958: 0x24e7fffe  addiu       $a3, $a3, -0x2
    ctx->pc = 0x1b0958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
label_1b095c:
    // 0x1b095c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1b095cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1b0960:
    // 0x1b0960: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1b0960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1b0964:
    // 0x1b0964: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0968:
    // 0x1b0968: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x1b0968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1b096c:
    // 0x1b096c: 0xad270140  sw          $a3, 0x140($t1)
    ctx->pc = 0x1b096cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 7));
label_1b0970:
    // 0x1b0970: 0x240500ed  addiu       $a1, $zero, 0xED
    ctx->pc = 0x1b0970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
label_1b0974:
    // 0x1b0974: 0xc0a250f  jal         func_28943C
label_1b0978:
    if (ctx->pc == 0x1B0978u) {
        ctx->pc = 0x1B0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0974u;
        // 0x1b0978: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B097Cu;
        goto label_1b097c;
    }
    ctx->pc = 0x1B0974u;
    SET_GPR_U32(ctx, 31, 0x1B097Cu);
    ctx->pc = 0x1B0978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0974u;
    // 0x1b0978: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x1B0974u, 0x1B097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B097Cu;
label_1b097c:
    // 0x1b097c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b097cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b0980:
    // 0x1b0980: 0xc0a2644  jal         func_289910
label_1b0984:
    if (ctx->pc == 0x1B0984u) {
        ctx->pc = 0x1B0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0980u;
        // 0x1b0984: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0988u;
        goto label_1b0988;
    }
    ctx->pc = 0x1B0980u;
    SET_GPR_U32(ctx, 31, 0x1B0988u);
    ctx->pc = 0x1B0984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0980u;
    // 0x1b0984: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x1B0980u, 0x1B0988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0988u;
label_1b0988:
    // 0x1b0988: 0x3c04534d  lui         $a0, 0x534D
    ctx->pc = 0x1b0988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21325 << 16));
label_1b098c:
    // 0x1b098c: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x1b098cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
label_1b0990:
    // 0x1b0990: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1b0990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_1b0994:
    // 0x1b0994: 0x34845044  ori         $a0, $a0, 0x5044
    ctx->pc = 0x1b0994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20548);
label_1b0998:
    // 0x1b0998: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1b0998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_1b099c:
    // 0x1b099c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x1b099cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1b09a0:
    // 0x1b09a0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x1b09a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1b09a4:
    // 0x1b09a4: 0xc09b294  jal         func_26CA50
label_1b09a8:
    if (ctx->pc == 0x1B09A8u) {
        ctx->pc = 0x1B09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09A4u;
        // 0x1b09a8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B09ACu;
        goto label_1b09ac;
    }
    ctx->pc = 0x1B09A4u;
    SET_GPR_U32(ctx, 31, 0x1B09ACu);
    ctx->pc = 0x1B09A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B09A4u;
    // 0x1b09a8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CA50u, 0x1B09A4u, 0x1B09ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B09ACu;
label_1b09ac:
    // 0x1b09ac: 0x10000051  b           . + 4 + (0x51 << 2)
label_1b09b0:
    if (ctx->pc == 0x1B09B0u) {
        ctx->pc = 0x1B09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09ACu;
        // 0x1b09b0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B09B4u;
        goto label_1b09b4;
    }
    ctx->pc = 0x1B09ACu;
    {
        const bool branch_taken_0x1b09ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09ACu;
        // 0x1b09b0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b09ac) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B09B4u;
label_1b09b4:
    // 0x1b09b4: 0x0  nop
    ctx->pc = 0x1b09b4u;
    // NOP
label_1b09b8:
    // 0x1b09b8: 0x8d240140  lw          $a0, 0x140($t1)
    ctx->pc = 0x1b09b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b09bc:
    // 0x1b09bc: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1b09bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_1b09c0:
    // 0x1b09c0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b09c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b09c4:
    // 0x1b09c4: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b09c4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b09c8:
    // 0x1b09c8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b09c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b09cc:
    // 0x1b09cc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b09ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b09d0:
    // 0x1b09d0: 0x2482fffe  addiu       $v0, $a0, -0x2
    ctx->pc = 0x1b09d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_1b09d4:
    // 0x1b09d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b09d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b09d8:
    // 0x1b09d8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b09d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b09dc:
    // 0x1b09dc: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x1b09dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1b09e0:
    // 0x1b09e0: 0x2484fffd  addiu       $a0, $a0, -0x3
    ctx->pc = 0x1b09e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967293));
label_1b09e4:
    // 0x1b09e4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1b09e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1b09e8:
    // 0x1b09e8: 0xad240140  sw          $a0, 0x140($t1)
    ctx->pc = 0x1b09e8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 4));
label_1b09ec:
    // 0x1b09ec: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b09ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b09f0:
    // 0x1b09f0: 0xc06c2c4  jal         func_1B0B10
label_1b09f4:
    if (ctx->pc == 0x1B09F4u) {
        ctx->pc = 0x1B09F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09F0u;
        // 0x1b09f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B09F8u;
        goto label_1b09f8;
    }
    ctx->pc = 0x1B09F0u;
    SET_GPR_U32(ctx, 31, 0x1B09F8u);
    ctx->pc = 0x1B09F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B09F0u;
    // 0x1b09f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B10u, 0x1B09F0u, 0x1B09F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B09F8u;
label_1b09f8:
    // 0x1b09f8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_1b09fc:
    if (ctx->pc == 0x1B09FCu) {
        ctx->pc = 0x1B09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09F8u;
        // 0x1b09fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A00u;
        goto label_1b0a00;
    }
    ctx->pc = 0x1B09F8u;
    {
        const bool branch_taken_0x1b09f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09F8u;
        // 0x1b09fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b09f8) {
            ctx->pc = 0x1B0AF4u;
            goto label_1b0af4;
        }
    }
    ctx->pc = 0x1B0A00u;
label_1b0a00:
    // 0x1b0a00: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0a04:
    // 0x1b0a04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0a08:
    // 0x1b0a08: 0x10000039  b           . + 4 + (0x39 << 2)
label_1b0a0c:
    if (ctx->pc == 0x1B0A0Cu) {
        ctx->pc = 0x1B0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A08u;
        // 0x1b0a0c: 0xad220140  sw          $v0, 0x140($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A10u;
        goto label_1b0a10;
    }
    ctx->pc = 0x1B0A08u;
    {
        const bool branch_taken_0x1b0a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A08u;
        // 0x1b0a0c: 0xad220140  sw          $v0, 0x140($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a08) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B0A10u;
label_1b0a10:
    // 0x1b0a10: 0x8d220140  lw          $v0, 0x140($t1)
    ctx->pc = 0x1b0a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0a14:
    // 0x1b0a14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b0a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b0a18:
    // 0x1b0a18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b0a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0a1c:
    // 0x1b0a1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b0a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1b0a20:
    // 0x1b0a20: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b0a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1b0a24:
    // 0x1b0a24: 0xad220140  sw          $v0, 0x140($t1)
    ctx->pc = 0x1b0a24u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 2));
label_1b0a28:
    // 0x1b0a28: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_1b0a2c:
    // 0x1b0a2c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b0a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b0a30:
    // 0x1b0a30: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_1b0a34:
    if (ctx->pc == 0x1B0A34u) {
        ctx->pc = 0x1B0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A30u;
        // 0x1b0a34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A38u;
        goto label_1b0a38;
    }
    ctx->pc = 0x1B0A30u;
    {
        const bool branch_taken_0x1b0a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A30u;
        // 0x1b0a34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a30) {
            ctx->pc = 0x1B0AA0u;
            goto label_1b0aa0;
        }
    }
    ctx->pc = 0x1B0A38u;
label_1b0a38:
    // 0x1b0a38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1b0a3c:
    if (ctx->pc == 0x1B0A3Cu) {
        ctx->pc = 0x1B0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A38u;
        // 0x1b0a3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A40u;
        goto label_1b0a40;
    }
    ctx->pc = 0x1B0A38u;
    {
        const bool branch_taken_0x1b0a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A38u;
        // 0x1b0a3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a38) {
            ctx->pc = 0x1B0A48u;
            goto label_1b0a48;
        }
    }
    ctx->pc = 0x1B0A40u;
label_1b0a40:
    // 0x1b0a40: 0x5062001a  beql        $v1, $v0, . + 4 + (0x1A << 2)
label_1b0a44:
    if (ctx->pc == 0x1B0A44u) {
        ctx->pc = 0x1B0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A40u;
        // 0x1b0a44: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A48u;
        goto label_1b0a48;
    }
    ctx->pc = 0x1B0A40u;
    {
        const bool branch_taken_0x1b0a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b0a40) {
            ctx->pc = 0x1B0A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B0A40u;
            // 0x1b0a44: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B0AACu;
            goto label_1b0aac;
        }
    }
    ctx->pc = 0x1B0A48u;
label_1b0a48:
    // 0x1b0a48: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0a4c:
    // 0x1b0a4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b0a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b0a50:
    // 0x1b0a50: 0x8444cc9c  lh          $a0, -0x3364($v0)
    ctx->pc = 0x1b0a50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294954140)));
label_1b0a54:
    // 0x1b0a54: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
label_1b0a58:
    if (ctx->pc == 0x1B0A58u) {
        ctx->pc = 0x1B0A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A54u;
        // 0x1b0a58: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A5Cu;
        goto label_1b0a5c;
    }
    ctx->pc = 0x1B0A54u;
    {
        const bool branch_taken_0x1b0a54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B0A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A54u;
        // 0x1b0a58: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a54) {
            ctx->pc = 0x1B0A88u;
            goto label_1b0a88;
        }
    }
    ctx->pc = 0x1B0A5Cu;
label_1b0a5c:
    // 0x1b0a5c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1b0a60:
    if (ctx->pc == 0x1B0A60u) {
        ctx->pc = 0x1B0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A5Cu;
        // 0x1b0a60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A64u;
        goto label_1b0a64;
    }
    ctx->pc = 0x1B0A5Cu;
    {
        const bool branch_taken_0x1b0a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A5Cu;
        // 0x1b0a60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a5c) {
            ctx->pc = 0x1B0A74u;
            goto label_1b0a74;
        }
    }
    ctx->pc = 0x1B0A64u;
label_1b0a64:
    // 0x1b0a64: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_1b0a68:
    if (ctx->pc == 0x1B0A68u) {
        ctx->pc = 0x1B0A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A64u;
        // 0x1b0a68: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A6Cu;
        goto label_1b0a6c;
    }
    ctx->pc = 0x1B0A64u;
    {
        const bool branch_taken_0x1b0a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B0A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A64u;
        // 0x1b0a68: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a64) {
            ctx->pc = 0x1B0A94u;
            goto label_1b0a94;
        }
    }
    ctx->pc = 0x1B0A6Cu;
label_1b0a6c:
    // 0x1b0a6c: 0x10000012  b           . + 4 + (0x12 << 2)
label_1b0a70:
    if (ctx->pc == 0x1B0A70u) {
        ctx->pc = 0x1B0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A6Cu;
        // 0x1b0a70: 0x8c4412c8  lw          $a0, 0x12C8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4808)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A74u;
        goto label_1b0a74;
    }
    ctx->pc = 0x1B0A6Cu;
    {
        const bool branch_taken_0x1b0a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A6Cu;
        // 0x1b0a70: 0x8c4412c8  lw          $a0, 0x12C8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a6c) {
            ctx->pc = 0x1B0AB8u;
            goto label_1b0ab8;
        }
    }
    ctx->pc = 0x1B0A74u;
label_1b0a74:
    // 0x1b0a74: 0x480000f  bltz        $a0, . + 4 + (0xF << 2)
label_1b0a78:
    if (ctx->pc == 0x1B0A78u) {
        ctx->pc = 0x1B0A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A74u;
        // 0x1b0a78: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A7Cu;
        goto label_1b0a7c;
    }
    ctx->pc = 0x1B0A74u;
    {
        const bool branch_taken_0x1b0a74 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B0A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A74u;
        // 0x1b0a78: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a74) {
            ctx->pc = 0x1B0AB4u;
            goto label_1b0ab4;
        }
    }
    ctx->pc = 0x1B0A7Cu;
label_1b0a7c:
    // 0x1b0a7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b0a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b0a80:
    // 0x1b0a80: 0x1000000c  b           . + 4 + (0xC << 2)
label_1b0a84:
    if (ctx->pc == 0x1B0A84u) {
        ctx->pc = 0x1B0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A80u;
        // 0x1b0a84: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A88u;
        goto label_1b0a88;
    }
    ctx->pc = 0x1B0A80u;
    {
        const bool branch_taken_0x1b0a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A80u;
        // 0x1b0a84: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a80) {
            ctx->pc = 0x1B0AB4u;
            goto label_1b0ab4;
        }
    }
    ctx->pc = 0x1B0A88u;
label_1b0a88:
    // 0x1b0a88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b0a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b0a8c:
    // 0x1b0a8c: 0x10000008  b           . + 4 + (0x8 << 2)
label_1b0a90:
    if (ctx->pc == 0x1B0A90u) {
        ctx->pc = 0x1B0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A8Cu;
        // 0x1b0a90: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0A94u;
        goto label_1b0a94;
    }
    ctx->pc = 0x1B0A8Cu;
    {
        const bool branch_taken_0x1b0a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A8Cu;
        // 0x1b0a90: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a8c) {
            ctx->pc = 0x1B0AB0u;
            goto label_1b0ab0;
        }
    }
    ctx->pc = 0x1B0A94u;
label_1b0a94:
    // 0x1b0a94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b0a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1b0a98:
    // 0x1b0a98: 0x10000005  b           . + 4 + (0x5 << 2)
label_1b0a9c:
    if (ctx->pc == 0x1B0A9Cu) {
        ctx->pc = 0x1B0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A98u;
        // 0x1b0a9c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0AA0u;
        goto label_1b0aa0;
    }
    ctx->pc = 0x1B0A98u;
    {
        const bool branch_taken_0x1b0a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A98u;
        // 0x1b0a9c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a98) {
            ctx->pc = 0x1B0AB0u;
            goto label_1b0ab0;
        }
    }
    ctx->pc = 0x1B0AA0u;
label_1b0aa0:
    // 0x1b0aa0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1b0aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1b0aa4:
    // 0x1b0aa4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1b0aa8:
    if (ctx->pc == 0x1B0AA8u) {
        ctx->pc = 0x1B0AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AA4u;
        // 0x1b0aa8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0AACu;
        goto label_1b0aac;
    }
    ctx->pc = 0x1B0AA4u;
    {
        const bool branch_taken_0x1b0aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AA4u;
        // 0x1b0aa8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0aa4) {
            ctx->pc = 0x1B0AB0u;
            goto label_1b0ab0;
        }
    }
    ctx->pc = 0x1B0AACu;
label_1b0aac:
    // 0x1b0aac: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x1b0aacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1b0ab0:
    // 0x1b0ab0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0ab4:
    // 0x1b0ab4: 0x8c4412c8  lw          $a0, 0x12C8($v0)
    ctx->pc = 0x1b0ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4808)));
label_1b0ab8:
    // 0x1b0ab8: 0xc08bd2c  jal         func_22F4B0
label_1b0abc:
    if (ctx->pc == 0x1B0ABCu) {
        ctx->pc = 0x1B0ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AB8u;
        // 0x1b0abc: 0x852025  or          $a0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0AC0u;
        goto label_1b0ac0;
    }
    ctx->pc = 0x1B0AB8u;
    SET_GPR_U32(ctx, 31, 0x1B0AC0u);
    ctx->pc = 0x1B0ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0AB8u;
    // 0x1b0abc: 0x852025  or          $a0, $a0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F4B0u, 0x1B0AB8u, 0x1B0AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0AC0u;
label_1b0ac0:
    // 0x1b0ac0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0ac4:
    // 0x1b0ac4: 0x1000000a  b           . + 4 + (0xA << 2)
label_1b0ac8:
    if (ctx->pc == 0x1B0AC8u) {
        ctx->pc = 0x1B0AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AC4u;
        // 0x1b0ac8: 0xac50caec  sw          $s0, -0x3514($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953708), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0ACCu;
        goto label_1b0acc;
    }
    ctx->pc = 0x1B0AC4u;
    {
        const bool branch_taken_0x1b0ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0AC4u;
        // 0x1b0ac8: 0xac50caec  sw          $s0, -0x3514($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294953708), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0ac4) {
            ctx->pc = 0x1B0AF0u;
            goto label_1b0af0;
        }
    }
    ctx->pc = 0x1B0ACCu;
label_1b0acc:
    // 0x1b0acc: 0x8d230140  lw          $v1, 0x140($t1)
    ctx->pc = 0x1b0accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 320)));
label_1b0ad0:
    // 0x1b0ad0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b0ad4:
    // 0x1b0ad4: 0x8c44cb94  lw          $a0, -0x346C($v0)
    ctx->pc = 0x1b0ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953876)));
label_1b0ad8:
    // 0x1b0ad8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b0ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1b0adc:
    // 0x1b0adc: 0xad230140  sw          $v1, 0x140($t1)
    ctx->pc = 0x1b0adcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 320), GPR_U32(ctx, 3));
label_1b0ae0:
    // 0x1b0ae0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1b0ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1b0ae4:
    // 0x1b0ae4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b0ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_1b0ae8:
    // 0x1b0ae8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b0ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b0aec:
    // 0x1b0aec: 0xac8201b8  sw          $v0, 0x1B8($a0)
    ctx->pc = 0x1b0aecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 440), GPR_U32(ctx, 2));
label_1b0af0:
    // 0x1b0af0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1b0af0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1b0af4:
    // 0x1b0af4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1b0af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1b0af8:
    // 0x1b0af8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1b0af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1b0afc:
    // 0x1b0afc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b0afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1b0b00:
    // 0x1b0b00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b0b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b0b04:
    // 0x1b0b04: 0x3e00008  jr          $ra
label_1b0b08:
    if (ctx->pc == 0x1B0B08u) {
        ctx->pc = 0x1B0B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B04u;
        // 0x1b0b08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0B0Cu;
        goto label_1b0b0c;
    }
    ctx->pc = 0x1B0B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0B04u;
        // 0x1b0b08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0B0Cu;
label_1b0b0c:
    // 0x1b0b0c: 0x0  nop
    ctx->pc = 0x1b0b0cu;
    // NOP
    ctx->pc = 0x1b0b10u;
}
