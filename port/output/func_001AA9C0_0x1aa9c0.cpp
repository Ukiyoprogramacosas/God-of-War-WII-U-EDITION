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

// Function: func_001AA9C0
// Address: 0x1aa9c0 - 0x1ab048
void func_001AA9C0_0x1aa9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AA9C0_0x1aa9c0");
#endif

    switch (ctx->pc) {
        case 0x1aa9c0u: goto label_1aa9c0;
        case 0x1aa9c4u: goto label_1aa9c4;
        case 0x1aa9c8u: goto label_1aa9c8;
        case 0x1aa9ccu: goto label_1aa9cc;
        case 0x1aa9d0u: goto label_1aa9d0;
        case 0x1aa9d4u: goto label_1aa9d4;
        case 0x1aa9d8u: goto label_1aa9d8;
        case 0x1aa9dcu: goto label_1aa9dc;
        case 0x1aa9e0u: goto label_1aa9e0;
        case 0x1aa9e4u: goto label_1aa9e4;
        case 0x1aa9e8u: goto label_1aa9e8;
        case 0x1aa9ecu: goto label_1aa9ec;
        case 0x1aa9f0u: goto label_1aa9f0;
        case 0x1aa9f4u: goto label_1aa9f4;
        case 0x1aa9f8u: goto label_1aa9f8;
        case 0x1aa9fcu: goto label_1aa9fc;
        case 0x1aaa00u: goto label_1aaa00;
        case 0x1aaa04u: goto label_1aaa04;
        case 0x1aaa08u: goto label_1aaa08;
        case 0x1aaa0cu: goto label_1aaa0c;
        case 0x1aaa10u: goto label_1aaa10;
        case 0x1aaa14u: goto label_1aaa14;
        case 0x1aaa18u: goto label_1aaa18;
        case 0x1aaa1cu: goto label_1aaa1c;
        case 0x1aaa20u: goto label_1aaa20;
        case 0x1aaa24u: goto label_1aaa24;
        case 0x1aaa28u: goto label_1aaa28;
        case 0x1aaa2cu: goto label_1aaa2c;
        case 0x1aaa30u: goto label_1aaa30;
        case 0x1aaa34u: goto label_1aaa34;
        case 0x1aaa38u: goto label_1aaa38;
        case 0x1aaa3cu: goto label_1aaa3c;
        case 0x1aaa40u: goto label_1aaa40;
        case 0x1aaa44u: goto label_1aaa44;
        case 0x1aaa48u: goto label_1aaa48;
        case 0x1aaa4cu: goto label_1aaa4c;
        case 0x1aaa50u: goto label_1aaa50;
        case 0x1aaa54u: goto label_1aaa54;
        case 0x1aaa58u: goto label_1aaa58;
        case 0x1aaa5cu: goto label_1aaa5c;
        case 0x1aaa60u: goto label_1aaa60;
        case 0x1aaa64u: goto label_1aaa64;
        case 0x1aaa68u: goto label_1aaa68;
        case 0x1aaa6cu: goto label_1aaa6c;
        case 0x1aaa70u: goto label_1aaa70;
        case 0x1aaa74u: goto label_1aaa74;
        case 0x1aaa78u: goto label_1aaa78;
        case 0x1aaa7cu: goto label_1aaa7c;
        case 0x1aaa80u: goto label_1aaa80;
        case 0x1aaa84u: goto label_1aaa84;
        case 0x1aaa88u: goto label_1aaa88;
        case 0x1aaa8cu: goto label_1aaa8c;
        case 0x1aaa90u: goto label_1aaa90;
        case 0x1aaa94u: goto label_1aaa94;
        case 0x1aaa98u: goto label_1aaa98;
        case 0x1aaa9cu: goto label_1aaa9c;
        case 0x1aaaa0u: goto label_1aaaa0;
        case 0x1aaaa4u: goto label_1aaaa4;
        case 0x1aaaa8u: goto label_1aaaa8;
        case 0x1aaaacu: goto label_1aaaac;
        case 0x1aaab0u: goto label_1aaab0;
        case 0x1aaab4u: goto label_1aaab4;
        case 0x1aaab8u: goto label_1aaab8;
        case 0x1aaabcu: goto label_1aaabc;
        case 0x1aaac0u: goto label_1aaac0;
        case 0x1aaac4u: goto label_1aaac4;
        case 0x1aaac8u: goto label_1aaac8;
        case 0x1aaaccu: goto label_1aaacc;
        case 0x1aaad0u: goto label_1aaad0;
        case 0x1aaad4u: goto label_1aaad4;
        case 0x1aaad8u: goto label_1aaad8;
        case 0x1aaadcu: goto label_1aaadc;
        case 0x1aaae0u: goto label_1aaae0;
        case 0x1aaae4u: goto label_1aaae4;
        case 0x1aaae8u: goto label_1aaae8;
        case 0x1aaaecu: goto label_1aaaec;
        case 0x1aaaf0u: goto label_1aaaf0;
        case 0x1aaaf4u: goto label_1aaaf4;
        case 0x1aaaf8u: goto label_1aaaf8;
        case 0x1aaafcu: goto label_1aaafc;
        case 0x1aab00u: goto label_1aab00;
        case 0x1aab04u: goto label_1aab04;
        case 0x1aab08u: goto label_1aab08;
        case 0x1aab0cu: goto label_1aab0c;
        case 0x1aab10u: goto label_1aab10;
        case 0x1aab14u: goto label_1aab14;
        case 0x1aab18u: goto label_1aab18;
        case 0x1aab1cu: goto label_1aab1c;
        case 0x1aab20u: goto label_1aab20;
        case 0x1aab24u: goto label_1aab24;
        case 0x1aab28u: goto label_1aab28;
        case 0x1aab2cu: goto label_1aab2c;
        case 0x1aab30u: goto label_1aab30;
        case 0x1aab34u: goto label_1aab34;
        case 0x1aab38u: goto label_1aab38;
        case 0x1aab3cu: goto label_1aab3c;
        case 0x1aab40u: goto label_1aab40;
        case 0x1aab44u: goto label_1aab44;
        case 0x1aab48u: goto label_1aab48;
        case 0x1aab4cu: goto label_1aab4c;
        case 0x1aab50u: goto label_1aab50;
        case 0x1aab54u: goto label_1aab54;
        case 0x1aab58u: goto label_1aab58;
        case 0x1aab5cu: goto label_1aab5c;
        case 0x1aab60u: goto label_1aab60;
        case 0x1aab64u: goto label_1aab64;
        case 0x1aab68u: goto label_1aab68;
        case 0x1aab6cu: goto label_1aab6c;
        case 0x1aab70u: goto label_1aab70;
        case 0x1aab74u: goto label_1aab74;
        case 0x1aab78u: goto label_1aab78;
        case 0x1aab7cu: goto label_1aab7c;
        case 0x1aab80u: goto label_1aab80;
        case 0x1aab84u: goto label_1aab84;
        case 0x1aab88u: goto label_1aab88;
        case 0x1aab8cu: goto label_1aab8c;
        case 0x1aab90u: goto label_1aab90;
        case 0x1aab94u: goto label_1aab94;
        case 0x1aab98u: goto label_1aab98;
        case 0x1aab9cu: goto label_1aab9c;
        case 0x1aaba0u: goto label_1aaba0;
        case 0x1aaba4u: goto label_1aaba4;
        case 0x1aaba8u: goto label_1aaba8;
        case 0x1aabacu: goto label_1aabac;
        case 0x1aabb0u: goto label_1aabb0;
        case 0x1aabb4u: goto label_1aabb4;
        case 0x1aabb8u: goto label_1aabb8;
        case 0x1aabbcu: goto label_1aabbc;
        case 0x1aabc0u: goto label_1aabc0;
        case 0x1aabc4u: goto label_1aabc4;
        case 0x1aabc8u: goto label_1aabc8;
        case 0x1aabccu: goto label_1aabcc;
        case 0x1aabd0u: goto label_1aabd0;
        case 0x1aabd4u: goto label_1aabd4;
        case 0x1aabd8u: goto label_1aabd8;
        case 0x1aabdcu: goto label_1aabdc;
        case 0x1aabe0u: goto label_1aabe0;
        case 0x1aabe4u: goto label_1aabe4;
        case 0x1aabe8u: goto label_1aabe8;
        case 0x1aabecu: goto label_1aabec;
        case 0x1aabf0u: goto label_1aabf0;
        case 0x1aabf4u: goto label_1aabf4;
        case 0x1aabf8u: goto label_1aabf8;
        case 0x1aabfcu: goto label_1aabfc;
        case 0x1aac00u: goto label_1aac00;
        case 0x1aac04u: goto label_1aac04;
        case 0x1aac08u: goto label_1aac08;
        case 0x1aac0cu: goto label_1aac0c;
        case 0x1aac10u: goto label_1aac10;
        case 0x1aac14u: goto label_1aac14;
        case 0x1aac18u: goto label_1aac18;
        case 0x1aac1cu: goto label_1aac1c;
        case 0x1aac20u: goto label_1aac20;
        case 0x1aac24u: goto label_1aac24;
        case 0x1aac28u: goto label_1aac28;
        case 0x1aac2cu: goto label_1aac2c;
        case 0x1aac30u: goto label_1aac30;
        case 0x1aac34u: goto label_1aac34;
        case 0x1aac38u: goto label_1aac38;
        case 0x1aac3cu: goto label_1aac3c;
        case 0x1aac40u: goto label_1aac40;
        case 0x1aac44u: goto label_1aac44;
        case 0x1aac48u: goto label_1aac48;
        case 0x1aac4cu: goto label_1aac4c;
        case 0x1aac50u: goto label_1aac50;
        case 0x1aac54u: goto label_1aac54;
        case 0x1aac58u: goto label_1aac58;
        case 0x1aac5cu: goto label_1aac5c;
        case 0x1aac60u: goto label_1aac60;
        case 0x1aac64u: goto label_1aac64;
        case 0x1aac68u: goto label_1aac68;
        case 0x1aac6cu: goto label_1aac6c;
        case 0x1aac70u: goto label_1aac70;
        case 0x1aac74u: goto label_1aac74;
        case 0x1aac78u: goto label_1aac78;
        case 0x1aac7cu: goto label_1aac7c;
        case 0x1aac80u: goto label_1aac80;
        case 0x1aac84u: goto label_1aac84;
        case 0x1aac88u: goto label_1aac88;
        case 0x1aac8cu: goto label_1aac8c;
        case 0x1aac90u: goto label_1aac90;
        case 0x1aac94u: goto label_1aac94;
        case 0x1aac98u: goto label_1aac98;
        case 0x1aac9cu: goto label_1aac9c;
        case 0x1aaca0u: goto label_1aaca0;
        case 0x1aaca4u: goto label_1aaca4;
        case 0x1aaca8u: goto label_1aaca8;
        case 0x1aacacu: goto label_1aacac;
        case 0x1aacb0u: goto label_1aacb0;
        case 0x1aacb4u: goto label_1aacb4;
        case 0x1aacb8u: goto label_1aacb8;
        case 0x1aacbcu: goto label_1aacbc;
        case 0x1aacc0u: goto label_1aacc0;
        case 0x1aacc4u: goto label_1aacc4;
        case 0x1aacc8u: goto label_1aacc8;
        case 0x1aacccu: goto label_1aaccc;
        case 0x1aacd0u: goto label_1aacd0;
        case 0x1aacd4u: goto label_1aacd4;
        case 0x1aacd8u: goto label_1aacd8;
        case 0x1aacdcu: goto label_1aacdc;
        case 0x1aace0u: goto label_1aace0;
        case 0x1aace4u: goto label_1aace4;
        case 0x1aace8u: goto label_1aace8;
        case 0x1aacecu: goto label_1aacec;
        case 0x1aacf0u: goto label_1aacf0;
        case 0x1aacf4u: goto label_1aacf4;
        case 0x1aacf8u: goto label_1aacf8;
        case 0x1aacfcu: goto label_1aacfc;
        case 0x1aad00u: goto label_1aad00;
        case 0x1aad04u: goto label_1aad04;
        case 0x1aad08u: goto label_1aad08;
        case 0x1aad0cu: goto label_1aad0c;
        case 0x1aad10u: goto label_1aad10;
        case 0x1aad14u: goto label_1aad14;
        case 0x1aad18u: goto label_1aad18;
        case 0x1aad1cu: goto label_1aad1c;
        case 0x1aad20u: goto label_1aad20;
        case 0x1aad24u: goto label_1aad24;
        case 0x1aad28u: goto label_1aad28;
        case 0x1aad2cu: goto label_1aad2c;
        case 0x1aad30u: goto label_1aad30;
        case 0x1aad34u: goto label_1aad34;
        case 0x1aad38u: goto label_1aad38;
        case 0x1aad3cu: goto label_1aad3c;
        case 0x1aad40u: goto label_1aad40;
        case 0x1aad44u: goto label_1aad44;
        case 0x1aad48u: goto label_1aad48;
        case 0x1aad4cu: goto label_1aad4c;
        case 0x1aad50u: goto label_1aad50;
        case 0x1aad54u: goto label_1aad54;
        case 0x1aad58u: goto label_1aad58;
        case 0x1aad5cu: goto label_1aad5c;
        case 0x1aad60u: goto label_1aad60;
        case 0x1aad64u: goto label_1aad64;
        case 0x1aad68u: goto label_1aad68;
        case 0x1aad6cu: goto label_1aad6c;
        case 0x1aad70u: goto label_1aad70;
        case 0x1aad74u: goto label_1aad74;
        case 0x1aad78u: goto label_1aad78;
        case 0x1aad7cu: goto label_1aad7c;
        case 0x1aad80u: goto label_1aad80;
        case 0x1aad84u: goto label_1aad84;
        case 0x1aad88u: goto label_1aad88;
        case 0x1aad8cu: goto label_1aad8c;
        case 0x1aad90u: goto label_1aad90;
        case 0x1aad94u: goto label_1aad94;
        case 0x1aad98u: goto label_1aad98;
        case 0x1aad9cu: goto label_1aad9c;
        case 0x1aada0u: goto label_1aada0;
        case 0x1aada4u: goto label_1aada4;
        case 0x1aada8u: goto label_1aada8;
        case 0x1aadacu: goto label_1aadac;
        case 0x1aadb0u: goto label_1aadb0;
        case 0x1aadb4u: goto label_1aadb4;
        case 0x1aadb8u: goto label_1aadb8;
        case 0x1aadbcu: goto label_1aadbc;
        case 0x1aadc0u: goto label_1aadc0;
        case 0x1aadc4u: goto label_1aadc4;
        case 0x1aadc8u: goto label_1aadc8;
        case 0x1aadccu: goto label_1aadcc;
        case 0x1aadd0u: goto label_1aadd0;
        case 0x1aadd4u: goto label_1aadd4;
        case 0x1aadd8u: goto label_1aadd8;
        case 0x1aaddcu: goto label_1aaddc;
        case 0x1aade0u: goto label_1aade0;
        case 0x1aade4u: goto label_1aade4;
        case 0x1aade8u: goto label_1aade8;
        case 0x1aadecu: goto label_1aadec;
        case 0x1aadf0u: goto label_1aadf0;
        case 0x1aadf4u: goto label_1aadf4;
        case 0x1aadf8u: goto label_1aadf8;
        case 0x1aadfcu: goto label_1aadfc;
        case 0x1aae00u: goto label_1aae00;
        case 0x1aae04u: goto label_1aae04;
        case 0x1aae08u: goto label_1aae08;
        case 0x1aae0cu: goto label_1aae0c;
        case 0x1aae10u: goto label_1aae10;
        case 0x1aae14u: goto label_1aae14;
        case 0x1aae18u: goto label_1aae18;
        case 0x1aae1cu: goto label_1aae1c;
        case 0x1aae20u: goto label_1aae20;
        case 0x1aae24u: goto label_1aae24;
        case 0x1aae28u: goto label_1aae28;
        case 0x1aae2cu: goto label_1aae2c;
        case 0x1aae30u: goto label_1aae30;
        case 0x1aae34u: goto label_1aae34;
        case 0x1aae38u: goto label_1aae38;
        case 0x1aae3cu: goto label_1aae3c;
        case 0x1aae40u: goto label_1aae40;
        case 0x1aae44u: goto label_1aae44;
        case 0x1aae48u: goto label_1aae48;
        case 0x1aae4cu: goto label_1aae4c;
        case 0x1aae50u: goto label_1aae50;
        case 0x1aae54u: goto label_1aae54;
        case 0x1aae58u: goto label_1aae58;
        case 0x1aae5cu: goto label_1aae5c;
        case 0x1aae60u: goto label_1aae60;
        case 0x1aae64u: goto label_1aae64;
        case 0x1aae68u: goto label_1aae68;
        case 0x1aae6cu: goto label_1aae6c;
        case 0x1aae70u: goto label_1aae70;
        case 0x1aae74u: goto label_1aae74;
        case 0x1aae78u: goto label_1aae78;
        case 0x1aae7cu: goto label_1aae7c;
        case 0x1aae80u: goto label_1aae80;
        case 0x1aae84u: goto label_1aae84;
        case 0x1aae88u: goto label_1aae88;
        case 0x1aae8cu: goto label_1aae8c;
        case 0x1aae90u: goto label_1aae90;
        case 0x1aae94u: goto label_1aae94;
        case 0x1aae98u: goto label_1aae98;
        case 0x1aae9cu: goto label_1aae9c;
        case 0x1aaea0u: goto label_1aaea0;
        case 0x1aaea4u: goto label_1aaea4;
        case 0x1aaea8u: goto label_1aaea8;
        case 0x1aaeacu: goto label_1aaeac;
        case 0x1aaeb0u: goto label_1aaeb0;
        case 0x1aaeb4u: goto label_1aaeb4;
        case 0x1aaeb8u: goto label_1aaeb8;
        case 0x1aaebcu: goto label_1aaebc;
        case 0x1aaec0u: goto label_1aaec0;
        case 0x1aaec4u: goto label_1aaec4;
        case 0x1aaec8u: goto label_1aaec8;
        case 0x1aaeccu: goto label_1aaecc;
        case 0x1aaed0u: goto label_1aaed0;
        case 0x1aaed4u: goto label_1aaed4;
        case 0x1aaed8u: goto label_1aaed8;
        case 0x1aaedcu: goto label_1aaedc;
        case 0x1aaee0u: goto label_1aaee0;
        case 0x1aaee4u: goto label_1aaee4;
        case 0x1aaee8u: goto label_1aaee8;
        case 0x1aaeecu: goto label_1aaeec;
        case 0x1aaef0u: goto label_1aaef0;
        case 0x1aaef4u: goto label_1aaef4;
        case 0x1aaef8u: goto label_1aaef8;
        case 0x1aaefcu: goto label_1aaefc;
        case 0x1aaf00u: goto label_1aaf00;
        case 0x1aaf04u: goto label_1aaf04;
        case 0x1aaf08u: goto label_1aaf08;
        case 0x1aaf0cu: goto label_1aaf0c;
        case 0x1aaf10u: goto label_1aaf10;
        case 0x1aaf14u: goto label_1aaf14;
        case 0x1aaf18u: goto label_1aaf18;
        case 0x1aaf1cu: goto label_1aaf1c;
        case 0x1aaf20u: goto label_1aaf20;
        case 0x1aaf24u: goto label_1aaf24;
        case 0x1aaf28u: goto label_1aaf28;
        case 0x1aaf2cu: goto label_1aaf2c;
        case 0x1aaf30u: goto label_1aaf30;
        case 0x1aaf34u: goto label_1aaf34;
        case 0x1aaf38u: goto label_1aaf38;
        case 0x1aaf3cu: goto label_1aaf3c;
        case 0x1aaf40u: goto label_1aaf40;
        case 0x1aaf44u: goto label_1aaf44;
        case 0x1aaf48u: goto label_1aaf48;
        case 0x1aaf4cu: goto label_1aaf4c;
        case 0x1aaf50u: goto label_1aaf50;
        case 0x1aaf54u: goto label_1aaf54;
        case 0x1aaf58u: goto label_1aaf58;
        case 0x1aaf5cu: goto label_1aaf5c;
        case 0x1aaf60u: goto label_1aaf60;
        case 0x1aaf64u: goto label_1aaf64;
        case 0x1aaf68u: goto label_1aaf68;
        case 0x1aaf6cu: goto label_1aaf6c;
        case 0x1aaf70u: goto label_1aaf70;
        case 0x1aaf74u: goto label_1aaf74;
        case 0x1aaf78u: goto label_1aaf78;
        case 0x1aaf7cu: goto label_1aaf7c;
        case 0x1aaf80u: goto label_1aaf80;
        case 0x1aaf84u: goto label_1aaf84;
        case 0x1aaf88u: goto label_1aaf88;
        case 0x1aaf8cu: goto label_1aaf8c;
        case 0x1aaf90u: goto label_1aaf90;
        case 0x1aaf94u: goto label_1aaf94;
        case 0x1aaf98u: goto label_1aaf98;
        case 0x1aaf9cu: goto label_1aaf9c;
        case 0x1aafa0u: goto label_1aafa0;
        case 0x1aafa4u: goto label_1aafa4;
        case 0x1aafa8u: goto label_1aafa8;
        case 0x1aafacu: goto label_1aafac;
        case 0x1aafb0u: goto label_1aafb0;
        case 0x1aafb4u: goto label_1aafb4;
        case 0x1aafb8u: goto label_1aafb8;
        case 0x1aafbcu: goto label_1aafbc;
        case 0x1aafc0u: goto label_1aafc0;
        case 0x1aafc4u: goto label_1aafc4;
        case 0x1aafc8u: goto label_1aafc8;
        case 0x1aafccu: goto label_1aafcc;
        case 0x1aafd0u: goto label_1aafd0;
        case 0x1aafd4u: goto label_1aafd4;
        case 0x1aafd8u: goto label_1aafd8;
        case 0x1aafdcu: goto label_1aafdc;
        case 0x1aafe0u: goto label_1aafe0;
        case 0x1aafe4u: goto label_1aafe4;
        case 0x1aafe8u: goto label_1aafe8;
        case 0x1aafecu: goto label_1aafec;
        case 0x1aaff0u: goto label_1aaff0;
        case 0x1aaff4u: goto label_1aaff4;
        case 0x1aaff8u: goto label_1aaff8;
        case 0x1aaffcu: goto label_1aaffc;
        case 0x1ab000u: goto label_1ab000;
        case 0x1ab004u: goto label_1ab004;
        case 0x1ab008u: goto label_1ab008;
        case 0x1ab00cu: goto label_1ab00c;
        case 0x1ab010u: goto label_1ab010;
        case 0x1ab014u: goto label_1ab014;
        case 0x1ab018u: goto label_1ab018;
        case 0x1ab01cu: goto label_1ab01c;
        case 0x1ab020u: goto label_1ab020;
        case 0x1ab024u: goto label_1ab024;
        case 0x1ab028u: goto label_1ab028;
        case 0x1ab02cu: goto label_1ab02c;
        case 0x1ab030u: goto label_1ab030;
        case 0x1ab034u: goto label_1ab034;
        case 0x1ab038u: goto label_1ab038;
        case 0x1ab03cu: goto label_1ab03c;
        case 0x1ab040u: goto label_1ab040;
        case 0x1ab044u: goto label_1ab044;
        default: break;
    }

    ctx->pc = 0x1aa9c0u;

label_1aa9c0:
    // 0x1aa9c0: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x1aa9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
label_1aa9c4:
    // 0x1aa9c4: 0x7fb30290  sq          $s3, 0x290($sp)
    ctx->pc = 0x1aa9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 19));
label_1aa9c8:
    // 0x1aa9c8: 0x7fb60260  sq          $s6, 0x260($sp)
    ctx->pc = 0x1aa9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 22));
label_1aa9cc:
    // 0x1aa9cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1aa9ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1aa9d0:
    // 0x1aa9d0: 0x7fb002c0  sq          $s0, 0x2C0($sp)
    ctx->pc = 0x1aa9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 16));
label_1aa9d4:
    // 0x1aa9d4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1aa9d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1aa9d8:
    // 0x1aa9d8: 0x7fb102b0  sq          $s1, 0x2B0($sp)
    ctx->pc = 0x1aa9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 17));
label_1aa9dc:
    // 0x1aa9dc: 0x7fb202a0  sq          $s2, 0x2A0($sp)
    ctx->pc = 0x1aa9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 18));
label_1aa9e0:
    // 0x1aa9e0: 0x7fb40280  sq          $s4, 0x280($sp)
    ctx->pc = 0x1aa9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 20));
label_1aa9e4:
    // 0x1aa9e4: 0x7fb50270  sq          $s5, 0x270($sp)
    ctx->pc = 0x1aa9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 21));
label_1aa9e8:
    // 0x1aa9e8: 0x7fb70250  sq          $s7, 0x250($sp)
    ctx->pc = 0x1aa9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 23));
label_1aa9ec:
    // 0x1aa9ec: 0x7fbe0240  sq          $fp, 0x240($sp)
    ctx->pc = 0x1aa9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 30));
label_1aa9f0:
    // 0x1aa9f0: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x1aa9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
label_1aa9f4:
    // 0x1aa9f4: 0x12600187  beqz        $s3, . + 4 + (0x187 << 2)
label_1aa9f8:
    if (ctx->pc == 0x1AA9F8u) {
        ctx->pc = 0x1AA9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9F4u;
        // 0x1aa9f8: 0xe7b402d0  swc1        $f20, 0x2D0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 720), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AA9FCu;
        goto label_1aa9fc;
    }
    ctx->pc = 0x1AA9F4u;
    {
        const bool branch_taken_0x1aa9f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9F4u;
        // 0x1aa9f8: 0xe7b402d0  swc1        $f20, 0x2D0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 720), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa9f4) {
            ctx->pc = 0x1AB014u;
            goto label_1ab014;
        }
    }
    ctx->pc = 0x1AA9FCu;
label_1aa9fc:
    // 0x1aa9fc: 0xc06c522  jal         func_1B1488
label_1aaa00:
    if (ctx->pc == 0x1AAA00u) {
        ctx->pc = 0x1AAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9FCu;
        // 0x1aaa00: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAA04u;
        goto label_1aaa04;
    }
    ctx->pc = 0x1AA9FCu;
    SET_GPR_U32(ctx, 31, 0x1AAA04u);
    ctx->pc = 0x1AAA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA9FCu;
    // 0x1aaa00: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1488u, 0x1AA9FCu, 0x1AAA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA04u;
label_1aaa04:
    // 0x1aaa04: 0x2682ec58  addiu       $v0, $s4, -0x13A8
    ctx->pc = 0x1aaa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962264));
label_1aaa08:
    // 0x1aaa08: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1aaa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1aaa0c:
    // 0x1aaa0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aaa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1aaa10:
    // 0x1aaa10: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1aaa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1aaa14:
    // 0x1aaa14: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x1aaa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1aaa18:
    // 0x1aaa18: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1aaa1c:
    if (ctx->pc == 0x1AAA1Cu) {
        ctx->pc = 0x1AAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA18u;
        // 0x1aaa1c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAA20u;
        goto label_1aaa20;
    }
    ctx->pc = 0x1AAA18u;
    {
        const bool branch_taken_0x1aaa18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA18u;
        // 0x1aaa1c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa18) {
            ctx->pc = 0x1AAA30u;
            goto label_1aaa30;
        }
    }
    ctx->pc = 0x1AAA20u;
label_1aaa20:
    // 0x1aaa20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1aaa20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aaa24:
    // 0x1aaa24: 0x10000003  b           . + 4 + (0x3 << 2)
label_1aaa28:
    if (ctx->pc == 0x1AAA28u) {
        ctx->pc = 0x1AAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA24u;
        // 0x1aaa28: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAA2Cu;
        goto label_1aaa2c;
    }
    ctx->pc = 0x1AAA24u;
    {
        const bool branch_taken_0x1aaa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA24u;
        // 0x1aaa28: 0x43900b  movn        $s2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa24) {
            ctx->pc = 0x1AAA34u;
            goto label_1aaa34;
        }
    }
    ctx->pc = 0x1AAA2Cu;
label_1aaa2c:
    // 0x1aaa2c: 0x0  nop
    ctx->pc = 0x1aaa2cu;
    // NOP
label_1aaa30:
    // 0x1aaa30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1aaa30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aaa34:
    // 0x1aaa34: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1aaa34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1aaa38:
    // 0x1aaa38: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
label_1aaa3c:
    if (ctx->pc == 0x1AAA3Cu) {
        ctx->pc = 0x1AAA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA38u;
        // 0x1aaa3c: 0x8ec300b0  lw          $v1, 0xB0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAA40u;
        goto label_1aaa40;
    }
    ctx->pc = 0x1AAA38u;
    {
        const bool branch_taken_0x1aaa38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaa38) {
            ctx->pc = 0x1AAA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAA38u;
            // 0x1aaa3c: 0x8ec300b0  lw          $v1, 0xB0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAA58u;
            goto label_1aaa58;
        }
    }
    ctx->pc = 0x1AAA40u;
label_1aaa40:
    // 0x1aaa40: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x1aaa40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_1aaa44:
    // 0x1aaa44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1aaa44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1aaa48:
    // 0x1aaa48: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x1aaa48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_1aaa4c:
    // 0x1aaa4c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1aaa4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1aaa50:
    // 0x1aaa50: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x1aaa50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
label_1aaa54:
    // 0x1aaa54: 0x8ec300b0  lw          $v1, 0xB0($s6)
    ctx->pc = 0x1aaa54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 176)));
label_1aaa58:
    // 0x1aaa58: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1aaa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1aaa5c:
    // 0x1aaa5c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1aaa60:
    if (ctx->pc == 0x1AAA60u) {
        ctx->pc = 0x1AAA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA5Cu;
        // 0x1aaa60: 0x26d000b0  addiu       $s0, $s6, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAA64u;
        goto label_1aaa64;
    }
    ctx->pc = 0x1AAA5Cu;
    {
        const bool branch_taken_0x1aaa5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AAA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA5Cu;
        // 0x1aaa60: 0x26d000b0  addiu       $s0, $s6, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa5c) {
            ctx->pc = 0x1AAA84u;
            goto label_1aaa84;
        }
    }
    ctx->pc = 0x1AAA64u;
label_1aaa64:
    // 0x1aaa64: 0x8ec50058  lw          $a1, 0x58($s6)
    ctx->pc = 0x1aaa64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 88)));
label_1aaa68:
    // 0x1aaa68: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aaa68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aaa6c:
    // 0x1aaa6c: 0xac56cac8  sw          $s6, -0x3538($v0)
    ctx->pc = 0x1aaa6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 22));
label_1aaa70:
    // 0x1aaa70: 0x26c40058  addiu       $a0, $s6, 0x58
    ctx->pc = 0x1aaa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 88));
label_1aaa74:
    // 0x1aaa74: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1aaa74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1aaa78:
    // 0x1aaa78: 0xc05bc76  jal         func_16F1D8
label_1aaa7c:
    if (ctx->pc == 0x1AAA7Cu) {
        ctx->pc = 0x1AAA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA78u;
        // 0x1aaa7c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAA80u;
        goto label_1aaa80;
    }
    ctx->pc = 0x1AAA78u;
    SET_GPR_U32(ctx, 31, 0x1AAA80u);
    ctx->pc = 0x1AAA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAA78u;
    // 0x1aaa7c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AAA78u, 0x1AAA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA80u;
label_1aaa80:
    // 0x1aaa80: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1aaa80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1aaa84:
    // 0x1aaa84: 0x8e1e0004  lw          $fp, 0x4($s0)
    ctx->pc = 0x1aaa84u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1aaa88:
    // 0x1aaa88: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
label_1aaa8c:
    if (ctx->pc == 0x1AAA8Cu) {
        ctx->pc = 0x1AAA90u;
        goto label_1aaa90;
    }
    ctx->pc = 0x1AAA88u;
    {
        const bool branch_taken_0x1aaa88 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaa88) {
            ctx->pc = 0x1AAA9Cu;
            goto label_1aaa9c;
        }
    }
    ctx->pc = 0x1AAA90u;
label_1aaa90:
    // 0x1aaa90: 0x83c30000  lb          $v1, 0x0($fp)
    ctx->pc = 0x1aaa90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
label_1aaa94:
    // 0x1aaa94: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1aaa98:
    if (ctx->pc == 0x1AAA98u) {
        ctx->pc = 0x1AAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA94u;
        // 0x1aaa98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAA9Cu;
        goto label_1aaa9c;
    }
    ctx->pc = 0x1AAA94u;
    {
        const bool branch_taken_0x1aaa94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA94u;
        // 0x1aaa98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa94) {
            ctx->pc = 0x1AAAB8u;
            goto label_1aaab8;
        }
    }
    ctx->pc = 0x1AAA9Cu;
label_1aaa9c:
    // 0x1aaa9c: 0x1220015d  beqz        $s1, . + 4 + (0x15D << 2)
label_1aaaa0:
    if (ctx->pc == 0x1AAAA0u) {
        ctx->pc = 0x1AAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA9Cu;
        // 0x1aaaa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAAA4u;
        goto label_1aaaa4;
    }
    ctx->pc = 0x1AAA9Cu;
    {
        const bool branch_taken_0x1aaa9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA9Cu;
        // 0x1aaaa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa9c) {
            ctx->pc = 0x1AB014u;
            goto label_1ab014;
        }
    }
    ctx->pc = 0x1AAAA4u;
label_1aaaa4:
    // 0x1aaaa4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1aaaa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1aaaa8:
    // 0x1aaaa8: 0xc04015e  jal         func_100578
label_1aaaac:
    if (ctx->pc == 0x1AAAACu) {
        ctx->pc = 0x1AAAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAA8u;
        // 0x1aaaac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAAB0u;
        goto label_1aaab0;
    }
    ctx->pc = 0x1AAAA8u;
    SET_GPR_U32(ctx, 31, 0x1AAAB0u);
    ctx->pc = 0x1AAAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAA8u;
    // 0x1aaaac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x1AAAA8u, 0x1AAAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAB0u;
label_1aaab0:
    // 0x1aaab0: 0x10000158  b           . + 4 + (0x158 << 2)
label_1aaab4:
    if (ctx->pc == 0x1AAAB4u) {
        ctx->pc = 0x1AAAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAB0u;
        // 0x1aaab4: 0xe634003c  swc1        $f20, 0x3C($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAAB8u;
        goto label_1aaab8;
    }
    ctx->pc = 0x1AAAB0u;
    {
        const bool branch_taken_0x1aaab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAB0u;
        // 0x1aaab4: 0xe634003c  swc1        $f20, 0x3C($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaab0) {
            ctx->pc = 0x1AB014u;
            goto label_1ab014;
        }
    }
    ctx->pc = 0x1AAAB8u;
label_1aaab8:
    // 0x1aaab8: 0xafa20224  sw          $v0, 0x224($sp)
    ctx->pc = 0x1aaab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 2));
label_1aaabc:
    // 0x1aaabc: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x1aaabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_1aaac0:
    // 0x1aaac0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_1aaac4:
    if (ctx->pc == 0x1AAAC4u) {
        ctx->pc = 0x1AAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAC0u;
        // 0x1aaac4: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAAC8u;
        goto label_1aaac8;
    }
    ctx->pc = 0x1AAAC0u;
    {
        const bool branch_taken_0x1aaac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAC0u;
        // 0x1aaac4: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaac0) {
            ctx->pc = 0x1AAAECu;
            goto label_1aaaec;
        }
    }
    ctx->pc = 0x1AAAC8u;
label_1aaac8:
    // 0x1aaac8: 0x27c40001  addiu       $a0, $fp, 0x1
    ctx->pc = 0x1aaac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_1aaacc:
    // 0x1aaacc: 0x27a50220  addiu       $a1, $sp, 0x220
    ctx->pc = 0x1aaaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
label_1aaad0:
    // 0x1aaad0: 0xc0a441e  jal         func_291078
label_1aaad4:
    if (ctx->pc == 0x1AAAD4u) {
        ctx->pc = 0x1AAAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAD0u;
        // 0x1aaad4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAAD8u;
        goto label_1aaad8;
    }
    ctx->pc = 0x1AAAD0u;
    SET_GPR_U32(ctx, 31, 0x1AAAD8u);
    ctx->pc = 0x1AAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAAD0u;
    // 0x1aaad4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291078u, 0x1AAAD0u, 0x1AAAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAD8u;
label_1aaad8:
    // 0x1aaad8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1aaad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1aaadc:
    // 0x1aaadc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1aaadcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_1aaae0:
    // 0x1aaae0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1aaae0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_1aaae4:
    // 0x1aaae4: 0x10000064  b           . + 4 + (0x64 << 2)
label_1aaae8:
    if (ctx->pc == 0x1AAAE8u) {
        ctx->pc = 0x1AAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAE4u;
        // 0x1aaae8: 0xafa20224  sw          $v0, 0x224($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAAECu;
        goto label_1aaaec;
    }
    ctx->pc = 0x1AAAE4u;
    {
        const bool branch_taken_0x1aaae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAE4u;
        // 0x1aaae8: 0xafa20224  sw          $v0, 0x224($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaae4) {
            ctx->pc = 0x1AAC78u;
            goto label_1aac78;
        }
    }
    ctx->pc = 0x1AAAECu;
label_1aaaec:
    // 0x1aaaec: 0x14620062  bne         $v1, $v0, . + 4 + (0x62 << 2)
label_1aaaf0:
    if (ctx->pc == 0x1AAAF0u) {
        ctx->pc = 0x1AAAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAECu;
        // 0x1aaaf0: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAAF4u;
        goto label_1aaaf4;
    }
    ctx->pc = 0x1AAAECu;
    {
        const bool branch_taken_0x1aaaec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AAAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAECu;
        // 0x1aaaf0: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaaec) {
            ctx->pc = 0x1AAC78u;
            goto label_1aac78;
        }
    }
    ctx->pc = 0x1AAAF4u;
label_1aaaf4:
    // 0x1aaaf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aaaf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aaaf8:
    // 0x1aaaf8: 0x37a40005  ori         $a0, $sp, 0x5
    ctx->pc = 0x1aaaf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)5);
label_1aaafc:
    // 0x1aaafc: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x1aaafcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_1aab00:
    // 0x1aab00: 0x24492a30  addiu       $t1, $v0, 0x2A30
    ctx->pc = 0x1aab00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 10800));
label_1aab04:
    // 0x1aab04: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x1aab04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_1aab08:
    // 0x1aab08: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x1aab08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_1aab0c:
    // 0x1aab0c: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x1aab0cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
label_1aab10:
    // 0x1aab10: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x1aab10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_1aab14:
    // 0x1aab14: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x1aab14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_1aab18:
    // 0x1aab18: 0xa3a70004  sb          $a3, 0x4($sp)
    ctx->pc = 0x1aab18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 7));
label_1aab1c:
    // 0x1aab1c: 0xc0a250f  jal         func_28943C
label_1aab20:
    if (ctx->pc == 0x1AAB20u) {
        ctx->pc = 0x1AAB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB1Cu;
        // 0x1aab20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAB24u;
        goto label_1aab24;
    }
    ctx->pc = 0x1AAB1Cu;
    SET_GPR_U32(ctx, 31, 0x1AAB24u);
    ctx->pc = 0x1AAB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB1Cu;
    // 0x1aab20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x1AAB1Cu, 0x1AAB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB24u;
label_1aab24:
    // 0x1aab24: 0xafa00224  sw          $zero, 0x224($sp)
    ctx->pc = 0x1aab24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 0));
label_1aab28:
    // 0x1aab28: 0x10000002  b           . + 4 + (0x2 << 2)
label_1aab2c:
    if (ctx->pc == 0x1AAB2Cu) {
        ctx->pc = 0x1AAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB28u;
        // 0x1aab2c: 0x27c50001  addiu       $a1, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAB30u;
        goto label_1aab30;
    }
    ctx->pc = 0x1AAB28u;
    {
        const bool branch_taken_0x1aab28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB28u;
        // 0x1aab2c: 0x27c50001  addiu       $a1, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab28) {
            ctx->pc = 0x1AAB34u;
            goto label_1aab34;
        }
    }
    ctx->pc = 0x1AAB30u;
label_1aab30:
    // 0x1aab30: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1aab30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1aab34:
    // 0x1aab34: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x1aab34u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_1aab38:
    // 0x1aab38: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1aab3c:
    if (ctx->pc == 0x1AAB3Cu) {
        ctx->pc = 0x1AAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB38u;
        // 0x1aab3c: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAB40u;
        goto label_1aab40;
    }
    ctx->pc = 0x1AAB38u;
    {
        const bool branch_taken_0x1aab38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB38u;
        // 0x1aab3c: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab38) {
            ctx->pc = 0x1AAB5Cu;
            goto label_1aab5c;
        }
    }
    ctx->pc = 0x1AAB40u;
label_1aab40:
    // 0x1aab40: 0x1062fffb  beq         $v1, $v0, . + 4 + (-0x5 << 2)
label_1aab44:
    if (ctx->pc == 0x1AAB44u) {
        ctx->pc = 0x1AAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB40u;
        // 0x1aab44: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAB48u;
        goto label_1aab48;
    }
    ctx->pc = 0x1AAB40u;
    {
        const bool branch_taken_0x1aab40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB40u;
        // 0x1aab44: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab40) {
            ctx->pc = 0x1AAB30u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_1aab30;
        }
    }
    ctx->pc = 0x1AAB48u;
label_1aab48:
    // 0x1aab48: 0x1062fff9  beq         $v1, $v0, . + 4 + (-0x7 << 2)
label_1aab4c:
    if (ctx->pc == 0x1AAB4Cu) {
        ctx->pc = 0x1AAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB48u;
        // 0x1aab4c: 0x27a40004  addiu       $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAB50u;
        goto label_1aab50;
    }
    ctx->pc = 0x1AAB48u;
    {
        const bool branch_taken_0x1aab48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AAB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB48u;
        // 0x1aab4c: 0x27a40004  addiu       $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aab48) {
            ctx->pc = 0x1AAB30u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_1aab30;
        }
    }
    ctx->pc = 0x1AAB50u;
label_1aab50:
    // 0x1aab50: 0xc0a274e  jal         func_289D38
label_1aab54:
    if (ctx->pc == 0x1AAB54u) {
        ctx->pc = 0x1AAB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB50u;
        // 0x1aab54: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAB58u;
        goto label_1aab58;
    }
    ctx->pc = 0x1AAB50u;
    SET_GPR_U32(ctx, 31, 0x1AAB58u);
    ctx->pc = 0x1AAB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB50u;
    // 0x1aab54: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D38u, 0x1AAB50u, 0x1AAB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB58u;
label_1aab58:
    // 0x1aab58: 0xa3a0001f  sb          $zero, 0x1F($sp)
    ctx->pc = 0x1aab58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 31), (uint8_t)GPR_U32(ctx, 0));
label_1aab5c:
    // 0x1aab5c: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1aab5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_1aab60:
    // 0x1aab60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1aab60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1aab64:
    // 0x1aab64: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x1aab64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1aab68:
    // 0x1aab68: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1aab68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1aab6c:
    // 0x1aab6c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1aab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1aab70:
    // 0x1aab70: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1aab70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1aab74:
    // 0x1aab74: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1aab74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1aab78:
    // 0x1aab78: 0x40f809  jalr        $v0
label_1aab7c:
    if (ctx->pc == 0x1AAB7Cu) {
        ctx->pc = 0x1AAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB78u;
        // 0x1aab7c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAB80u;
        goto label_1aab80;
    }
    ctx->pc = 0x1AAB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AAB80u);
        ctx->pc = 0x1AAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB78u;
        // 0x1aab7c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAB78u, 0x1AAB80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AAB80u;
label_1aab80:
    // 0x1aab80: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x1aab80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1aab84:
    // 0x1aab84: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1aab84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1aab88:
    // 0x1aab88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aab88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1aab8c:
    // 0x1aab8c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1aab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1aab90:
    // 0x1aab90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1aab90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1aab94:
    // 0x1aab94: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1aab94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1aab98:
    // 0x1aab98: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1aab98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1aab9c:
    // 0x1aab9c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1aab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1aaba0:
    // 0x1aaba0: 0x40f809  jalr        $v0
label_1aaba4:
    if (ctx->pc == 0x1AABA4u) {
        ctx->pc = 0x1AABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABA0u;
        // 0x1aaba4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AABA8u;
        goto label_1aaba8;
    }
    ctx->pc = 0x1AABA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AABA8u);
        ctx->pc = 0x1AABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABA0u;
        // 0x1aaba4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AABA0u, 0x1AABA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AABA8u;
label_1aaba8:
    // 0x1aaba8: 0xc05e996  jal         func_17A658
label_1aabac:
    if (ctx->pc == 0x1AABACu) {
        ctx->pc = 0x1AABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABA8u;
        // 0x1aabac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AABB0u;
        goto label_1aabb0;
    }
    ctx->pc = 0x1AABA8u;
    SET_GPR_U32(ctx, 31, 0x1AABB0u);
    ctx->pc = 0x1AABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AABA8u;
    // 0x1aabac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1AABA8u, 0x1AABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AABB0u;
label_1aabb0:
    // 0x1aabb0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1aabb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aabb4:
    // 0x1aabb4: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x1aabb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_1aabb8:
    // 0x1aabb8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1aabb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1aabbc:
    // 0x1aabbc: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1aabbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1aabc0:
    // 0x1aabc0: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1aabc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1aabc4:
    // 0x1aabc4: 0x40f809  jalr        $v0
label_1aabc8:
    if (ctx->pc == 0x1AABC8u) {
        ctx->pc = 0x1AABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABC4u;
        // 0x1aabc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AABCCu;
        goto label_1aabcc;
    }
    ctx->pc = 0x1AABC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AABCCu);
        ctx->pc = 0x1AABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABC4u;
        // 0x1aabc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AABC4u, 0x1AABCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AABCCu;
label_1aabcc:
    // 0x1aabcc: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
label_1aabd0:
    if (ctx->pc == 0x1AABD0u) {
        ctx->pc = 0x1AABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABCCu;
        // 0x1aabd0: 0x2682ec58  addiu       $v0, $s4, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AABD4u;
        goto label_1aabd4;
    }
    ctx->pc = 0x1AABCCu;
    {
        const bool branch_taken_0x1aabcc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABCCu;
        // 0x1aabd0: 0x2682ec58  addiu       $v0, $s4, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabcc) {
            ctx->pc = 0x1AAC50u;
            goto label_1aac50;
        }
    }
    ctx->pc = 0x1AABD4u;
label_1aabd4:
    // 0x1aabd4: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x1aabd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_1aabd8:
    // 0x1aabd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1aabd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1aabdc:
    // 0x1aabdc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1aabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1aabe0:
    // 0x1aabe0: 0x8c4500c0  lw          $a1, 0xC0($v0)
    ctx->pc = 0x1aabe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1aabe4:
    // 0x1aabe4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_1aabe8:
    if (ctx->pc == 0x1AABE8u) {
        ctx->pc = 0x1AABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABE4u;
        // 0x1aabe8: 0x24a2ffec  addiu       $v0, $a1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AABECu;
        goto label_1aabec;
    }
    ctx->pc = 0x1AABE4u;
    {
        const bool branch_taken_0x1aabe4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABE4u;
        // 0x1aabe8: 0x24a2ffec  addiu       $v0, $a1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabe4) {
            ctx->pc = 0x1AABF8u;
            goto label_1aabf8;
        }
    }
    ctx->pc = 0x1AABECu;
label_1aabec:
    // 0x1aabec: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x1aabecu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1aabf0:
    // 0x1aabf0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1aabf4:
    if (ctx->pc == 0x1AABF4u) {
        ctx->pc = 0x1AABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABF0u;
        // 0x1aabf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AABF8u;
        goto label_1aabf8;
    }
    ctx->pc = 0x1AABF0u;
    {
        const bool branch_taken_0x1aabf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABF0u;
        // 0x1aabf4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabf0) {
            ctx->pc = 0x1AABFCu;
            goto label_1aabfc;
        }
    }
    ctx->pc = 0x1AABF8u;
label_1aabf8:
    // 0x1aabf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1aabf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aabfc:
    // 0x1aabfc: 0x8ca200d0  lw          $v0, 0xD0($a1)
    ctx->pc = 0x1aabfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
label_1aac00:
    // 0x1aac00: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1aac00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1aac04:
    // 0x1aac04: 0x18c00012  blez        $a2, . + 4 + (0x12 << 2)
label_1aac08:
    if (ctx->pc == 0x1AAC08u) {
        ctx->pc = 0x1AAC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC04u;
        // 0x1aac08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC0Cu;
        goto label_1aac0c;
    }
    ctx->pc = 0x1AAC04u;
    {
        const bool branch_taken_0x1aac04 = (GPR_S64(ctx, 6) <= 0);
        ctx->pc = 0x1AAC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC04u;
        // 0x1aac08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac04) {
            ctx->pc = 0x1AAC50u;
            goto label_1aac50;
        }
    }
    ctx->pc = 0x1AAC0Cu;
label_1aac0c:
    // 0x1aac0c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aac0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1aac10:
    // 0x1aac10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1aac14:
    // 0x1aac14: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
label_1aac18:
    if (ctx->pc == 0x1AAC18u) {
        ctx->pc = 0x1AAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC14u;
        // 0x1aac18: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC1Cu;
        goto label_1aac1c;
    }
    ctx->pc = 0x1AAC14u;
    {
        const bool branch_taken_0x1aac14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1aac14) {
            ctx->pc = 0x1AAC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAC14u;
            // 0x1aac18: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAC28u;
            goto label_1aac28;
        }
    }
    ctx->pc = 0x1AAC1Cu;
label_1aac1c:
    // 0x1aac1c: 0x1000000c  b           . + 4 + (0xC << 2)
label_1aac20:
    if (ctx->pc == 0x1AAC20u) {
        ctx->pc = 0x1AAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC1Cu;
        // 0x1aac20: 0x8e510044  lw          $s1, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC24u;
        goto label_1aac24;
    }
    ctx->pc = 0x1AAC1Cu;
    {
        const bool branch_taken_0x1aac1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC1Cu;
        // 0x1aac20: 0x8e510044  lw          $s1, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac1c) {
            ctx->pc = 0x1AAC50u;
            goto label_1aac50;
        }
    }
    ctx->pc = 0x1AAC24u;
label_1aac24:
    // 0x1aac24: 0x0  nop
    ctx->pc = 0x1aac24u;
    // NOP
label_1aac28:
    // 0x1aac28: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x1aac28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_1aac2c:
    // 0x1aac2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1aac30:
    if (ctx->pc == 0x1AAC30u) {
        ctx->pc = 0x1AAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC2Cu;
        // 0x1aac30: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC34u;
        goto label_1aac34;
    }
    ctx->pc = 0x1AAC2Cu;
    {
        const bool branch_taken_0x1aac2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC2Cu;
        // 0x1aac30: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac2c) {
            ctx->pc = 0x1AAC50u;
            goto label_1aac50;
        }
    }
    ctx->pc = 0x1AAC34u;
label_1aac34:
    // 0x1aac34: 0x8ca200d0  lw          $v0, 0xD0($a1)
    ctx->pc = 0x1aac34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
label_1aac38:
    // 0x1aac38: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1aac38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1aac3c:
    // 0x1aac3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1aac3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1aac40:
    // 0x1aac40: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1aac40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1aac44:
    // 0x1aac44: 0x5472fff8  bnel        $v1, $s2, . + 4 + (-0x8 << 2)
label_1aac48:
    if (ctx->pc == 0x1AAC48u) {
        ctx->pc = 0x1AAC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC44u;
        // 0x1aac48: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC4Cu;
        goto label_1aac4c;
    }
    ctx->pc = 0x1AAC44u;
    {
        const bool branch_taken_0x1aac44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x1aac44) {
            ctx->pc = 0x1AAC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAC44u;
            // 0x1aac48: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAC28u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1aac28;
        }
    }
    ctx->pc = 0x1AAC4Cu;
label_1aac4c:
    // 0x1aac4c: 0x8c710044  lw          $s1, 0x44($v1)
    ctx->pc = 0x1aac4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_1aac50:
    // 0x1aac50: 0x56200017  bnel        $s1, $zero, . + 4 + (0x17 << 2)
label_1aac54:
    if (ctx->pc == 0x1AAC54u) {
        ctx->pc = 0x1AAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC50u;
        // 0x1aac54: 0x8e35001c  lw          $s5, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC58u;
        goto label_1aac58;
    }
    ctx->pc = 0x1AAC50u;
    {
        const bool branch_taken_0x1aac50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aac50) {
            ctx->pc = 0x1AAC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAC50u;
            // 0x1aac54: 0x8e35001c  lw          $s5, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AACB0u;
            goto label_1aacb0;
        }
    }
    ctx->pc = 0x1AAC58u;
label_1aac58:
    // 0x1aac58: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1aac58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1aac5c:
    // 0x1aac5c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1aac5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1aac60:
    // 0x1aac60: 0x24c642a8  addiu       $a2, $a2, 0x42A8
    ctx->pc = 0x1aac60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17064));
label_1aac64:
    // 0x1aac64: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1aac64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1aac68:
    // 0x1aac68: 0xc091258  jal         func_244960
label_1aac6c:
    if (ctx->pc == 0x1AAC6Cu) {
        ctx->pc = 0x1AAC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC68u;
        // 0x1aac6c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC70u;
        goto label_1aac70;
    }
    ctx->pc = 0x1AAC68u;
    SET_GPR_U32(ctx, 31, 0x1AAC70u);
    ctx->pc = 0x1AAC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAC68u;
    // 0x1aac6c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AAC68u, 0x1AAC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC70u;
label_1aac70:
    // 0x1aac70: 0x100000e9  b           . + 4 + (0xE9 << 2)
label_1aac74:
    if (ctx->pc == 0x1AAC74u) {
        ctx->pc = 0x1AAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC70u;
        // 0x1aac74: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC78u;
        goto label_1aac78;
    }
    ctx->pc = 0x1AAC70u;
    {
        const bool branch_taken_0x1aac70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC70u;
        // 0x1aac74: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac70) {
            ctx->pc = 0x1AB018u;
            goto label_1ab018;
        }
    }
    ctx->pc = 0x1AAC78u;
label_1aac78:
    // 0x1aac78: 0x5640000d  bnel        $s2, $zero, . + 4 + (0xD << 2)
label_1aac7c:
    if (ctx->pc == 0x1AAC7Cu) {
        ctx->pc = 0x1AAC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC78u;
        // 0x1aac7c: 0x8e35001c  lw          $s5, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC80u;
        goto label_1aac80;
    }
    ctx->pc = 0x1AAC78u;
    {
        const bool branch_taken_0x1aac78 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aac78) {
            ctx->pc = 0x1AAC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAC78u;
            // 0x1aac7c: 0x8e35001c  lw          $s5, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AACB0u;
            goto label_1aacb0;
        }
    }
    ctx->pc = 0x1AAC80u;
label_1aac80:
    // 0x1aac80: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1aac80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1aac84:
    // 0x1aac84: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1aac84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1aac88:
    // 0x1aac88: 0x24c642c8  addiu       $a2, $a2, 0x42C8
    ctx->pc = 0x1aac88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17096));
label_1aac8c:
    // 0x1aac8c: 0xc091258  jal         func_244960
label_1aac90:
    if (ctx->pc == 0x1AAC90u) {
        ctx->pc = 0x1AAC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC8Cu;
        // 0x1aac90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC94u;
        goto label_1aac94;
    }
    ctx->pc = 0x1AAC8Cu;
    SET_GPR_U32(ctx, 31, 0x1AAC94u);
    ctx->pc = 0x1AAC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAC8Cu;
    // 0x1aac90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AAC8Cu, 0x1AAC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC94u;
label_1aac94:
    // 0x1aac94: 0x100000e0  b           . + 4 + (0xE0 << 2)
label_1aac98:
    if (ctx->pc == 0x1AAC98u) {
        ctx->pc = 0x1AAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC94u;
        // 0x1aac98: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAC9Cu;
        goto label_1aac9c;
    }
    ctx->pc = 0x1AAC94u;
    {
        const bool branch_taken_0x1aac94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC94u;
        // 0x1aac98: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac94) {
            ctx->pc = 0x1AB018u;
            goto label_1ab018;
        }
    }
    ctx->pc = 0x1AAC9Cu;
label_1aac9c:
    // 0x1aac9c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1aac9cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_1aaca0:
    // 0x1aaca0: 0xc04015e  jal         func_100578
label_1aaca4:
    if (ctx->pc == 0x1AACA4u) {
        ctx->pc = 0x1AACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACA0u;
        // 0x1aaca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AACA8u;
        goto label_1aaca8;
    }
    ctx->pc = 0x1AACA0u;
    SET_GPR_U32(ctx, 31, 0x1AACA8u);
    ctx->pc = 0x1AACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AACA0u;
    // 0x1aaca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x1AACA0u, 0x1AACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AACA8u;
label_1aaca8:
    // 0x1aaca8: 0x100000da  b           . + 4 + (0xDA << 2)
label_1aacac:
    if (ctx->pc == 0x1AACACu) {
        ctx->pc = 0x1AACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACA8u;
        // 0x1aacac: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AACB0u;
        goto label_1aacb0;
    }
    ctx->pc = 0x1AACA8u;
    {
        const bool branch_taken_0x1aaca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACA8u;
        // 0x1aacac: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaca8) {
            ctx->pc = 0x1AB014u;
            goto label_1ab014;
        }
    }
    ctx->pc = 0x1AACB0u;
label_1aacb0:
    // 0x1aacb0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1aacb0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aacb4:
    // 0x1aacb4: 0x96a20012  lhu         $v0, 0x12($s5)
    ctx->pc = 0x1aacb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
label_1aacb8:
    // 0x1aacb8: 0x104000d6  beqz        $v0, . + 4 + (0xD6 << 2)
label_1aacbc:
    if (ctx->pc == 0x1AACBCu) {
        ctx->pc = 0x1AACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACB8u;
        // 0x1aacbc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AACC0u;
        goto label_1aacc0;
    }
    ctx->pc = 0x1AACB8u;
    {
        const bool branch_taken_0x1aacb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACB8u;
        // 0x1aacbc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aacb8) {
            ctx->pc = 0x1AB014u;
            goto label_1ab014;
        }
    }
    ctx->pc = 0x1AACC0u;
label_1aacc0:
    // 0x1aacc0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1aacc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1aacc4:
    // 0x1aacc4: 0x0  nop
    ctx->pc = 0x1aacc4u;
    // NOP
label_1aacc8:
    // 0x1aacc8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1aacc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_1aaccc:
    // 0x1aaccc: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x1aacccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_1aacd0:
    // 0x1aacd0: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x1aacd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_1aacd4:
    // 0x1aacd4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1aacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1aacd8:
    // 0x1aacd8: 0x104000c9  beqz        $v0, . + 4 + (0xC9 << 2)
label_1aacdc:
    if (ctx->pc == 0x1AACDCu) {
        ctx->pc = 0x1AACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACD8u;
        // 0x1aacdc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AACE0u;
        goto label_1aace0;
    }
    ctx->pc = 0x1AACD8u;
    {
        const bool branch_taken_0x1aacd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACD8u;
        // 0x1aacdc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aacd8) {
            ctx->pc = 0x1AB000u;
            goto label_1ab000;
        }
    }
    ctx->pc = 0x1AACE0u;
label_1aace0:
    // 0x1aace0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1aace0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1aace4:
    // 0x1aace4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1aace4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1aace8:
    // 0x1aace8: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x1aace8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_1aacec:
    // 0x1aacec: 0x202a021  addu        $s4, $s0, $v0
    ctx->pc = 0x1aacecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1aacf0:
    // 0x1aacf0: 0x8fa20224  lw          $v0, 0x224($sp)
    ctx->pc = 0x1aacf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
label_1aacf4:
    // 0x1aacf4: 0x12e20006  beq         $s7, $v0, . + 4 + (0x6 << 2)
label_1aacf8:
    if (ctx->pc == 0x1AACF8u) {
        ctx->pc = 0x1AACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACF4u;
        // 0x1aacf8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AACFCu;
        goto label_1aacfc;
    }
    ctx->pc = 0x1AACF4u;
    {
        const bool branch_taken_0x1aacf4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACF4u;
        // 0x1aacf8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aacf4) {
            ctx->pc = 0x1AAD10u;
            goto label_1aad10;
        }
    }
    ctx->pc = 0x1AACFCu;
label_1aacfc:
    // 0x1aacfc: 0xc05d5e0  jal         func_175780
label_1aad00:
    if (ctx->pc == 0x1AAD00u) {
        ctx->pc = 0x1AAD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACFCu;
        // 0x1aad00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD04u;
        goto label_1aad04;
    }
    ctx->pc = 0x1AACFCu;
    SET_GPR_U32(ctx, 31, 0x1AAD04u);
    ctx->pc = 0x1AAD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AACFCu;
    // 0x1aad00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1AACFCu, 0x1AAD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD04u;
label_1aad04:
    // 0x1aad04: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x1aad04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_1aad08:
    // 0x1aad08: 0x544300b9  bnel        $v0, $v1, . + 4 + (0xB9 << 2)
label_1aad0c:
    if (ctx->pc == 0x1AAD0Cu) {
        ctx->pc = 0x1AAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD08u;
        // 0x1aad0c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD10u;
        goto label_1aad10;
    }
    ctx->pc = 0x1AAD08u;
    {
        const bool branch_taken_0x1aad08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aad08) {
            ctx->pc = 0x1AAD0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAD08u;
            // 0x1aad0c: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAFF0u;
            goto label_1aaff0;
        }
    }
    ctx->pc = 0x1AAD10u;
label_1aad10:
    // 0x1aad10: 0x8ec300b8  lw          $v1, 0xB8($s6)
    ctx->pc = 0x1aad10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 184)));
label_1aad14:
    // 0x1aad14: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1aad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1aad18:
    // 0x1aad18: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1aad1c:
    if (ctx->pc == 0x1AAD1Cu) {
        ctx->pc = 0x1AAD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD18u;
        // 0x1aad1c: 0x26d000b8  addiu       $s0, $s6, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD20u;
        goto label_1aad20;
    }
    ctx->pc = 0x1AAD18u;
    {
        const bool branch_taken_0x1aad18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AAD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD18u;
        // 0x1aad1c: 0x26d000b8  addiu       $s0, $s6, 0xB8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad18) {
            ctx->pc = 0x1AAD40u;
            goto label_1aad40;
        }
    }
    ctx->pc = 0x1AAD20u;
label_1aad20:
    // 0x1aad20: 0x8ec50058  lw          $a1, 0x58($s6)
    ctx->pc = 0x1aad20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 88)));
label_1aad24:
    // 0x1aad24: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aad24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aad28:
    // 0x1aad28: 0xac56cac8  sw          $s6, -0x3538($v0)
    ctx->pc = 0x1aad28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 22));
label_1aad2c:
    // 0x1aad2c: 0x26c40058  addiu       $a0, $s6, 0x58
    ctx->pc = 0x1aad2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 88));
label_1aad30:
    // 0x1aad30: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1aad30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1aad34:
    // 0x1aad34: 0xc05bc76  jal         func_16F1D8
label_1aad38:
    if (ctx->pc == 0x1AAD38u) {
        ctx->pc = 0x1AAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD34u;
        // 0x1aad38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD3Cu;
        goto label_1aad3c;
    }
    ctx->pc = 0x1AAD34u;
    SET_GPR_U32(ctx, 31, 0x1AAD3Cu);
    ctx->pc = 0x1AAD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD34u;
    // 0x1aad38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AAD34u, 0x1AAD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD3Cu;
label_1aad3c:
    // 0x1aad3c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1aad3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1aad40:
    // 0x1aad40: 0x8e130004  lw          $s3, 0x4($s0)
    ctx->pc = 0x1aad40u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1aad44:
    // 0x1aad44: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1aad44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1aad48:
    // 0x1aad48: 0x16620011  bne         $s3, $v0, . + 4 + (0x11 << 2)
label_1aad4c:
    if (ctx->pc == 0x1AAD4Cu) {
        ctx->pc = 0x1AAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD48u;
        // 0x1aad4c: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD50u;
        goto label_1aad50;
    }
    ctx->pc = 0x1AAD48u;
    {
        const bool branch_taken_0x1aad48 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD48u;
        // 0x1aad4c: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad48) {
            ctx->pc = 0x1AAD90u;
            goto label_1aad90;
        }
    }
    ctx->pc = 0x1AAD50u;
label_1aad50:
    // 0x1aad50: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1aad50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1aad54:
    // 0x1aad54: 0x104000af  beqz        $v0, . + 4 + (0xAF << 2)
label_1aad58:
    if (ctx->pc == 0x1AAD58u) {
        ctx->pc = 0x1AAD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD54u;
        // 0x1aad58: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD5Cu;
        goto label_1aad5c;
    }
    ctx->pc = 0x1AAD54u;
    {
        const bool branch_taken_0x1aad54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD54u;
        // 0x1aad58: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad54) {
            ctx->pc = 0x1AB014u;
            goto label_1ab014;
        }
    }
    ctx->pc = 0x1AAD5Cu;
label_1aad5c:
    // 0x1aad5c: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x1aad5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_1aad60:
    // 0x1aad60: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1aad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1aad64:
    // 0x1aad64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aad64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1aad68:
    // 0x1aad68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1aad68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1aad6c:
    // 0x1aad6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aad6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aad70:
    // 0x1aad70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1aad70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1aad74:
    // 0x1aad74: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1aad74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1aad78:
    // 0x1aad78: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1aad78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1aad7c:
    // 0x1aad7c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1aad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1aad80:
    // 0x1aad80: 0x40f809  jalr        $v0
label_1aad84:
    if (ctx->pc == 0x1AAD84u) {
        ctx->pc = 0x1AAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD80u;
        // 0x1aad84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD88u;
        goto label_1aad88;
    }
    ctx->pc = 0x1AAD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AAD88u);
        ctx->pc = 0x1AAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD80u;
        // 0x1aad84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAD80u, 0x1AAD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AAD88u;
label_1aad88:
    // 0x1aad88: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_1aad8c:
    if (ctx->pc == 0x1AAD8Cu) {
        ctx->pc = 0x1AAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD88u;
        // 0x1aad8c: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD90u;
        goto label_1aad90;
    }
    ctx->pc = 0x1AAD88u;
    {
        const bool branch_taken_0x1aad88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD88u;
        // 0x1aad8c: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad88) {
            ctx->pc = 0x1AB018u;
            goto label_1ab018;
        }
    }
    ctx->pc = 0x1AAD90u;
label_1aad90:
    // 0x1aad90: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1aad90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1aad94:
    // 0x1aad94: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1aad98:
    if (ctx->pc == 0x1AAD98u) {
        ctx->pc = 0x1AAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD94u;
        // 0x1aad98: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAD9Cu;
        goto label_1aad9c;
    }
    ctx->pc = 0x1AAD94u;
    {
        const bool branch_taken_0x1aad94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD94u;
        // 0x1aad98: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad94) {
            ctx->pc = 0x1AADD0u;
            goto label_1aadd0;
        }
    }
    ctx->pc = 0x1AAD9Cu;
label_1aad9c:
    // 0x1aad9c: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x1aad9cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_1aada0:
    // 0x1aada0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1aada0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1aada4:
    // 0x1aada4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1aada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1aada8:
    // 0x1aada8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1aada8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1aadac:
    // 0x1aadac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1aadacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1aadb0:
    // 0x1aadb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aadb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aadb4:
    // 0x1aadb4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1aadb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1aadb8:
    // 0x1aadb8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1aadb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1aadbc:
    // 0x1aadbc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1aadbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1aadc0:
    // 0x1aadc0: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1aadc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1aadc4:
    // 0x1aadc4: 0x40f809  jalr        $v0
label_1aadc8:
    if (ctx->pc == 0x1AADC8u) {
        ctx->pc = 0x1AADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADC4u;
        // 0x1aadc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AADCCu;
        goto label_1aadcc;
    }
    ctx->pc = 0x1AADC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AADCCu);
        ctx->pc = 0x1AADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADC4u;
        // 0x1aadc8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AADC4u, 0x1AADCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AADCCu;
label_1aadcc:
    // 0x1aadcc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1aadccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1aadd0:
    // 0x1aadd0: 0x12620091  beq         $s3, $v0, . + 4 + (0x91 << 2)
label_1aadd4:
    if (ctx->pc == 0x1AADD4u) {
        ctx->pc = 0x1AADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADD0u;
        // 0x1aadd4: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AADD8u;
        goto label_1aadd8;
    }
    ctx->pc = 0x1AADD0u;
    {
        const bool branch_taken_0x1aadd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADD0u;
        // 0x1aadd4: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadd0) {
            ctx->pc = 0x1AB018u;
            goto label_1ab018;
        }
    }
    ctx->pc = 0x1AADD8u;
label_1aadd8:
    // 0x1aadd8: 0xc06c67a  jal         func_1B19E8
label_1aaddc:
    if (ctx->pc == 0x1AADDCu) {
        ctx->pc = 0x1AADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADD8u;
        // 0x1aaddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AADE0u;
        goto label_1aade0;
    }
    ctx->pc = 0x1AADD8u;
    SET_GPR_U32(ctx, 31, 0x1AADE0u);
    ctx->pc = 0x1AADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AADD8u;
    // 0x1aaddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B19E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B19E8u, 0x1AADD8u, 0x1AADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AADE0u;
label_1aade0:
    // 0x1aade0: 0x14570014  bne         $v0, $s7, . + 4 + (0x14 << 2)
label_1aade4:
    if (ctx->pc == 0x1AADE4u) {
        ctx->pc = 0x1AADE8u;
        goto label_1aade8;
    }
    ctx->pc = 0x1AADE0u;
    {
        const bool branch_taken_0x1aade0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x1aade0) {
            ctx->pc = 0x1AAE34u;
            goto label_1aae34;
        }
    }
    ctx->pc = 0x1AADE8u;
label_1aade8:
    // 0x1aade8: 0xc0402ae  jal         func_100AB8
label_1aadec:
    if (ctx->pc == 0x1AADECu) {
        ctx->pc = 0x1AADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADE8u;
        // 0x1aadec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AADF0u;
        goto label_1aadf0;
    }
    ctx->pc = 0x1AADE8u;
    SET_GPR_U32(ctx, 31, 0x1AADF0u);
    ctx->pc = 0x1AADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AADE8u;
    // 0x1aadec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100AB8u, 0x1AADE8u, 0x1AADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AADF0u;
label_1aadf0:
    // 0x1aadf0: 0x30450007  andi        $a1, $v0, 0x7
    ctx->pc = 0x1aadf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_1aadf4:
    // 0x1aadf4: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x1aadf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
label_1aadf8:
    // 0x1aadf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1aadfc:
    if (ctx->pc == 0x1AADFCu) {
        ctx->pc = 0x1AADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADF8u;
        // 0x1aadfc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE00u;
        goto label_1aae00;
    }
    ctx->pc = 0x1AADF8u;
    {
        const bool branch_taken_0x1aadf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADF8u;
        // 0x1aadfc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadf8) {
            ctx->pc = 0x1AAE08u;
            goto label_1aae08;
        }
    }
    ctx->pc = 0x1AAE00u;
label_1aae00:
    // 0x1aae00: 0x10000004  b           . + 4 + (0x4 << 2)
label_1aae04:
    if (ctx->pc == 0x1AAE04u) {
        ctx->pc = 0x1AAE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE00u;
        // 0x1aae04: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE08u;
        goto label_1aae08;
    }
    ctx->pc = 0x1AAE00u;
    {
        const bool branch_taken_0x1aae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE00u;
        // 0x1aae04: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae00) {
            ctx->pc = 0x1AAE14u;
            goto label_1aae14;
        }
    }
    ctx->pc = 0x1AAE08u;
label_1aae08:
    // 0x1aae08: 0x32630002  andi        $v1, $s3, 0x2
    ctx->pc = 0x1aae08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
label_1aae0c:
    // 0x1aae0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aae10:
    // 0x1aae10: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x1aae10u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_1aae14:
    // 0x1aae14: 0xa41026  xor         $v0, $a1, $a0
    ctx->pc = 0x1aae14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
label_1aae18:
    // 0x1aae18: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x1aae18u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1aae1c:
    // 0x1aae1c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_1aae20:
    if (ctx->pc == 0x1AAE20u) {
        ctx->pc = 0x1AAE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE1Cu;
        // 0x1aae20: 0x32630008  andi        $v1, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE24u;
        goto label_1aae24;
    }
    ctx->pc = 0x1AAE1Cu;
    {
        const bool branch_taken_0x1aae1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE1Cu;
        // 0x1aae20: 0x32630008  andi        $v1, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae1c) {
            ctx->pc = 0x1AAE34u;
            goto label_1aae34;
        }
    }
    ctx->pc = 0x1AAE24u;
label_1aae24:
    // 0x1aae24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aae24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aae28:
    // 0x1aae28: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x1aae28u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_1aae2c:
    // 0x1aae2c: 0x50800025  beql        $a0, $zero, . + 4 + (0x25 << 2)
label_1aae30:
    if (ctx->pc == 0x1AAE30u) {
        ctx->pc = 0x1AAE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE2Cu;
        // 0x1aae30: 0x8ec300c8  lw          $v1, 0xC8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE34u;
        goto label_1aae34;
    }
    ctx->pc = 0x1AAE2Cu;
    {
        const bool branch_taken_0x1aae2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aae2c) {
            ctx->pc = 0x1AAE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAE2Cu;
            // 0x1aae30: 0x8ec300c8  lw          $v1, 0xC8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAEC4u;
            goto label_1aaec4;
        }
    }
    ctx->pc = 0x1AAE34u;
label_1aae34:
    // 0x1aae34: 0xc0402ae  jal         func_100AB8
label_1aae38:
    if (ctx->pc == 0x1AAE38u) {
        ctx->pc = 0x1AAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE34u;
        // 0x1aae38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE3Cu;
        goto label_1aae3c;
    }
    ctx->pc = 0x1AAE34u;
    SET_GPR_U32(ctx, 31, 0x1AAE3Cu);
    ctx->pc = 0x1AAE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAE34u;
    // 0x1aae38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100AB8u, 0x1AAE34u, 0x1AAE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE3Cu;
label_1aae3c:
    // 0x1aae3c: 0x30420108  andi        $v0, $v0, 0x108
    ctx->pc = 0x1aae3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)264);
label_1aae40:
    // 0x1aae40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1aae44:
    if (ctx->pc == 0x1AAE44u) {
        ctx->pc = 0x1AAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE40u;
        // 0x1aae44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE48u;
        goto label_1aae48;
    }
    ctx->pc = 0x1AAE40u;
    {
        const bool branch_taken_0x1aae40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE40u;
        // 0x1aae44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae40) {
            ctx->pc = 0x1AAE60u;
            goto label_1aae60;
        }
    }
    ctx->pc = 0x1AAE48u;
label_1aae48:
    // 0x1aae48: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1aae48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1aae4c:
    // 0x1aae4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1aae4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aae50:
    // 0x1aae50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aae50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aae54:
    // 0x1aae54: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1aae54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aae58:
    // 0x1aae58: 0xc0401f2  jal         func_1007C8
label_1aae5c:
    if (ctx->pc == 0x1AAE5Cu) {
        ctx->pc = 0x1AAE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE58u;
        // 0x1aae5c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE60u;
        goto label_1aae60;
    }
    ctx->pc = 0x1AAE58u;
    SET_GPR_U32(ctx, 31, 0x1AAE60u);
    ctx->pc = 0x1AAE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAE58u;
    // 0x1aae5c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x1AAE58u, 0x1AAE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE60u;
label_1aae60:
    // 0x1aae60: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x1aae60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1aae64:
    // 0x1aae64: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1aae64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1aae68:
    // 0x1aae68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aae68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aae6c:
    // 0x1aae6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aae6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1aae70:
    // 0x1aae70: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1aae70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1aae74:
    // 0x1aae74: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1aae74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1aae78:
    // 0x1aae78: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1aae78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aae7c:
    // 0x1aae7c: 0xc0401f2  jal         func_1007C8
label_1aae80:
    if (ctx->pc == 0x1AAE80u) {
        ctx->pc = 0x1AAE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE7Cu;
        // 0x1aae80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE84u;
        goto label_1aae84;
    }
    ctx->pc = 0x1AAE7Cu;
    SET_GPR_U32(ctx, 31, 0x1AAE84u);
    ctx->pc = 0x1AAE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAE7Cu;
    // 0x1aae80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x1AAE7Cu, 0x1AAE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAE84u;
label_1aae84:
    // 0x1aae84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1aae84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1aae88:
    // 0x1aae88: 0x5280000e  beql        $s4, $zero, . + 4 + (0xE << 2)
label_1aae8c:
    if (ctx->pc == 0x1AAE8Cu) {
        ctx->pc = 0x1AAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE88u;
        // 0x1aae8c: 0x8ec300c8  lw          $v1, 0xC8($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE90u;
        goto label_1aae90;
    }
    ctx->pc = 0x1AAE88u;
    {
        const bool branch_taken_0x1aae88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aae88) {
            ctx->pc = 0x1AAE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAE88u;
            // 0x1aae8c: 0x8ec300c8  lw          $v1, 0xC8($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAEC4u;
            goto label_1aaec4;
        }
    }
    ctx->pc = 0x1AAE90u;
label_1aae90:
    // 0x1aae90: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1aae90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1aae94:
    // 0x1aae94: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_1aae98:
    if (ctx->pc == 0x1AAE98u) {
        ctx->pc = 0x1AAE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE94u;
        // 0x1aae98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAE9Cu;
        goto label_1aae9c;
    }
    ctx->pc = 0x1AAE94u;
    {
        const bool branch_taken_0x1aae94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aae94) {
            ctx->pc = 0x1AAE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAE94u;
            // 0x1aae98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAEB4u;
            goto label_1aaeb4;
        }
    }
    ctx->pc = 0x1AAE9Cu;
label_1aae9c:
    // 0x1aae9c: 0x8c620058  lw          $v0, 0x58($v1)
    ctx->pc = 0x1aae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
label_1aaea0:
    // 0x1aaea0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x1aaea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_1aaea4:
    // 0x1aaea4: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x1aaea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_1aaea8:
    // 0x1aaea8: 0x40f809  jalr        $v0
label_1aaeac:
    if (ctx->pc == 0x1AAEACu) {
        ctx->pc = 0x1AAEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEA8u;
        // 0x1aaeac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAEB0u;
        goto label_1aaeb0;
    }
    ctx->pc = 0x1AAEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AAEB0u);
        ctx->pc = 0x1AAEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEA8u;
        // 0x1aaeac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAEA8u, 0x1AAEB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AAEB0u;
label_1aaeb0:
    // 0x1aaeb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aaeb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1aaeb4:
    // 0x1aaeb4: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x1aaeb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_1aaeb8:
    // 0x1aaeb8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_1aaebc:
    if (ctx->pc == 0x1AAEBCu) {
        ctx->pc = 0x1AAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEB8u;
        // 0x1aaebc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAEC0u;
        goto label_1aaec0;
    }
    ctx->pc = 0x1AAEB8u;
    {
        const bool branch_taken_0x1aaeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEB8u;
        // 0x1aaebc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaeb8) {
            ctx->pc = 0x1AAE90u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_1aae90;
        }
    }
    ctx->pc = 0x1AAEC0u;
label_1aaec0:
    // 0x1aaec0: 0x8ec300c8  lw          $v1, 0xC8($s6)
    ctx->pc = 0x1aaec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 200)));
label_1aaec4:
    // 0x1aaec4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x1aaec4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1aaec8:
    // 0x1aaec8: 0x10720009  beq         $v1, $s2, . + 4 + (0x9 << 2)
label_1aaecc:
    if (ctx->pc == 0x1AAECCu) {
        ctx->pc = 0x1AAECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEC8u;
        // 0x1aaecc: 0x26d000c8  addiu       $s0, $s6, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAED0u;
        goto label_1aaed0;
    }
    ctx->pc = 0x1AAEC8u;
    {
        const bool branch_taken_0x1aaec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x1AAECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEC8u;
        // 0x1aaecc: 0x26d000c8  addiu       $s0, $s6, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaec8) {
            ctx->pc = 0x1AAEF0u;
            goto label_1aaef0;
        }
    }
    ctx->pc = 0x1AAED0u;
label_1aaed0:
    // 0x1aaed0: 0x8ec50058  lw          $a1, 0x58($s6)
    ctx->pc = 0x1aaed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 88)));
label_1aaed4:
    // 0x1aaed4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aaed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aaed8:
    // 0x1aaed8: 0xac56cac8  sw          $s6, -0x3538($v0)
    ctx->pc = 0x1aaed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 22));
label_1aaedc:
    // 0x1aaedc: 0x26c40058  addiu       $a0, $s6, 0x58
    ctx->pc = 0x1aaedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 88));
label_1aaee0:
    // 0x1aaee0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1aaee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1aaee4:
    // 0x1aaee4: 0xc05bc76  jal         func_16F1D8
label_1aaee8:
    if (ctx->pc == 0x1AAEE8u) {
        ctx->pc = 0x1AAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEE4u;
        // 0x1aaee8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAEECu;
        goto label_1aaeec;
    }
    ctx->pc = 0x1AAEE4u;
    SET_GPR_U32(ctx, 31, 0x1AAEECu);
    ctx->pc = 0x1AAEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAEE4u;
    // 0x1aaee8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AAEE4u, 0x1AAEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAEECu;
label_1aaeec:
    // 0x1aaeec: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1aaeecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1aaef0:
    // 0x1aaef0: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x1aaef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1aaef4:
    // 0x1aaef4: 0x1262ff69  beq         $s3, $v0, . + 4 + (-0x97 << 2)
label_1aaef8:
    if (ctx->pc == 0x1AAEF8u) {
        ctx->pc = 0x1AAEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEF4u;
        // 0x1aaef8: 0xc6140004  lwc1        $f20, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAEFCu;
        goto label_1aaefc;
    }
    ctx->pc = 0x1AAEF4u;
    {
        const bool branch_taken_0x1aaef4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AAEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAEF4u;
        // 0x1aaef8: 0xc6140004  lwc1        $f20, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaef4) {
            ctx->pc = 0x1AAC9Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1aac9c;
        }
    }
    ctx->pc = 0x1AAEFCu;
label_1aaefc:
    // 0x1aaefc: 0x8ec300c0  lw          $v1, 0xC0($s6)
    ctx->pc = 0x1aaefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 192)));
label_1aaf00:
    // 0x1aaf00: 0x10720009  beq         $v1, $s2, . + 4 + (0x9 << 2)
label_1aaf04:
    if (ctx->pc == 0x1AAF04u) {
        ctx->pc = 0x1AAF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF00u;
        // 0x1aaf04: 0x26d000c0  addiu       $s0, $s6, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF08u;
        goto label_1aaf08;
    }
    ctx->pc = 0x1AAF00u;
    {
        const bool branch_taken_0x1aaf00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x1AAF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF00u;
        // 0x1aaf04: 0x26d000c0  addiu       $s0, $s6, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf00) {
            ctx->pc = 0x1AAF28u;
            goto label_1aaf28;
        }
    }
    ctx->pc = 0x1AAF08u;
label_1aaf08:
    // 0x1aaf08: 0x8ec50058  lw          $a1, 0x58($s6)
    ctx->pc = 0x1aaf08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 88)));
label_1aaf0c:
    // 0x1aaf0c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1aaf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1aaf10:
    // 0x1aaf10: 0xac56cac8  sw          $s6, -0x3538($v0)
    ctx->pc = 0x1aaf10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 22));
label_1aaf14:
    // 0x1aaf14: 0x26c40058  addiu       $a0, $s6, 0x58
    ctx->pc = 0x1aaf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 88));
label_1aaf18:
    // 0x1aaf18: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1aaf18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1aaf1c:
    // 0x1aaf1c: 0xc05bc76  jal         func_16F1D8
label_1aaf20:
    if (ctx->pc == 0x1AAF20u) {
        ctx->pc = 0x1AAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF1Cu;
        // 0x1aaf20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF24u;
        goto label_1aaf24;
    }
    ctx->pc = 0x1AAF1Cu;
    SET_GPR_U32(ctx, 31, 0x1AAF24u);
    ctx->pc = 0x1AAF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF1Cu;
    // 0x1aaf20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AAF1Cu, 0x1AAF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF24u;
label_1aaf24:
    // 0x1aaf24: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1aaf24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1aaf28:
    // 0x1aaf28: 0x32630001  andi        $v1, $s3, 0x1
    ctx->pc = 0x1aaf28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_1aaf2c:
    // 0x1aaf2c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_1aaf30:
    if (ctx->pc == 0x1AAF30u) {
        ctx->pc = 0x1AAF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF2Cu;
        // 0x1aaf30: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF34u;
        goto label_1aaf34;
    }
    ctx->pc = 0x1AAF2Cu;
    {
        const bool branch_taken_0x1aaf2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF2Cu;
        // 0x1aaf30: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf2c) {
            ctx->pc = 0x1AAF38u;
            goto label_1aaf38;
        }
    }
    ctx->pc = 0x1AAF34u;
label_1aaf34:
    // 0x1aaf34: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1aaf34u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1aaf38:
    // 0x1aaf38: 0x32620008  andi        $v0, $s3, 0x8
    ctx->pc = 0x1aaf38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
label_1aaf3c:
    // 0x1aaf3c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_1aaf40:
    if (ctx->pc == 0x1AAF40u) {
        ctx->pc = 0x1AAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF3Cu;
        // 0x1aaf40: 0xe620003c  swc1        $f0, 0x3C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF44u;
        goto label_1aaf44;
    }
    ctx->pc = 0x1AAF3Cu;
    {
        const bool branch_taken_0x1aaf3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF3Cu;
        // 0x1aaf40: 0xe620003c  swc1        $f0, 0x3C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf3c) {
            ctx->pc = 0x1AAF84u;
            goto label_1aaf84;
        }
    }
    ctx->pc = 0x1AAF44u;
label_1aaf44:
    // 0x1aaf44: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_1aaf48:
    if (ctx->pc == 0x1AAF48u) {
        ctx->pc = 0x1AAF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF44u;
        // 0x1aaf48: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF4Cu;
        goto label_1aaf4c;
    }
    ctx->pc = 0x1AAF44u;
    {
        const bool branch_taken_0x1aaf44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF44u;
        // 0x1aaf48: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf44) {
            ctx->pc = 0x1AAF7Cu;
            goto label_1aaf7c;
        }
    }
    ctx->pc = 0x1AAF4Cu;
label_1aaf4c:
    // 0x1aaf4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aaf4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1aaf50:
    // 0x1aaf50: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1aaf50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1aaf54:
    // 0x1aaf54: 0x0  nop
    ctx->pc = 0x1aaf54u;
    // NOP
label_1aaf58:
    // 0x1aaf58: 0x45010003  bc1t        . + 4 + (0x3 << 2)
label_1aaf5c:
    if (ctx->pc == 0x1AAF5Cu) {
        ctx->pc = 0x1AAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF58u;
        // 0x1aaf5c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF60u;
        goto label_1aaf60;
    }
    ctx->pc = 0x1AAF58u;
    {
        const bool branch_taken_0x1aaf58 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF58u;
        // 0x1aaf5c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf58) {
            ctx->pc = 0x1AAF68u;
            goto label_1aaf68;
        }
    }
    ctx->pc = 0x1AAF60u;
label_1aaf60:
    // 0x1aaf60: 0xc0402fc  jal         func_100BF0
label_1aaf64:
    if (ctx->pc == 0x1AAF64u) {
        ctx->pc = 0x1AAF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF60u;
        // 0x1aaf64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF68u;
        goto label_1aaf68;
    }
    ctx->pc = 0x1AAF60u;
    SET_GPR_U32(ctx, 31, 0x1AAF68u);
    ctx->pc = 0x1AAF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF60u;
    // 0x1aaf64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100BF0u, 0x1AAF60u, 0x1AAF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF68u;
label_1aaf68:
    // 0x1aaf68: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1aaf68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_1aaf6c:
    // 0x1aaf6c: 0xc04015e  jal         func_100578
label_1aaf70:
    if (ctx->pc == 0x1AAF70u) {
        ctx->pc = 0x1AAF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF6Cu;
        // 0x1aaf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF74u;
        goto label_1aaf74;
    }
    ctx->pc = 0x1AAF6Cu;
    SET_GPR_U32(ctx, 31, 0x1AAF74u);
    ctx->pc = 0x1AAF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF6Cu;
    // 0x1aaf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x1AAF6Cu, 0x1AAF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF74u;
label_1aaf74:
    // 0x1aaf74: 0x10000004  b           . + 4 + (0x4 << 2)
label_1aaf78:
    if (ctx->pc == 0x1AAF78u) {
        ctx->pc = 0x1AAF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF74u;
        // 0x1aaf78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF7Cu;
        goto label_1aaf7c;
    }
    ctx->pc = 0x1AAF74u;
    {
        const bool branch_taken_0x1aaf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF74u;
        // 0x1aaf78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf74) {
            ctx->pc = 0x1AAF88u;
            goto label_1aaf88;
        }
    }
    ctx->pc = 0x1AAF7Cu;
label_1aaf7c:
    // 0x1aaf7c: 0xc04015e  jal         func_100578
label_1aaf80:
    if (ctx->pc == 0x1AAF80u) {
        ctx->pc = 0x1AAF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF7Cu;
        // 0x1aaf80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF84u;
        goto label_1aaf84;
    }
    ctx->pc = 0x1AAF7Cu;
    SET_GPR_U32(ctx, 31, 0x1AAF84u);
    ctx->pc = 0x1AAF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF7Cu;
    // 0x1aaf80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x1AAF7Cu, 0x1AAF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF84u;
label_1aaf84:
    // 0x1aaf84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aaf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1aaf88:
    // 0x1aaf88: 0xc0402c8  jal         func_100B20
label_1aaf8c:
    if (ctx->pc == 0x1AAF8Cu) {
        ctx->pc = 0x1AAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF88u;
        // 0x1aaf8c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF90u;
        goto label_1aaf90;
    }
    ctx->pc = 0x1AAF88u;
    SET_GPR_U32(ctx, 31, 0x1AAF90u);
    ctx->pc = 0x1AAF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF88u;
    // 0x1aaf8c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B20u, 0x1AAF88u, 0x1AAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF90u;
label_1aaf90:
    // 0x1aaf90: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x1aaf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
label_1aaf94:
    // 0x1aaf94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1aaf98:
    if (ctx->pc == 0x1AAF98u) {
        ctx->pc = 0x1AAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF94u;
        // 0x1aaf98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAF9Cu;
        goto label_1aaf9c;
    }
    ctx->pc = 0x1AAF94u;
    {
        const bool branch_taken_0x1aaf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF94u;
        // 0x1aaf98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf94) {
            ctx->pc = 0x1AAFACu;
            goto label_1aafac;
        }
    }
    ctx->pc = 0x1AAF9Cu;
label_1aaf9c:
    // 0x1aaf9c: 0xc040298  jal         func_100A60
label_1aafa0:
    if (ctx->pc == 0x1AAFA0u) {
        ctx->pc = 0x1AAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF9Cu;
        // 0x1aafa0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAFA4u;
        goto label_1aafa4;
    }
    ctx->pc = 0x1AAF9Cu;
    SET_GPR_U32(ctx, 31, 0x1AAFA4u);
    ctx->pc = 0x1AAFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF9Cu;
    // 0x1aafa0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100A60u, 0x1AAF9Cu, 0x1AAFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFA4u;
label_1aafa4:
    // 0x1aafa4: 0x1000000b  b           . + 4 + (0xB << 2)
label_1aafa8:
    if (ctx->pc == 0x1AAFA8u) {
        ctx->pc = 0x1AAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFA4u;
        // 0x1aafa8: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAFACu;
        goto label_1aafac;
    }
    ctx->pc = 0x1AAFA4u;
    {
        const bool branch_taken_0x1aafa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFA4u;
        // 0x1aafa8: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aafa4) {
            ctx->pc = 0x1AAFD4u;
            goto label_1aafd4;
        }
    }
    ctx->pc = 0x1AAFACu;
label_1aafac:
    // 0x1aafac: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x1aafacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
label_1aafb0:
    // 0x1aafb0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1aafb4:
    if (ctx->pc == 0x1AAFB4u) {
        ctx->pc = 0x1AAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFB0u;
        // 0x1aafb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAFB8u;
        goto label_1aafb8;
    }
    ctx->pc = 0x1AAFB0u;
    {
        const bool branch_taken_0x1aafb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aafb0) {
            ctx->pc = 0x1AAFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAFB0u;
            // 0x1aafb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAFC8u;
            goto label_1aafc8;
        }
    }
    ctx->pc = 0x1AAFB8u;
label_1aafb8:
    // 0x1aafb8: 0xc040298  jal         func_100A60
label_1aafbc:
    if (ctx->pc == 0x1AAFBCu) {
        ctx->pc = 0x1AAFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFB8u;
        // 0x1aafbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAFC0u;
        goto label_1aafc0;
    }
    ctx->pc = 0x1AAFB8u;
    SET_GPR_U32(ctx, 31, 0x1AAFC0u);
    ctx->pc = 0x1AAFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFB8u;
    // 0x1aafbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100A60u, 0x1AAFB8u, 0x1AAFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFC0u;
label_1aafc0:
    // 0x1aafc0: 0x10000004  b           . + 4 + (0x4 << 2)
label_1aafc4:
    if (ctx->pc == 0x1AAFC4u) {
        ctx->pc = 0x1AAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFC0u;
        // 0x1aafc4: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAFC8u;
        goto label_1aafc8;
    }
    ctx->pc = 0x1AAFC0u;
    {
        const bool branch_taken_0x1aafc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFC0u;
        // 0x1aafc4: 0x3c06002b  lui         $a2, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aafc0) {
            ctx->pc = 0x1AAFD4u;
            goto label_1aafd4;
        }
    }
    ctx->pc = 0x1AAFC8u;
label_1aafc8:
    // 0x1aafc8: 0xc040298  jal         func_100A60
label_1aafcc:
    if (ctx->pc == 0x1AAFCCu) {
        ctx->pc = 0x1AAFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFC8u;
        // 0x1aafcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAFD0u;
        goto label_1aafd0;
    }
    ctx->pc = 0x1AAFC8u;
    SET_GPR_U32(ctx, 31, 0x1AAFD0u);
    ctx->pc = 0x1AAFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFC8u;
    // 0x1aafcc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100A60u, 0x1AAFC8u, 0x1AAFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFD0u;
label_1aafd0:
    // 0x1aafd0: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1aafd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1aafd4:
    // 0x1aafd4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1aafd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1aafd8:
    // 0x1aafd8: 0x24c642e8  addiu       $a2, $a2, 0x42E8
    ctx->pc = 0x1aafd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17128));
label_1aafdc:
    // 0x1aafdc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1aafdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1aafe0:
    // 0x1aafe0: 0xc091258  jal         func_244960
label_1aafe4:
    if (ctx->pc == 0x1AAFE4u) {
        ctx->pc = 0x1AAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFE0u;
        // 0x1aafe4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAFE8u;
        goto label_1aafe8;
    }
    ctx->pc = 0x1AAFE0u;
    SET_GPR_U32(ctx, 31, 0x1AAFE8u);
    ctx->pc = 0x1AAFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFE0u;
    // 0x1aafe4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1AAFE0u, 0x1AAFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFE8u;
label_1aafe8:
    // 0x1aafe8: 0x1000000b  b           . + 4 + (0xB << 2)
label_1aafec:
    if (ctx->pc == 0x1AAFECu) {
        ctx->pc = 0x1AAFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFE8u;
        // 0x1aafec: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AAFF0u;
        goto label_1aaff0;
    }
    ctx->pc = 0x1AAFE8u;
    {
        const bool branch_taken_0x1aafe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFE8u;
        // 0x1aafec: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aafe8) {
            ctx->pc = 0x1AB018u;
            goto label_1ab018;
        }
    }
    ctx->pc = 0x1AAFF0u;
label_1aaff0:
    // 0x1aaff0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1aaff0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1aaff4:
    // 0x1aaff4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x1aaff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1aaff8:
    // 0x1aaff8: 0x1440ff39  bnez        $v0, . + 4 + (-0xC7 << 2)
label_1aaffc:
    if (ctx->pc == 0x1AAFFCu) {
        ctx->pc = 0x1AAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFF8u;
        // 0x1aaffc: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB000u;
        goto label_1ab000;
    }
    ctx->pc = 0x1AAFF8u;
    {
        const bool branch_taken_0x1aaff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFF8u;
        // 0x1aaffc: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaff8) {
            ctx->pc = 0x1AACE0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1aace0;
        }
    }
    ctx->pc = 0x1AB000u;
label_1ab000:
    // 0x1ab000: 0x96a20012  lhu         $v0, 0x12($s5)
    ctx->pc = 0x1ab000u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 18)));
label_1ab004:
    // 0x1ab004: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ab004u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1ab008:
    // 0x1ab008: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1ab008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1ab00c:
    // 0x1ab00c: 0x1440ff2e  bnez        $v0, . + 4 + (-0xD2 << 2)
label_1ab010:
    if (ctx->pc == 0x1AB010u) {
        ctx->pc = 0x1AB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB00Cu;
        // 0x1ab010: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB014u;
        goto label_1ab014;
    }
    ctx->pc = 0x1AB00Cu;
    {
        const bool branch_taken_0x1ab00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB00Cu;
        // 0x1ab010: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab00c) {
            ctx->pc = 0x1AACC8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1aacc8;
        }
    }
    ctx->pc = 0x1AB014u;
label_1ab014:
    // 0x1ab014: 0x7bb002c0  lq          $s0, 0x2C0($sp)
    ctx->pc = 0x1ab014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
label_1ab018:
    // 0x1ab018: 0x7bb102b0  lq          $s1, 0x2B0($sp)
    ctx->pc = 0x1ab018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_1ab01c:
    // 0x1ab01c: 0x7bb202a0  lq          $s2, 0x2A0($sp)
    ctx->pc = 0x1ab01cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_1ab020:
    // 0x1ab020: 0x7bb30290  lq          $s3, 0x290($sp)
    ctx->pc = 0x1ab020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_1ab024:
    // 0x1ab024: 0x7bb40280  lq          $s4, 0x280($sp)
    ctx->pc = 0x1ab024u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_1ab028:
    // 0x1ab028: 0x7bb50270  lq          $s5, 0x270($sp)
    ctx->pc = 0x1ab028u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_1ab02c:
    // 0x1ab02c: 0x7bb60260  lq          $s6, 0x260($sp)
    ctx->pc = 0x1ab02cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_1ab030:
    // 0x1ab030: 0x7bb70250  lq          $s7, 0x250($sp)
    ctx->pc = 0x1ab030u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_1ab034:
    // 0x1ab034: 0x7bbe0240  lq          $fp, 0x240($sp)
    ctx->pc = 0x1ab034u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_1ab038:
    // 0x1ab038: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x1ab038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
label_1ab03c:
    // 0x1ab03c: 0xc7b402d0  lwc1        $f20, 0x2D0($sp)
    ctx->pc = 0x1ab03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ab040:
    // 0x1ab040: 0x3e00008  jr          $ra
label_1ab044:
    if (ctx->pc == 0x1AB044u) {
        ctx->pc = 0x1AB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB040u;
        // 0x1ab044: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AB048u;
        goto label_fallthrough_0x1ab040;
    }
    ctx->pc = 0x1AB040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB040u;
        // 0x1ab044: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ab040:
    ctx->pc = 0x1AB048u;
}
