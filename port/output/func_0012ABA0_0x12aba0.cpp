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

// Function: func_0012ABA0
// Address: 0x12aba0 - 0x12b168
void func_0012ABA0_0x12aba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012ABA0_0x12aba0");
#endif

    switch (ctx->pc) {
        case 0x12aba0u: goto label_12aba0;
        case 0x12aba4u: goto label_12aba4;
        case 0x12aba8u: goto label_12aba8;
        case 0x12abacu: goto label_12abac;
        case 0x12abb0u: goto label_12abb0;
        case 0x12abb4u: goto label_12abb4;
        case 0x12abb8u: goto label_12abb8;
        case 0x12abbcu: goto label_12abbc;
        case 0x12abc0u: goto label_12abc0;
        case 0x12abc4u: goto label_12abc4;
        case 0x12abc8u: goto label_12abc8;
        case 0x12abccu: goto label_12abcc;
        case 0x12abd0u: goto label_12abd0;
        case 0x12abd4u: goto label_12abd4;
        case 0x12abd8u: goto label_12abd8;
        case 0x12abdcu: goto label_12abdc;
        case 0x12abe0u: goto label_12abe0;
        case 0x12abe4u: goto label_12abe4;
        case 0x12abe8u: goto label_12abe8;
        case 0x12abecu: goto label_12abec;
        case 0x12abf0u: goto label_12abf0;
        case 0x12abf4u: goto label_12abf4;
        case 0x12abf8u: goto label_12abf8;
        case 0x12abfcu: goto label_12abfc;
        case 0x12ac00u: goto label_12ac00;
        case 0x12ac04u: goto label_12ac04;
        case 0x12ac08u: goto label_12ac08;
        case 0x12ac0cu: goto label_12ac0c;
        case 0x12ac10u: goto label_12ac10;
        case 0x12ac14u: goto label_12ac14;
        case 0x12ac18u: goto label_12ac18;
        case 0x12ac1cu: goto label_12ac1c;
        case 0x12ac20u: goto label_12ac20;
        case 0x12ac24u: goto label_12ac24;
        case 0x12ac28u: goto label_12ac28;
        case 0x12ac2cu: goto label_12ac2c;
        case 0x12ac30u: goto label_12ac30;
        case 0x12ac34u: goto label_12ac34;
        case 0x12ac38u: goto label_12ac38;
        case 0x12ac3cu: goto label_12ac3c;
        case 0x12ac40u: goto label_12ac40;
        case 0x12ac44u: goto label_12ac44;
        case 0x12ac48u: goto label_12ac48;
        case 0x12ac4cu: goto label_12ac4c;
        case 0x12ac50u: goto label_12ac50;
        case 0x12ac54u: goto label_12ac54;
        case 0x12ac58u: goto label_12ac58;
        case 0x12ac5cu: goto label_12ac5c;
        case 0x12ac60u: goto label_12ac60;
        case 0x12ac64u: goto label_12ac64;
        case 0x12ac68u: goto label_12ac68;
        case 0x12ac6cu: goto label_12ac6c;
        case 0x12ac70u: goto label_12ac70;
        case 0x12ac74u: goto label_12ac74;
        case 0x12ac78u: goto label_12ac78;
        case 0x12ac7cu: goto label_12ac7c;
        case 0x12ac80u: goto label_12ac80;
        case 0x12ac84u: goto label_12ac84;
        case 0x12ac88u: goto label_12ac88;
        case 0x12ac8cu: goto label_12ac8c;
        case 0x12ac90u: goto label_12ac90;
        case 0x12ac94u: goto label_12ac94;
        case 0x12ac98u: goto label_12ac98;
        case 0x12ac9cu: goto label_12ac9c;
        case 0x12aca0u: goto label_12aca0;
        case 0x12aca4u: goto label_12aca4;
        case 0x12aca8u: goto label_12aca8;
        case 0x12acacu: goto label_12acac;
        case 0x12acb0u: goto label_12acb0;
        case 0x12acb4u: goto label_12acb4;
        case 0x12acb8u: goto label_12acb8;
        case 0x12acbcu: goto label_12acbc;
        case 0x12acc0u: goto label_12acc0;
        case 0x12acc4u: goto label_12acc4;
        case 0x12acc8u: goto label_12acc8;
        case 0x12acccu: goto label_12accc;
        case 0x12acd0u: goto label_12acd0;
        case 0x12acd4u: goto label_12acd4;
        case 0x12acd8u: goto label_12acd8;
        case 0x12acdcu: goto label_12acdc;
        case 0x12ace0u: goto label_12ace0;
        case 0x12ace4u: goto label_12ace4;
        case 0x12ace8u: goto label_12ace8;
        case 0x12acecu: goto label_12acec;
        case 0x12acf0u: goto label_12acf0;
        case 0x12acf4u: goto label_12acf4;
        case 0x12acf8u: goto label_12acf8;
        case 0x12acfcu: goto label_12acfc;
        case 0x12ad00u: goto label_12ad00;
        case 0x12ad04u: goto label_12ad04;
        case 0x12ad08u: goto label_12ad08;
        case 0x12ad0cu: goto label_12ad0c;
        case 0x12ad10u: goto label_12ad10;
        case 0x12ad14u: goto label_12ad14;
        case 0x12ad18u: goto label_12ad18;
        case 0x12ad1cu: goto label_12ad1c;
        case 0x12ad20u: goto label_12ad20;
        case 0x12ad24u: goto label_12ad24;
        case 0x12ad28u: goto label_12ad28;
        case 0x12ad2cu: goto label_12ad2c;
        case 0x12ad30u: goto label_12ad30;
        case 0x12ad34u: goto label_12ad34;
        case 0x12ad38u: goto label_12ad38;
        case 0x12ad3cu: goto label_12ad3c;
        case 0x12ad40u: goto label_12ad40;
        case 0x12ad44u: goto label_12ad44;
        case 0x12ad48u: goto label_12ad48;
        case 0x12ad4cu: goto label_12ad4c;
        case 0x12ad50u: goto label_12ad50;
        case 0x12ad54u: goto label_12ad54;
        case 0x12ad58u: goto label_12ad58;
        case 0x12ad5cu: goto label_12ad5c;
        case 0x12ad60u: goto label_12ad60;
        case 0x12ad64u: goto label_12ad64;
        case 0x12ad68u: goto label_12ad68;
        case 0x12ad6cu: goto label_12ad6c;
        case 0x12ad70u: goto label_12ad70;
        case 0x12ad74u: goto label_12ad74;
        case 0x12ad78u: goto label_12ad78;
        case 0x12ad7cu: goto label_12ad7c;
        case 0x12ad80u: goto label_12ad80;
        case 0x12ad84u: goto label_12ad84;
        case 0x12ad88u: goto label_12ad88;
        case 0x12ad8cu: goto label_12ad8c;
        case 0x12ad90u: goto label_12ad90;
        case 0x12ad94u: goto label_12ad94;
        case 0x12ad98u: goto label_12ad98;
        case 0x12ad9cu: goto label_12ad9c;
        case 0x12ada0u: goto label_12ada0;
        case 0x12ada4u: goto label_12ada4;
        case 0x12ada8u: goto label_12ada8;
        case 0x12adacu: goto label_12adac;
        case 0x12adb0u: goto label_12adb0;
        case 0x12adb4u: goto label_12adb4;
        case 0x12adb8u: goto label_12adb8;
        case 0x12adbcu: goto label_12adbc;
        case 0x12adc0u: goto label_12adc0;
        case 0x12adc4u: goto label_12adc4;
        case 0x12adc8u: goto label_12adc8;
        case 0x12adccu: goto label_12adcc;
        case 0x12add0u: goto label_12add0;
        case 0x12add4u: goto label_12add4;
        case 0x12add8u: goto label_12add8;
        case 0x12addcu: goto label_12addc;
        case 0x12ade0u: goto label_12ade0;
        case 0x12ade4u: goto label_12ade4;
        case 0x12ade8u: goto label_12ade8;
        case 0x12adecu: goto label_12adec;
        case 0x12adf0u: goto label_12adf0;
        case 0x12adf4u: goto label_12adf4;
        case 0x12adf8u: goto label_12adf8;
        case 0x12adfcu: goto label_12adfc;
        case 0x12ae00u: goto label_12ae00;
        case 0x12ae04u: goto label_12ae04;
        case 0x12ae08u: goto label_12ae08;
        case 0x12ae0cu: goto label_12ae0c;
        case 0x12ae10u: goto label_12ae10;
        case 0x12ae14u: goto label_12ae14;
        case 0x12ae18u: goto label_12ae18;
        case 0x12ae1cu: goto label_12ae1c;
        case 0x12ae20u: goto label_12ae20;
        case 0x12ae24u: goto label_12ae24;
        case 0x12ae28u: goto label_12ae28;
        case 0x12ae2cu: goto label_12ae2c;
        case 0x12ae30u: goto label_12ae30;
        case 0x12ae34u: goto label_12ae34;
        case 0x12ae38u: goto label_12ae38;
        case 0x12ae3cu: goto label_12ae3c;
        case 0x12ae40u: goto label_12ae40;
        case 0x12ae44u: goto label_12ae44;
        case 0x12ae48u: goto label_12ae48;
        case 0x12ae4cu: goto label_12ae4c;
        case 0x12ae50u: goto label_12ae50;
        case 0x12ae54u: goto label_12ae54;
        case 0x12ae58u: goto label_12ae58;
        case 0x12ae5cu: goto label_12ae5c;
        case 0x12ae60u: goto label_12ae60;
        case 0x12ae64u: goto label_12ae64;
        case 0x12ae68u: goto label_12ae68;
        case 0x12ae6cu: goto label_12ae6c;
        case 0x12ae70u: goto label_12ae70;
        case 0x12ae74u: goto label_12ae74;
        case 0x12ae78u: goto label_12ae78;
        case 0x12ae7cu: goto label_12ae7c;
        case 0x12ae80u: goto label_12ae80;
        case 0x12ae84u: goto label_12ae84;
        case 0x12ae88u: goto label_12ae88;
        case 0x12ae8cu: goto label_12ae8c;
        case 0x12ae90u: goto label_12ae90;
        case 0x12ae94u: goto label_12ae94;
        case 0x12ae98u: goto label_12ae98;
        case 0x12ae9cu: goto label_12ae9c;
        case 0x12aea0u: goto label_12aea0;
        case 0x12aea4u: goto label_12aea4;
        case 0x12aea8u: goto label_12aea8;
        case 0x12aeacu: goto label_12aeac;
        case 0x12aeb0u: goto label_12aeb0;
        case 0x12aeb4u: goto label_12aeb4;
        case 0x12aeb8u: goto label_12aeb8;
        case 0x12aebcu: goto label_12aebc;
        case 0x12aec0u: goto label_12aec0;
        case 0x12aec4u: goto label_12aec4;
        case 0x12aec8u: goto label_12aec8;
        case 0x12aeccu: goto label_12aecc;
        case 0x12aed0u: goto label_12aed0;
        case 0x12aed4u: goto label_12aed4;
        case 0x12aed8u: goto label_12aed8;
        case 0x12aedcu: goto label_12aedc;
        case 0x12aee0u: goto label_12aee0;
        case 0x12aee4u: goto label_12aee4;
        case 0x12aee8u: goto label_12aee8;
        case 0x12aeecu: goto label_12aeec;
        case 0x12aef0u: goto label_12aef0;
        case 0x12aef4u: goto label_12aef4;
        case 0x12aef8u: goto label_12aef8;
        case 0x12aefcu: goto label_12aefc;
        case 0x12af00u: goto label_12af00;
        case 0x12af04u: goto label_12af04;
        case 0x12af08u: goto label_12af08;
        case 0x12af0cu: goto label_12af0c;
        case 0x12af10u: goto label_12af10;
        case 0x12af14u: goto label_12af14;
        case 0x12af18u: goto label_12af18;
        case 0x12af1cu: goto label_12af1c;
        case 0x12af20u: goto label_12af20;
        case 0x12af24u: goto label_12af24;
        case 0x12af28u: goto label_12af28;
        case 0x12af2cu: goto label_12af2c;
        case 0x12af30u: goto label_12af30;
        case 0x12af34u: goto label_12af34;
        case 0x12af38u: goto label_12af38;
        case 0x12af3cu: goto label_12af3c;
        case 0x12af40u: goto label_12af40;
        case 0x12af44u: goto label_12af44;
        case 0x12af48u: goto label_12af48;
        case 0x12af4cu: goto label_12af4c;
        case 0x12af50u: goto label_12af50;
        case 0x12af54u: goto label_12af54;
        case 0x12af58u: goto label_12af58;
        case 0x12af5cu: goto label_12af5c;
        case 0x12af60u: goto label_12af60;
        case 0x12af64u: goto label_12af64;
        case 0x12af68u: goto label_12af68;
        case 0x12af6cu: goto label_12af6c;
        case 0x12af70u: goto label_12af70;
        case 0x12af74u: goto label_12af74;
        case 0x12af78u: goto label_12af78;
        case 0x12af7cu: goto label_12af7c;
        case 0x12af80u: goto label_12af80;
        case 0x12af84u: goto label_12af84;
        case 0x12af88u: goto label_12af88;
        case 0x12af8cu: goto label_12af8c;
        case 0x12af90u: goto label_12af90;
        case 0x12af94u: goto label_12af94;
        case 0x12af98u: goto label_12af98;
        case 0x12af9cu: goto label_12af9c;
        case 0x12afa0u: goto label_12afa0;
        case 0x12afa4u: goto label_12afa4;
        case 0x12afa8u: goto label_12afa8;
        case 0x12afacu: goto label_12afac;
        case 0x12afb0u: goto label_12afb0;
        case 0x12afb4u: goto label_12afb4;
        case 0x12afb8u: goto label_12afb8;
        case 0x12afbcu: goto label_12afbc;
        case 0x12afc0u: goto label_12afc0;
        case 0x12afc4u: goto label_12afc4;
        case 0x12afc8u: goto label_12afc8;
        case 0x12afccu: goto label_12afcc;
        case 0x12afd0u: goto label_12afd0;
        case 0x12afd4u: goto label_12afd4;
        case 0x12afd8u: goto label_12afd8;
        case 0x12afdcu: goto label_12afdc;
        case 0x12afe0u: goto label_12afe0;
        case 0x12afe4u: goto label_12afe4;
        case 0x12afe8u: goto label_12afe8;
        case 0x12afecu: goto label_12afec;
        case 0x12aff0u: goto label_12aff0;
        case 0x12aff4u: goto label_12aff4;
        case 0x12aff8u: goto label_12aff8;
        case 0x12affcu: goto label_12affc;
        case 0x12b000u: goto label_12b000;
        case 0x12b004u: goto label_12b004;
        case 0x12b008u: goto label_12b008;
        case 0x12b00cu: goto label_12b00c;
        case 0x12b010u: goto label_12b010;
        case 0x12b014u: goto label_12b014;
        case 0x12b018u: goto label_12b018;
        case 0x12b01cu: goto label_12b01c;
        case 0x12b020u: goto label_12b020;
        case 0x12b024u: goto label_12b024;
        case 0x12b028u: goto label_12b028;
        case 0x12b02cu: goto label_12b02c;
        case 0x12b030u: goto label_12b030;
        case 0x12b034u: goto label_12b034;
        case 0x12b038u: goto label_12b038;
        case 0x12b03cu: goto label_12b03c;
        case 0x12b040u: goto label_12b040;
        case 0x12b044u: goto label_12b044;
        case 0x12b048u: goto label_12b048;
        case 0x12b04cu: goto label_12b04c;
        case 0x12b050u: goto label_12b050;
        case 0x12b054u: goto label_12b054;
        case 0x12b058u: goto label_12b058;
        case 0x12b05cu: goto label_12b05c;
        case 0x12b060u: goto label_12b060;
        case 0x12b064u: goto label_12b064;
        case 0x12b068u: goto label_12b068;
        case 0x12b06cu: goto label_12b06c;
        case 0x12b070u: goto label_12b070;
        case 0x12b074u: goto label_12b074;
        case 0x12b078u: goto label_12b078;
        case 0x12b07cu: goto label_12b07c;
        case 0x12b080u: goto label_12b080;
        case 0x12b084u: goto label_12b084;
        case 0x12b088u: goto label_12b088;
        case 0x12b08cu: goto label_12b08c;
        case 0x12b090u: goto label_12b090;
        case 0x12b094u: goto label_12b094;
        case 0x12b098u: goto label_12b098;
        case 0x12b09cu: goto label_12b09c;
        case 0x12b0a0u: goto label_12b0a0;
        case 0x12b0a4u: goto label_12b0a4;
        case 0x12b0a8u: goto label_12b0a8;
        case 0x12b0acu: goto label_12b0ac;
        case 0x12b0b0u: goto label_12b0b0;
        case 0x12b0b4u: goto label_12b0b4;
        case 0x12b0b8u: goto label_12b0b8;
        case 0x12b0bcu: goto label_12b0bc;
        case 0x12b0c0u: goto label_12b0c0;
        case 0x12b0c4u: goto label_12b0c4;
        case 0x12b0c8u: goto label_12b0c8;
        case 0x12b0ccu: goto label_12b0cc;
        case 0x12b0d0u: goto label_12b0d0;
        case 0x12b0d4u: goto label_12b0d4;
        case 0x12b0d8u: goto label_12b0d8;
        case 0x12b0dcu: goto label_12b0dc;
        case 0x12b0e0u: goto label_12b0e0;
        case 0x12b0e4u: goto label_12b0e4;
        case 0x12b0e8u: goto label_12b0e8;
        case 0x12b0ecu: goto label_12b0ec;
        case 0x12b0f0u: goto label_12b0f0;
        case 0x12b0f4u: goto label_12b0f4;
        case 0x12b0f8u: goto label_12b0f8;
        case 0x12b0fcu: goto label_12b0fc;
        case 0x12b100u: goto label_12b100;
        case 0x12b104u: goto label_12b104;
        case 0x12b108u: goto label_12b108;
        case 0x12b10cu: goto label_12b10c;
        case 0x12b110u: goto label_12b110;
        case 0x12b114u: goto label_12b114;
        case 0x12b118u: goto label_12b118;
        case 0x12b11cu: goto label_12b11c;
        case 0x12b120u: goto label_12b120;
        case 0x12b124u: goto label_12b124;
        case 0x12b128u: goto label_12b128;
        case 0x12b12cu: goto label_12b12c;
        case 0x12b130u: goto label_12b130;
        case 0x12b134u: goto label_12b134;
        case 0x12b138u: goto label_12b138;
        case 0x12b13cu: goto label_12b13c;
        case 0x12b140u: goto label_12b140;
        case 0x12b144u: goto label_12b144;
        case 0x12b148u: goto label_12b148;
        case 0x12b14cu: goto label_12b14c;
        case 0x12b150u: goto label_12b150;
        case 0x12b154u: goto label_12b154;
        case 0x12b158u: goto label_12b158;
        case 0x12b15cu: goto label_12b15c;
        case 0x12b160u: goto label_12b160;
        case 0x12b164u: goto label_12b164;
        default: break;
    }

    ctx->pc = 0x12aba0u;

label_12aba0:
    // 0x12aba0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x12aba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_12aba4:
    // 0x12aba4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x12aba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_12aba8:
    // 0x12aba8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x12aba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_12abac:
    // 0x12abac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x12abacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12abb0:
    // 0x12abb0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x12abb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_12abb4:
    // 0x12abb4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x12abb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12abb8:
    // 0x12abb8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x12abb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_12abbc:
    // 0x12abbc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x12abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_12abc0:
    // 0x12abc0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x12abc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_12abc4:
    // 0x12abc4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12abc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_12abc8:
    // 0x12abc8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x12abc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_12abcc:
    // 0x12abcc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x12abccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_12abd0:
    // 0x12abd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12abd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12abd4:
    // 0x12abd4: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x12abd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_12abd8:
    // 0x12abd8: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x12abd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_12abdc:
    // 0x12abdc: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x12abdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_12abe0:
    // 0x12abe0: 0x40f809  jalr        $v0
label_12abe4:
    if (ctx->pc == 0x12ABE4u) {
        ctx->pc = 0x12ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABE0u;
        // 0x12abe4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ABE8u;
        goto label_12abe8;
    }
    ctx->pc = 0x12ABE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12ABE8u);
        ctx->pc = 0x12ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABE0u;
        // 0x12abe4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ABE0u, 0x12ABE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12ABE8u;
label_12abe8:
    // 0x12abe8: 0x1040011d  beqz        $v0, . + 4 + (0x11D << 2)
label_12abec:
    if (ctx->pc == 0x12ABECu) {
        ctx->pc = 0x12ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABE8u;
        // 0x12abec: 0x3c170033  lui         $s7, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ABF0u;
        goto label_12abf0;
    }
    ctx->pc = 0x12ABE8u;
    {
        const bool branch_taken_0x12abe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABE8u;
        // 0x12abec: 0x3c170033  lui         $s7, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12abe8) {
            ctx->pc = 0x12B060u;
            goto label_12b060;
        }
    }
    ctx->pc = 0x12ABF0u;
label_12abf0:
    // 0x12abf0: 0x8ee3ed60  lw          $v1, -0x12A0($s7)
    ctx->pc = 0x12abf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294962528)));
label_12abf4:
    // 0x12abf4: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x12abf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_12abf8:
    // 0x12abf8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x12abf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_12abfc:
    // 0x12abfc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_12ac00:
    if (ctx->pc == 0x12AC00u) {
        ctx->pc = 0x12AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABFCu;
        // 0x12ac00: 0x8ed20018  lw          $s2, 0x18($s6) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC04u;
        goto label_12ac04;
    }
    ctx->pc = 0x12ABFCu;
    {
        const bool branch_taken_0x12abfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABFCu;
        // 0x12ac00: 0x8ed20018  lw          $s2, 0x18($s6) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12abfc) {
            ctx->pc = 0x12AC28u;
            goto label_12ac28;
        }
    }
    ctx->pc = 0x12AC04u;
label_12ac04:
    // 0x12ac04: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12ac04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12ac08:
    // 0x12ac08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12ac08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12ac0c:
    // 0x12ac0c: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x12ac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_12ac10:
    // 0x12ac10: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x12ac10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_12ac14:
    // 0x12ac14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x12ac14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12ac18:
    // 0x12ac18: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x12ac18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_12ac1c:
    // 0x12ac1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12ac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12ac20:
    // 0x12ac20: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x12ac20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_12ac24:
    // 0x12ac24: 0x8ee3ed60  lw          $v1, -0x12A0($s7)
    ctx->pc = 0x12ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294962528)));
label_12ac28:
    // 0x12ac28: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x12ac28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_12ac2c:
    // 0x12ac2c: 0x2630ed68  addiu       $s0, $s1, -0x1298
    ctx->pc = 0x12ac2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962536));
label_12ac30:
    // 0x12ac30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12ac30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_12ac34:
    // 0x12ac34: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_12ac38:
    // 0x12ac38: 0x3c1e002d  lui         $fp, 0x2D
    ctx->pc = 0x12ac38u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)45 << 16));
label_12ac3c:
    // 0x12ac3c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x12ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12ac40:
    // 0x12ac40: 0xaee3ed60  sw          $v1, -0x12A0($s7)
    ctx->pc = 0x12ac40u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294962528), GPR_U32(ctx, 3));
label_12ac44:
    // 0x12ac44: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12ac44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_12ac48:
    // 0x12ac48: 0xc04fe32  jal         func_13F8C8
label_12ac4c:
    if (ctx->pc == 0x12AC4Cu) {
        ctx->pc = 0x12AC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC48u;
        // 0x12ac4c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC50u;
        goto label_12ac50;
    }
    ctx->pc = 0x12AC48u;
    SET_GPR_U32(ctx, 31, 0x12AC50u);
    ctx->pc = 0x12AC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AC48u;
    // 0x12ac4c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12AC48u, 0x12AC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AC50u;
label_12ac50:
    // 0x12ac50: 0x26450018  addiu       $a1, $s2, 0x18
    ctx->pc = 0x12ac50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_12ac54:
    // 0x12ac54: 0x27c4bb98  addiu       $a0, $fp, -0x4468
    ctx->pc = 0x12ac54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949784));
label_12ac58:
    // 0x12ac58: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x12ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_12ac5c:
    // 0x12ac5c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12ac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_12ac60:
    // 0x12ac60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12ac60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12ac64:
    // 0x12ac64: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x12ac64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_12ac68:
    // 0x12ac68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ac68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12ac6c:
    // 0x12ac6c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x12ac6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_12ac70:
    // 0x12ac70: 0x8ee2ed60  lw          $v0, -0x12A0($s7)
    ctx->pc = 0x12ac70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294962528)));
label_12ac74:
    // 0x12ac74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ac74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12ac78:
    // 0x12ac78: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_12ac7c:
    // 0x12ac7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x12ac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12ac80:
    // 0x12ac80: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x12ac80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_12ac84:
    // 0x12ac84: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x12ac84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_12ac88:
    // 0x12ac88: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x12ac88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_12ac8c:
    // 0x12ac8c: 0x40f809  jalr        $v0
label_12ac90:
    if (ctx->pc == 0x12AC90u) {
        ctx->pc = 0x12AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC8Cu;
        // 0x12ac90: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AC94u;
        goto label_12ac94;
    }
    ctx->pc = 0x12AC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12AC94u);
        ctx->pc = 0x12AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC8Cu;
        // 0x12ac90: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12AC8Cu, 0x12AC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12AC94u;
label_12ac94:
    // 0x12ac94: 0x8ee2ed60  lw          $v0, -0x12A0($s7)
    ctx->pc = 0x12ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294962528)));
label_12ac98:
    // 0x12ac98: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x12ac98u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_12ac9c:
    // 0x12ac9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12ac9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12aca0:
    // 0x12aca0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_12aca4:
    // 0x12aca4: 0xc04fe32  jal         func_13F8C8
label_12aca8:
    if (ctx->pc == 0x12ACA8u) {
        ctx->pc = 0x12ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ACA4u;
        // 0x12aca8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ACACu;
        goto label_12acac;
    }
    ctx->pc = 0x12ACA4u;
    SET_GPR_U32(ctx, 31, 0x12ACACu);
    ctx->pc = 0x12ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ACA4u;
    // 0x12aca8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12ACA4u, 0x12ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ACACu;
label_12acac:
    // 0x12acac: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12acacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12acb0:
    // 0x12acb0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x12acb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_12acb4:
    // 0x12acb4: 0xc04fd50  jal         func_13F540
label_12acb8:
    if (ctx->pc == 0x12ACB8u) {
        ctx->pc = 0x12ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ACB4u;
        // 0x12acb8: 0x8c50f1ac  lw          $s0, -0xE54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963628)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ACBCu;
        goto label_12acbc;
    }
    ctx->pc = 0x12ACB4u;
    SET_GPR_U32(ctx, 31, 0x12ACBCu);
    ctx->pc = 0x12ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ACB4u;
    // 0x12acb8: 0x8c50f1ac  lw          $s0, -0xE54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963628)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x12ACB4u, 0x12ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ACBCu;
label_12acbc:
    // 0x12acbc: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x12acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12acc0:
    // 0x12acc0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x12acc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_12acc4:
    // 0x12acc4: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x12acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12acc8:
    // 0x12acc8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x12acc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_12accc:
    // 0x12accc: 0xc04fe88  jal         func_13FA20
label_12acd0:
    if (ctx->pc == 0x12ACD0u) {
        ctx->pc = 0x12ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ACCCu;
        // 0x12acd0: 0xae22f168  sw          $v0, -0xE98($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ACD4u;
        goto label_12acd4;
    }
    ctx->pc = 0x12ACCCu;
    SET_GPR_U32(ctx, 31, 0x12ACD4u);
    ctx->pc = 0x12ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12ACCCu;
    // 0x12acd0: 0xae22f168  sw          $v0, -0xE98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA20u, 0x12ACCCu, 0x12ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12ACD4u;
label_12acd4:
    // 0x12acd4: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x12acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12acd8:
    // 0x12acd8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x12acd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_12acdc:
    // 0x12acdc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x12acdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_12ace0:
    // 0x12ace0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x12ace0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_12ace4:
    // 0x12ace4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x12ace4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_12ace8:
    // 0x12ace8: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x12ace8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_12acec:
    // 0x12acec: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x12acecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
label_12acf0:
    // 0x12acf0: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x12acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_12acf4:
    // 0x12acf4: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x12acf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_12acf8:
    // 0x12acf8: 0x2406004f  addiu       $a2, $zero, 0x4F
    ctx->pc = 0x12acf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_12acfc:
    // 0x12acfc: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x12acfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_12ad00:
    // 0x12ad00: 0x9ca2f19c  lwu         $v0, -0xE64($a1)
    ctx->pc = 0x12ad00u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 5), 4294963612)));
label_12ad04:
    // 0x12ad04: 0x9c63f1a0  lwu         $v1, -0xE60($v1)
    ctx->pc = 0x12ad04u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 4294963616)));
label_12ad08:
    // 0x12ad08: 0x8e24f168  lw          $a0, -0xE98($s1)
    ctx->pc = 0x12ad08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12ad0c:
    // 0x12ad0c: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x12ad0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
label_12ad10:
    // 0x12ad10: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12ad10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_12ad14:
    // 0x12ad14: 0xfc830010  sd          $v1, 0x10($a0)
    ctx->pc = 0x12ad14u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 3));
label_12ad18:
    // 0x12ad18: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x12ad18u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
label_12ad1c:
    // 0x12ad1c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x12ad1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12ad20:
    // 0x12ad20: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x12ad20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_12ad24:
    // 0x12ad24: 0xc6a10374  lwc1        $f1, 0x374($s5)
    ctx->pc = 0x12ad24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 884)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_12ad28:
    // 0x12ad28: 0x8c65dd58  lw          $a1, -0x22A8($v1)
    ctx->pc = 0x12ad28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294958424)));
label_12ad2c:
    // 0x12ad2c: 0x103140  sll         $a2, $s0, 5
    ctx->pc = 0x12ad2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
label_12ad30:
    // 0x12ad30: 0xc6a20370  lwc1        $f2, 0x370($s5)
    ctx->pc = 0x12ad30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_12ad34:
    // 0x12ad34: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x12ad34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
label_12ad38:
    // 0x12ad38: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x12ad38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_12ad3c:
    // 0x12ad3c: 0x53982  srl         $a3, $a1, 6
    ctx->pc = 0x12ad3cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 6));
label_12ad40:
    // 0x12ad40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12ad40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_12ad44:
    // 0x12ad44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12ad44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_12ad48:
    // 0x12ad48: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x12ad48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
label_12ad4c:
    // 0x12ad4c: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x12ad4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
label_12ad50:
    // 0x12ad50: 0x2463dd58  addiu       $v1, $v1, -0x22A8
    ctx->pc = 0x12ad50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958424));
label_12ad54:
    // 0x12ad54: 0x713b8  dsll        $v0, $a3, 14
    ctx->pc = 0x12ad54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << 14);
label_12ad58:
    // 0x12ad58: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x12ad58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
label_12ad5c:
    // 0x12ad5c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x12ad5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_12ad60:
    // 0x12ad60: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x12ad60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_12ad64:
    // 0x12ad64: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x12ad64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_12ad68:
    // 0x12ad68: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x12ad68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_12ad6c:
    // 0x12ad6c: 0x3c022800  lui         $v0, 0x2800
    ctx->pc = 0x12ad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10240 << 16));
label_12ad70:
    // 0x12ad70: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x12ad70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_12ad74:
    // 0x12ad74: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12ad74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_12ad78:
    // 0x12ad78: 0x44181000  mfc1        $t8, $f2
    ctx->pc = 0x12ad78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 24, bits); }
label_12ad7c:
    // 0x12ad7c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x12ad7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_12ad80:
    // 0x12ad80: 0x3403a000  ori         $v1, $zero, 0xA000
    ctx->pc = 0x12ad80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
label_12ad84:
    // 0x12ad84: 0x31cb8  dsll        $v1, $v1, 18
    ctx->pc = 0x12ad84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 18);
label_12ad88:
    // 0x12ad88: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12ad88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_12ad8c:
    // 0x12ad8c: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x12ad8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_12ad90:
    // 0x12ad90: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x12ad90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_12ad94:
    // 0x12ad94: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x12ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
label_12ad98:
    // 0x12ad98: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x12ad98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_12ad9c:
    // 0x12ad9c: 0x31cf8  dsll        $v1, $v1, 19
    ctx->pc = 0x12ad9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 19);
label_12ada0:
    // 0x12ada0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x12ada0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_12ada4:
    // 0x12ada4: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x12ada4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_12ada8:
    // 0x12ada8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x12ada8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_12adac:
    // 0x12adac: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x12adacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_12adb0:
    // 0x12adb0: 0x52c3a  dsrl        $a1, $a1, 16
    ctx->pc = 0x12adb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 16);
label_12adb4:
    // 0x12adb4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x12adb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_12adb8:
    // 0x12adb8: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x12adb8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
label_12adbc:
    // 0x12adbc: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x12adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
label_12adc0:
    // 0x12adc0: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x12adc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
label_12adc4:
    // 0x12adc4: 0x3131823  subu        $v1, $t8, $s3
    ctx->pc = 0x12adc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 19)));
label_12adc8:
    // 0x12adc8: 0xfc850040  sd          $a1, 0x40($a0)
    ctx->pc = 0x12adc8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 5));
label_12adcc:
    // 0x12adcc: 0x24090019  addiu       $t1, $zero, 0x19
    ctx->pc = 0x12adccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_12add0:
    // 0x12add0: 0x246501ff  addiu       $a1, $v1, 0x1FF
    ctx->pc = 0x12add0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 511));
label_12add4:
    // 0x12add4: 0x240a0041  addiu       $t2, $zero, 0x41
    ctx->pc = 0x12add4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_12add8:
    // 0x12add8: 0x240b0043  addiu       $t3, $zero, 0x43
    ctx->pc = 0x12add8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_12addc:
    // 0x12addc: 0xfc820020  sd          $v0, 0x20($a0)
    ctx->pc = 0x12addcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 2));
label_12ade0:
    // 0x12ade0: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x12ade0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
label_12ade4:
    // 0x12ade4: 0x240c003f  addiu       $t4, $zero, 0x3F
    ctx->pc = 0x12ade4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_12ade8:
    // 0x12ade8: 0x3c0d3f80  lui         $t5, 0x3F80
    ctx->pc = 0x12ade8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16256 << 16));
label_12adec:
    // 0x12adec: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x12adecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
label_12adf0:
    // 0x12adf0: 0x35ad8080  ori         $t5, $t5, 0x8080
    ctx->pc = 0x12adf0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32896);
label_12adf4:
    // 0x12adf4: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x12adf4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
label_12adf8:
    // 0x12adf8: 0x35ad8080  ori         $t5, $t5, 0x8080
    ctx->pc = 0x12adf8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32896);
label_12adfc:
    // 0x12adfc: 0x240e0060  addiu       $t6, $zero, 0x60
    ctx->pc = 0x12adfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_12ae00:
    // 0x12ae00: 0x240f0015  addiu       $t7, $zero, 0x15
    ctx->pc = 0x12ae00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_12ae04:
    // 0x12ae04: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x12ae04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_12ae08:
    // 0x12ae08: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x12ae08u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12ae0c:
    // 0x12ae0c: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x12ae0cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_12ae10:
    // 0x12ae10: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x12ae10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_12ae14:
    // 0x12ae14: 0x325102a  slt         $v0, $t9, $a1
    ctx->pc = 0x12ae14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_12ae18:
    // 0x12ae18: 0xfc890038  sd          $t1, 0x38($a0)
    ctx->pc = 0x12ae18u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 9));
label_12ae1c:
    // 0x12ae1c: 0xfc8a0048  sd          $t2, 0x48($a0)
    ctx->pc = 0x12ae1cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 10));
label_12ae20:
    // 0x12ae20: 0x246303fe  addiu       $v1, $v1, 0x3FE
    ctx->pc = 0x12ae20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1022));
label_12ae24:
    // 0x12ae24: 0xfc8b0058  sd          $t3, 0x58($a0)
    ctx->pc = 0x12ae24u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 11));
label_12ae28:
    // 0x12ae28: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x12ae28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_12ae2c:
    // 0x12ae2c: 0xfc860090  sd          $a2, 0x90($a0)
    ctx->pc = 0x12ae2cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 144), GPR_U64(ctx, 6));
label_12ae30:
    // 0x12ae30: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x12ae30u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
label_12ae34:
    // 0x12ae34: 0xfc8c0068  sd          $t4, 0x68($a0)
    ctx->pc = 0x12ae34u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 12));
label_12ae38:
    // 0x12ae38: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x12ae38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
label_12ae3c:
    // 0x12ae3c: 0xfc8d0070  sd          $t5, 0x70($a0)
    ctx->pc = 0x12ae3cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 112), GPR_U64(ctx, 13));
label_12ae40:
    // 0x12ae40: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x12ae40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
label_12ae44:
    // 0x12ae44: 0xfc940078  sd          $s4, 0x78($a0)
    ctx->pc = 0x12ae44u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 120), GPR_U64(ctx, 20));
label_12ae48:
    // 0x12ae48: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x12ae48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
label_12ae4c:
    // 0x12ae4c: 0xfc8e0080  sd          $t6, 0x80($a0)
    ctx->pc = 0x12ae4cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 128), GPR_U64(ctx, 14));
label_12ae50:
    // 0x12ae50: 0x2078025  or          $s0, $s0, $a3
    ctx->pc = 0x12ae50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 7));
label_12ae54:
    // 0x12ae54: 0xfc8f0088  sd          $t7, 0x88($a0)
    ctx->pc = 0x12ae54u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 136), GPR_U64(ctx, 15));
label_12ae58:
    // 0x12ae58: 0x34a43  sra         $t1, $v1, 9
    ctx->pc = 0x12ae58u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 3), 9));
label_12ae5c:
    // 0x12ae5c: 0xfc920098  sd          $s2, 0x98($a0)
    ctx->pc = 0x12ae5cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 152), GPR_U64(ctx, 18));
label_12ae60:
    // 0x12ae60: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x12ae60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12ae64:
    // 0x12ae64: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x12ae64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
label_12ae68:
    // 0x12ae68: 0xfc800030  sd          $zero, 0x30($a0)
    ctx->pc = 0x12ae68u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 0));
label_12ae6c:
    // 0x12ae6c: 0x35238000  ori         $v1, $t1, 0x8000
    ctx->pc = 0x12ae6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32768);
label_12ae70:
    // 0x12ae70: 0xfc800050  sd          $zero, 0x50($a0)
    ctx->pc = 0x12ae70u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 0));
label_12ae74:
    // 0x12ae74: 0x3c0541ab  lui         $a1, 0x41AB
    ctx->pc = 0x12ae74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16811 << 16));
label_12ae78:
    // 0x12ae78: 0xfc800060  sd          $zero, 0x60($a0)
    ctx->pc = 0x12ae78u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 96), GPR_U64(ctx, 0));
label_12ae7c:
    // 0x12ae7c: 0x248700c0  addiu       $a3, $a0, 0xC0
    ctx->pc = 0x12ae7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
label_12ae80:
    // 0x12ae80: 0xc6a0036c  lwc1        $f0, 0x36C($s5)
    ctx->pc = 0x12ae80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12ae84:
    // 0x12ae84: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x12ae84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
label_12ae88:
    // 0x12ae88: 0x9d02f1a8  lwu         $v0, -0xE58($t0)
    ctx->pc = 0x12ae88u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 8), 4294963624)));
label_12ae8c:
    // 0x12ae8c: 0xc6a10368  lwc1        $f1, 0x368($s5)
    ctx->pc = 0x12ae8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_12ae90:
    // 0x12ae90: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12ae90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_12ae94:
    // 0x12ae94: 0x21638  dsll        $v0, $v0, 24
    ctx->pc = 0x12ae94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 24);
label_12ae98:
    // 0x12ae98: 0xac8300b0  sw          $v1, 0xB0($a0)
    ctx->pc = 0x12ae98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 3));
label_12ae9c:
    // 0x12ae9c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x12ae9cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_12aea0:
    // 0x12aea0: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x12aea0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_12aea4:
    // 0x12aea4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12aea4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_12aea8:
    // 0x12aea8: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x12aea8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
label_12aeac:
    // 0x12aeac: 0x2068025  or          $s0, $s0, $a2
    ctx->pc = 0x12aeacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
label_12aeb0:
    // 0x12aeb0: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x12aeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_12aeb4:
    // 0x12aeb4: 0x24065353  addiu       $a2, $zero, 0x5353
    ctx->pc = 0x12aeb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
label_12aeb8:
    // 0x12aeb8: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x12aeb8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_12aebc:
    // 0x12aebc: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x12aebcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
label_12aec0:
    // 0x12aec0: 0xfc9000a0  sd          $s0, 0xA0($a0)
    ctx->pc = 0x12aec0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 160), GPR_U64(ctx, 16));
label_12aec4:
    // 0x12aec4: 0x248200b0  addiu       $v0, $a0, 0xB0
    ctx->pc = 0x12aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
label_12aec8:
    // 0x12aec8: 0xfc8300a8  sd          $v1, 0xA8($a0)
    ctx->pc = 0x12aec8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 168), GPR_U64(ctx, 3));
label_12aecc:
    // 0x12aecc: 0x26680200  addiu       $t0, $s3, 0x200
    ctx->pc = 0x12aeccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 512));
label_12aed0:
    // 0x12aed0: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x12aed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
label_12aed4:
    // 0x12aed4: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x12aed4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
label_12aed8:
    // 0x12aed8: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x12aed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_12aedc:
    // 0x12aedc: 0x19200023  blez        $t1, . + 4 + (0x23 << 2)
label_12aee0:
    if (ctx->pc == 0x12AEE0u) {
        ctx->pc = 0x12AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AEDCu;
        // 0x12aee0: 0xae27f168  sw          $a3, -0xE98($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AEE4u;
        goto label_12aee4;
    }
    ctx->pc = 0x12AEDCu;
    {
        const bool branch_taken_0x12aedc = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x12AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AEDCu;
        // 0x12aee0: 0xae27f168  sw          $a3, -0xE98($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aedc) {
            ctx->pc = 0x12AF6Cu;
            goto label_12af6c;
        }
    }
    ctx->pc = 0x12AEE4u;
label_12aee4:
    // 0x12aee4: 0x0  nop
    ctx->pc = 0x12aee4u;
    // NOP
label_12aee8:
    // 0x12aee8: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x12aee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12aeec:
    // 0x12aeec: 0x26630008  addiu       $v1, $s3, 0x8
    ctx->pc = 0x12aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_12aef0:
    // 0x12aef0: 0x25440008  addiu       $a0, $t2, 0x8
    ctx->pc = 0x12aef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
label_12aef4:
    // 0x12aef4: 0x25060008  addiu       $a2, $t0, 0x8
    ctx->pc = 0x12aef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
label_12aef8:
    // 0x12aef8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x12aef8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_12aefc:
    // 0x12aefc: 0x25670008  addiu       $a3, $t3, 0x8
    ctx->pc = 0x12aefcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
label_12af00:
    // 0x12af00: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x12af00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_12af04:
    // 0x12af04: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x12af04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
label_12af08:
    // 0x12af08: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x12af08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_12af0c:
    // 0x12af0c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x12af0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_12af10:
    // 0x12af10: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x12af10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12af14:
    // 0x12af14: 0xac530010  sw          $s3, 0x10($v0)
    ctx->pc = 0x12af14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 19));
label_12af18:
    // 0x12af18: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x12af18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_12af1c:
    // 0x12af1c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x12af1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_12af20:
    // 0x12af20: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x12af20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_12af24:
    // 0x12af24: 0xac6a0004  sw          $t2, 0x4($v1)
    ctx->pc = 0x12af24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 10));
label_12af28:
    // 0x12af28: 0x24450040  addiu       $a1, $v0, 0x40
    ctx->pc = 0x12af28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_12af2c:
    // 0x12af2c: 0xac790008  sw          $t9, 0x8($v1)
    ctx->pc = 0x12af2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 25));
label_12af30:
    // 0x12af30: 0x26730200  addiu       $s3, $s3, 0x200
    ctx->pc = 0x12af30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 512));
label_12af34:
    // 0x12af34: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x12af34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_12af38:
    // 0x12af38: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x12af38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_12af3c:
    // 0x12af3c: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x12af3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
label_12af40:
    // 0x12af40: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x12af40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_12af44:
    // 0x12af44: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x12af44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_12af48:
    // 0x12af48: 0xac480030  sw          $t0, 0x30($v0)
    ctx->pc = 0x12af48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 8));
label_12af4c:
    // 0x12af4c: 0x25080200  addiu       $t0, $t0, 0x200
    ctx->pc = 0x12af4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 512));
label_12af50:
    // 0x12af50: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x12af50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_12af54:
    // 0x12af54: 0x308102a  slt         $v0, $t8, $t0
    ctx->pc = 0x12af54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_12af58:
    // 0x12af58: 0xae25f168  sw          $a1, -0xE98($s1)
    ctx->pc = 0x12af58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 5));
label_12af5c:
    // 0x12af5c: 0x302400b  movn        $t0, $t8, $v0
    ctx->pc = 0x12af5cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 24));
label_12af60:
    // 0x12af60: 0xac6b0004  sw          $t3, 0x4($v1)
    ctx->pc = 0x12af60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 11));
label_12af64:
    // 0x12af64: 0x1520ffe0  bnez        $t1, . + 4 + (-0x20 << 2)
label_12af68:
    if (ctx->pc == 0x12AF68u) {
        ctx->pc = 0x12AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF64u;
        // 0x12af68: 0xac790008  sw          $t9, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AF6Cu;
        goto label_12af6c;
    }
    ctx->pc = 0x12AF64u;
    {
        const bool branch_taken_0x12af64 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x12AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF64u;
        // 0x12af68: 0xac790008  sw          $t9, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af64) {
            ctx->pc = 0x12AEE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_12aee8;
        }
    }
    ctx->pc = 0x12AF6Cu;
label_12af6c:
    // 0x12af6c: 0xc04fe92  jal         func_13FA48
label_12af70:
    if (ctx->pc == 0x12AF70u) {
        ctx->pc = 0x12AF74u;
        goto label_12af74;
    }
    ctx->pc = 0x12AF6Cu;
    SET_GPR_U32(ctx, 31, 0x12AF74u);
    ctx->pc = 0x13FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA48u, 0x12AF6Cu, 0x12AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AF74u;
label_12af74:
    // 0x12af74: 0xc04fd78  jal         func_13F5E0
label_12af78:
    if (ctx->pc == 0x12AF78u) {
        ctx->pc = 0x12AF7Cu;
        goto label_12af7c;
    }
    ctx->pc = 0x12AF74u;
    SET_GPR_U32(ctx, 31, 0x12AF7Cu);
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x12AF74u, 0x12AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AF7Cu;
label_12af7c:
    // 0x12af7c: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x12af7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_12af80:
    // 0x12af80: 0x8ca4f168  lw          $a0, -0xE98($a1)
    ctx->pc = 0x12af80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294963560)));
label_12af84:
    // 0x12af84: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12af84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12af88:
    // 0x12af88: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_12af8c:
    if (ctx->pc == 0x12AF8Cu) {
        ctx->pc = 0x12AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF88u;
        // 0x12af8c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AF90u;
        goto label_12af90;
    }
    ctx->pc = 0x12AF88u;
    {
        const bool branch_taken_0x12af88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AF88u;
        // 0x12af8c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12af88) {
            ctx->pc = 0x12AFB8u;
            goto label_12afb8;
        }
    }
    ctx->pc = 0x12AF90u;
label_12af90:
    // 0x12af90: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x12af90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_12af94:
    // 0x12af94: 0x0  nop
    ctx->pc = 0x12af94u;
    // NOP
label_12af98:
    // 0x12af98: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x12af98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_12af9c:
    // 0x12af9c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12af9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12afa0:
    // 0x12afa0: 0x0  nop
    ctx->pc = 0x12afa0u;
    // NOP
label_12afa4:
    // 0x12afa4: 0x0  nop
    ctx->pc = 0x12afa4u;
    // NOP
label_12afa8:
    // 0x12afa8: 0x0  nop
    ctx->pc = 0x12afa8u;
    // NOP
label_12afac:
    // 0x12afac: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12afb0:
    if (ctx->pc == 0x12AFB0u) {
        ctx->pc = 0x12AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFACu;
        // 0x12afb0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AFB4u;
        goto label_12afb4;
    }
    ctx->pc = 0x12AFACu;
    {
        const bool branch_taken_0x12afac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12afac) {
            ctx->pc = 0x12AFB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AFACu;
            // 0x12afb0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AF98u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12af98;
        }
    }
    ctx->pc = 0x12AFB4u;
label_12afb4:
    // 0x12afb4: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x12afb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_12afb8:
    // 0x12afb8: 0x3c036000  lui         $v1, 0x6000
    ctx->pc = 0x12afb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24576 << 16));
label_12afbc:
    // 0x12afbc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x12afbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_12afc0:
    // 0x12afc0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x12afc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_12afc4:
    // 0x12afc4: 0xaca2f168  sw          $v0, -0xE98($a1)
    ctx->pc = 0x12afc4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294963560), GPR_U32(ctx, 2));
label_12afc8:
    // 0x12afc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12afc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12afcc:
    // 0x12afcc: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12afccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12afd0:
    // 0x12afd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_12afd4:
    if (ctx->pc == 0x12AFD4u) {
        ctx->pc = 0x12AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFD0u;
        // 0x12afd4: 0x8ee2ed60  lw          $v0, -0x12A0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AFD8u;
        goto label_12afd8;
    }
    ctx->pc = 0x12AFD0u;
    {
        const bool branch_taken_0x12afd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFD0u;
        // 0x12afd4: 0x8ee2ed60  lw          $v0, -0x12A0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12afd0) {
            ctx->pc = 0x12B000u;
            goto label_12b000;
        }
    }
    ctx->pc = 0x12AFD8u;
label_12afd8:
    // 0x12afd8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x12afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_12afdc:
    // 0x12afdc: 0x0  nop
    ctx->pc = 0x12afdcu;
    // NOP
label_12afe0:
    // 0x12afe0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x12afe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_12afe4:
    // 0x12afe4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12afe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12afe8:
    // 0x12afe8: 0x0  nop
    ctx->pc = 0x12afe8u;
    // NOP
label_12afec:
    // 0x12afec: 0x0  nop
    ctx->pc = 0x12afecu;
    // NOP
label_12aff0:
    // 0x12aff0: 0x0  nop
    ctx->pc = 0x12aff0u;
    // NOP
label_12aff4:
    // 0x12aff4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12aff8:
    if (ctx->pc == 0x12AFF8u) {
        ctx->pc = 0x12AFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AFF4u;
        // 0x12aff8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12AFFCu;
        goto label_12affc;
    }
    ctx->pc = 0x12AFF4u;
    {
        const bool branch_taken_0x12aff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12aff4) {
            ctx->pc = 0x12AFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12AFF4u;
            // 0x12aff8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12AFE0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12afe0;
        }
    }
    ctx->pc = 0x12AFFCu;
label_12affc:
    // 0x12affc: 0x8ee2ed60  lw          $v0, -0x12A0($s7)
    ctx->pc = 0x12affcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294962528)));
label_12b000:
    // 0x12b000: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x12b000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_12b004:
    // 0x12b004: 0xaca4f168  sw          $a0, -0xE98($a1)
    ctx->pc = 0x12b004u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294963560), GPR_U32(ctx, 4));
label_12b008:
    // 0x12b008: 0x2471ed68  addiu       $s1, $v1, -0x1298
    ctx->pc = 0x12b008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962536));
label_12b00c:
    // 0x12b00c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x12b00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_12b010:
    // 0x12b010: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12b010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12b014:
    // 0x12b014: 0xaee5ed60  sw          $a1, -0x12A0($s7)
    ctx->pc = 0x12b014u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294962528), GPR_U32(ctx, 5));
label_12b018:
    // 0x12b018: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12b018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12b01c:
    // 0x12b01c: 0x2ca30100  sltiu       $v1, $a1, 0x100
    ctx->pc = 0x12b01cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_12b020:
    // 0x12b020: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12b020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12b024:
    // 0x12b024: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_12b028:
    if (ctx->pc == 0x12B028u) {
        ctx->pc = 0x12B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B024u;
        // 0x12b028: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B02Cu;
        goto label_12b02c;
    }
    ctx->pc = 0x12B024u;
    {
        const bool branch_taken_0x12b024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B024u;
        // 0x12b028: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b024) {
            ctx->pc = 0x12B03Cu;
            goto label_12b03c;
        }
    }
    ctx->pc = 0x12B02Cu;
label_12b02c:
    // 0x12b02c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x12b02cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12b030:
    // 0x12b030: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12b030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12b034:
    // 0x12b034: 0xc04fe32  jal         func_13F8C8
label_12b038:
    if (ctx->pc == 0x12B038u) {
        ctx->pc = 0x12B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B034u;
        // 0x12b038: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B03Cu;
        goto label_12b03c;
    }
    ctx->pc = 0x12B034u;
    SET_GPR_U32(ctx, 31, 0x12B03Cu);
    ctx->pc = 0x12B038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B034u;
    // 0x12b038: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12B034u, 0x12B03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B03Cu;
label_12b03c:
    // 0x12b03c: 0x27c3bb98  addiu       $v1, $fp, -0x4468
    ctx->pc = 0x12b03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949784));
label_12b040:
    // 0x12b040: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x12b040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_12b044:
    // 0x12b044: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12b044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_12b048:
    // 0x12b048: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x12b048u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_12b04c:
    // 0x12b04c: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x12b04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_12b050:
    // 0x12b050: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x12b050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_12b054:
    // 0x12b054: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x12b054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_12b058:
    // 0x12b058: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12b058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_12b05c:
    // 0x12b05c: 0xaec3000c  sw          $v1, 0xC($s6)
    ctx->pc = 0x12b05cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
label_12b060:
    // 0x12b060: 0x8ec20018  lw          $v0, 0x18($s6)
    ctx->pc = 0x12b060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
label_12b064:
    // 0x12b064: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x12b064u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_12b068:
    // 0x12b068: 0x8cc5f168  lw          $a1, -0xE98($a2)
    ctx->pc = 0x12b068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294963560)));
label_12b06c:
    // 0x12b06c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x12b06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12b070:
    // 0x12b070: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x12b070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_12b074:
    // 0x12b074: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_12b078:
    if (ctx->pc == 0x12B078u) {
        ctx->pc = 0x12B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B074u;
        // 0x12b078: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B07Cu;
        goto label_12b07c;
    }
    ctx->pc = 0x12B074u;
    {
        const bool branch_taken_0x12b074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B074u;
        // 0x12b078: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b074) {
            ctx->pc = 0x12B0A0u;
            goto label_12b0a0;
        }
    }
    ctx->pc = 0x12B07Cu;
label_12b07c:
    // 0x12b07c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x12b07cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_12b080:
    // 0x12b080: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x12b080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_12b084:
    // 0x12b084: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x12b084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_12b088:
    // 0x12b088: 0x0  nop
    ctx->pc = 0x12b088u;
    // NOP
label_12b08c:
    // 0x12b08c: 0x0  nop
    ctx->pc = 0x12b08cu;
    // NOP
label_12b090:
    // 0x12b090: 0x0  nop
    ctx->pc = 0x12b090u;
    // NOP
label_12b094:
    // 0x12b094: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12b098:
    if (ctx->pc == 0x12B098u) {
        ctx->pc = 0x12B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B094u;
        // 0x12b098: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B09Cu;
        goto label_12b09c;
    }
    ctx->pc = 0x12B094u;
    {
        const bool branch_taken_0x12b094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b094) {
            ctx->pc = 0x12B098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12B094u;
            // 0x12b098: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12B080u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12b080;
        }
    }
    ctx->pc = 0x12B09Cu;
label_12b09c:
    // 0x12b09c: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x12b09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_12b0a0:
    // 0x12b0a0: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x12b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_12b0a4:
    // 0x12b0a4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x12b0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_12b0a8:
    // 0x12b0a8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x12b0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_12b0ac:
    // 0x12b0ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x12b0acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_12b0b0:
    // 0x12b0b0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x12b0b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_12b0b4:
    // 0x12b0b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x12b0b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_12b0b8:
    // 0x12b0b8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x12b0b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_12b0bc:
    // 0x12b0bc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x12b0bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12b0c0:
    // 0x12b0c0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x12b0c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12b0c4:
    // 0x12b0c4: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x12b0c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12b0c8:
    // 0x12b0c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12b0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12b0cc:
    // 0x12b0cc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x12b0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_12b0d0:
    // 0x12b0d0: 0xacc3f168  sw          $v1, -0xE98($a2)
    ctx->pc = 0x12b0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294963560), GPR_U32(ctx, 3));
label_12b0d4:
    // 0x12b0d4: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x12b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_12b0d8:
    // 0x12b0d8: 0x3e00008  jr          $ra
label_12b0dc:
    if (ctx->pc == 0x12B0DCu) {
        ctx->pc = 0x12B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B0D8u;
        // 0x12b0dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B0E0u;
        goto label_12b0e0;
    }
    ctx->pc = 0x12B0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B0D8u;
        // 0x12b0dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B0E0u;
label_12b0e0:
    // 0x12b0e0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x12b0e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_12b0e4:
    // 0x12b0e4: 0x0  nop
    ctx->pc = 0x12b0e4u;
    // NOP
label_12b0e8:
    // 0x12b0e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12b0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_12b0ec:
    // 0x12b0ec: 0x0  nop
    ctx->pc = 0x12b0ecu;
    // NOP
label_12b0f0:
    // 0x12b0f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12b0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_12b0f4:
    // 0x12b0f4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12b0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_12b0f8:
    // 0x12b0f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x12b0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_12b0fc:
    // 0x12b0fc: 0x2442c478  addiu       $v0, $v0, -0x3B88
    ctx->pc = 0x12b0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952056));
label_12b100:
    // 0x12b100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_12b104:
    // 0x12b104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12b104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12b108:
    // 0x12b108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12b108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12b10c:
    // 0x12b10c: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x12b10cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
label_12b110:
    // 0x12b110: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x12b110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_12b114:
    // 0x12b114: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
label_12b118:
    if (ctx->pc == 0x12B118u) {
        ctx->pc = 0x12B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B114u;
        // 0x12b118: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B11Cu;
        goto label_12b11c;
    }
    ctx->pc = 0x12B114u;
    {
        const bool branch_taken_0x12b114 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x12B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B114u;
        // 0x12b118: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b114) {
            ctx->pc = 0x12B124u;
            goto label_12b124;
        }
    }
    ctx->pc = 0x12B11Cu;
label_12b11c:
    // 0x12b11c: 0xc04f59a  jal         func_13D668
label_12b120:
    if (ctx->pc == 0x12B120u) {
        ctx->pc = 0x12B120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B11Cu;
        // 0x12b120: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B124u;
        goto label_12b124;
    }
    ctx->pc = 0x12B11Cu;
    SET_GPR_U32(ctx, 31, 0x12B124u);
    ctx->pc = 0x12B120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B11Cu;
    // 0x12b120: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x12B11Cu, 0x12B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B124u;
label_12b124:
    // 0x12b124: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x12b124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_12b128:
    // 0x12b128: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12b12c:
    // 0x12b12c: 0x2442c9b8  addiu       $v0, $v0, -0x3648
    ctx->pc = 0x12b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953400));
label_12b130:
    // 0x12b130: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12b130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12b134:
    // 0x12b134: 0xc08e4a0  jal         func_239280
label_12b138:
    if (ctx->pc == 0x12B138u) {
        ctx->pc = 0x12B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B134u;
        // 0x12b138: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B13Cu;
        goto label_12b13c;
    }
    ctx->pc = 0x12B134u;
    SET_GPR_U32(ctx, 31, 0x12B13Cu);
    ctx->pc = 0x12B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B134u;
    // 0x12b138: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239280u, 0x12B134u, 0x12B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B13Cu;
label_12b13c:
    // 0x12b13c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x12b13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_12b140:
    // 0x12b140: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_12b144:
    if (ctx->pc == 0x12B144u) {
        ctx->pc = 0x12B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B140u;
        // 0x12b144: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B148u;
        goto label_12b148;
    }
    ctx->pc = 0x12B140u;
    {
        const bool branch_taken_0x12b140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b140) {
            ctx->pc = 0x12B144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12B140u;
            // 0x12b144: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12B154u;
            goto label_12b154;
        }
    }
    ctx->pc = 0x12B148u;
label_12b148:
    // 0x12b148: 0xc04f6e6  jal         func_13DB98
label_12b14c:
    if (ctx->pc == 0x12B14Cu) {
        ctx->pc = 0x12B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B148u;
        // 0x12b14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B150u;
        goto label_12b150;
    }
    ctx->pc = 0x12B148u;
    SET_GPR_U32(ctx, 31, 0x12B150u);
    ctx->pc = 0x12B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B148u;
    // 0x12b14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x12B148u, 0x12B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B150u;
label_12b150:
    // 0x12b150: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x12b150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12b154:
    // 0x12b154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12b158:
    // 0x12b158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12b158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12b15c:
    // 0x12b15c: 0x3e00008  jr          $ra
label_12b160:
    if (ctx->pc == 0x12B160u) {
        ctx->pc = 0x12B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B15Cu;
        // 0x12b160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B164u;
        goto label_12b164;
    }
    ctx->pc = 0x12B15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B15Cu;
        // 0x12b160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B164u;
label_12b164:
    // 0x12b164: 0x0  nop
    ctx->pc = 0x12b164u;
    // NOP
    ctx->pc = 0x12b168u;
}
