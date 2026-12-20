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

// Function: func_0015ACC0
// Address: 0x15acc0 - 0x15b450
void func_0015ACC0_0x15acc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015ACC0_0x15acc0");
#endif

    switch (ctx->pc) {
        case 0x15acc0u: goto label_15acc0;
        case 0x15acc4u: goto label_15acc4;
        case 0x15acc8u: goto label_15acc8;
        case 0x15acccu: goto label_15accc;
        case 0x15acd0u: goto label_15acd0;
        case 0x15acd4u: goto label_15acd4;
        case 0x15acd8u: goto label_15acd8;
        case 0x15acdcu: goto label_15acdc;
        case 0x15ace0u: goto label_15ace0;
        case 0x15ace4u: goto label_15ace4;
        case 0x15ace8u: goto label_15ace8;
        case 0x15acecu: goto label_15acec;
        case 0x15acf0u: goto label_15acf0;
        case 0x15acf4u: goto label_15acf4;
        case 0x15acf8u: goto label_15acf8;
        case 0x15acfcu: goto label_15acfc;
        case 0x15ad00u: goto label_15ad00;
        case 0x15ad04u: goto label_15ad04;
        case 0x15ad08u: goto label_15ad08;
        case 0x15ad0cu: goto label_15ad0c;
        case 0x15ad10u: goto label_15ad10;
        case 0x15ad14u: goto label_15ad14;
        case 0x15ad18u: goto label_15ad18;
        case 0x15ad1cu: goto label_15ad1c;
        case 0x15ad20u: goto label_15ad20;
        case 0x15ad24u: goto label_15ad24;
        case 0x15ad28u: goto label_15ad28;
        case 0x15ad2cu: goto label_15ad2c;
        case 0x15ad30u: goto label_15ad30;
        case 0x15ad34u: goto label_15ad34;
        case 0x15ad38u: goto label_15ad38;
        case 0x15ad3cu: goto label_15ad3c;
        case 0x15ad40u: goto label_15ad40;
        case 0x15ad44u: goto label_15ad44;
        case 0x15ad48u: goto label_15ad48;
        case 0x15ad4cu: goto label_15ad4c;
        case 0x15ad50u: goto label_15ad50;
        case 0x15ad54u: goto label_15ad54;
        case 0x15ad58u: goto label_15ad58;
        case 0x15ad5cu: goto label_15ad5c;
        case 0x15ad60u: goto label_15ad60;
        case 0x15ad64u: goto label_15ad64;
        case 0x15ad68u: goto label_15ad68;
        case 0x15ad6cu: goto label_15ad6c;
        case 0x15ad70u: goto label_15ad70;
        case 0x15ad74u: goto label_15ad74;
        case 0x15ad78u: goto label_15ad78;
        case 0x15ad7cu: goto label_15ad7c;
        case 0x15ad80u: goto label_15ad80;
        case 0x15ad84u: goto label_15ad84;
        case 0x15ad88u: goto label_15ad88;
        case 0x15ad8cu: goto label_15ad8c;
        case 0x15ad90u: goto label_15ad90;
        case 0x15ad94u: goto label_15ad94;
        case 0x15ad98u: goto label_15ad98;
        case 0x15ad9cu: goto label_15ad9c;
        case 0x15ada0u: goto label_15ada0;
        case 0x15ada4u: goto label_15ada4;
        case 0x15ada8u: goto label_15ada8;
        case 0x15adacu: goto label_15adac;
        case 0x15adb0u: goto label_15adb0;
        case 0x15adb4u: goto label_15adb4;
        case 0x15adb8u: goto label_15adb8;
        case 0x15adbcu: goto label_15adbc;
        case 0x15adc0u: goto label_15adc0;
        case 0x15adc4u: goto label_15adc4;
        case 0x15adc8u: goto label_15adc8;
        case 0x15adccu: goto label_15adcc;
        case 0x15add0u: goto label_15add0;
        case 0x15add4u: goto label_15add4;
        case 0x15add8u: goto label_15add8;
        case 0x15addcu: goto label_15addc;
        case 0x15ade0u: goto label_15ade0;
        case 0x15ade4u: goto label_15ade4;
        case 0x15ade8u: goto label_15ade8;
        case 0x15adecu: goto label_15adec;
        case 0x15adf0u: goto label_15adf0;
        case 0x15adf4u: goto label_15adf4;
        case 0x15adf8u: goto label_15adf8;
        case 0x15adfcu: goto label_15adfc;
        case 0x15ae00u: goto label_15ae00;
        case 0x15ae04u: goto label_15ae04;
        case 0x15ae08u: goto label_15ae08;
        case 0x15ae0cu: goto label_15ae0c;
        case 0x15ae10u: goto label_15ae10;
        case 0x15ae14u: goto label_15ae14;
        case 0x15ae18u: goto label_15ae18;
        case 0x15ae1cu: goto label_15ae1c;
        case 0x15ae20u: goto label_15ae20;
        case 0x15ae24u: goto label_15ae24;
        case 0x15ae28u: goto label_15ae28;
        case 0x15ae2cu: goto label_15ae2c;
        case 0x15ae30u: goto label_15ae30;
        case 0x15ae34u: goto label_15ae34;
        case 0x15ae38u: goto label_15ae38;
        case 0x15ae3cu: goto label_15ae3c;
        case 0x15ae40u: goto label_15ae40;
        case 0x15ae44u: goto label_15ae44;
        case 0x15ae48u: goto label_15ae48;
        case 0x15ae4cu: goto label_15ae4c;
        case 0x15ae50u: goto label_15ae50;
        case 0x15ae54u: goto label_15ae54;
        case 0x15ae58u: goto label_15ae58;
        case 0x15ae5cu: goto label_15ae5c;
        case 0x15ae60u: goto label_15ae60;
        case 0x15ae64u: goto label_15ae64;
        case 0x15ae68u: goto label_15ae68;
        case 0x15ae6cu: goto label_15ae6c;
        case 0x15ae70u: goto label_15ae70;
        case 0x15ae74u: goto label_15ae74;
        case 0x15ae78u: goto label_15ae78;
        case 0x15ae7cu: goto label_15ae7c;
        case 0x15ae80u: goto label_15ae80;
        case 0x15ae84u: goto label_15ae84;
        case 0x15ae88u: goto label_15ae88;
        case 0x15ae8cu: goto label_15ae8c;
        case 0x15ae90u: goto label_15ae90;
        case 0x15ae94u: goto label_15ae94;
        case 0x15ae98u: goto label_15ae98;
        case 0x15ae9cu: goto label_15ae9c;
        case 0x15aea0u: goto label_15aea0;
        case 0x15aea4u: goto label_15aea4;
        case 0x15aea8u: goto label_15aea8;
        case 0x15aeacu: goto label_15aeac;
        case 0x15aeb0u: goto label_15aeb0;
        case 0x15aeb4u: goto label_15aeb4;
        case 0x15aeb8u: goto label_15aeb8;
        case 0x15aebcu: goto label_15aebc;
        case 0x15aec0u: goto label_15aec0;
        case 0x15aec4u: goto label_15aec4;
        case 0x15aec8u: goto label_15aec8;
        case 0x15aeccu: goto label_15aecc;
        case 0x15aed0u: goto label_15aed0;
        case 0x15aed4u: goto label_15aed4;
        case 0x15aed8u: goto label_15aed8;
        case 0x15aedcu: goto label_15aedc;
        case 0x15aee0u: goto label_15aee0;
        case 0x15aee4u: goto label_15aee4;
        case 0x15aee8u: goto label_15aee8;
        case 0x15aeecu: goto label_15aeec;
        case 0x15aef0u: goto label_15aef0;
        case 0x15aef4u: goto label_15aef4;
        case 0x15aef8u: goto label_15aef8;
        case 0x15aefcu: goto label_15aefc;
        case 0x15af00u: goto label_15af00;
        case 0x15af04u: goto label_15af04;
        case 0x15af08u: goto label_15af08;
        case 0x15af0cu: goto label_15af0c;
        case 0x15af10u: goto label_15af10;
        case 0x15af14u: goto label_15af14;
        case 0x15af18u: goto label_15af18;
        case 0x15af1cu: goto label_15af1c;
        case 0x15af20u: goto label_15af20;
        case 0x15af24u: goto label_15af24;
        case 0x15af28u: goto label_15af28;
        case 0x15af2cu: goto label_15af2c;
        case 0x15af30u: goto label_15af30;
        case 0x15af34u: goto label_15af34;
        case 0x15af38u: goto label_15af38;
        case 0x15af3cu: goto label_15af3c;
        case 0x15af40u: goto label_15af40;
        case 0x15af44u: goto label_15af44;
        case 0x15af48u: goto label_15af48;
        case 0x15af4cu: goto label_15af4c;
        case 0x15af50u: goto label_15af50;
        case 0x15af54u: goto label_15af54;
        case 0x15af58u: goto label_15af58;
        case 0x15af5cu: goto label_15af5c;
        case 0x15af60u: goto label_15af60;
        case 0x15af64u: goto label_15af64;
        case 0x15af68u: goto label_15af68;
        case 0x15af6cu: goto label_15af6c;
        case 0x15af70u: goto label_15af70;
        case 0x15af74u: goto label_15af74;
        case 0x15af78u: goto label_15af78;
        case 0x15af7cu: goto label_15af7c;
        case 0x15af80u: goto label_15af80;
        case 0x15af84u: goto label_15af84;
        case 0x15af88u: goto label_15af88;
        case 0x15af8cu: goto label_15af8c;
        case 0x15af90u: goto label_15af90;
        case 0x15af94u: goto label_15af94;
        case 0x15af98u: goto label_15af98;
        case 0x15af9cu: goto label_15af9c;
        case 0x15afa0u: goto label_15afa0;
        case 0x15afa4u: goto label_15afa4;
        case 0x15afa8u: goto label_15afa8;
        case 0x15afacu: goto label_15afac;
        case 0x15afb0u: goto label_15afb0;
        case 0x15afb4u: goto label_15afb4;
        case 0x15afb8u: goto label_15afb8;
        case 0x15afbcu: goto label_15afbc;
        case 0x15afc0u: goto label_15afc0;
        case 0x15afc4u: goto label_15afc4;
        case 0x15afc8u: goto label_15afc8;
        case 0x15afccu: goto label_15afcc;
        case 0x15afd0u: goto label_15afd0;
        case 0x15afd4u: goto label_15afd4;
        case 0x15afd8u: goto label_15afd8;
        case 0x15afdcu: goto label_15afdc;
        case 0x15afe0u: goto label_15afe0;
        case 0x15afe4u: goto label_15afe4;
        case 0x15afe8u: goto label_15afe8;
        case 0x15afecu: goto label_15afec;
        case 0x15aff0u: goto label_15aff0;
        case 0x15aff4u: goto label_15aff4;
        case 0x15aff8u: goto label_15aff8;
        case 0x15affcu: goto label_15affc;
        case 0x15b000u: goto label_15b000;
        case 0x15b004u: goto label_15b004;
        case 0x15b008u: goto label_15b008;
        case 0x15b00cu: goto label_15b00c;
        case 0x15b010u: goto label_15b010;
        case 0x15b014u: goto label_15b014;
        case 0x15b018u: goto label_15b018;
        case 0x15b01cu: goto label_15b01c;
        case 0x15b020u: goto label_15b020;
        case 0x15b024u: goto label_15b024;
        case 0x15b028u: goto label_15b028;
        case 0x15b02cu: goto label_15b02c;
        case 0x15b030u: goto label_15b030;
        case 0x15b034u: goto label_15b034;
        case 0x15b038u: goto label_15b038;
        case 0x15b03cu: goto label_15b03c;
        case 0x15b040u: goto label_15b040;
        case 0x15b044u: goto label_15b044;
        case 0x15b048u: goto label_15b048;
        case 0x15b04cu: goto label_15b04c;
        case 0x15b050u: goto label_15b050;
        case 0x15b054u: goto label_15b054;
        case 0x15b058u: goto label_15b058;
        case 0x15b05cu: goto label_15b05c;
        case 0x15b060u: goto label_15b060;
        case 0x15b064u: goto label_15b064;
        case 0x15b068u: goto label_15b068;
        case 0x15b06cu: goto label_15b06c;
        case 0x15b070u: goto label_15b070;
        case 0x15b074u: goto label_15b074;
        case 0x15b078u: goto label_15b078;
        case 0x15b07cu: goto label_15b07c;
        case 0x15b080u: goto label_15b080;
        case 0x15b084u: goto label_15b084;
        case 0x15b088u: goto label_15b088;
        case 0x15b08cu: goto label_15b08c;
        case 0x15b090u: goto label_15b090;
        case 0x15b094u: goto label_15b094;
        case 0x15b098u: goto label_15b098;
        case 0x15b09cu: goto label_15b09c;
        case 0x15b0a0u: goto label_15b0a0;
        case 0x15b0a4u: goto label_15b0a4;
        case 0x15b0a8u: goto label_15b0a8;
        case 0x15b0acu: goto label_15b0ac;
        case 0x15b0b0u: goto label_15b0b0;
        case 0x15b0b4u: goto label_15b0b4;
        case 0x15b0b8u: goto label_15b0b8;
        case 0x15b0bcu: goto label_15b0bc;
        case 0x15b0c0u: goto label_15b0c0;
        case 0x15b0c4u: goto label_15b0c4;
        case 0x15b0c8u: goto label_15b0c8;
        case 0x15b0ccu: goto label_15b0cc;
        case 0x15b0d0u: goto label_15b0d0;
        case 0x15b0d4u: goto label_15b0d4;
        case 0x15b0d8u: goto label_15b0d8;
        case 0x15b0dcu: goto label_15b0dc;
        case 0x15b0e0u: goto label_15b0e0;
        case 0x15b0e4u: goto label_15b0e4;
        case 0x15b0e8u: goto label_15b0e8;
        case 0x15b0ecu: goto label_15b0ec;
        case 0x15b0f0u: goto label_15b0f0;
        case 0x15b0f4u: goto label_15b0f4;
        case 0x15b0f8u: goto label_15b0f8;
        case 0x15b0fcu: goto label_15b0fc;
        case 0x15b100u: goto label_15b100;
        case 0x15b104u: goto label_15b104;
        case 0x15b108u: goto label_15b108;
        case 0x15b10cu: goto label_15b10c;
        case 0x15b110u: goto label_15b110;
        case 0x15b114u: goto label_15b114;
        case 0x15b118u: goto label_15b118;
        case 0x15b11cu: goto label_15b11c;
        case 0x15b120u: goto label_15b120;
        case 0x15b124u: goto label_15b124;
        case 0x15b128u: goto label_15b128;
        case 0x15b12cu: goto label_15b12c;
        case 0x15b130u: goto label_15b130;
        case 0x15b134u: goto label_15b134;
        case 0x15b138u: goto label_15b138;
        case 0x15b13cu: goto label_15b13c;
        case 0x15b140u: goto label_15b140;
        case 0x15b144u: goto label_15b144;
        case 0x15b148u: goto label_15b148;
        case 0x15b14cu: goto label_15b14c;
        case 0x15b150u: goto label_15b150;
        case 0x15b154u: goto label_15b154;
        case 0x15b158u: goto label_15b158;
        case 0x15b15cu: goto label_15b15c;
        case 0x15b160u: goto label_15b160;
        case 0x15b164u: goto label_15b164;
        case 0x15b168u: goto label_15b168;
        case 0x15b16cu: goto label_15b16c;
        case 0x15b170u: goto label_15b170;
        case 0x15b174u: goto label_15b174;
        case 0x15b178u: goto label_15b178;
        case 0x15b17cu: goto label_15b17c;
        case 0x15b180u: goto label_15b180;
        case 0x15b184u: goto label_15b184;
        case 0x15b188u: goto label_15b188;
        case 0x15b18cu: goto label_15b18c;
        case 0x15b190u: goto label_15b190;
        case 0x15b194u: goto label_15b194;
        case 0x15b198u: goto label_15b198;
        case 0x15b19cu: goto label_15b19c;
        case 0x15b1a0u: goto label_15b1a0;
        case 0x15b1a4u: goto label_15b1a4;
        case 0x15b1a8u: goto label_15b1a8;
        case 0x15b1acu: goto label_15b1ac;
        case 0x15b1b0u: goto label_15b1b0;
        case 0x15b1b4u: goto label_15b1b4;
        case 0x15b1b8u: goto label_15b1b8;
        case 0x15b1bcu: goto label_15b1bc;
        case 0x15b1c0u: goto label_15b1c0;
        case 0x15b1c4u: goto label_15b1c4;
        case 0x15b1c8u: goto label_15b1c8;
        case 0x15b1ccu: goto label_15b1cc;
        case 0x15b1d0u: goto label_15b1d0;
        case 0x15b1d4u: goto label_15b1d4;
        case 0x15b1d8u: goto label_15b1d8;
        case 0x15b1dcu: goto label_15b1dc;
        case 0x15b1e0u: goto label_15b1e0;
        case 0x15b1e4u: goto label_15b1e4;
        case 0x15b1e8u: goto label_15b1e8;
        case 0x15b1ecu: goto label_15b1ec;
        case 0x15b1f0u: goto label_15b1f0;
        case 0x15b1f4u: goto label_15b1f4;
        case 0x15b1f8u: goto label_15b1f8;
        case 0x15b1fcu: goto label_15b1fc;
        case 0x15b200u: goto label_15b200;
        case 0x15b204u: goto label_15b204;
        case 0x15b208u: goto label_15b208;
        case 0x15b20cu: goto label_15b20c;
        case 0x15b210u: goto label_15b210;
        case 0x15b214u: goto label_15b214;
        case 0x15b218u: goto label_15b218;
        case 0x15b21cu: goto label_15b21c;
        case 0x15b220u: goto label_15b220;
        case 0x15b224u: goto label_15b224;
        case 0x15b228u: goto label_15b228;
        case 0x15b22cu: goto label_15b22c;
        case 0x15b230u: goto label_15b230;
        case 0x15b234u: goto label_15b234;
        case 0x15b238u: goto label_15b238;
        case 0x15b23cu: goto label_15b23c;
        case 0x15b240u: goto label_15b240;
        case 0x15b244u: goto label_15b244;
        case 0x15b248u: goto label_15b248;
        case 0x15b24cu: goto label_15b24c;
        case 0x15b250u: goto label_15b250;
        case 0x15b254u: goto label_15b254;
        case 0x15b258u: goto label_15b258;
        case 0x15b25cu: goto label_15b25c;
        case 0x15b260u: goto label_15b260;
        case 0x15b264u: goto label_15b264;
        case 0x15b268u: goto label_15b268;
        case 0x15b26cu: goto label_15b26c;
        case 0x15b270u: goto label_15b270;
        case 0x15b274u: goto label_15b274;
        case 0x15b278u: goto label_15b278;
        case 0x15b27cu: goto label_15b27c;
        case 0x15b280u: goto label_15b280;
        case 0x15b284u: goto label_15b284;
        case 0x15b288u: goto label_15b288;
        case 0x15b28cu: goto label_15b28c;
        case 0x15b290u: goto label_15b290;
        case 0x15b294u: goto label_15b294;
        case 0x15b298u: goto label_15b298;
        case 0x15b29cu: goto label_15b29c;
        case 0x15b2a0u: goto label_15b2a0;
        case 0x15b2a4u: goto label_15b2a4;
        case 0x15b2a8u: goto label_15b2a8;
        case 0x15b2acu: goto label_15b2ac;
        case 0x15b2b0u: goto label_15b2b0;
        case 0x15b2b4u: goto label_15b2b4;
        case 0x15b2b8u: goto label_15b2b8;
        case 0x15b2bcu: goto label_15b2bc;
        case 0x15b2c0u: goto label_15b2c0;
        case 0x15b2c4u: goto label_15b2c4;
        case 0x15b2c8u: goto label_15b2c8;
        case 0x15b2ccu: goto label_15b2cc;
        case 0x15b2d0u: goto label_15b2d0;
        case 0x15b2d4u: goto label_15b2d4;
        case 0x15b2d8u: goto label_15b2d8;
        case 0x15b2dcu: goto label_15b2dc;
        case 0x15b2e0u: goto label_15b2e0;
        case 0x15b2e4u: goto label_15b2e4;
        case 0x15b2e8u: goto label_15b2e8;
        case 0x15b2ecu: goto label_15b2ec;
        case 0x15b2f0u: goto label_15b2f0;
        case 0x15b2f4u: goto label_15b2f4;
        case 0x15b2f8u: goto label_15b2f8;
        case 0x15b2fcu: goto label_15b2fc;
        case 0x15b300u: goto label_15b300;
        case 0x15b304u: goto label_15b304;
        case 0x15b308u: goto label_15b308;
        case 0x15b30cu: goto label_15b30c;
        case 0x15b310u: goto label_15b310;
        case 0x15b314u: goto label_15b314;
        case 0x15b318u: goto label_15b318;
        case 0x15b31cu: goto label_15b31c;
        case 0x15b320u: goto label_15b320;
        case 0x15b324u: goto label_15b324;
        case 0x15b328u: goto label_15b328;
        case 0x15b32cu: goto label_15b32c;
        case 0x15b330u: goto label_15b330;
        case 0x15b334u: goto label_15b334;
        case 0x15b338u: goto label_15b338;
        case 0x15b33cu: goto label_15b33c;
        case 0x15b340u: goto label_15b340;
        case 0x15b344u: goto label_15b344;
        case 0x15b348u: goto label_15b348;
        case 0x15b34cu: goto label_15b34c;
        case 0x15b350u: goto label_15b350;
        case 0x15b354u: goto label_15b354;
        case 0x15b358u: goto label_15b358;
        case 0x15b35cu: goto label_15b35c;
        case 0x15b360u: goto label_15b360;
        case 0x15b364u: goto label_15b364;
        case 0x15b368u: goto label_15b368;
        case 0x15b36cu: goto label_15b36c;
        case 0x15b370u: goto label_15b370;
        case 0x15b374u: goto label_15b374;
        case 0x15b378u: goto label_15b378;
        case 0x15b37cu: goto label_15b37c;
        case 0x15b380u: goto label_15b380;
        case 0x15b384u: goto label_15b384;
        case 0x15b388u: goto label_15b388;
        case 0x15b38cu: goto label_15b38c;
        case 0x15b390u: goto label_15b390;
        case 0x15b394u: goto label_15b394;
        case 0x15b398u: goto label_15b398;
        case 0x15b39cu: goto label_15b39c;
        case 0x15b3a0u: goto label_15b3a0;
        case 0x15b3a4u: goto label_15b3a4;
        case 0x15b3a8u: goto label_15b3a8;
        case 0x15b3acu: goto label_15b3ac;
        case 0x15b3b0u: goto label_15b3b0;
        case 0x15b3b4u: goto label_15b3b4;
        case 0x15b3b8u: goto label_15b3b8;
        case 0x15b3bcu: goto label_15b3bc;
        case 0x15b3c0u: goto label_15b3c0;
        case 0x15b3c4u: goto label_15b3c4;
        case 0x15b3c8u: goto label_15b3c8;
        case 0x15b3ccu: goto label_15b3cc;
        case 0x15b3d0u: goto label_15b3d0;
        case 0x15b3d4u: goto label_15b3d4;
        case 0x15b3d8u: goto label_15b3d8;
        case 0x15b3dcu: goto label_15b3dc;
        case 0x15b3e0u: goto label_15b3e0;
        case 0x15b3e4u: goto label_15b3e4;
        case 0x15b3e8u: goto label_15b3e8;
        case 0x15b3ecu: goto label_15b3ec;
        case 0x15b3f0u: goto label_15b3f0;
        case 0x15b3f4u: goto label_15b3f4;
        case 0x15b3f8u: goto label_15b3f8;
        case 0x15b3fcu: goto label_15b3fc;
        case 0x15b400u: goto label_15b400;
        case 0x15b404u: goto label_15b404;
        case 0x15b408u: goto label_15b408;
        case 0x15b40cu: goto label_15b40c;
        case 0x15b410u: goto label_15b410;
        case 0x15b414u: goto label_15b414;
        case 0x15b418u: goto label_15b418;
        case 0x15b41cu: goto label_15b41c;
        case 0x15b420u: goto label_15b420;
        case 0x15b424u: goto label_15b424;
        case 0x15b428u: goto label_15b428;
        case 0x15b42cu: goto label_15b42c;
        case 0x15b430u: goto label_15b430;
        case 0x15b434u: goto label_15b434;
        case 0x15b438u: goto label_15b438;
        case 0x15b43cu: goto label_15b43c;
        case 0x15b440u: goto label_15b440;
        case 0x15b444u: goto label_15b444;
        case 0x15b448u: goto label_15b448;
        case 0x15b44cu: goto label_15b44c;
        default: break;
    }

    ctx->pc = 0x15acc0u;

label_15acc0:
    // 0x15acc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x15acc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_15acc4:
    // 0x15acc4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x15acc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_15acc8:
    // 0x15acc8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x15acc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_15accc:
    // 0x15accc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15acccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15acd0:
    // 0x15acd0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x15acd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_15acd4:
    // 0x15acd4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x15acd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15acd8:
    // 0x15acd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x15acd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_15acdc:
    // 0x15acdc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x15acdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_15ace0:
    // 0x15ace0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15ace0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15ace4:
    // 0x15ace4: 0xc05e37e  jal         func_178DF8
label_15ace8:
    if (ctx->pc == 0x15ACE8u) {
        ctx->pc = 0x15ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ACE4u;
        // 0x15ace8: 0x26320010  addiu       $s2, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ACECu;
        goto label_15acec;
    }
    ctx->pc = 0x15ACE4u;
    SET_GPR_U32(ctx, 31, 0x15ACECu);
    ctx->pc = 0x15ACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACE4u;
    // 0x15ace8: 0x26320010  addiu       $s2, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DF8u, 0x15ACE4u, 0x15ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACECu;
label_15acec:
    // 0x15acec: 0xc04f684  jal         func_13DA10
label_15acf0:
    if (ctx->pc == 0x15ACF0u) {
        ctx->pc = 0x15ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ACECu;
        // 0x15acf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ACF4u;
        goto label_15acf4;
    }
    ctx->pc = 0x15ACECu;
    SET_GPR_U32(ctx, 31, 0x15ACF4u);
    ctx->pc = 0x15ACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACECu;
    // 0x15acf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x15ACECu, 0x15ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15ACF4u;
label_15acf4:
    // 0x15acf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15acf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15acf8:
    // 0x15acf8: 0xc08e200  jal         func_238800
label_15acfc:
    if (ctx->pc == 0x15ACFCu) {
        ctx->pc = 0x15ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ACF8u;
        // 0x15acfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AD00u;
        goto label_15ad00;
    }
    ctx->pc = 0x15ACF8u;
    SET_GPR_U32(ctx, 31, 0x15AD00u);
    ctx->pc = 0x15ACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15ACF8u;
    // 0x15acfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238800u, 0x15ACF8u, 0x15AD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD00u;
label_15ad00:
    // 0x15ad00: 0xc05e37e  jal         func_178DF8
label_15ad04:
    if (ctx->pc == 0x15AD04u) {
        ctx->pc = 0x15AD08u;
        goto label_15ad08;
    }
    ctx->pc = 0x15AD00u;
    SET_GPR_U32(ctx, 31, 0x15AD08u);
    ctx->pc = 0x178DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DF8u, 0x15AD00u, 0x15AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD08u;
label_15ad08:
    // 0x15ad08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15ad08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15ad0c:
    // 0x15ad0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x15ad0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15ad10:
    // 0x15ad10: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x15ad10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_15ad14:
    // 0x15ad14: 0xc04bfb8  jal         func_12FEE0
label_15ad18:
    if (ctx->pc == 0x15AD18u) {
        ctx->pc = 0x15AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD14u;
        // 0x15ad18: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AD1Cu;
        goto label_15ad1c;
    }
    ctx->pc = 0x15AD14u;
    SET_GPR_U32(ctx, 31, 0x15AD1Cu);
    ctx->pc = 0x15AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD14u;
    // 0x15ad18: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FEE0u, 0x15AD14u, 0x15AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD1Cu;
label_15ad1c:
    // 0x15ad1c: 0xc04f824  jal         func_13E090
label_15ad20:
    if (ctx->pc == 0x15AD20u) {
        ctx->pc = 0x15AD24u;
        goto label_15ad24;
    }
    ctx->pc = 0x15AD1Cu;
    SET_GPR_U32(ctx, 31, 0x15AD24u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x15AD1Cu, 0x15AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD24u;
label_15ad24:
    // 0x15ad24: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x15ad24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_15ad28:
    // 0x15ad28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15ad28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15ad2c:
    // 0x15ad2c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x15ad2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_15ad30:
    // 0x15ad30: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15ad30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_15ad34:
    // 0x15ad34: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x15ad34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_15ad38:
    // 0x15ad38: 0x2463f970  addiu       $v1, $v1, -0x690
    ctx->pc = 0x15ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965616));
label_15ad3c:
    // 0x15ad3c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x15ad3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_15ad40:
    // 0x15ad40: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x15ad40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_15ad44:
    // 0x15ad44: 0xc04f824  jal         func_13E090
label_15ad48:
    if (ctx->pc == 0x15AD48u) {
        ctx->pc = 0x15AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD44u;
        // 0x15ad48: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AD4Cu;
        goto label_15ad4c;
    }
    ctx->pc = 0x15AD44u;
    SET_GPR_U32(ctx, 31, 0x15AD4Cu);
    ctx->pc = 0x15AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD44u;
    // 0x15ad48: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x15AD44u, 0x15AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD4Cu;
label_15ad4c:
    // 0x15ad4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15ad4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15ad50:
    // 0x15ad50: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_15ad54:
    if (ctx->pc == 0x15AD54u) {
        ctx->pc = 0x15AD58u;
        goto label_15ad58;
    }
    ctx->pc = 0x15AD50u;
    {
        const bool branch_taken_0x15ad50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ad50) {
            ctx->pc = 0x15AD70u;
            goto label_15ad70;
        }
    }
    ctx->pc = 0x15AD58u;
label_15ad58:
    // 0x15ad58: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x15ad58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_15ad5c:
    // 0x15ad5c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_15ad60:
    if (ctx->pc == 0x15AD60u) {
        ctx->pc = 0x15AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD5Cu;
        // 0x15ad60: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AD64u;
        goto label_15ad64;
    }
    ctx->pc = 0x15AD5Cu;
    {
        const bool branch_taken_0x15ad5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD5Cu;
        // 0x15ad60: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ad5c) {
            ctx->pc = 0x15AD68u;
            goto label_15ad68;
        }
    }
    ctx->pc = 0x15AD64u;
label_15ad64:
    // 0x15ad64: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x15ad64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_15ad68:
    // 0x15ad68: 0xc04f830  jal         func_13E0C0
label_15ad6c:
    if (ctx->pc == 0x15AD6Cu) {
        ctx->pc = 0x15AD70u;
        goto label_15ad70;
    }
    ctx->pc = 0x15AD68u;
    SET_GPR_U32(ctx, 31, 0x15AD70u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x15AD68u, 0x15AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD70u;
label_15ad70:
    // 0x15ad70: 0xc04f5a2  jal         func_13D688
label_15ad74:
    if (ctx->pc == 0x15AD74u) {
        ctx->pc = 0x15AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD70u;
        // 0x15ad74: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AD78u;
        goto label_15ad78;
    }
    ctx->pc = 0x15AD70u;
    SET_GPR_U32(ctx, 31, 0x15AD78u);
    ctx->pc = 0x15AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD70u;
    // 0x15ad74: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x15AD70u, 0x15AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD78u;
label_15ad78:
    // 0x15ad78: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_15ad7c:
    if (ctx->pc == 0x15AD7Cu) {
        ctx->pc = 0x15AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD78u;
        // 0x15ad7c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AD80u;
        goto label_15ad80;
    }
    ctx->pc = 0x15AD78u;
    {
        const bool branch_taken_0x15ad78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD78u;
        // 0x15ad7c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ad78) {
            ctx->pc = 0x15AD88u;
            goto label_15ad88;
        }
    }
    ctx->pc = 0x15AD80u;
label_15ad80:
    // 0x15ad80: 0xc04f830  jal         func_13E0C0
label_15ad84:
    if (ctx->pc == 0x15AD84u) {
        ctx->pc = 0x15AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AD80u;
        // 0x15ad84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AD88u;
        goto label_15ad88;
    }
    ctx->pc = 0x15AD80u;
    SET_GPR_U32(ctx, 31, 0x15AD88u);
    ctx->pc = 0x15AD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AD80u;
    // 0x15ad84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x15AD80u, 0x15AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AD88u;
label_15ad88:
    // 0x15ad88: 0xc6800070  lwc1        $f0, 0x70($s4)
    ctx->pc = 0x15ad88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_15ad8c:
    // 0x15ad8c: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x15ad8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_15ad90:
    // 0x15ad90: 0xe6200044  swc1        $f0, 0x44($s1)
    ctx->pc = 0x15ad90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
label_15ad94:
    // 0x15ad94: 0x8e82006c  lw          $v0, 0x6C($s4)
    ctx->pc = 0x15ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 108)));
label_15ad98:
    // 0x15ad98: 0xc6800074  lwc1        $f0, 0x74($s4)
    ctx->pc = 0x15ad98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_15ad9c:
    // 0x15ad9c: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x15ad9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
label_15ada0:
    // 0x15ada0: 0xe6200048  swc1        $f0, 0x48($s1)
    ctx->pc = 0x15ada0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
label_15ada4:
    // 0x15ada4: 0x8e820080  lw          $v0, 0x80($s4)
    ctx->pc = 0x15ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 128)));
label_15ada8:
    // 0x15ada8: 0xc6800078  lwc1        $f0, 0x78($s4)
    ctx->pc = 0x15ada8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_15adac:
    // 0x15adac: 0xae220054  sw          $v0, 0x54($s1)
    ctx->pc = 0x15adacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
label_15adb0:
    // 0x15adb0: 0xe620004c  swc1        $f0, 0x4C($s1)
    ctx->pc = 0x15adb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
label_15adb4:
    // 0x15adb4: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x15adb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
label_15adb8:
    // 0x15adb8: 0xc680007c  lwc1        $f0, 0x7C($s4)
    ctx->pc = 0x15adb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_15adbc:
    // 0x15adbc: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x15adbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
label_15adc0:
    // 0x15adc0: 0x6a820093  ldl         $v0, 0x93($s4)
    ctx->pc = 0x15adc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_15adc4:
    // 0x15adc4: 0x6e82008c  ldr         $v0, 0x8C($s4)
    ctx->pc = 0x15adc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_15adc8:
    // 0x15adc8: 0x8a830097  lwl         $v1, 0x97($s4)
    ctx->pc = 0x15adc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 151); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_15adcc:
    // 0x15adcc: 0x9a830094  lwr         $v1, 0x94($s4)
    ctx->pc = 0x15adccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 148); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_15add0:
    // 0x15add0: 0xb2220063  sdl         $v0, 0x63($s1)
    ctx->pc = 0x15add0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 99); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_15add4:
    // 0x15add4: 0xb622005c  sdr         $v0, 0x5C($s1)
    ctx->pc = 0x15add4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 92); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_15add8:
    // 0x15add8: 0xaa230067  swl         $v1, 0x67($s1)
    ctx->pc = 0x15add8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 103); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_15addc:
    // 0x15addc: 0xba230064  swr         $v1, 0x64($s1)
    ctx->pc = 0x15addcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 100); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_15ade0:
    // 0x15ade0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x15ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_15ade4:
    // 0x15ade4: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x15ade4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_15ade8:
    // 0x15ade8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_15adec:
    // 0x15adec: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x15adecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_15adf0:
    // 0x15adf0: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x15adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_15adf4:
    // 0x15adf4: 0x40f809  jalr        $v0
label_15adf8:
    if (ctx->pc == 0x15ADF8u) {
        ctx->pc = 0x15ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ADF4u;
        // 0x15adf8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15ADFCu;
        goto label_15adfc;
    }
    ctx->pc = 0x15ADF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x15ADFCu);
        ctx->pc = 0x15ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15ADF4u;
        // 0x15adf8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ADF4u, 0x15ADFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15ADFCu;
label_15adfc:
    // 0x15adfc: 0xae200074  sw          $zero, 0x74($s1)
    ctx->pc = 0x15adfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 0));
label_15ae00:
    // 0x15ae00: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x15ae00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_15ae04:
    // 0x15ae04: 0x26850054  addiu       $a1, $s4, 0x54
    ctx->pc = 0x15ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 84));
label_15ae08:
    // 0x15ae08: 0xc0a2644  jal         func_289910
label_15ae0c:
    if (ctx->pc == 0x15AE0Cu) {
        ctx->pc = 0x15AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE08u;
        // 0x15ae0c: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AE10u;
        goto label_15ae10;
    }
    ctx->pc = 0x15AE08u;
    SET_GPR_U32(ctx, 31, 0x15AE10u);
    ctx->pc = 0x15AE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE08u;
    // 0x15ae0c: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x15AE08u, 0x15AE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE10u;
label_15ae10:
    // 0x15ae10: 0x8e900050  lw          $s0, 0x50($s4)
    ctx->pc = 0x15ae10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
label_15ae14:
    // 0x15ae14: 0xc04f824  jal         func_13E090
label_15ae18:
    if (ctx->pc == 0x15AE18u) {
        ctx->pc = 0x15AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE14u;
        // 0x15ae18: 0x2610ff68  addiu       $s0, $s0, -0x98 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AE1Cu;
        goto label_15ae1c;
    }
    ctx->pc = 0x15AE14u;
    SET_GPR_U32(ctx, 31, 0x15AE1Cu);
    ctx->pc = 0x15AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE14u;
    // 0x15ae18: 0x2610ff68  addiu       $s0, $s0, -0x98 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x15AE14u, 0x15AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE1Cu;
label_15ae1c:
    // 0x15ae1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15ae1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15ae20:
    // 0x15ae20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15ae20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15ae24:
    // 0x15ae24: 0xc04f71e  jal         func_13DC78
label_15ae28:
    if (ctx->pc == 0x15AE28u) {
        ctx->pc = 0x15AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE24u;
        // 0x15ae28: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AE2Cu;
        goto label_15ae2c;
    }
    ctx->pc = 0x15AE24u;
    SET_GPR_U32(ctx, 31, 0x15AE2Cu);
    ctx->pc = 0x15AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE24u;
    // 0x15ae28: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x15AE24u, 0x15AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE2Cu;
label_15ae2c:
    // 0x15ae2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x15ae2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15ae30:
    // 0x15ae30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15ae34:
    // 0x15ae34: 0x26850098  addiu       $a1, $s4, 0x98
    ctx->pc = 0x15ae34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 152));
label_15ae38:
    // 0x15ae38: 0xc0a24a5  jal         func_289294
label_15ae3c:
    if (ctx->pc == 0x15AE3Cu) {
        ctx->pc = 0x15AE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE38u;
        // 0x15ae3c: 0xae22006c  sw          $v0, 0x6C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AE40u;
        goto label_15ae40;
    }
    ctx->pc = 0x15AE38u;
    SET_GPR_U32(ctx, 31, 0x15AE40u);
    ctx->pc = 0x15AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE38u;
    // 0x15ae3c: 0xae22006c  sw          $v0, 0x6C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x15AE38u, 0x15AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE40u;
label_15ae40:
    // 0x15ae40: 0x8e24006c  lw          $a0, 0x6C($s1)
    ctx->pc = 0x15ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15ae44:
    // 0x15ae44: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x15ae44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_15ae48:
    // 0x15ae48: 0x8e820084  lw          $v0, 0x84($s4)
    ctx->pc = 0x15ae48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 132)));
label_15ae4c:
    // 0x15ae4c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15ae4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15ae50:
    // 0x15ae50: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x15ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_15ae54:
    // 0x15ae54: 0x24860010  addiu       $a2, $a0, 0x10
    ctx->pc = 0x15ae54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_15ae58:
    // 0x15ae58: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x15ae58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_15ae5c:
    // 0x15ae5c: 0x8ca5c098  lw          $a1, -0x3F68($a1)
    ctx->pc = 0x15ae5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294951064)));
label_15ae60:
    // 0x15ae60: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x15ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
label_15ae64:
    // 0x15ae64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15ae64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15ae68:
    // 0x15ae68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15ae68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15ae6c:
    // 0x15ae6c: 0xae230068  sw          $v1, 0x68($s1)
    ctx->pc = 0x15ae6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 3));
label_15ae70:
    // 0x15ae70: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x15ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_15ae74:
    // 0x15ae74: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x15ae74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_15ae78:
    // 0x15ae78: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x15ae78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_15ae7c:
    // 0x15ae7c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15ae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_15ae80:
    // 0x15ae80: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x15ae80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
label_15ae84:
    // 0x15ae84: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15ae84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15ae88:
    // 0x15ae88: 0x2463001f  addiu       $v1, $v1, 0x1F
    ctx->pc = 0x15ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
label_15ae8c:
    // 0x15ae8c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x15ae8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_15ae90:
    // 0x15ae90: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x15ae90u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_15ae94:
    // 0x15ae94: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x15ae94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_15ae98:
    // 0x15ae98: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x15ae98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_15ae9c:
    // 0x15ae9c: 0x0  nop
    ctx->pc = 0x15ae9cu;
    // NOP
label_15aea0:
    // 0x15aea0: 0x30e30004  andi        $v1, $a3, 0x4
    ctx->pc = 0x15aea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
label_15aea4:
    // 0x15aea4: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15aea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15aea8:
    // 0x15aea8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15aeac:
    // 0x15aeac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15aeacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15aeb0:
    // 0x15aeb0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15aeb4:
    // 0x15aeb4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15aeb8:
    // 0x15aeb8: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x15aeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_15aebc:
    // 0x15aebc: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x15aebcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15aec0:
    // 0x15aec0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_15aec4:
    if (ctx->pc == 0x15AEC4u) {
        ctx->pc = 0x15AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEC0u;
        // 0x15aec4: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AEC8u;
        goto label_15aec8;
    }
    ctx->pc = 0x15AEC0u;
    {
        const bool branch_taken_0x15aec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEC0u;
        // 0x15aec4: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aec0) {
            ctx->pc = 0x15AED0u;
            goto label_15aed0;
        }
    }
    ctx->pc = 0x15AEC8u;
label_15aec8:
    // 0x15aec8: 0x10000004  b           . + 4 + (0x4 << 2)
label_15aecc:
    if (ctx->pc == 0x15AECCu) {
        ctx->pc = 0x15AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEC8u;
        // 0x15aecc: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AED0u;
        goto label_15aed0;
    }
    ctx->pc = 0x15AEC8u;
    {
        const bool branch_taken_0x15aec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEC8u;
        // 0x15aecc: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aec8) {
            ctx->pc = 0x15AEDCu;
            goto label_15aedc;
        }
    }
    ctx->pc = 0x15AED0u;
label_15aed0:
    // 0x15aed0: 0x24a2001f  addiu       $v0, $a1, 0x1F
    ctx->pc = 0x15aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
label_15aed4:
    // 0x15aed4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15aed4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15aed8:
    // 0x15aed8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15aed8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_15aedc:
    // 0x15aedc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15aedcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15aee0:
    // 0x15aee0: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x15aee0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_15aee4:
    // 0x15aee4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_15aee8:
    if (ctx->pc == 0x15AEE8u) {
        ctx->pc = 0x15AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEE4u;
        // 0x15aee8: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AEECu;
        goto label_15aeec;
    }
    ctx->pc = 0x15AEE4u;
    {
        const bool branch_taken_0x15aee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEE4u;
        // 0x15aee8: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aee4) {
            ctx->pc = 0x15AEA0u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_15aea0;
        }
    }
    ctx->pc = 0x15AEECu;
label_15aeec:
    // 0x15aeec: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x15aeecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
label_15aef0:
    // 0x15aef0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15aef4:
    if (ctx->pc == 0x15AEF4u) {
        ctx->pc = 0x15AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEF0u;
        // 0x15aef4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AEF8u;
        goto label_15aef8;
    }
    ctx->pc = 0x15AEF0u;
    {
        const bool branch_taken_0x15aef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEF0u;
        // 0x15aef4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15aef0) {
            ctx->pc = 0x15AF08u;
            goto label_15af08;
        }
    }
    ctx->pc = 0x15AEF8u;
label_15aef8:
    // 0x15aef8: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x15aef8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
label_15aefc:
    // 0x15aefc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15aefcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15af00:
    // 0x15af00: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x15af00u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
label_15af04:
    // 0x15af04: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15af04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15af08:
    // 0x15af08: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
label_15af0c:
    if (ctx->pc == 0x15AF0Cu) {
        ctx->pc = 0x15AF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF08u;
        // 0x15af0c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AF10u;
        goto label_15af10;
    }
    ctx->pc = 0x15AF08u;
    {
        const bool branch_taken_0x15af08 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x15af08) {
            ctx->pc = 0x15AF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15AF08u;
            // 0x15af0c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15AF20u;
            goto label_15af20;
        }
    }
    ctx->pc = 0x15AF10u;
label_15af10:
    // 0x15af10: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x15af10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
label_15af14:
    // 0x15af14: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15af14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15af18:
    // 0x15af18: 0xa4c2000e  sh          $v0, 0xE($a2)
    ctx->pc = 0x15af18u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 2));
label_15af1c:
    // 0x15af1c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x15af1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15af20:
    // 0x15af20: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15af20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15af24:
    // 0x15af24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15af24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15af28:
    // 0x15af28: 0x24460020  addiu       $a2, $v0, 0x20
    ctx->pc = 0x15af28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_15af2c:
    // 0x15af2c: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x15af2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_15af30:
    // 0x15af30: 0x30e30004  andi        $v1, $a3, 0x4
    ctx->pc = 0x15af30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
label_15af34:
    // 0x15af34: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15af34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15af38:
    // 0x15af38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15af38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15af3c:
    // 0x15af3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15af3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15af40:
    // 0x15af40: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15af40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15af44:
    // 0x15af44: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15af44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15af48:
    // 0x15af48: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x15af48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_15af4c:
    // 0x15af4c: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x15af4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15af50:
    // 0x15af50: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_15af54:
    if (ctx->pc == 0x15AF54u) {
        ctx->pc = 0x15AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF50u;
        // 0x15af54: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AF58u;
        goto label_15af58;
    }
    ctx->pc = 0x15AF50u;
    {
        const bool branch_taken_0x15af50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF50u;
        // 0x15af54: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af50) {
            ctx->pc = 0x15AF60u;
            goto label_15af60;
        }
    }
    ctx->pc = 0x15AF58u;
label_15af58:
    // 0x15af58: 0x10000004  b           . + 4 + (0x4 << 2)
label_15af5c:
    if (ctx->pc == 0x15AF5Cu) {
        ctx->pc = 0x15AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF58u;
        // 0x15af5c: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AF60u;
        goto label_15af60;
    }
    ctx->pc = 0x15AF58u;
    {
        const bool branch_taken_0x15af58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF58u;
        // 0x15af5c: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af58) {
            ctx->pc = 0x15AF6Cu;
            goto label_15af6c;
        }
    }
    ctx->pc = 0x15AF60u;
label_15af60:
    // 0x15af60: 0x24a2001f  addiu       $v0, $a1, 0x1F
    ctx->pc = 0x15af60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
label_15af64:
    // 0x15af64: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15af64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15af68:
    // 0x15af68: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15af68u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_15af6c:
    // 0x15af6c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15af6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15af70:
    // 0x15af70: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x15af70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_15af74:
    // 0x15af74: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_15af78:
    if (ctx->pc == 0x15AF78u) {
        ctx->pc = 0x15AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF74u;
        // 0x15af78: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AF7Cu;
        goto label_15af7c;
    }
    ctx->pc = 0x15AF74u;
    {
        const bool branch_taken_0x15af74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF74u;
        // 0x15af78: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af74) {
            ctx->pc = 0x15AF30u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_15af30;
        }
    }
    ctx->pc = 0x15AF7Cu;
label_15af7c:
    // 0x15af7c: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x15af7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
label_15af80:
    // 0x15af80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15af84:
    if (ctx->pc == 0x15AF84u) {
        ctx->pc = 0x15AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF80u;
        // 0x15af84: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AF88u;
        goto label_15af88;
    }
    ctx->pc = 0x15AF80u;
    {
        const bool branch_taken_0x15af80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF80u;
        // 0x15af84: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15af80) {
            ctx->pc = 0x15AF98u;
            goto label_15af98;
        }
    }
    ctx->pc = 0x15AF88u;
label_15af88:
    // 0x15af88: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x15af88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
label_15af8c:
    // 0x15af8c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15af8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15af90:
    // 0x15af90: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x15af90u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
label_15af94:
    // 0x15af94: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15af94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15af98:
    // 0x15af98: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
label_15af9c:
    if (ctx->pc == 0x15AF9Cu) {
        ctx->pc = 0x15AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AF98u;
        // 0x15af9c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AFA0u;
        goto label_15afa0;
    }
    ctx->pc = 0x15AF98u;
    {
        const bool branch_taken_0x15af98 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x15af98) {
            ctx->pc = 0x15AF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15AF98u;
            // 0x15af9c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15AFB0u;
            goto label_15afb0;
        }
    }
    ctx->pc = 0x15AFA0u;
label_15afa0:
    // 0x15afa0: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x15afa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
label_15afa4:
    // 0x15afa4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15afa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15afa8:
    // 0x15afa8: 0xa4c2000e  sh          $v0, 0xE($a2)
    ctx->pc = 0x15afa8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 2));
label_15afac:
    // 0x15afac: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x15afacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15afb0:
    // 0x15afb0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15afb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15afb4:
    // 0x15afb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15afb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15afb8:
    // 0x15afb8: 0x24460030  addiu       $a2, $v0, 0x30
    ctx->pc = 0x15afb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_15afbc:
    // 0x15afbc: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x15afbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_15afc0:
    // 0x15afc0: 0x30e30004  andi        $v1, $a3, 0x4
    ctx->pc = 0x15afc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
label_15afc4:
    // 0x15afc4: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15afc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15afc8:
    // 0x15afc8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15afc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15afcc:
    // 0x15afcc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15afccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15afd0:
    // 0x15afd0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15afd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15afd4:
    // 0x15afd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15afd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15afd8:
    // 0x15afd8: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x15afd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_15afdc:
    // 0x15afdc: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x15afdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15afe0:
    // 0x15afe0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_15afe4:
    if (ctx->pc == 0x15AFE4u) {
        ctx->pc = 0x15AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AFE0u;
        // 0x15afe4: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AFE8u;
        goto label_15afe8;
    }
    ctx->pc = 0x15AFE0u;
    {
        const bool branch_taken_0x15afe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AFE0u;
        // 0x15afe4: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15afe0) {
            ctx->pc = 0x15AFF0u;
            goto label_15aff0;
        }
    }
    ctx->pc = 0x15AFE8u;
label_15afe8:
    // 0x15afe8: 0x10000004  b           . + 4 + (0x4 << 2)
label_15afec:
    if (ctx->pc == 0x15AFECu) {
        ctx->pc = 0x15AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AFE8u;
        // 0x15afec: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15AFF0u;
        goto label_15aff0;
    }
    ctx->pc = 0x15AFE8u;
    {
        const bool branch_taken_0x15afe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AFE8u;
        // 0x15afec: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15afe8) {
            ctx->pc = 0x15AFFCu;
            goto label_15affc;
        }
    }
    ctx->pc = 0x15AFF0u;
label_15aff0:
    // 0x15aff0: 0x24a2001f  addiu       $v0, $a1, 0x1F
    ctx->pc = 0x15aff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
label_15aff4:
    // 0x15aff4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15aff4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15aff8:
    // 0x15aff8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15aff8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_15affc:
    // 0x15affc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15affcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15b000:
    // 0x15b000: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x15b000u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_15b004:
    // 0x15b004: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_15b008:
    if (ctx->pc == 0x15B008u) {
        ctx->pc = 0x15B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B004u;
        // 0x15b008: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B00Cu;
        goto label_15b00c;
    }
    ctx->pc = 0x15B004u;
    {
        const bool branch_taken_0x15b004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B004u;
        // 0x15b008: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b004) {
            ctx->pc = 0x15AFC0u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_15afc0;
        }
    }
    ctx->pc = 0x15B00Cu;
label_15b00c:
    // 0x15b00c: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x15b00cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
label_15b010:
    // 0x15b010: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15b014:
    if (ctx->pc == 0x15B014u) {
        ctx->pc = 0x15B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B010u;
        // 0x15b014: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B018u;
        goto label_15b018;
    }
    ctx->pc = 0x15B010u;
    {
        const bool branch_taken_0x15b010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B010u;
        // 0x15b014: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b010) {
            ctx->pc = 0x15B028u;
            goto label_15b028;
        }
    }
    ctx->pc = 0x15B018u;
label_15b018:
    // 0x15b018: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x15b018u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
label_15b01c:
    // 0x15b01c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b020:
    // 0x15b020: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x15b020u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
label_15b024:
    // 0x15b024: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15b024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15b028:
    // 0x15b028: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
label_15b02c:
    if (ctx->pc == 0x15B02Cu) {
        ctx->pc = 0x15B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B028u;
        // 0x15b02c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B030u;
        goto label_15b030;
    }
    ctx->pc = 0x15B028u;
    {
        const bool branch_taken_0x15b028 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x15b028) {
            ctx->pc = 0x15B02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B028u;
            // 0x15b02c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B040u;
            goto label_15b040;
        }
    }
    ctx->pc = 0x15B030u;
label_15b030:
    // 0x15b030: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x15b030u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
label_15b034:
    // 0x15b034: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b038:
    // 0x15b038: 0xa4c2000e  sh          $v0, 0xE($a2)
    ctx->pc = 0x15b038u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 2));
label_15b03c:
    // 0x15b03c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x15b03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15b040:
    // 0x15b040: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15b040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b044:
    // 0x15b044: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15b044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15b048:
    // 0x15b048: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x15b048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_15b04c:
    // 0x15b04c: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x15b04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_15b050:
    // 0x15b050: 0x30e30004  andi        $v1, $a3, 0x4
    ctx->pc = 0x15b050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
label_15b054:
    // 0x15b054: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15b054u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15b058:
    // 0x15b058: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b05c:
    // 0x15b05c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15b05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15b060:
    // 0x15b060: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b064:
    // 0x15b064: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b068:
    // 0x15b068: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x15b068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_15b06c:
    // 0x15b06c: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x15b06cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15b070:
    // 0x15b070: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_15b074:
    if (ctx->pc == 0x15B074u) {
        ctx->pc = 0x15B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B070u;
        // 0x15b074: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B078u;
        goto label_15b078;
    }
    ctx->pc = 0x15B070u;
    {
        const bool branch_taken_0x15b070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B070u;
        // 0x15b074: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b070) {
            ctx->pc = 0x15B080u;
            goto label_15b080;
        }
    }
    ctx->pc = 0x15B078u;
label_15b078:
    // 0x15b078: 0x10000004  b           . + 4 + (0x4 << 2)
label_15b07c:
    if (ctx->pc == 0x15B07Cu) {
        ctx->pc = 0x15B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B078u;
        // 0x15b07c: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B080u;
        goto label_15b080;
    }
    ctx->pc = 0x15B078u;
    {
        const bool branch_taken_0x15b078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B078u;
        // 0x15b07c: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b078) {
            ctx->pc = 0x15B08Cu;
            goto label_15b08c;
        }
    }
    ctx->pc = 0x15B080u;
label_15b080:
    // 0x15b080: 0x24a2001f  addiu       $v0, $a1, 0x1F
    ctx->pc = 0x15b080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
label_15b084:
    // 0x15b084: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15b084u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15b088:
    // 0x15b088: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15b088u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_15b08c:
    // 0x15b08c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15b08cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15b090:
    // 0x15b090: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x15b090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_15b094:
    // 0x15b094: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_15b098:
    if (ctx->pc == 0x15B098u) {
        ctx->pc = 0x15B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B094u;
        // 0x15b098: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B09Cu;
        goto label_15b09c;
    }
    ctx->pc = 0x15B094u;
    {
        const bool branch_taken_0x15b094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B094u;
        // 0x15b098: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b094) {
            ctx->pc = 0x15B050u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_15b050;
        }
    }
    ctx->pc = 0x15B09Cu;
label_15b09c:
    // 0x15b09c: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x15b09cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
label_15b0a0:
    // 0x15b0a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15b0a4:
    if (ctx->pc == 0x15B0A4u) {
        ctx->pc = 0x15B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B0A0u;
        // 0x15b0a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B0A8u;
        goto label_15b0a8;
    }
    ctx->pc = 0x15B0A0u;
    {
        const bool branch_taken_0x15b0a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B0A0u;
        // 0x15b0a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b0a0) {
            ctx->pc = 0x15B0B8u;
            goto label_15b0b8;
        }
    }
    ctx->pc = 0x15B0A8u;
label_15b0a8:
    // 0x15b0a8: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x15b0a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
label_15b0ac:
    // 0x15b0ac: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b0b0:
    // 0x15b0b0: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x15b0b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
label_15b0b4:
    // 0x15b0b4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15b0b8:
    // 0x15b0b8: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
label_15b0bc:
    if (ctx->pc == 0x15B0BCu) {
        ctx->pc = 0x15B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B0B8u;
        // 0x15b0bc: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B0C0u;
        goto label_15b0c0;
    }
    ctx->pc = 0x15B0B8u;
    {
        const bool branch_taken_0x15b0b8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x15b0b8) {
            ctx->pc = 0x15B0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B0B8u;
            // 0x15b0bc: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B0D0u;
            goto label_15b0d0;
        }
    }
    ctx->pc = 0x15B0C0u;
label_15b0c0:
    // 0x15b0c0: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x15b0c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
label_15b0c4:
    // 0x15b0c4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b0c8:
    // 0x15b0c8: 0xa4c2000e  sh          $v0, 0xE($a2)
    ctx->pc = 0x15b0c8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 2));
label_15b0cc:
    // 0x15b0cc: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x15b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15b0d0:
    // 0x15b0d0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15b0d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b0d4:
    // 0x15b0d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15b0d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15b0d8:
    // 0x15b0d8: 0x24460050  addiu       $a2, $v0, 0x50
    ctx->pc = 0x15b0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
label_15b0dc:
    // 0x15b0dc: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x15b0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_15b0e0:
    // 0x15b0e0: 0x30e30004  andi        $v1, $a3, 0x4
    ctx->pc = 0x15b0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
label_15b0e4:
    // 0x15b0e4: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15b0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15b0e8:
    // 0x15b0e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b0ec:
    // 0x15b0ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15b0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15b0f0:
    // 0x15b0f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b0f4:
    // 0x15b0f4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b0f8:
    // 0x15b0f8: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x15b0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_15b0fc:
    // 0x15b0fc: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x15b0fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15b100:
    // 0x15b100: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_15b104:
    if (ctx->pc == 0x15B104u) {
        ctx->pc = 0x15B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B100u;
        // 0x15b104: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B108u;
        goto label_15b108;
    }
    ctx->pc = 0x15B100u;
    {
        const bool branch_taken_0x15b100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B100u;
        // 0x15b104: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b100) {
            ctx->pc = 0x15B110u;
            goto label_15b110;
        }
    }
    ctx->pc = 0x15B108u;
label_15b108:
    // 0x15b108: 0x10000004  b           . + 4 + (0x4 << 2)
label_15b10c:
    if (ctx->pc == 0x15B10Cu) {
        ctx->pc = 0x15B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B108u;
        // 0x15b10c: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B110u;
        goto label_15b110;
    }
    ctx->pc = 0x15B108u;
    {
        const bool branch_taken_0x15b108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B108u;
        // 0x15b10c: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b108) {
            ctx->pc = 0x15B11Cu;
            goto label_15b11c;
        }
    }
    ctx->pc = 0x15B110u;
label_15b110:
    // 0x15b110: 0x24a20222  addiu       $v0, $a1, 0x222
    ctx->pc = 0x15b110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 546));
label_15b114:
    // 0x15b114: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15b114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15b118:
    // 0x15b118: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15b118u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_15b11c:
    // 0x15b11c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15b11cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15b120:
    // 0x15b120: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x15b120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_15b124:
    // 0x15b124: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_15b128:
    if (ctx->pc == 0x15B128u) {
        ctx->pc = 0x15B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B124u;
        // 0x15b128: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B12Cu;
        goto label_15b12c;
    }
    ctx->pc = 0x15B124u;
    {
        const bool branch_taken_0x15b124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B124u;
        // 0x15b128: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b124) {
            ctx->pc = 0x15B0E0u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_15b0e0;
        }
    }
    ctx->pc = 0x15B12Cu;
label_15b12c:
    // 0x15b12c: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x15b12cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
label_15b130:
    // 0x15b130: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15b134:
    if (ctx->pc == 0x15B134u) {
        ctx->pc = 0x15B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B130u;
        // 0x15b134: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B138u;
        goto label_15b138;
    }
    ctx->pc = 0x15B130u;
    {
        const bool branch_taken_0x15b130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B130u;
        // 0x15b134: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b130) {
            ctx->pc = 0x15B148u;
            goto label_15b148;
        }
    }
    ctx->pc = 0x15B138u;
label_15b138:
    // 0x15b138: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x15b138u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
label_15b13c:
    // 0x15b13c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b140:
    // 0x15b140: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x15b140u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
label_15b144:
    // 0x15b144: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15b144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15b148:
    // 0x15b148: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
label_15b14c:
    if (ctx->pc == 0x15B14Cu) {
        ctx->pc = 0x15B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B148u;
        // 0x15b14c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B150u;
        goto label_15b150;
    }
    ctx->pc = 0x15B148u;
    {
        const bool branch_taken_0x15b148 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x15b148) {
            ctx->pc = 0x15B14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B148u;
            // 0x15b14c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B160u;
            goto label_15b160;
        }
    }
    ctx->pc = 0x15B150u;
label_15b150:
    // 0x15b150: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x15b150u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
label_15b154:
    // 0x15b154: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b158:
    // 0x15b158: 0xa4c2000e  sh          $v0, 0xE($a2)
    ctx->pc = 0x15b158u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 2));
label_15b15c:
    // 0x15b15c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x15b15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15b160:
    // 0x15b160: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15b160u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b164:
    // 0x15b164: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15b164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15b168:
    // 0x15b168: 0x24460060  addiu       $a2, $v0, 0x60
    ctx->pc = 0x15b168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
label_15b16c:
    // 0x15b16c: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x15b16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_15b170:
    // 0x15b170: 0x30e30004  andi        $v1, $a3, 0x4
    ctx->pc = 0x15b170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
label_15b174:
    // 0x15b174: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15b174u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15b178:
    // 0x15b178: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b17c:
    // 0x15b17c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15b17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15b180:
    // 0x15b180: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b184:
    // 0x15b184: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b188:
    // 0x15b188: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x15b188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_15b18c:
    // 0x15b18c: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x15b18cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15b190:
    // 0x15b190: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_15b194:
    if (ctx->pc == 0x15B194u) {
        ctx->pc = 0x15B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B190u;
        // 0x15b194: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B198u;
        goto label_15b198;
    }
    ctx->pc = 0x15B190u;
    {
        const bool branch_taken_0x15b190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B190u;
        // 0x15b194: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b190) {
            ctx->pc = 0x15B1A0u;
            goto label_15b1a0;
        }
    }
    ctx->pc = 0x15B198u;
label_15b198:
    // 0x15b198: 0x10000004  b           . + 4 + (0x4 << 2)
label_15b19c:
    if (ctx->pc == 0x15B19Cu) {
        ctx->pc = 0x15B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B198u;
        // 0x15b19c: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B1A0u;
        goto label_15b1a0;
    }
    ctx->pc = 0x15B198u;
    {
        const bool branch_taken_0x15b198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B198u;
        // 0x15b19c: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b198) {
            ctx->pc = 0x15B1ACu;
            goto label_15b1ac;
        }
    }
    ctx->pc = 0x15B1A0u;
label_15b1a0:
    // 0x15b1a0: 0x24a20222  addiu       $v0, $a1, 0x222
    ctx->pc = 0x15b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 546));
label_15b1a4:
    // 0x15b1a4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15b1a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15b1a8:
    // 0x15b1a8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15b1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_15b1ac:
    // 0x15b1ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15b1acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15b1b0:
    // 0x15b1b0: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x15b1b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_15b1b4:
    // 0x15b1b4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_15b1b8:
    if (ctx->pc == 0x15B1B8u) {
        ctx->pc = 0x15B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B1B4u;
        // 0x15b1b8: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B1BCu;
        goto label_15b1bc;
    }
    ctx->pc = 0x15B1B4u;
    {
        const bool branch_taken_0x15b1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B1B4u;
        // 0x15b1b8: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b1b4) {
            ctx->pc = 0x15B170u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_15b170;
        }
    }
    ctx->pc = 0x15B1BCu;
label_15b1bc:
    // 0x15b1bc: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x15b1bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
label_15b1c0:
    // 0x15b1c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15b1c4:
    if (ctx->pc == 0x15B1C4u) {
        ctx->pc = 0x15B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B1C0u;
        // 0x15b1c4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B1C8u;
        goto label_15b1c8;
    }
    ctx->pc = 0x15B1C0u;
    {
        const bool branch_taken_0x15b1c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B1C0u;
        // 0x15b1c4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b1c0) {
            ctx->pc = 0x15B1D8u;
            goto label_15b1d8;
        }
    }
    ctx->pc = 0x15B1C8u;
label_15b1c8:
    // 0x15b1c8: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x15b1c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
label_15b1cc:
    // 0x15b1cc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b1d0:
    // 0x15b1d0: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x15b1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
label_15b1d4:
    // 0x15b1d4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15b1d8:
    // 0x15b1d8: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
label_15b1dc:
    if (ctx->pc == 0x15B1DCu) {
        ctx->pc = 0x15B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B1D8u;
        // 0x15b1dc: 0x8e23006c  lw          $v1, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B1E0u;
        goto label_15b1e0;
    }
    ctx->pc = 0x15B1D8u;
    {
        const bool branch_taken_0x15b1d8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x15b1d8) {
            ctx->pc = 0x15B1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B1D8u;
            // 0x15b1dc: 0x8e23006c  lw          $v1, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B1F0u;
            goto label_15b1f0;
        }
    }
    ctx->pc = 0x15B1E0u;
label_15b1e0:
    // 0x15b1e0: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x15b1e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
label_15b1e4:
    // 0x15b1e4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b1e8:
    // 0x15b1e8: 0xa4c2000e  sh          $v0, 0xE($a2)
    ctx->pc = 0x15b1e8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 2));
label_15b1ec:
    // 0x15b1ec: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x15b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15b1f0:
    // 0x15b1f0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x15b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_15b1f4:
    // 0x15b1f4: 0x8c48c094  lw          $t0, -0x3F6C($v0)
    ctx->pc = 0x15b1f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951060)));
label_15b1f8:
    // 0x15b1f8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x15b1f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b1fc:
    // 0x15b1fc: 0x24650070  addiu       $a1, $v1, 0x70
    ctx->pc = 0x15b1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
label_15b200:
    // 0x15b200: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15b200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15b204:
    // 0x15b204: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x15b204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_15b208:
    // 0x15b208: 0x30c30004  andi        $v1, $a2, 0x4
    ctx->pc = 0x15b208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
label_15b20c:
    // 0x15b20c: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15b210:
    // 0x15b210: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b210u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b214:
    // 0x15b214: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15b214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15b218:
    // 0x15b218: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b21c:
    // 0x15b21c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b220:
    // 0x15b220: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x15b220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_15b224:
    // 0x15b224: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x15b224u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15b228:
    // 0x15b228: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_15b22c:
    if (ctx->pc == 0x15B22Cu) {
        ctx->pc = 0x15B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B228u;
        // 0x15b22c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B230u;
        goto label_15b230;
    }
    ctx->pc = 0x15B228u;
    {
        const bool branch_taken_0x15b228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B228u;
        // 0x15b22c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b228) {
            ctx->pc = 0x15B238u;
            goto label_15b238;
        }
    }
    ctx->pc = 0x15B230u;
label_15b230:
    // 0x15b230: 0x10000006  b           . + 4 + (0x6 << 2)
label_15b234:
    if (ctx->pc == 0x15B234u) {
        ctx->pc = 0x15B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B230u;
        // 0x15b234: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B238u;
        goto label_15b238;
    }
    ctx->pc = 0x15B230u;
    {
        const bool branch_taken_0x15b230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B230u;
        // 0x15b234: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b230) {
            ctx->pc = 0x15B24Cu;
            goto label_15b24c;
        }
    }
    ctx->pc = 0x15B238u;
label_15b238:
    // 0x15b238: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x15b238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_15b23c:
    // 0x15b23c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x15b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_15b240:
    // 0x15b240: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15b240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15b244:
    // 0x15b244: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x15b244u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_15b248:
    // 0x15b248: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15b248u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_15b24c:
    // 0x15b24c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x15b24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_15b250:
    // 0x15b250: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x15b250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_15b254:
    // 0x15b254: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_15b258:
    if (ctx->pc == 0x15B258u) {
        ctx->pc = 0x15B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B254u;
        // 0x15b258: 0x30c20003  andi        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B25Cu;
        goto label_15b25c;
    }
    ctx->pc = 0x15B254u;
    {
        const bool branch_taken_0x15b254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B254u;
        // 0x15b258: 0x30c20003  andi        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b254) {
            ctx->pc = 0x15B208u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_15b208;
        }
    }
    ctx->pc = 0x15B25Cu;
label_15b25c:
    // 0x15b25c: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x15b25cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
label_15b260:
    // 0x15b260: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15b264:
    if (ctx->pc == 0x15B264u) {
        ctx->pc = 0x15B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B260u;
        // 0x15b264: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B268u;
        goto label_15b268;
    }
    ctx->pc = 0x15B260u;
    {
        const bool branch_taken_0x15b260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B260u;
        // 0x15b264: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b260) {
            ctx->pc = 0x15B278u;
            goto label_15b278;
        }
    }
    ctx->pc = 0x15B268u;
label_15b268:
    // 0x15b268: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x15b268u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_15b26c:
    // 0x15b26c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b270:
    // 0x15b270: 0xa4a2000c  sh          $v0, 0xC($a1)
    ctx->pc = 0x15b270u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 2));
label_15b274:
    // 0x15b274: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15b274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15b278:
    // 0x15b278: 0x54e20005  bnel        $a3, $v0, . + 4 + (0x5 << 2)
label_15b27c:
    if (ctx->pc == 0x15B27Cu) {
        ctx->pc = 0x15B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B278u;
        // 0x15b27c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B280u;
        goto label_15b280;
    }
    ctx->pc = 0x15B278u;
    {
        const bool branch_taken_0x15b278 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x15b278) {
            ctx->pc = 0x15B27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B278u;
            // 0x15b27c: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B290u;
            goto label_15b290;
        }
    }
    ctx->pc = 0x15B280u;
label_15b280:
    // 0x15b280: 0x94a2000e  lhu         $v0, 0xE($a1)
    ctx->pc = 0x15b280u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
label_15b284:
    // 0x15b284: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b288:
    // 0x15b288: 0xa4a2000e  sh          $v0, 0xE($a1)
    ctx->pc = 0x15b288u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 2));
label_15b28c:
    // 0x15b28c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x15b28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15b290:
    // 0x15b290: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15b290u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b294:
    // 0x15b294: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15b294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15b298:
    // 0x15b298: 0x24460080  addiu       $a2, $v0, 0x80
    ctx->pc = 0x15b298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
label_15b29c:
    // 0x15b29c: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x15b29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_15b2a0:
    // 0x15b2a0: 0x30e30004  andi        $v1, $a3, 0x4
    ctx->pc = 0x15b2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
label_15b2a4:
    // 0x15b2a4: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15b2a8:
    // 0x15b2a8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b2ac:
    // 0x15b2ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15b2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15b2b0:
    // 0x15b2b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b2b4:
    // 0x15b2b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x15b2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b2b8:
    // 0x15b2b8: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x15b2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_15b2bc:
    // 0x15b2bc: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x15b2bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_15b2c0:
    // 0x15b2c0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_15b2c4:
    if (ctx->pc == 0x15B2C4u) {
        ctx->pc = 0x15B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2C0u;
        // 0x15b2c4: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B2C8u;
        goto label_15b2c8;
    }
    ctx->pc = 0x15B2C0u;
    {
        const bool branch_taken_0x15b2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2C0u;
        // 0x15b2c4: 0x94850000  lhu         $a1, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b2c0) {
            ctx->pc = 0x15B2D0u;
            goto label_15b2d0;
        }
    }
    ctx->pc = 0x15B2C8u;
label_15b2c8:
    // 0x15b2c8: 0x10000004  b           . + 4 + (0x4 << 2)
label_15b2cc:
    if (ctx->pc == 0x15B2CCu) {
        ctx->pc = 0x15B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2C8u;
        // 0x15b2cc: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B2D0u;
        goto label_15b2d0;
    }
    ctx->pc = 0x15B2C8u;
    {
        const bool branch_taken_0x15b2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2C8u;
        // 0x15b2cc: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b2c8) {
            ctx->pc = 0x15B2DCu;
            goto label_15b2dc;
        }
    }
    ctx->pc = 0x15B2D0u;
label_15b2d0:
    // 0x15b2d0: 0x24a2001f  addiu       $v0, $a1, 0x1F
    ctx->pc = 0x15b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
label_15b2d4:
    // 0x15b2d4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x15b2d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_15b2d8:
    // 0x15b2d8: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15b2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_15b2dc:
    // 0x15b2dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x15b2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_15b2e0:
    // 0x15b2e0: 0x2ce20008  sltiu       $v0, $a3, 0x8
    ctx->pc = 0x15b2e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_15b2e4:
    // 0x15b2e4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_15b2e8:
    if (ctx->pc == 0x15B2E8u) {
        ctx->pc = 0x15B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2E4u;
        // 0x15b2e8: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B2ECu;
        goto label_15b2ec;
    }
    ctx->pc = 0x15B2E4u;
    {
        const bool branch_taken_0x15b2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2E4u;
        // 0x15b2e8: 0x30e20003  andi        $v0, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b2e4) {
            ctx->pc = 0x15B2A0u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_15b2a0;
        }
    }
    ctx->pc = 0x15B2ECu;
label_15b2ec:
    // 0x15b2ec: 0x29020003  slti        $v0, $t0, 0x3
    ctx->pc = 0x15b2ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
label_15b2f0:
    // 0x15b2f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_15b2f4:
    if (ctx->pc == 0x15B2F4u) {
        ctx->pc = 0x15B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2F0u;
        // 0x15b2f4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B2F8u;
        goto label_15b2f8;
    }
    ctx->pc = 0x15B2F0u;
    {
        const bool branch_taken_0x15b2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B2F0u;
        // 0x15b2f4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b2f0) {
            ctx->pc = 0x15B308u;
            goto label_15b308;
        }
    }
    ctx->pc = 0x15B2F8u;
label_15b2f8:
    // 0x15b2f8: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x15b2f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
label_15b2fc:
    // 0x15b2fc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b300:
    // 0x15b300: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x15b300u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
label_15b304:
    // 0x15b304: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x15b304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_15b308:
    // 0x15b308: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
label_15b30c:
    if (ctx->pc == 0x15B30Cu) {
        ctx->pc = 0x15B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B308u;
        // 0x15b30c: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B310u;
        goto label_15b310;
    }
    ctx->pc = 0x15B308u;
    {
        const bool branch_taken_0x15b308 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x15b308) {
            ctx->pc = 0x15B30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B308u;
            // 0x15b30c: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B320u;
            goto label_15b320;
        }
    }
    ctx->pc = 0x15B310u;
label_15b310:
    // 0x15b310: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x15b310u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
label_15b314:
    // 0x15b314: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x15b314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_15b318:
    // 0x15b318: 0xa4c2000e  sh          $v0, 0xE($a2)
    ctx->pc = 0x15b318u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 14), (uint16_t)GPR_U32(ctx, 2));
label_15b31c:
    // 0x15b31c: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x15b31cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
label_15b320:
    // 0x15b320: 0x10000002  b           . + 4 + (0x2 << 2)
label_15b324:
    if (ctx->pc == 0x15B324u) {
        ctx->pc = 0x15B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B320u;
        // 0x15b324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B328u;
        goto label_15b328;
    }
    ctx->pc = 0x15B320u;
    {
        const bool branch_taken_0x15b320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B320u;
        // 0x15b324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b320) {
            ctx->pc = 0x15B32Cu;
            goto label_15b32c;
        }
    }
    ctx->pc = 0x15B328u;
label_15b328:
    // 0x15b328: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x15b328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_15b32c:
    // 0x15b32c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x15b32cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_15b330:
    // 0x15b330: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_15b334:
    if (ctx->pc == 0x15B334u) {
        ctx->pc = 0x15B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B330u;
        // 0x15b334: 0x30820003  andi        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B338u;
        goto label_15b338;
    }
    ctx->pc = 0x15B330u;
    {
        const bool branch_taken_0x15b330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B330u;
        // 0x15b334: 0x30820003  andi        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b330) {
            ctx->pc = 0x15B370u;
            goto label_15b370;
        }
    }
    ctx->pc = 0x15B338u;
label_15b338:
    // 0x15b338: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x15b338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
label_15b33c:
    // 0x15b33c: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15b33cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15b340:
    // 0x15b340: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b344:
    // 0x15b344: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15b344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15b348:
    // 0x15b348: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x15b348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15b34c:
    // 0x15b34c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b350:
    // 0x15b350: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15b350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15b354:
    // 0x15b354: 0x84620030  lh          $v0, 0x30($v1)
    ctx->pc = 0x15b354u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_15b358:
    // 0x15b358: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_15b35c:
    if (ctx->pc == 0x15B35Cu) {
        ctx->pc = 0x15B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B358u;
        // 0x15b35c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B360u;
        goto label_15b360;
    }
    ctx->pc = 0x15B358u;
    {
        const bool branch_taken_0x15b358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b358) {
            ctx->pc = 0x15B35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B358u;
            // 0x15b35c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B37Cu;
            goto label_15b37c;
        }
    }
    ctx->pc = 0x15B360u;
label_15b360:
    // 0x15b360: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x15b360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_15b364:
    // 0x15b364: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15b364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15b368:
    // 0x15b368: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_15b36c:
    if (ctx->pc == 0x15B36Cu) {
        ctx->pc = 0x15B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B368u;
        // 0x15b36c: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B370u;
        goto label_15b370;
    }
    ctx->pc = 0x15B368u;
    {
        const bool branch_taken_0x15b368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B368u;
        // 0x15b36c: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b368) {
            ctx->pc = 0x15B328u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_15b328;
        }
    }
    ctx->pc = 0x15B370u;
label_15b370:
    // 0x15b370: 0x10000002  b           . + 4 + (0x2 << 2)
label_15b374:
    if (ctx->pc == 0x15B374u) {
        ctx->pc = 0x15B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B370u;
        // 0x15b374: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B378u;
        goto label_15b378;
    }
    ctx->pc = 0x15B370u;
    {
        const bool branch_taken_0x15b370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B370u;
        // 0x15b374: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b370) {
            ctx->pc = 0x15B37Cu;
            goto label_15b37c;
        }
    }
    ctx->pc = 0x15B378u;
label_15b378:
    // 0x15b378: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x15b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_15b37c:
    // 0x15b37c: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x15b37cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
label_15b380:
    // 0x15b380: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_15b384:
    if (ctx->pc == 0x15B384u) {
        ctx->pc = 0x15B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B380u;
        // 0x15b384: 0x30820003  andi        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B388u;
        goto label_15b388;
    }
    ctx->pc = 0x15B380u;
    {
        const bool branch_taken_0x15b380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B380u;
        // 0x15b384: 0x30820003  andi        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b380) {
            ctx->pc = 0x15B3C0u;
            goto label_15b3c0;
        }
    }
    ctx->pc = 0x15B388u;
label_15b388:
    // 0x15b388: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x15b388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
label_15b38c:
    // 0x15b38c: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x15b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_15b390:
    // 0x15b390: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b394:
    // 0x15b394: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x15b394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_15b398:
    // 0x15b398: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x15b398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_15b39c:
    // 0x15b39c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_15b3a0:
    // 0x15b3a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x15b3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_15b3a4:
    // 0x15b3a4: 0x84620040  lh          $v0, 0x40($v1)
    ctx->pc = 0x15b3a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_15b3a8:
    // 0x15b3a8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_15b3ac:
    if (ctx->pc == 0x15B3ACu) {
        ctx->pc = 0x15B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B3A8u;
        // 0x15b3ac: 0x8e83009c  lw          $v1, 0x9C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B3B0u;
        goto label_15b3b0;
    }
    ctx->pc = 0x15B3A8u;
    {
        const bool branch_taken_0x15b3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b3a8) {
            ctx->pc = 0x15B3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B3A8u;
            // 0x15b3ac: 0x8e83009c  lw          $v1, 0x9C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B3C4u;
            goto label_15b3c4;
        }
    }
    ctx->pc = 0x15B3B0u;
label_15b3b0:
    // 0x15b3b0: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x15b3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_15b3b4:
    // 0x15b3b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x15b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_15b3b8:
    // 0x15b3b8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_15b3bc:
    if (ctx->pc == 0x15B3BCu) {
        ctx->pc = 0x15B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B3B8u;
        // 0x15b3bc: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B3C0u;
        goto label_15b3c0;
    }
    ctx->pc = 0x15B3B8u;
    {
        const bool branch_taken_0x15b3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B3B8u;
        // 0x15b3bc: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b3b8) {
            ctx->pc = 0x15B378u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_15b378;
        }
    }
    ctx->pc = 0x15B3C0u;
label_15b3c0:
    // 0x15b3c0: 0x8e83009c  lw          $v1, 0x9C($s4)
    ctx->pc = 0x15b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 156)));
label_15b3c4:
    // 0x15b3c4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x15b3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_15b3c8:
    // 0x15b3c8: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
label_15b3cc:
    if (ctx->pc == 0x15B3CCu) {
        ctx->pc = 0x15B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B3C8u;
        // 0x15b3cc: 0xc6200044  lwc1        $f0, 0x44($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B3D0u;
        goto label_15b3d0;
    }
    ctx->pc = 0x15B3C8u;
    {
        const bool branch_taken_0x15b3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15b3c8) {
            ctx->pc = 0x15B3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15B3C8u;
            // 0x15b3cc: 0xc6200044  lwc1        $f0, 0x44($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x15B3E0u;
            goto label_15b3e0;
        }
    }
    ctx->pc = 0x15B3D0u;
label_15b3d0:
    // 0x15b3d0: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x15b3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_15b3d4:
    // 0x15b3d4: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x15b3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_15b3d8:
    // 0x15b3d8: 0xae220054  sw          $v0, 0x54($s1)
    ctx->pc = 0x15b3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
label_15b3dc:
    // 0x15b3dc: 0xc6200044  lwc1        $f0, 0x44($s1)
    ctx->pc = 0x15b3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_15b3e0:
    // 0x15b3e0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x15b3e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_15b3e4:
    // 0x15b3e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x15b3e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_15b3e8:
    // 0x15b3e8: 0x0  nop
    ctx->pc = 0x15b3e8u;
    // NOP
label_15b3ec:
    // 0x15b3ec: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_15b3f0:
    if (ctx->pc == 0x15B3F0u) {
        ctx->pc = 0x15B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B3ECu;
        // 0x15b3f0: 0x8e220054  lw          $v0, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B3F4u;
        goto label_15b3f4;
    }
    ctx->pc = 0x15B3ECu;
    {
        const bool branch_taken_0x15b3ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x15B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B3ECu;
        // 0x15b3f0: 0x8e220054  lw          $v0, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b3ec) {
            ctx->pc = 0x15B404u;
            goto label_15b404;
        }
    }
    ctx->pc = 0x15B3F4u;
label_15b3f4:
    // 0x15b3f4: 0xe6210044  swc1        $f1, 0x44($s1)
    ctx->pc = 0x15b3f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
label_15b3f8:
    // 0x15b3f8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x15b3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_15b3fc:
    // 0x15b3fc: 0xae220054  sw          $v0, 0x54($s1)
    ctx->pc = 0x15b3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
label_15b400:
    // 0x15b400: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x15b400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_15b404:
    // 0x15b404: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x15b404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_15b408:
    // 0x15b408: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_15b40c:
    if (ctx->pc == 0x15B40Cu) {
        ctx->pc = 0x15B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B408u;
        // 0x15b40c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B410u;
        goto label_15b410;
    }
    ctx->pc = 0x15B408u;
    {
        const bool branch_taken_0x15b408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B408u;
        // 0x15b40c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b408) {
            ctx->pc = 0x15B424u;
            goto label_15b424;
        }
    }
    ctx->pc = 0x15B410u;
label_15b410:
    // 0x15b410: 0xc04bfb6  jal         func_12FED8
label_15b414:
    if (ctx->pc == 0x15B414u) {
        ctx->pc = 0x15B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B410u;
        // 0x15b414: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B418u;
        goto label_15b418;
    }
    ctx->pc = 0x15B410u;
    SET_GPR_U32(ctx, 31, 0x15B418u);
    ctx->pc = 0x15B414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15B410u;
    // 0x15b414: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FED8u, 0x15B410u, 0x15B418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15B418u;
label_15b418:
    // 0x15b418: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15b418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15b41c:
    // 0x15b41c: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x15b41cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
label_15b420:
    // 0x15b420: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x15b420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15b424:
    // 0x15b424: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x15b424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_15b428:
    // 0x15b428: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x15b428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_15b42c:
    // 0x15b42c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x15b42cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_15b430:
    // 0x15b430: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x15b430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_15b434:
    // 0x15b434: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x15b434u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_15b438:
    // 0x15b438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15b438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15b43c:
    // 0x15b43c: 0x3e00008  jr          $ra
label_15b440:
    if (ctx->pc == 0x15B440u) {
        ctx->pc = 0x15B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B43Cu;
        // 0x15b440: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15B444u;
        goto label_15b444;
    }
    ctx->pc = 0x15B43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B43Cu;
        // 0x15b440: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B444u;
label_15b444:
    // 0x15b444: 0x0  nop
    ctx->pc = 0x15b444u;
    // NOP
label_15b448:
    // 0x15b448: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x15b448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_15b44c:
    // 0x15b44c: 0x0  nop
    ctx->pc = 0x15b44cu;
    // NOP
    ctx->pc = 0x15b450u;
}
